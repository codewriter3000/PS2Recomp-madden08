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

// Function: sub_00714F08
// Address: 0x714f08 - 0x714f18
void sub_00714F08_0x714f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00714F08_0x714f08");
#endif

    ctx->pc = 0x714f08u;

    // 0x714f08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x714f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x714f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x714F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714F0Cu;
        // 0x714f10: 0xa04487a8  sb          $a0, -0x7858($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294936488), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714F14u;
    // 0x714f14: 0x0  nop
    ctx->pc = 0x714f14u;
    // NOP
}
