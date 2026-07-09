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

// Function: sub_0040F330
// Address: 0x40f330 - 0x40f340
void sub_0040F330_0x40f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F330_0x40f330");
#endif

    ctx->pc = 0x40f330u;

    // 0x40f330: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f334: 0x3e00008  jr          $ra
    ctx->pc = 0x40F334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F334u;
        // 0x40f338: 0xa044011c  sb          $a0, 0x11C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 284), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F33Cu;
    // 0x40f33c: 0x0  nop
    ctx->pc = 0x40f33cu;
    // NOP
}
