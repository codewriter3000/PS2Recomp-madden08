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

// Function: sub_007C2CB8
// Address: 0x7c2cb8 - 0x7c2cc8
void sub_007C2CB8_0x7c2cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2CB8_0x7c2cb8");
#endif

    ctx->pc = 0x7c2cb8u;

    // 0x7c2cb8: 0x40024800  mfc0        $v0, Count
    ctx->pc = 0x7c2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_count);
    // 0x7c2cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2CC4u;
    // 0x7c2cc4: 0x0  nop
    ctx->pc = 0x7c2cc4u;
    // NOP
}
