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

// Function: sub_0040E4D0
// Address: 0x40e4d0 - 0x40e4e0
void sub_0040E4D0_0x40e4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E4D0_0x40e4d0");
#endif

    ctx->pc = 0x40e4d0u;

    // 0x40e4d0: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40e4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x40E4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E4D4u;
        // 0x40e4d8: 0x8c62003c  lw          $v0, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E4DCu;
    // 0x40e4dc: 0x0  nop
    ctx->pc = 0x40e4dcu;
    // NOP
}
