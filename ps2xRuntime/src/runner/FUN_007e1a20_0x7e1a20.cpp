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

// Function: FUN_007e1a20
// Address: 0x7e1a20 - 0x7e1a28
void FUN_007e1a20_0x7e1a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e1a20_0x7e1a20");
#endif

    ctx->pc = 0x7e1a20u;

    // 0x7e1a20: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A20u;
        // 0x7e1a24: 0xaf841f30  sw          $a0, 0x1F30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7984), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1A28u;
}
