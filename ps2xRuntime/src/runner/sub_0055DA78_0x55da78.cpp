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

// Function: sub_0055DA78
// Address: 0x55da78 - 0x55da88
void sub_0055DA78_0x55da78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055DA78_0x55da78");
#endif

    ctx->pc = 0x55da78u;

    // 0x55da78: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55da78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55da7c: 0x3e00008  jr          $ra
    ctx->pc = 0x55DA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DA7Cu;
        // 0x55da80: 0xa0440056  sb          $a0, 0x56($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 86), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55DA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55DA84u;
    // 0x55da84: 0x0  nop
    ctx->pc = 0x55da84u;
    // NOP
}
