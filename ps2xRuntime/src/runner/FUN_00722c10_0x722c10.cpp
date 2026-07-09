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

// Function: FUN_00722c10
// Address: 0x722c10 - 0x722c18
void FUN_00722c10_0x722c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722c10_0x722c10");
#endif

    ctx->pc = 0x722c10u;

    // 0x722c10: 0x3e00008  jr          $ra
    ctx->pc = 0x722C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722C10u;
        // 0x722c14: 0xa384cc50  sb          $a0, -0x33B0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954064), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722C18u;
}
