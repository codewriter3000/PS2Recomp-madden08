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

// Function: sub_006EB850
// Address: 0x6eb850 - 0x6eb860
void sub_006EB850_0x6eb850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB850_0x6eb850");
#endif

    ctx->pc = 0x6eb850u;

    // 0x6eb850: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eb850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eb854: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB854u;
        // 0x6eb858: 0x8c6256c0  lw          $v0, 0x56C0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22208)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB85Cu;
    // 0x6eb85c: 0x0  nop
    ctx->pc = 0x6eb85cu;
    // NOP
}
