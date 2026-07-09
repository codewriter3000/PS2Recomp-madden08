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

// Function: sub_005718D8
// Address: 0x5718d8 - 0x5718e8
void sub_005718D8_0x5718d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005718D8_0x5718d8");
#endif

    ctx->pc = 0x5718d8u;

    // 0x5718d8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5718d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5718dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5718DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5718DCu;
        // 0x5718e0: 0x90620293  lbu         $v0, 0x293($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 659)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5718DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5718E4u;
    // 0x5718e4: 0x0  nop
    ctx->pc = 0x5718e4u;
    // NOP
}
