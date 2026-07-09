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

// Function: FUN_0034ea90
// Address: 0x34ea90 - 0x34eab8
void FUN_0034ea90_0x34ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ea90_0x34ea90");
#endif

    switch (ctx->pc) {
        case 0x34eaacu: goto label_34eaac;
        default: break;
    }

    ctx->pc = 0x34ea90u;

    // 0x34ea90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34ea94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34ea98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34ea9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34ea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34eaa0: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34eaa4: 0xc0d3874  jal         func_34E1D0
    ctx->pc = 0x34EAA4u;
    SET_GPR_U32(ctx, 31, 0x34EAACu);
    ctx->pc = 0x34EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EAA4u;
    // 0x34eaa8: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E1D0u, 0x34EAA4u, 0x34EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EAACu;
label_34eaac:
    // 0x34eaac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eab0: 0x3e00008  jr          $ra
    ctx->pc = 0x34EAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAB0u;
        // 0x34eab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EAB8u;
}
