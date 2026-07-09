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

// Function: sub_003B1BB0
// Address: 0x3b1bb0 - 0x3b1bc0
void sub_003B1BB0_0x3b1bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1BB0_0x3b1bb0");
#endif

    ctx->pc = 0x3b1bb0u;

    // 0x3b1bb0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3b1bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3b1bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1BB4u;
        // 0x3b1bb8: 0x8c6200c4  lw          $v0, 0xC4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1BBCu;
    // 0x3b1bbc: 0x0  nop
    ctx->pc = 0x3b1bbcu;
    // NOP
}
