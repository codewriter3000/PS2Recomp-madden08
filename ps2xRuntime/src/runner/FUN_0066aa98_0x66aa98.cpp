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

// Function: FUN_0066aa98
// Address: 0x66aa98 - 0x66aaa0
void FUN_0066aa98_0x66aa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066aa98_0x66aa98");
#endif

    ctx->pc = 0x66aa98u;

    // 0x66aa98: 0x3e00008  jr          $ra
    ctx->pc = 0x66AA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA98u;
        // 0x66aa9c: 0xaf80a400  sw          $zero, -0x5C00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943744), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AAA0u;
}
