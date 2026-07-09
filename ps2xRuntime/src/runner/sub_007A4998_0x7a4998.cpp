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

// Function: sub_007A4998
// Address: 0x7a4998 - 0x7a49a8
void sub_007A4998_0x7a4998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4998_0x7a4998");
#endif

    ctx->pc = 0x7a4998u;

    // 0x7a4998: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a499c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A49A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A499Cu;
        // 0x7a49a0: 0xac440c90  sw          $a0, 0xC90($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3216), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A49A4u;
    // 0x7a49a4: 0x0  nop
    ctx->pc = 0x7a49a4u;
    // NOP
}
