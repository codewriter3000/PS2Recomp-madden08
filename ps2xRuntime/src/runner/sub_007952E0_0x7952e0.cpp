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

// Function: sub_007952E0
// Address: 0x7952e0 - 0x7952f8
void sub_007952E0_0x7952e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007952E0_0x7952e0");
#endif

    ctx->pc = 0x7952e0u;

    // 0x7952e0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7952e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7952e4: 0x80620360  lb          $v0, 0x360($v1)
    ctx->pc = 0x7952e4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x7952e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7952e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7952ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7952ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7952F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7952ECu;
        // 0x7952f0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7952ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7952F4u;
    // 0x7952f4: 0x0  nop
    ctx->pc = 0x7952f4u;
    // NOP
}
