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

// Function: FUN_006feab0
// Address: 0x6feab0 - 0x6feacc
void FUN_006feab0_0x6feab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006feab0_0x6feab0");
#endif

    switch (ctx->pc) {
        case 0x6feac0u: goto label_6feac0;
        default: break;
    }

    ctx->pc = 0x6feab0u;

    // 0x6feab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6feab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6feab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6feab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6feab8: 0xc1bfb2c  jal         func_6FECB0
    ctx->pc = 0x6FEAB8u;
    SET_GPR_U32(ctx, 31, 0x6FEAC0u);
    ctx->pc = 0x6FECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FECB0u, 0x6FEAB8u, 0x6FEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEAC0u;
label_6feac0:
    // 0x6feac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6feac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6feac4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAC4u;
        // 0x6feac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEACCu;
}
