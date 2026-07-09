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

// Function: FUN_0043a0c0
// Address: 0x43a0c0 - 0x43a0c8
void FUN_0043a0c0_0x43a0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a0c0_0x43a0c0");
#endif

    ctx->pc = 0x43a0c0u;

    // 0x43a0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x43A0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A0C0u;
        // 0x43a0c4: 0xa3840d58  sb          $a0, 0xD58($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3416), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A0C8u;
}
