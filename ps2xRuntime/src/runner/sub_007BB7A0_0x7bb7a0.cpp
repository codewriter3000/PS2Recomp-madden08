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

// Function: sub_007BB7A0
// Address: 0x7bb7a0 - 0x7bb7b8
void sub_007BB7A0_0x7bb7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB7A0_0x7bb7a0");
#endif

    ctx->pc = 0x7bb7a0u;

    // 0x7bb7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB7A0u;
        // 0x7bb7a4: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB7A8u;
    // 0x7bb7a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7bb7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7bb7ac: 0x0  nop
    ctx->pc = 0x7bb7acu;
    // NOP
    // 0x7bb7b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7bb7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7bb7b4: 0x0  nop
    ctx->pc = 0x7bb7b4u;
    // NOP
}
