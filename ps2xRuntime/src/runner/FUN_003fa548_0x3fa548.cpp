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

// Function: FUN_003fa548
// Address: 0x3fa548 - 0x3fa550
void FUN_003fa548_0x3fa548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa548_0x3fa548");
#endif

    ctx->pc = 0x3fa548u;

    // 0x3fa548: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA548u;
        // 0x3fa54c: 0xac8006e4  sw          $zero, 0x6E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1764), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA550u;
}
