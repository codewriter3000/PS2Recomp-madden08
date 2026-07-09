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

// Function: FUN_006941b0
// Address: 0x6941b0 - 0x6941b8
void FUN_006941b0_0x6941b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006941b0_0x6941b0");
#endif

    ctx->pc = 0x6941b0u;

    // 0x6941b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6941B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6941B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6941B0u;
        // 0x6941b4: 0xa380b0f0  sb          $zero, -0x4F10($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947056), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6941B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6941B8u;
}
