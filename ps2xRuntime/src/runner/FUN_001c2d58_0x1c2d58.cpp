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

// Function: FUN_001c2d58
// Address: 0x1c2d58 - 0x1c2d60
void FUN_001c2d58_0x1c2d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2d58_0x1c2d58");
#endif

    ctx->pc = 0x1c2d58u;

    // 0x1c2d58: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D58u;
        // 0x1c2d5c: 0xaf84d798  sw          $a0, -0x2868($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956952), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2D60u;
}
