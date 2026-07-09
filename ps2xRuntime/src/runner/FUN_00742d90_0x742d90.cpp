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

// Function: FUN_00742d90
// Address: 0x742d90 - 0x742db0
void FUN_00742d90_0x742d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742d90_0x742d90");
#endif

    switch (ctx->pc) {
        case 0x742da4u: goto label_742da4;
        default: break;
    }

    ctx->pc = 0x742d90u;

    // 0x742d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x742d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x742d94: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x742d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
    // 0x742d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x742d9c: 0xc1d0b6c  jal         func_742DB0
    ctx->pc = 0x742D9Cu;
    SET_GPR_U32(ctx, 31, 0x742DA4u);
    ctx->pc = 0x742DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742DB0u, 0x742D9Cu, 0x742DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742DA4u;
label_742da4:
    // 0x742da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x742da8: 0x3e00008  jr          $ra
    ctx->pc = 0x742DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DA8u;
        // 0x742dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742DB0u;
}
