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

// Function: FUN_0066daa8
// Address: 0x66daa8 - 0x66dac8
void FUN_0066daa8_0x66daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066daa8_0x66daa8");
#endif

    switch (ctx->pc) {
        case 0x66daa8u: goto label_66daa8;
        case 0x66daacu: goto label_66daac;
        case 0x66dab0u: goto label_66dab0;
        case 0x66dab4u: goto label_66dab4;
        case 0x66dab8u: goto label_66dab8;
        case 0x66dabcu: goto label_66dabc;
        case 0x66dac0u: goto label_66dac0;
        case 0x66dac4u: goto label_66dac4;
        default: break;
    }

    ctx->pc = 0x66daa8u;

label_66daa8:
    // 0x66daa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66daa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66daac:
    // 0x66daac: 0x8f82a468  lw          $v0, -0x5B98($gp)
    ctx->pc = 0x66daacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943848)));
label_66dab0:
    // 0x66dab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66dab4:
    // 0x66dab4: 0x40f809  jalr        $v0
label_66dab8:
    if (ctx->pc == 0x66DAB8u) {
        ctx->pc = 0x66DABCu;
        goto label_66dabc;
    }
    ctx->pc = 0x66DAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DABCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DAB4u, 0x66DABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DABCu;
label_66dabc:
    // 0x66dabc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66dac0:
    // 0x66dac0: 0x3e00008  jr          $ra
label_66dac4:
    if (ctx->pc == 0x66DAC4u) {
        ctx->pc = 0x66DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DAC0u;
        // 0x66dac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DAC8u;
        goto label_fallthrough_0x66dac0;
    }
    ctx->pc = 0x66DAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DAC0u;
        // 0x66dac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66dac0:
    ctx->pc = 0x66DAC8u;
}
