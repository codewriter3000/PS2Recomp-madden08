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

// Function: sub_003B1B70
// Address: 0x3b1b70 - 0x3b1b80
void sub_003B1B70_0x3b1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1B70_0x3b1b70");
#endif

    ctx->pc = 0x3b1b70u;

    // 0x3b1b70: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3b1b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3b1b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B74u;
        // 0x3b1b78: 0x8c6200b4  lw          $v0, 0xB4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1B7Cu;
    // 0x3b1b7c: 0x0  nop
    ctx->pc = 0x3b1b7cu;
    // NOP
}
