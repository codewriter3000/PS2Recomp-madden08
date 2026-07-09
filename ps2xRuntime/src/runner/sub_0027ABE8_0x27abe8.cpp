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

// Function: sub_0027ABE8
// Address: 0x27abe8 - 0x27abf8
void sub_0027ABE8_0x27abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027ABE8_0x27abe8");
#endif

    ctx->pc = 0x27abe8u;

    // 0x27abe8: 0xaf84f16c  sw          $a0, -0xE94($gp)
    ctx->pc = 0x27abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963564), GPR_U32(ctx, 4));
    // 0x27abec: 0x3e00008  jr          $ra
    ctx->pc = 0x27ABECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ABECu;
        // 0x27abf0: 0xaf85f170  sw          $a1, -0xE90($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963568), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27ABECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27ABF4u;
    // 0x27abf4: 0x0  nop
    ctx->pc = 0x27abf4u;
    // NOP
}
