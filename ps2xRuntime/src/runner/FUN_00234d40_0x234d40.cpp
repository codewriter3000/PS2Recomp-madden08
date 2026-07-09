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

// Function: FUN_00234d40
// Address: 0x234d40 - 0x234d48
void FUN_00234d40_0x234d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234d40_0x234d40");
#endif

    ctx->pc = 0x234d40u;

    // 0x234d40: 0x3e00008  jr          $ra
    ctx->pc = 0x234D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D40u;
        // 0x234d44: 0xaf84dd0c  sw          $a0, -0x22F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958348), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234D48u;
}
