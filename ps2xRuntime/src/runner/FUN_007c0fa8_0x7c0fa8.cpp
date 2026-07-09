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

// Function: FUN_007c0fa8
// Address: 0x7c0fa8 - 0x7c0fb0
void FUN_007c0fa8_0x7c0fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0fa8_0x7c0fa8");
#endif

    ctx->pc = 0x7c0fa8u;

    // 0x7c0fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0FA8u;
        // 0x7c0fac: 0xa3801c38  sb          $zero, 0x1C38($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7224), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0FB0u;
}
