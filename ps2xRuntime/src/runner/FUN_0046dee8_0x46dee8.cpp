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

// Function: FUN_0046dee8
// Address: 0x46dee8 - 0x46def0
void FUN_0046dee8_0x46dee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046dee8_0x46dee8");
#endif

    ctx->pc = 0x46dee8u;

    // 0x46dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x46DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DEE8u;
        // 0x46deec: 0xa38481d3  sb          $a0, -0x7E2D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934995), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DEF0u;
}
