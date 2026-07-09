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

// Function: FUN_003becd0
// Address: 0x3becd0 - 0x3bece0
void FUN_003becd0_0x3becd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003becd0_0x3becd0");
#endif

    ctx->pc = 0x3becd0u;

    // 0x3becd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3becd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3becd4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3becd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x3becd8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BECD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECD8u;
        // 0x3becdc: 0xaf804964  sw          $zero, 0x4964($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 18788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BECD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BECE0u;
}
