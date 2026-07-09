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

// Function: FUN_002c3660
// Address: 0x2c3660 - 0x2c3670
void FUN_002c3660_0x2c3660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3660_0x2c3660");
#endif

    ctx->pc = 0x2c3660u;

    // 0x2c3660: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c3660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3664: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2c3664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c3668: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3668u;
        // 0x2c366c: 0xa0655370  sb          $a1, 0x5370($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21360), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3670u;
}
