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

// Function: FUN_00515a28
// Address: 0x515a28 - 0x515a30
void FUN_00515a28_0x515a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515a28_0x515a28");
#endif

    ctx->pc = 0x515a28u;

    // 0x515a28: 0x3e00008  jr          $ra
    ctx->pc = 0x515A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515A28u;
        // 0x515a2c: 0xa3848cf1  sb          $a0, -0x730F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937841), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515A30u;
}
