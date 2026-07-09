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

// Function: sub_007BFAB0
// Address: 0x7bfab0 - 0x7bfac0
void sub_007BFAB0_0x7bfab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFAB0_0x7bfab0");
#endif

    ctx->pc = 0x7bfab0u;

    // 0x7bfab0: 0x8f821bd0  lw          $v0, 0x1BD0($gp)
    ctx->pc = 0x7bfab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
    // 0x7bfab4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFABCu;
    // 0x7bfabc: 0x0  nop
    ctx->pc = 0x7bfabcu;
    // NOP
}
