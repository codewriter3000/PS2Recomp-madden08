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

// Function: FUN_00225938
// Address: 0x225938 - 0x225948
void FUN_00225938_0x225938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225938_0x225938");
#endif

    ctx->pc = 0x225938u;

    // 0x225938: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22593c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22593cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225940: 0x3e00008  jr          $ra
    ctx->pc = 0x225940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225940u;
        // 0x225944: 0xa383d99c  sb          $v1, -0x2664($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957468), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225948u;
}
