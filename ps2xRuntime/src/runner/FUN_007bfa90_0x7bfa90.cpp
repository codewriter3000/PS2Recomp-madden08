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

// Function: FUN_007bfa90
// Address: 0x7bfa90 - 0x7bfab0
void FUN_007bfa90_0x7bfa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bfa90_0x7bfa90");
#endif

    ctx->pc = 0x7bfa90u;

    // 0x7bfa90: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfa94: 0x90437a40  lbu         $v1, 0x7A40($v0)
    ctx->pc = 0x7bfa94u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bfa98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BFA98u;
    {
        const bool branch_taken_0x7bfa98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFA98u;
        // 0x7bfa9c: 0x9382592d  lbu         $v0, 0x592D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22829)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfa98) {
            ctx->pc = 0x7BFAA8u;
            goto label_7bfaa8;
        }
    }
    ctx->pc = 0x7BFAA0u;
    // 0x7bfaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFAA0u;
        // 0x7bfaa4: 0x9382594c  lbu         $v0, 0x594C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22860)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFAA8u;
label_7bfaa8:
    // 0x7bfaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFAB0u;
}
