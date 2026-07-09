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

// Function: sub_0043D9F0
// Address: 0x43d9f0 - 0x43da00
void sub_0043D9F0_0x43d9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D9F0_0x43d9f0");
#endif

    ctx->pc = 0x43d9f0u;

    // 0x43d9f0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D9F4u;
        // 0x43d9f8: 0xa04001d4  sb          $zero, 0x1D4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 468), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D9FCu;
    // 0x43d9fc: 0x0  nop
    ctx->pc = 0x43d9fcu;
    // NOP
}
