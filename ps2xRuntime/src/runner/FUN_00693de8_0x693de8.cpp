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

// Function: FUN_00693de8
// Address: 0x693de8 - 0x693df0
void FUN_00693de8_0x693de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693de8_0x693de8");
#endif

    ctx->pc = 0x693de8u;

    // 0x693de8: 0x3e00008  jr          $ra
    ctx->pc = 0x693DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693DE8u;
        // 0x693dec: 0xa380b0e0  sb          $zero, -0x4F20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947040), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693DF0u;
}
