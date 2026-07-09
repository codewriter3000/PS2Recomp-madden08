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

// Function: sub_006EB9B8
// Address: 0x6eb9b8 - 0x6eb9c8
void sub_006EB9B8_0x6eb9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB9B8_0x6eb9b8");
#endif

    ctx->pc = 0x6eb9b8u;

    // 0x6eb9b8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eb9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eb9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB9BCu;
        // 0x6eb9c0: 0x8c6256b4  lw          $v0, 0x56B4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22196)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB9C4u;
    // 0x6eb9c4: 0x0  nop
    ctx->pc = 0x6eb9c4u;
    // NOP
}
