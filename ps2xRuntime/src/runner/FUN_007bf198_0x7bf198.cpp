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

// Function: FUN_007bf198
// Address: 0x7bf198 - 0x7bf1a0
void FUN_007bf198_0x7bf198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bf198_0x7bf198");
#endif

    ctx->pc = 0x7bf198u;

    // 0x7bf198: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF198u;
        // 0x7bf19c: 0xaf841bf4  sw          $a0, 0x1BF4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF1A0u;
}
