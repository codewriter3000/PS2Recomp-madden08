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

// Function: sub_006DFF08
// Address: 0x6dff08 - 0x6dff20
void sub_006DFF08_0x6dff08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFF08_0x6dff08");
#endif

    ctx->pc = 0x6dff08u;

    // 0x6dff08: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFF08u;
        // 0x6dff0c: 0x8f82c340  lw          $v0, -0x3CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951744)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFF10u;
    // 0x6dff10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6dff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dff14: 0x0  nop
    ctx->pc = 0x6dff14u;
    // NOP
    // 0x6dff18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6dff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dff1c: 0x0  nop
    ctx->pc = 0x6dff1cu;
    // NOP
}
