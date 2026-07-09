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

// Function: sub_005718E8
// Address: 0x5718e8 - 0x5718f8
void sub_005718E8_0x5718e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005718E8_0x5718e8");
#endif

    ctx->pc = 0x5718e8u;

    // 0x5718e8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5718e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5718ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5718ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5718F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5718ECu;
        // 0x5718f0: 0xa0440294  sb          $a0, 0x294($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 660), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5718ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5718F4u;
    // 0x5718f4: 0x0  nop
    ctx->pc = 0x5718f4u;
    // NOP
}
