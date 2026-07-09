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

// Function: FUN_00745d40
// Address: 0x745d40 - 0x745d50
void FUN_00745d40_0x745d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745d40_0x745d40");
#endif

    ctx->pc = 0x745d40u;

    // 0x745d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x745d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x745d44: 0xac820e4c  sw          $v0, 0xE4C($a0)
    ctx->pc = 0x745d44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3660), GPR_U32(ctx, 2));
    // 0x745d48: 0x3e00008  jr          $ra
    ctx->pc = 0x745D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D48u;
        // 0x745d4c: 0xac820e48  sw          $v0, 0xE48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3656), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745D50u;
}
