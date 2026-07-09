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

// Function: FUN_006f6d18
// Address: 0x6f6d18 - 0x6f6d20
void FUN_006f6d18_0x6f6d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6d18_0x6f6d18");
#endif

    ctx->pc = 0x6f6d18u;

    // 0x6f6d18: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D18u;
        // 0x6f6d1c: 0xaf84c750  sw          $a0, -0x38B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952784), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D20u;
}
