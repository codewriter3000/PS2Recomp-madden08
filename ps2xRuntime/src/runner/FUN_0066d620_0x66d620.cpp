#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0066d620
// Address: 0x66d620 - 0x66d640
void FUN_0066d620_0x66d620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d620_0x66d620");
#endif

    switch (ctx->pc) {
        case 0x66d620u: goto label_66d620;
        case 0x66d624u: goto label_66d624;
        case 0x66d628u: goto label_66d628;
        case 0x66d62cu: goto label_66d62c;
        case 0x66d630u: goto label_66d630;
        case 0x66d634u: goto label_66d634;
        case 0x66d638u: goto label_66d638;
        case 0x66d63cu: goto label_66d63c;
        default: break;
    }

    ctx->pc = 0x66d620u;

label_66d620:
    // 0x66d620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d624:
    // 0x66d624: 0x8f82a428  lw          $v0, -0x5BD8($gp)
    ctx->pc = 0x66d624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943784)));
label_66d628:
    // 0x66d628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d62c:
    // 0x66d62c: 0x40f809  jalr        $v0
label_66d630:
    if (ctx->pc == 0x66D630u) {
        ctx->pc = 0x66D634u;
        goto label_66d634;
    }
    ctx->pc = 0x66D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D634u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D62Cu, 0x66D634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D634u;
label_66d634:
    // 0x66d634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d638:
    // 0x66d638: 0x3e00008  jr          $ra
label_66d63c:
    if (ctx->pc == 0x66D63Cu) {
        ctx->pc = 0x66D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D638u;
        // 0x66d63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D640u;
        goto label_fallthrough_0x66d638;
    }
    ctx->pc = 0x66D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D638u;
        // 0x66d63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d638:
    ctx->pc = 0x66D640u;
}
