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

// Function: sub_00225948
// Address: 0x225948 - 0x225958
void sub_00225948_0x225948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225948_0x225948");
#endif

    ctx->pc = 0x225948u;

    // 0x225948: 0xa380d99c  sb          $zero, -0x2664($gp)
    ctx->pc = 0x225948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957468), (uint8_t)GPR_U32(ctx, 0));
    // 0x22594c: 0x3e00008  jr          $ra
    ctx->pc = 0x22594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22594Cu;
        // 0x225950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22594Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225954u;
    // 0x225954: 0x0  nop
    ctx->pc = 0x225954u;
    // NOP
}
