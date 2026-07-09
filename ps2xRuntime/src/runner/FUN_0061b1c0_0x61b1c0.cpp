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

// Function: FUN_0061b1c0
// Address: 0x61b1c0 - 0x61b1e8
void FUN_0061b1c0_0x61b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061b1c0_0x61b1c0");
#endif

    switch (ctx->pc) {
        case 0x61b1d0u: goto label_61b1d0;
        default: break;
    }

    ctx->pc = 0x61b1c0u;

    // 0x61b1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61b1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b1c8: 0xc186744  jal         func_619D10
    ctx->pc = 0x61B1C8u;
    SET_GPR_U32(ctx, 31, 0x61B1D0u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x61B1C8u, 0x61B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B1D0u;
label_61b1d0:
    // 0x61b1d0: 0x27839c90  addiu       $v1, $gp, -0x6370
    ctx->pc = 0x61b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941840));
    // 0x61b1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61b1dc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x61b1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61b1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x61B1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B1E0u;
        // 0x61b1e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B1E8u;
}
