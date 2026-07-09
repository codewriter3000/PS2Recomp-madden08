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

// Function: FUN_007bf1a0
// Address: 0x7bf1a0 - 0x7bf1b0
void FUN_007bf1a0_0x7bf1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bf1a0_0x7bf1a0");
#endif

    ctx->pc = 0x7bf1a0u;

    // 0x7bf1a0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7bf1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7bf1a4: 0xaf841bc8  sw          $a0, 0x1BC8($gp)
    ctx->pc = 0x7bf1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7112), GPR_U32(ctx, 4));
    // 0x7bf1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF1B0u;
}
