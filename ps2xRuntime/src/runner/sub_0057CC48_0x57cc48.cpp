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

// Function: sub_0057CC48
// Address: 0x57cc48 - 0x57cc58
void sub_0057CC48_0x57cc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057CC48_0x57cc48");
#endif

    ctx->pc = 0x57cc48u;

    // 0x57cc48: 0x8f829360  lw          $v0, -0x6CA0($gp)
    ctx->pc = 0x57cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57cc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x57CC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CC4Cu;
        // 0x57cc50: 0xa0440148  sb          $a0, 0x148($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 328), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CC54u;
    // 0x57cc54: 0x0  nop
    ctx->pc = 0x57cc54u;
    // NOP
}
