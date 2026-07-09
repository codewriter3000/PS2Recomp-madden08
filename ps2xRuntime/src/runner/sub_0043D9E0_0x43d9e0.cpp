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

// Function: sub_0043D9E0
// Address: 0x43d9e0 - 0x43d9f0
void sub_0043D9E0_0x43d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D9E0_0x43d9e0");
#endif

    ctx->pc = 0x43d9e0u;

    // 0x43d9e0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D9E4u;
        // 0x43d9e8: 0xa04400b4  sb          $a0, 0xB4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 180), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D9ECu;
    // 0x43d9ec: 0x0  nop
    ctx->pc = 0x43d9ecu;
    // NOP
}
