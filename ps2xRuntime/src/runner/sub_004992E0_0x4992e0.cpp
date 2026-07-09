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

// Function: sub_004992E0
// Address: 0x4992e0 - 0x4992f0
void sub_004992E0_0x4992e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004992E0_0x4992e0");
#endif

    ctx->pc = 0x4992e0u;

    // 0x4992e0: 0xa3808a58  sb          $zero, -0x75A8($gp)
    ctx->pc = 0x4992e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937176), (uint8_t)GPR_U32(ctx, 0));
    // 0x4992e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4992E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4992E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4992E4u;
        // 0x4992e8: 0xa3808a59  sb          $zero, -0x75A7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937177), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4992E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4992ECu;
    // 0x4992ec: 0x0  nop
    ctx->pc = 0x4992ecu;
    // NOP
}
