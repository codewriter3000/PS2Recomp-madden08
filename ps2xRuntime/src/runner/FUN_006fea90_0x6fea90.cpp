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

// Function: FUN_006fea90
// Address: 0x6fea90 - 0x6feaac
void FUN_006fea90_0x6fea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fea90_0x6fea90");
#endif

    switch (ctx->pc) {
        case 0x6feaa0u: goto label_6feaa0;
        default: break;
    }

    ctx->pc = 0x6fea90u;

    // 0x6fea90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fea94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fea98: 0xc1bfb80  jal         func_6FEE00
    ctx->pc = 0x6FEA98u;
    SET_GPR_U32(ctx, 31, 0x6FEAA0u);
    ctx->pc = 0x6FEE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FEE00u, 0x6FEA98u, 0x6FEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEAA0u;
label_6feaa0:
    // 0x6feaa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6feaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6feaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAA4u;
        // 0x6feaa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEAACu;
}
