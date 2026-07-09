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

// Function: FUN_0023ad50
// Address: 0x23ad50 - 0x23ad58
void FUN_0023ad50_0x23ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ad50_0x23ad50");
#endif

    ctx->pc = 0x23ad50u;

    // 0x23ad50: 0x3e00008  jr          $ra
    ctx->pc = 0x23AD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD50u;
        // 0x23ad54: 0xaf80de3c  sw          $zero, -0x21C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958652), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AD58u;
}
