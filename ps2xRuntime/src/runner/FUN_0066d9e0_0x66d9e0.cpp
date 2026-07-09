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

// Function: FUN_0066d9e0
// Address: 0x66d9e0 - 0x66da00
void FUN_0066d9e0_0x66d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d9e0_0x66d9e0");
#endif

    switch (ctx->pc) {
        case 0x66d9e0u: goto label_66d9e0;
        case 0x66d9e4u: goto label_66d9e4;
        case 0x66d9e8u: goto label_66d9e8;
        case 0x66d9ecu: goto label_66d9ec;
        case 0x66d9f0u: goto label_66d9f0;
        case 0x66d9f4u: goto label_66d9f4;
        case 0x66d9f8u: goto label_66d9f8;
        case 0x66d9fcu: goto label_66d9fc;
        default: break;
    }

    ctx->pc = 0x66d9e0u;

label_66d9e0:
    // 0x66d9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d9e4:
    // 0x66d9e4: 0x8f82a448  lw          $v0, -0x5BB8($gp)
    ctx->pc = 0x66d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943816)));
label_66d9e8:
    // 0x66d9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d9ec:
    // 0x66d9ec: 0x40f809  jalr        $v0
label_66d9f0:
    if (ctx->pc == 0x66D9F0u) {
        ctx->pc = 0x66D9F4u;
        goto label_66d9f4;
    }
    ctx->pc = 0x66D9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D9F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D9ECu, 0x66D9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D9F4u;
label_66d9f4:
    // 0x66d9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d9f8:
    // 0x66d9f8: 0x3e00008  jr          $ra
label_66d9fc:
    if (ctx->pc == 0x66D9FCu) {
        ctx->pc = 0x66D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D9F8u;
        // 0x66d9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DA00u;
        goto label_fallthrough_0x66d9f8;
    }
    ctx->pc = 0x66D9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D9F8u;
        // 0x66d9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d9f8:
    ctx->pc = 0x66DA00u;
}
