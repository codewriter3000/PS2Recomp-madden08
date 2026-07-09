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

// Function: sub_005B7010
// Address: 0x5b7010 - 0x5b7020
void sub_005B7010_0x5b7010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7010_0x5b7010");
#endif

    ctx->pc = 0x5b7010u;

    // 0x5b7010: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b7010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b7014: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7014u;
        // 0x5b7018: 0x906205c4  lbu         $v0, 0x5C4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1476)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B701Cu;
    // 0x5b701c: 0x0  nop
    ctx->pc = 0x5b701cu;
    // NOP
}
