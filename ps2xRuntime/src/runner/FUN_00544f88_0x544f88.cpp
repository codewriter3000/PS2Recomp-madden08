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

// Function: FUN_00544f88
// Address: 0x544f88 - 0x544f90
void FUN_00544f88_0x544f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544f88_0x544f88");
#endif

    ctx->pc = 0x544f88u;

    // 0x544f88: 0x3e00008  jr          $ra
    ctx->pc = 0x544F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544F88u;
        // 0x544f8c: 0xaf808ecc  sw          $zero, -0x7134($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544F90u;
}
