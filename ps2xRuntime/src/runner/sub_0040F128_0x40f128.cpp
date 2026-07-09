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

// Function: sub_0040F128
// Address: 0x40f128 - 0x40f138
void sub_0040F128_0x40f128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F128_0x40f128");
#endif

    ctx->pc = 0x40f128u;

    // 0x40f128: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f12c: 0x3e00008  jr          $ra
    ctx->pc = 0x40F12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F12Cu;
        // 0x40f130: 0xa040011a  sb          $zero, 0x11A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F134u;
    // 0x40f134: 0x0  nop
    ctx->pc = 0x40f134u;
    // NOP
}
