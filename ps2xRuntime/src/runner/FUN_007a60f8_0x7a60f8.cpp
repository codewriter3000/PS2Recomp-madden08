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

// Function: FUN_007a60f8
// Address: 0x7a60f8 - 0x7a6100
void FUN_007a60f8_0x7a60f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a60f8_0x7a60f8");
#endif

    ctx->pc = 0x7a60f8u;

    // 0x7a60f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A60F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A60FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A60F8u;
        // 0x7a60fc: 0xaf845890  sw          $a0, 0x5890($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22672), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A60F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6100u;
}
