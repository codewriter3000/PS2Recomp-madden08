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

// Function: FUN_004a70f8
// Address: 0x4a70f8 - 0x4a7100
void FUN_004a70f8_0x4a70f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a70f8_0x4a70f8");
#endif

    ctx->pc = 0x4a70f8u;

    // 0x4a70f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A70F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A70F8u;
        // 0x4a70fc: 0xa3808b20  sb          $zero, -0x74E0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937376), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A70F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7100u;
}
