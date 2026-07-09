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

// Function: FUN_002364c0
// Address: 0x2364c0 - 0x2364c8
void FUN_002364c0_0x2364c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002364c0_0x2364c0");
#endif

    ctx->pc = 0x2364c0u;

    // 0x2364c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2364C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2364C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364C0u;
        // 0x2364c4: 0xaf84dd54  sw          $a0, -0x22AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958420), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2364C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2364C8u;
}
