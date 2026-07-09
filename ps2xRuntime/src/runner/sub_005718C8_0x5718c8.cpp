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

// Function: sub_005718C8
// Address: 0x5718c8 - 0x5718d8
void sub_005718C8_0x5718c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005718C8_0x5718c8");
#endif

    ctx->pc = 0x5718c8u;

    // 0x5718c8: 0xa38491b8  sb          $a0, -0x6E48($gp)
    ctx->pc = 0x5718c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939064), (uint8_t)GPR_U32(ctx, 4));
    // 0x5718cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5718CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5718D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5718CCu;
        // 0x5718d0: 0xa38591b9  sb          $a1, -0x6E47($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939065), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5718CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5718D4u;
    // 0x5718d4: 0x0  nop
    ctx->pc = 0x5718d4u;
    // NOP
}
