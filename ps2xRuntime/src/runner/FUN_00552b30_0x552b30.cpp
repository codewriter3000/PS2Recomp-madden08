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

// Function: FUN_00552b30
// Address: 0x552b30 - 0x552b38
void FUN_00552b30_0x552b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552b30_0x552b30");
#endif

    ctx->pc = 0x552b30u;

    // 0x552b30: 0x3e00008  jr          $ra
    ctx->pc = 0x552B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552B30u;
        // 0x552b34: 0xaf848f5c  sw          $a0, -0x70A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552B38u;
}
