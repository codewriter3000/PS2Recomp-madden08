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

// Function: FUN_00815f18
// Address: 0x815f18 - 0x815f20
void FUN_00815f18_0x815f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815f18_0x815f18");
#endif

    ctx->pc = 0x815f18u;

    // 0x815f18: 0x3e00008  jr          $ra
    ctx->pc = 0x815F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815F18u;
        // 0x815f1c: 0xaf8420a8  sw          $a0, 0x20A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815F20u;
}
