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

// Function: FUN_005a5a70
// Address: 0x5a5a70 - 0x5a5a78
void FUN_005a5a70_0x5a5a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5a70_0x5a5a70");
#endif

    ctx->pc = 0x5a5a70u;

    // 0x5a5a70: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5A70u;
        // 0x5a5a74: 0xa38497c9  sb          $a0, -0x6837($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940617), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5A78u;
}
