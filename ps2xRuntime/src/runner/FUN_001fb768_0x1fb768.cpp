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

// Function: FUN_001fb768
// Address: 0x1fb768 - 0x1fb770
void FUN_001fb768_0x1fb768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fb768_0x1fb768");
#endif

    ctx->pc = 0x1fb768u;

    // 0x1fb768: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB768u;
        // 0x1fb76c: 0xaf80d880  sw          $zero, -0x2780($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB770u;
}
