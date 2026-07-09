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

// Function: FUN_007de148
// Address: 0x7de148 - 0x7de158
void FUN_007de148_0x7de148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de148_0x7de148");
#endif

    ctx->pc = 0x7de148u;

    // 0x7de148: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7de148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7de14c: 0x8c62ccb8  lw          $v0, -0x3348($v1)
    ctx->pc = 0x7de14cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88CCB8u));
    // 0x7de150: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE150u;
        // 0x7de154: 0xac64ccb8  sw          $a0, -0x3348($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE158u;
}
