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

// Function: sub_001C3018
// Address: 0x1c3018 - 0x1c3028
void sub_001C3018_0x1c3018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3018_0x1c3018");
#endif

    ctx->pc = 0x1c3018u;

    // 0x1c3018: 0x8f82d7a8  lw          $v0, -0x2858($gp)
    ctx->pc = 0x1c3018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956968)));
    // 0x1c301c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C301Cu;
        // 0x1c3020: 0xaf84d7a8  sw          $a0, -0x2858($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956968), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3024u;
    // 0x1c3024: 0x0  nop
    ctx->pc = 0x1c3024u;
    // NOP
}
