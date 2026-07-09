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

// Function: sub_005714A0
// Address: 0x5714a0 - 0x5714b0
void sub_005714A0_0x5714a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005714A0_0x5714a0");
#endif

    ctx->pc = 0x5714a0u;

    // 0x5714a0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5714a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5714a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5714A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5714A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5714A4u;
        // 0x5714a8: 0x84620260  lh          $v0, 0x260($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5714A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5714ACu;
    // 0x5714ac: 0x0  nop
    ctx->pc = 0x5714acu;
    // NOP
}
