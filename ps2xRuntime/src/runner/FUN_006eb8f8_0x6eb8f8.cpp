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

// Function: FUN_006eb8f8
// Address: 0x6eb8f8 - 0x6eb900
void FUN_006eb8f8_0x6eb8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb8f8_0x6eb8f8");
#endif

    ctx->pc = 0x6eb8f8u;

    // 0x6eb8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB8F8u;
        // 0x6eb8fc: 0xa380c690  sb          $zero, -0x3970($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952592), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB900u;
}
