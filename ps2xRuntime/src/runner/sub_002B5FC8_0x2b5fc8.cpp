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

// Function: sub_002B5FC8
// Address: 0x2b5fc8 - 0x2b5fd8
void sub_002B5FC8_0x2b5fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5FC8_0x2b5fc8");
#endif

    ctx->pc = 0x2b5fc8u;

    // 0x2b5fc8: 0x8f8202dc  lw          $v0, 0x2DC($gp)
    ctx->pc = 0x2b5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 732)));
    // 0x2b5fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5FCCu;
        // 0x2b5fd0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5FD4u;
    // 0x2b5fd4: 0x0  nop
    ctx->pc = 0x2b5fd4u;
    // NOP
}
