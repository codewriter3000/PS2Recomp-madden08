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

// Function: FUN_007a7b10
// Address: 0x7a7b10 - 0x7a7b18
void FUN_007a7b10_0x7a7b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7b10_0x7a7b10");
#endif

    ctx->pc = 0x7a7b10u;

    // 0x7a7b10: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7B10u;
        // 0x7a7b14: 0xa3801a1c  sb          $zero, 0x1A1C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6684), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7B18u;
}
