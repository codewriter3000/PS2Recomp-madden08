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

// Function: sub_0018BD80
// Address: 0x18bd80 - 0x18bd90
void sub_0018BD80_0x18bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BD80_0x18bd80");
#endif

    ctx->pc = 0x18bd80u;

    // 0x18bd80: 0x8f82d668  lw          $v0, -0x2998($gp)
    ctx->pc = 0x18bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956648)));
    // 0x18bd84: 0x3e00008  jr          $ra
    ctx->pc = 0x18BD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD84u;
        // 0x18bd88: 0xac440040  sw          $a0, 0x40($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BD8Cu;
    // 0x18bd8c: 0x0  nop
    ctx->pc = 0x18bd8cu;
    // NOP
}
