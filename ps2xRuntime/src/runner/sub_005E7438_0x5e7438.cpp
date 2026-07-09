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

// Function: sub_005E7438
// Address: 0x5e7438 - 0x5e7450
void sub_005E7438_0x5e7438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7438_0x5e7438");
#endif

    ctx->pc = 0x5e7438u;

    // 0x5e7438: 0x8f839a30  lw          $v1, -0x65D0($gp)
    ctx->pc = 0x5e7438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e743c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5e743cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e7440: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5e7440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5e7444: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7444u;
        // 0x5e7448: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E744Cu;
    // 0x5e744c: 0x0  nop
    ctx->pc = 0x5e744cu;
    // NOP
}
