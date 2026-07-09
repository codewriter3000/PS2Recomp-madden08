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

// Function: FUN_006c0480
// Address: 0x6c0480 - 0x6c0488
void FUN_006c0480_0x6c0480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0480_0x6c0480");
#endif

    ctx->pc = 0x6c0480u;

    // 0x6c0480: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0480u;
        // 0x6c0484: 0xa384ba95  sb          $a0, -0x456B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949525), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0488u;
}
