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

// Function: FUN_002d3bb0
// Address: 0x2d3bb0 - 0x2d3bd0
void FUN_002d3bb0_0x2d3bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d3bb0_0x2d3bb0");
#endif

    switch (ctx->pc) {
        case 0x2d3bc4u: goto label_2d3bc4;
        default: break;
    }

    ctx->pc = 0x2d3bb0u;

    // 0x2d3bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3bb4: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    // 0x2d3bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3bbc: 0xc0cae84  jal         func_32BA10
    ctx->pc = 0x2D3BBCu;
    SET_GPR_U32(ctx, 31, 0x2D3BC4u);
    ctx->pc = 0x32BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA10u, 0x2D3BBCu, 0x2D3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BC4u;
label_2d3bc4:
    // 0x2d3bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3BC8u;
        // 0x2d3bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3BD0u;
}
