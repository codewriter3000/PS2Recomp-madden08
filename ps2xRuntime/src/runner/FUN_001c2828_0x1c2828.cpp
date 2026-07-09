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

// Function: FUN_001c2828
// Address: 0x1c2828 - 0x1c2830
void FUN_001c2828_0x1c2828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2828_0x1c2828");
#endif

    ctx->pc = 0x1c2828u;

    // 0x1c2828: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2828u;
        // 0x1c282c: 0xaf84d78c  sw          $a0, -0x2874($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956940), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2830u;
}
