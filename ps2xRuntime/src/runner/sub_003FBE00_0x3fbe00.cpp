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

// Function: sub_003FBE00
// Address: 0x3fbe00 - 0x3fbe10
void sub_003FBE00_0x3fbe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FBE00_0x3fbe00");
#endif

    ctx->pc = 0x3fbe00u;

    // 0x3fbe00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3fbe00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3fbe04: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBE04u;
        // 0x3fbe08: 0x8c624ee8  lw          $v0, 0x4EE8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20200)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBE0Cu;
    // 0x3fbe0c: 0x0  nop
    ctx->pc = 0x3fbe0cu;
    // NOP
}
