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

// Function: sub_002833F0
// Address: 0x2833f0 - 0x283400
void sub_002833F0_0x2833f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002833F0_0x2833f0");
#endif

    ctx->pc = 0x2833f0u;

    // 0x2833f0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2833f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2833f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2833F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2833F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2833F4u;
        // 0x2833f8: 0x24423e28  addiu       $v0, $v0, 0x3E28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2833F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2833FCu;
    // 0x2833fc: 0x0  nop
    ctx->pc = 0x2833fcu;
    // NOP
}
