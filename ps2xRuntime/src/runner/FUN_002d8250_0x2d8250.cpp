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

// Function: FUN_002d8250
// Address: 0x2d8250 - 0x2d8260
void FUN_002d8250_0x2d8250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d8250_0x2d8250");
#endif

    ctx->pc = 0x2d8250u;

    // 0x2d8250: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d8250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x2d8254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d8254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8258: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8258u;
        // 0x2d825c: 0xac621630  sw          $v0, 0x1630($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8260u;
}
