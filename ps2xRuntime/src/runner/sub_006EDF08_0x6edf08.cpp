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

// Function: sub_006EDF08
// Address: 0x6edf08 - 0x6edf18
void sub_006EDF08_0x6edf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EDF08_0x6edf08");
#endif

    ctx->pc = 0x6edf08u;

    // 0x6edf08: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDF08u;
        // 0x6edf0c: 0x8f82c6b4  lw          $v0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDF10u;
    // 0x6edf10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x6edf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6edf14: 0x0  nop
    ctx->pc = 0x6edf14u;
    // NOP
}
