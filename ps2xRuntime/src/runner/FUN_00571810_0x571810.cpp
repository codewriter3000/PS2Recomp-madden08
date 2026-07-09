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

// Function: FUN_00571810
// Address: 0x571810 - 0x571820
void FUN_00571810_0x571810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00571810_0x571810");
#endif

    ctx->pc = 0x571810u;

    // 0x571810: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571814: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x571814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x571818: 0x3e00008  jr          $ra
    ctx->pc = 0x571818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571818u;
        // 0x57181c: 0xac62025c  sw          $v0, 0x25C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571820u;
}
