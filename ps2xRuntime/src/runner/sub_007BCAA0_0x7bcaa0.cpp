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

// Function: sub_007BCAA0
// Address: 0x7bcaa0 - 0x7bcac0
void sub_007BCAA0_0x7bcaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCAA0_0x7bcaa0");
#endif

    ctx->pc = 0x7bcaa0u;

    // 0x7bcaa0: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7bcaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7bcaa4: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x7bcaa4u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x7bcaa8: 0x8ca379a0  lw          $v1, 0x79A0($a1)
    ctx->pc = 0x7bcaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 31136)));
    // 0x7bcaac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bcaacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcab0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7bcab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7bcab4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCAB4u;
        // 0x7bcab8: 0xaca379a0  sw          $v1, 0x79A0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 31136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCABCu;
    // 0x7bcabc: 0x0  nop
    ctx->pc = 0x7bcabcu;
    // NOP
}
