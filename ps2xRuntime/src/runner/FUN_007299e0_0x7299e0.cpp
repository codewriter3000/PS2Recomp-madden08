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

// Function: FUN_007299e0
// Address: 0x7299e0 - 0x7299e8
void FUN_007299e0_0x7299e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007299e0_0x7299e0");
#endif

    ctx->pc = 0x7299e0u;

    // 0x7299e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7299E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7299E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7299E0u;
        // 0x7299e4: 0xaf80cc90  sw          $zero, -0x3370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7299E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7299E8u;
}
