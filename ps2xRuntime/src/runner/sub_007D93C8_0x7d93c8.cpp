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

// Function: sub_007D93C8
// Address: 0x7d93c8 - 0x7d93d8
void sub_007D93C8_0x7d93c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D93C8_0x7d93c8");
#endif

    ctx->pc = 0x7d93c8u;

    // 0x7d93c8: 0x8f821e40  lw          $v0, 0x1E40($gp)
    ctx->pc = 0x7d93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d93cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D93CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D93CCu;
        // 0x7d93d0: 0xaf841e40  sw          $a0, 0x1E40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7744), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D93CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D93D4u;
    // 0x7d93d4: 0x0  nop
    ctx->pc = 0x7d93d4u;
    // NOP
}
