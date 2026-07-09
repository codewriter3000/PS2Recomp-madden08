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

// Function: FUN_00417dc8
// Address: 0x417dc8 - 0x417dd8
void FUN_00417dc8_0x417dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00417dc8_0x417dc8");
#endif

    ctx->pc = 0x417dc8u;

    // 0x417dc8: 0xaf840abc  sw          $a0, 0xABC($gp)
    ctx->pc = 0x417dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2748), GPR_U32(ctx, 4));
    // 0x417dcc: 0xaf850ac0  sw          $a1, 0xAC0($gp)
    ctx->pc = 0x417dccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2752), GPR_U32(ctx, 5));
    // 0x417dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x417DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417DD0u;
        // 0x417dd4: 0xaf860ac4  sw          $a2, 0xAC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2756), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417DD8u;
}
