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

// Function: FUN_007e00a0
// Address: 0x7e00a0 - 0x7e00b0
void FUN_007e00a0_0x7e00a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e00a0_0x7e00a0");
#endif

    ctx->pc = 0x7e00a0u;

    // 0x7e00a0: 0x8f821ea8  lw          $v0, 0x1EA8($gp)
    ctx->pc = 0x7e00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7848)));
    // 0x7e00a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e00a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E00A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E00ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E00A8u;
        // 0x7e00ac: 0xaf821ea8  sw          $v0, 0x1EA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E00A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E00B0u;
}
