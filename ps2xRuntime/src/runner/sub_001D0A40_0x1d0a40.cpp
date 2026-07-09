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

// Function: sub_001D0A40
// Address: 0x1d0a40 - 0x1d0a60
void sub_001D0A40_0x1d0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0A40_0x1d0a40");
#endif

    ctx->pc = 0x1d0a40u;

    // 0x1d0a40: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1d0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d0a44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d0a48: 0xaf82d7d8  sw          $v0, -0x2828($gp)
    ctx->pc = 0x1d0a48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957016), GPR_U32(ctx, 2));
    // 0x1d0a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A4Cu;
        // 0x1d0a50: 0xaf83d7d4  sw          $v1, -0x282C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957012), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0A54u;
    // 0x1d0a54: 0x0  nop
    ctx->pc = 0x1d0a54u;
    // NOP
    // 0x1d0a58: 0xaf80c000  sw          $zero, -0x4000($gp)
    ctx->pc = 0x1d0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950912), GPR_U32(ctx, 0));
    // 0x1d0a5c: 0x0  nop
    ctx->pc = 0x1d0a5cu;
    // NOP
}
