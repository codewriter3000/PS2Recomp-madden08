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

// Function: FUN_006a3840
// Address: 0x6a3840 - 0x6a3848
void FUN_006a3840_0x6a3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3840_0x6a3840");
#endif

    ctx->pc = 0x6a3840u;

    // 0x6a3840: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3840u;
        // 0x6a3844: 0xaf84b3cc  sw          $a0, -0x4C34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947788), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3848u;
}
