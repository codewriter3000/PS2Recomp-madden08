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

// Function: sub_006BF310
// Address: 0x6bf310 - 0x6bf320
void sub_006BF310_0x6bf310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF310_0x6bf310");
#endif

    ctx->pc = 0x6bf310u;

    // 0x6bf310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bf310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bf314: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF314u;
        // 0x6bf318: 0xa382ba78  sb          $v0, -0x4588($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949496), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF31Cu;
    // 0x6bf31c: 0x0  nop
    ctx->pc = 0x6bf31cu;
    // NOP
}
