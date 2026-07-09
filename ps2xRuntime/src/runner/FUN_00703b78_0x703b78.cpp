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

// Function: FUN_00703b78
// Address: 0x703b78 - 0x703b80
void FUN_00703b78_0x703b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00703b78_0x703b78");
#endif

    ctx->pc = 0x703b78u;

    // 0x703b78: 0x3e00008  jr          $ra
    ctx->pc = 0x703B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703B78u;
        // 0x703b7c: 0xaf8453a0  sw          $a0, 0x53A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703B80u;
}
