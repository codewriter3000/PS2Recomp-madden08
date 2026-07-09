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

// Function: FUN_006a5e80
// Address: 0x6a5e80 - 0x6a5e88
void FUN_006a5e80_0x6a5e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5e80_0x6a5e80");
#endif

    ctx->pc = 0x6a5e80u;

    // 0x6a5e80: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5E80u;
        // 0x6a5e84: 0xa380b3e4  sb          $zero, -0x4C1C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947812), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5E88u;
}
