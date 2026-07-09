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

// Function: sub_007D2770
// Address: 0x7d2770 - 0x7d2790
void sub_007D2770_0x7d2770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2770_0x7d2770");
#endif

    ctx->pc = 0x7d2770u;

    // 0x7d2770: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7d2770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7d2774: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D2774u;
    {
        const bool branch_taken_0x7d2774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2774u;
        // 0x7d2778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2774) {
            ctx->pc = 0x7D2780u;
            goto label_7d2780;
        }
    }
    ctx->pc = 0x7D277Cu;
    // 0x7d277c: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x7d277cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
label_7d2780:
    // 0x7d2780: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2788u;
    // 0x7d2788: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7d2788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d278c: 0x0  nop
    ctx->pc = 0x7d278cu;
    // NOP
}
