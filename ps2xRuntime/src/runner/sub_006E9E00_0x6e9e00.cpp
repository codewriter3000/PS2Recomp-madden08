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

// Function: sub_006E9E00
// Address: 0x6e9e00 - 0x6e9e10
void sub_006E9E00_0x6e9e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9E00_0x6e9e00");
#endif

    ctx->pc = 0x6e9e00u;

    // 0x6e9e00: 0x9382c674  lbu         $v0, -0x398C($gp)
    ctx->pc = 0x6e9e00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952564)));
    // 0x6e9e04: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E04u;
        // 0x6e9e08: 0xa384c674  sb          $a0, -0x398C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952564), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9E0Cu;
    // 0x6e9e0c: 0x0  nop
    ctx->pc = 0x6e9e0cu;
    // NOP
}
