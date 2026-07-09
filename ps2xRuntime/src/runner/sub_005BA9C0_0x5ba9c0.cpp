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

// Function: sub_005BA9C0
// Address: 0x5ba9c0 - 0x5ba9d8
void sub_005BA9C0_0x5ba9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA9C0_0x5ba9c0");
#endif

    ctx->pc = 0x5ba9c0u;

    // 0x5ba9c0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5ba9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5ba9c4: 0x8c62e3a8  lw          $v0, -0x1C58($v1)
    ctx->pc = 0x5ba9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x92E3A8u));
    // 0x5ba9c8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x5ba9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x5ba9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA9CCu;
        // 0x5ba9d0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA9D4u;
    // 0x5ba9d4: 0x0  nop
    ctx->pc = 0x5ba9d4u;
    // NOP
}
