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

// Function: sub_007E1A28
// Address: 0x7e1a28 - 0x7e1a38
void sub_007E1A28_0x7e1a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1A28_0x7e1a28");
#endif

    ctx->pc = 0x7e1a28u;

    // 0x7e1a28: 0x8f821f2c  lw          $v0, 0x1F2C($gp)
    ctx->pc = 0x7e1a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7980)));
    // 0x7e1a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A2Cu;
        // 0x7e1a30: 0xaf841f2c  sw          $a0, 0x1F2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7980), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1A34u;
    // 0x7e1a34: 0x0  nop
    ctx->pc = 0x7e1a34u;
    // NOP
}
