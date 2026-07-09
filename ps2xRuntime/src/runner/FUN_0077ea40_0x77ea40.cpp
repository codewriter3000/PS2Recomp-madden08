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

// Function: FUN_0077ea40
// Address: 0x77ea40 - 0x77ea48
void FUN_0077ea40_0x77ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ea40_0x77ea40");
#endif

    ctx->pc = 0x77ea40u;

    // 0x77ea40: 0x3e00008  jr          $ra
    ctx->pc = 0x77EA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EA40u;
        // 0x77ea44: 0xaf84d644  sw          $a0, -0x29BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956612), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EA48u;
}
