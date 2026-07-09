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

// Function: sub_00682100
// Address: 0x682100 - 0x682110
void sub_00682100_0x682100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682100_0x682100");
#endif

    ctx->pc = 0x682100u;

    // 0x682100: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x682100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x682104: 0x3e00008  jr          $ra
    ctx->pc = 0x682104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682104u;
        // 0x682108: 0xa0400054  sb          $zero, 0x54($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68210Cu;
    // 0x68210c: 0x0  nop
    ctx->pc = 0x68210cu;
    // NOP
}
