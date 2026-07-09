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

// Function: sub_002BA3F0
// Address: 0x2ba3f0 - 0x2ba400
void sub_002BA3F0_0x2ba3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA3F0_0x2ba3f0");
#endif

    ctx->pc = 0x2ba3f0u;

    // 0x2ba3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA3F0u;
        // 0x2ba3f4: 0xa3840398  sb          $a0, 0x398($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 920), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA3F8u;
    // 0x2ba3f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2ba3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ba3fc: 0x0  nop
    ctx->pc = 0x2ba3fcu;
    // NOP
}
