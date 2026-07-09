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

// Function: FUN_0071d1c8
// Address: 0x71d1c8 - 0x71d1d0
void FUN_0071d1c8_0x71d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d1c8_0x71d1c8");
#endif

    ctx->pc = 0x71d1c8u;

    // 0x71d1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x71D1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D1C8u;
        // 0x71d1cc: 0xa384cc3b  sb          $a0, -0x33C5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954043), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D1D0u;
}
