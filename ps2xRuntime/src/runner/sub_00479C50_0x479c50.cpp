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

// Function: sub_00479C50
// Address: 0x479c50 - 0x479c60
void sub_00479C50_0x479c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479C50_0x479c50");
#endif

    ctx->pc = 0x479c50u;

    // 0x479c50: 0x8f828360  lw          $v0, -0x7CA0($gp)
    ctx->pc = 0x479c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479c54: 0x3e00008  jr          $ra
    ctx->pc = 0x479C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479C54u;
        // 0x479c58: 0xa0441ff8  sb          $a0, 0x1FF8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8184), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479C5Cu;
    // 0x479c5c: 0x0  nop
    ctx->pc = 0x479c5cu;
    // NOP
}
