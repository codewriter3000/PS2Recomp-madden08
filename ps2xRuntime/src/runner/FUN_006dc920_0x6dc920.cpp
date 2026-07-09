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

// Function: FUN_006dc920
// Address: 0x6dc920 - 0x6dc928
void FUN_006dc920_0x6dc920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc920_0x6dc920");
#endif

    ctx->pc = 0x6dc920u;

    // 0x6dc920: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC920u;
        // 0x6dc924: 0xaf84c1dc  sw          $a0, -0x3E24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951388), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC928u;
}
