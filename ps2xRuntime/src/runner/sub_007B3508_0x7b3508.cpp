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

// Function: sub_007B3508
// Address: 0x7b3508 - 0x7b3518
void sub_007B3508_0x7b3508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3508_0x7b3508");
#endif

    ctx->pc = 0x7b3508u;

    // 0x7b3508: 0x8f821acc  lw          $v0, 0x1ACC($gp)
    ctx->pc = 0x7b3508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6860)));
    // 0x7b350c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B350Cu;
        // 0x7b3510: 0xaf841acc  sw          $a0, 0x1ACC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6860), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B350Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3514u;
    // 0x7b3514: 0x0  nop
    ctx->pc = 0x7b3514u;
    // NOP
}
