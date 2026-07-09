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

// Function: FUN_007bca88
// Address: 0x7bca88 - 0x7bcaa0
void FUN_007bca88_0x7bca88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bca88_0x7bca88");
#endif

    ctx->pc = 0x7bca88u;

    // 0x7bca88: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7bca88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7bca8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bca8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bca90: 0x8ca379a0  lw          $v1, 0x79A0($a1)
    ctx->pc = 0x7bca90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9579A0u));
    // 0x7bca94: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7bca94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7bca98: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA98u;
        // 0x7bca9c: 0xaca379a0  sw          $v1, 0x79A0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 31136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCAA0u;
}
