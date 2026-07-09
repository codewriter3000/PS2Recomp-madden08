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

// Function: sub_0067FB50
// Address: 0x67fb50 - 0x67fb60
void sub_0067FB50_0x67fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FB50_0x67fb50");
#endif

    ctx->pc = 0x67fb50u;

    // 0x67fb50: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fb54: 0x3e00008  jr          $ra
    ctx->pc = 0x67FB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FB54u;
        // 0x67fb58: 0xa0440030  sb          $a0, 0x30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FB5Cu;
    // 0x67fb5c: 0x0  nop
    ctx->pc = 0x67fb5cu;
    // NOP
}
