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

// Function: FUN_00492360
// Address: 0x492360 - 0x492370
void FUN_00492360_0x492360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492360_0x492360");
#endif

    ctx->pc = 0x492360u;

    // 0x492360: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x492360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x492364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x492364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492368: 0x3e00008  jr          $ra
    ctx->pc = 0x492368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492368u;
        // 0x49236c: 0xa0624e28  sb          $v0, 0x4E28($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20008), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492370u;
}
