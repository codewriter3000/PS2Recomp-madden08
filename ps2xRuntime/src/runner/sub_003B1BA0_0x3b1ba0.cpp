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

// Function: sub_003B1BA0
// Address: 0x3b1ba0 - 0x3b1bb0
void sub_003B1BA0_0x3b1ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1BA0_0x3b1ba0");
#endif

    ctx->pc = 0x3b1ba0u;

    // 0x3b1ba0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3b1ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3b1ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1BA4u;
        // 0x3b1ba8: 0x8c6200c0  lw          $v0, 0xC0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1BACu;
    // 0x3b1bac: 0x0  nop
    ctx->pc = 0x3b1bacu;
    // NOP
}
