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

// Function: FUN_00439e00
// Address: 0x439e00 - 0x439e18
void FUN_00439e00_0x439e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439e00_0x439e00");
#endif

    ctx->pc = 0x439e00u;

    // 0x439e00: 0x8f820d50  lw          $v0, 0xD50($gp)
    ctx->pc = 0x439e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3408)));
    // 0x439e04: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x439e04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x439e08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x439e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x439e0c: 0x8c63e4c4  lw          $v1, -0x1B3C($v1)
    ctx->pc = 0x439e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E4C4u));
    // 0x439e10: 0x3e00008  jr          $ra
    ctx->pc = 0x439E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439E10u;
        // 0x439e14: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439E18u;
}
