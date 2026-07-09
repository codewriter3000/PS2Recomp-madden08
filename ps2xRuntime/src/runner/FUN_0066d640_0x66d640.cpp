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

// Function: FUN_0066d640
// Address: 0x66d640 - 0x66d660
void FUN_0066d640_0x66d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d640_0x66d640");
#endif

    switch (ctx->pc) {
        case 0x66d640u: goto label_66d640;
        case 0x66d644u: goto label_66d644;
        case 0x66d648u: goto label_66d648;
        case 0x66d64cu: goto label_66d64c;
        case 0x66d650u: goto label_66d650;
        case 0x66d654u: goto label_66d654;
        case 0x66d658u: goto label_66d658;
        case 0x66d65cu: goto label_66d65c;
        default: break;
    }

    ctx->pc = 0x66d640u;

label_66d640:
    // 0x66d640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d644:
    // 0x66d644: 0x8f82a42c  lw          $v0, -0x5BD4($gp)
    ctx->pc = 0x66d644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943788)));
label_66d648:
    // 0x66d648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d64c:
    // 0x66d64c: 0x40f809  jalr        $v0
label_66d650:
    if (ctx->pc == 0x66D650u) {
        ctx->pc = 0x66D654u;
        goto label_66d654;
    }
    ctx->pc = 0x66D64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D654u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D64Cu, 0x66D654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D654u;
label_66d654:
    // 0x66d654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d658:
    // 0x66d658: 0x3e00008  jr          $ra
label_66d65c:
    if (ctx->pc == 0x66D65Cu) {
        ctx->pc = 0x66D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D658u;
        // 0x66d65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D660u;
        goto label_fallthrough_0x66d658;
    }
    ctx->pc = 0x66D658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D658u;
        // 0x66d65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d658:
    ctx->pc = 0x66D660u;
}
