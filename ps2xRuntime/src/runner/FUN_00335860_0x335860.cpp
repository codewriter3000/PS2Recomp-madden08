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

// Function: FUN_00335860
// Address: 0x335860 - 0x335870
void FUN_00335860_0x335860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00335860_0x335860");
#endif

    ctx->pc = 0x335860u;

    // 0x335860: 0xac80013c  sw          $zero, 0x13C($a0)
    ctx->pc = 0x335860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 316), GPR_U32(ctx, 0));
    // 0x335864: 0xac800134  sw          $zero, 0x134($a0)
    ctx->pc = 0x335864u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 308), GPR_U32(ctx, 0));
    // 0x335868: 0x3e00008  jr          $ra
    ctx->pc = 0x335868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335868u;
        // 0x33586c: 0xac800138  sw          $zero, 0x138($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 312), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335870u;
}
