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

// Function: FUN_006d9fa8
// Address: 0x6d9fa8 - 0x6d9fb0
void FUN_006d9fa8_0x6d9fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d9fa8_0x6d9fa8");
#endif

    ctx->pc = 0x6d9fa8u;

    // 0x6d9fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9FA8u;
        // 0x6d9fac: 0xa3845242  sb          $a0, 0x5242($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21058), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9FB0u;
}
