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

// Function: sub_003B0840
// Address: 0x3b0840 - 0x3b0858
void sub_003B0840_0x3b0840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0840_0x3b0840");
#endif

    ctx->pc = 0x3b0840u;

    // 0x3b0840: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0840u;
        // 0x3b0844: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0848u;
    // 0x3b0848: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3b0848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3b084c: 0x0  nop
    ctx->pc = 0x3b084cu;
    // NOP
    // 0x3b0850: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3b0850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3b0854: 0x0  nop
    ctx->pc = 0x3b0854u;
    // NOP
}
