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

// Function: FUN_006f5928
// Address: 0x6f5928 - 0x6f5930
void FUN_006f5928_0x6f5928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5928_0x6f5928");
#endif

    ctx->pc = 0x6f5928u;

    // 0x6f5928: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5928u;
        // 0x6f592c: 0xaf84c744  sw          $a0, -0x38BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952772), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5930u;
}
