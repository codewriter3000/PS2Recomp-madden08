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

// Function: FUN_0043da00
// Address: 0x43da00 - 0x43da10
void FUN_0043da00_0x43da00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043da00_0x43da00");
#endif

    ctx->pc = 0x43da00u;

    // 0x43da00: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43da00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43da04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43da04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43da08: 0x3e00008  jr          $ra
    ctx->pc = 0x43DA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DA08u;
        // 0x43da0c: 0xa06201d4  sb          $v0, 0x1D4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 468), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DA10u;
}
