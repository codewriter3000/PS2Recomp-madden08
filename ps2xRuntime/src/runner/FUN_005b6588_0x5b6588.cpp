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

// Function: FUN_005b6588
// Address: 0x5b6588 - 0x5b6598
void FUN_005b6588_0x5b6588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6588_0x5b6588");
#endif

    ctx->pc = 0x5b6588u;

    // 0x5b6588: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b658c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b6590: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6590u;
        // 0x5b6594: 0xa06205c8  sb          $v0, 0x5C8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1480), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6598u;
}
