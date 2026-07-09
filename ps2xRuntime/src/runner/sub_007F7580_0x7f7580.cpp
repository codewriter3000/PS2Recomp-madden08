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

// Function: sub_007F7580
// Address: 0x7f7580 - 0x7f7590
void sub_007F7580_0x7f7580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7580_0x7f7580");
#endif

    ctx->pc = 0x7f7580u;

    // 0x7f7580: 0x8f822034  lw          $v0, 0x2034($gp)
    ctx->pc = 0x7f7580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8244)));
    // 0x7f7584: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7584u;
        // 0x7f7588: 0xaf842034  sw          $a0, 0x2034($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F758Cu;
    // 0x7f758c: 0x0  nop
    ctx->pc = 0x7f758cu;
    // NOP
}
