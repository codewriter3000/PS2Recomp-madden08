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

// Function: FUN_0071d188
// Address: 0x71d188 - 0x71d198
void FUN_0071d188_0x71d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d188_0x71d188");
#endif

    ctx->pc = 0x71d188u;

    // 0x71d188: 0x8f82cc24  lw          $v0, -0x33DC($gp)
    ctx->pc = 0x71d188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954020)));
    // 0x71d18c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x71d18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x71d190: 0x3e00008  jr          $ra
    ctx->pc = 0x71D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D190u;
        // 0x71d194: 0xaf82cc24  sw          $v0, -0x33DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954020), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D198u;
}
