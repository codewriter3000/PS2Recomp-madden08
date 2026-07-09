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

// Function: sub_00704E70
// Address: 0x704e70 - 0x704e80
void sub_00704E70_0x704e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704E70_0x704e70");
#endif

    ctx->pc = 0x704e70u;

    // 0x704e70: 0xaf80c8a4  sw          $zero, -0x375C($gp)
    ctx->pc = 0x704e70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953124), GPR_U32(ctx, 0));
    // 0x704e74: 0x3e00008  jr          $ra
    ctx->pc = 0x704E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704E74u;
        // 0x704e78: 0xa380c8a0  sb          $zero, -0x3760($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953120), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704E7Cu;
    // 0x704e7c: 0x0  nop
    ctx->pc = 0x704e7cu;
    // NOP
}
