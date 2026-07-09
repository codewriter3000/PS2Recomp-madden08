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

// Function: sub_006E6900
// Address: 0x6e6900 - 0x6e6910
void sub_006E6900_0x6e6900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6900_0x6e6900");
#endif

    ctx->pc = 0x6e6900u;

    // 0x6e6900: 0x9382c5ea  lbu         $v0, -0x3A16($gp)
    ctx->pc = 0x6e6900u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952426)));
    // 0x6e6904: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6904u;
        // 0x6e6908: 0xa384c5ea  sb          $a0, -0x3A16($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952426), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E690Cu;
    // 0x6e690c: 0x0  nop
    ctx->pc = 0x6e690cu;
    // NOP
}
