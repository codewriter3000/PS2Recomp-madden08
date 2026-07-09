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

// Function: sub_001CD810
// Address: 0x1cd810 - 0x1cd820
void sub_001CD810_0x1cd810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD810_0x1cd810");
#endif

    ctx->pc = 0x1cd810u;

    // 0x1cd810: 0x8f82d7cc  lw          $v0, -0x2834($gp)
    ctx->pc = 0x1cd810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
    // 0x1cd814: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD814u;
        // 0x1cd818: 0xaf84d7cc  sw          $a0, -0x2834($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957004), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD81Cu;
    // 0x1cd81c: 0x0  nop
    ctx->pc = 0x1cd81cu;
    // NOP
}
