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

// Function: sub_003D4758
// Address: 0x3d4758 - 0x3d4780
void sub_003D4758_0x3d4758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4758_0x3d4758");
#endif

    ctx->pc = 0x3d4758u;

    // 0x3d4758: 0xac804038  sw          $zero, 0x4038($a0)
    ctx->pc = 0x3d4758u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16440), GPR_U32(ctx, 0));
    // 0x3d475c: 0xac804004  sw          $zero, 0x4004($a0)
    ctx->pc = 0x3d475cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16388), GPR_U32(ctx, 0));
    // 0x3d4760: 0xac804008  sw          $zero, 0x4008($a0)
    ctx->pc = 0x3d4760u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16392), GPR_U32(ctx, 0));
    // 0x3d4764: 0xac80400c  sw          $zero, 0x400C($a0)
    ctx->pc = 0x3d4764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16396), GPR_U32(ctx, 0));
    // 0x3d4768: 0xac804010  sw          $zero, 0x4010($a0)
    ctx->pc = 0x3d4768u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16400), GPR_U32(ctx, 0));
    // 0x3d476c: 0xac804014  sw          $zero, 0x4014($a0)
    ctx->pc = 0x3d476cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16404), GPR_U32(ctx, 0));
    // 0x3d4770: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4770u;
        // 0x3d4774: 0xac804018  sw          $zero, 0x4018($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4778u;
    // 0x3d4778: 0x0  nop
    ctx->pc = 0x3d4778u;
    // NOP
    // 0x3d477c: 0x0  nop
    ctx->pc = 0x3d477cu;
    // NOP
}
