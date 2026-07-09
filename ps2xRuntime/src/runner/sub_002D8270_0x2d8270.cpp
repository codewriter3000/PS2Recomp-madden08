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

// Function: sub_002D8270
// Address: 0x2d8270 - 0x2d8280
void sub_002D8270_0x2d8270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8270_0x2d8270");
#endif

    ctx->pc = 0x2d8270u;

    // 0x2d8270: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x2d8274: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8274u;
        // 0x2d8278: 0x8c621650  lw          $v0, 0x1650($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5712)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D827Cu;
    // 0x2d827c: 0x0  nop
    ctx->pc = 0x2d827cu;
    // NOP
}
