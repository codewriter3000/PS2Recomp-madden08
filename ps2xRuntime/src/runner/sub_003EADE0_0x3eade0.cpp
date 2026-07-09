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

// Function: sub_003EADE0
// Address: 0x3eade0 - 0x3eadf8
void sub_003EADE0_0x3eade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EADE0_0x3eade0");
#endif

    ctx->pc = 0x3eade0u;

    // 0x3eade0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x3eade0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x3eade4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3eade4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3eade8: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x3eade8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x3eadec: 0x3e00008  jr          $ra
    ctx->pc = 0x3EADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EADECu;
        // 0x3eadf0: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EADECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EADF4u;
    // 0x3eadf4: 0x0  nop
    ctx->pc = 0x3eadf4u;
    // NOP
}
