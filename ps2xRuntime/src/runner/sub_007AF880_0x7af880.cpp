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

// Function: sub_007AF880
// Address: 0x7af880 - 0x7af8a0
void sub_007AF880_0x7af880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF880_0x7af880");
#endif

    ctx->pc = 0x7af880u;

    // 0x7af880: 0xac870040  sw          $a3, 0x40($a0)
    ctx->pc = 0x7af880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 7));
    // 0x7af884: 0xac850038  sw          $a1, 0x38($a0)
    ctx->pc = 0x7af884u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
    // 0x7af888: 0xac86003c  sw          $a2, 0x3C($a0)
    ctx->pc = 0x7af888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
    // 0x7af88c: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x7af88cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x7af890: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x7af890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x7af894: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF894u;
        // 0x7af898: 0xac87001c  sw          $a3, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF89Cu;
    // 0x7af89c: 0x0  nop
    ctx->pc = 0x7af89cu;
    // NOP
}
