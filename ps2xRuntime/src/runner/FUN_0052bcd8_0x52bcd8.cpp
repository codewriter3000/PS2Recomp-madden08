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

// Function: FUN_0052bcd8
// Address: 0x52bcd8 - 0x52bce8
void FUN_0052bcd8_0x52bcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bcd8_0x52bcd8");
#endif

    ctx->pc = 0x52bcd8u;

    // 0x52bcd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52bcdc: 0x8c63273c  lw          $v1, 0x273C($v1)
    ctx->pc = 0x52bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bce0: 0x3e00008  jr          $ra
    ctx->pc = 0x52BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BCE0u;
        // 0x52bce4: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BCE8u;
}
