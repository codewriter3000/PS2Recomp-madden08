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

// Function: FUN_005d9fc8
// Address: 0x5d9fc8 - 0x5d9fd0
void FUN_005d9fc8_0x5d9fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9fc8_0x5d9fc8");
#endif

    ctx->pc = 0x5d9fc8u;

    // 0x5d9fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9FC8u;
        // 0x5d9fcc: 0xa38099c4  sb          $zero, -0x663C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941124), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9FD0u;
}
