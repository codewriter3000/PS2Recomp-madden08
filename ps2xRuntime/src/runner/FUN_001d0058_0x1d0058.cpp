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

// Function: FUN_001d0058
// Address: 0x1d0058 - 0x1d0060
void FUN_001d0058_0x1d0058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d0058_0x1d0058");
#endif

    ctx->pc = 0x1d0058u;

    // 0x1d0058: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0058u;
        // 0x1d005c: 0xa380d7dc  sb          $zero, -0x2824($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957020), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0060u;
}
