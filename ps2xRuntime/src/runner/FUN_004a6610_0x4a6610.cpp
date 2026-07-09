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

// Function: FUN_004a6610
// Address: 0x4a6610 - 0x4a6618
void FUN_004a6610_0x4a6610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6610_0x4a6610");
#endif

    ctx->pc = 0x4a6610u;

    // 0x4a6610: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6610u;
        // 0x4a6614: 0xa3848b08  sb          $a0, -0x74F8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937352), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6618u;
}
