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

// Function: FUN_0027dd58
// Address: 0x27dd58 - 0x27dd68
void FUN_0027dd58_0x27dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027dd58_0x27dd58");
#endif

    ctx->pc = 0x27dd58u;

    // 0x27dd58: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27dd58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27dd5c: 0x8c621394  lw          $v0, 0x1394($v1)
    ctx->pc = 0x27dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x941394u));
    // 0x27dd60: 0x3e00008  jr          $ra
    ctx->pc = 0x27DD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DD60u;
        // 0x27dd64: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27DD68u;
}
