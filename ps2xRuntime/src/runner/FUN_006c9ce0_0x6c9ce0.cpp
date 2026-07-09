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

// Function: FUN_006c9ce0
// Address: 0x6c9ce0 - 0x6c9ce8
void FUN_006c9ce0_0x6c9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9ce0_0x6c9ce0");
#endif

    ctx->pc = 0x6c9ce0u;

    // 0x6c9ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9CE0u;
        // 0x6c9ce4: 0xaf80bd9c  sw          $zero, -0x4264($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9CE8u;
}
