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

// Function: sub_007C1FE8
// Address: 0x7c1fe8 - 0x7c1ff8
void sub_007C1FE8_0x7c1fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1FE8_0x7c1fe8");
#endif

    ctx->pc = 0x7c1fe8u;

    // 0x7c1fe8: 0x48425800  cfc2.ni     $v0, $vi11
    ctx->pc = 0x7c1fe8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_cmsar1);
    // 0x7c1fec: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1FF4u;
    // 0x7c1ff4: 0x0  nop
    ctx->pc = 0x7c1ff4u;
    // NOP
}
