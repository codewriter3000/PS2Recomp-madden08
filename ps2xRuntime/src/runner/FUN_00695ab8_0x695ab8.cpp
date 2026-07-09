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

// Function: FUN_00695ab8
// Address: 0x695ab8 - 0x695ac0
void FUN_00695ab8_0x695ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695ab8_0x695ab8");
#endif

    ctx->pc = 0x695ab8u;

    // 0x695ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x695AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695AB8u;
        // 0x695abc: 0xa384b150  sb          $a0, -0x4EB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947152), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695AC0u;
}
