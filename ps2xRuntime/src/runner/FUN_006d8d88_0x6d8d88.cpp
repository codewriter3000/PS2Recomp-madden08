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

// Function: FUN_006d8d88
// Address: 0x6d8d88 - 0x6d8d90
void FUN_006d8d88_0x6d8d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8d88_0x6d8d88");
#endif

    ctx->pc = 0x6d8d88u;

    // 0x6d8d88: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8D88u;
        // 0x6d8d8c: 0xa3845243  sb          $a0, 0x5243($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21059), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8D90u;
}
