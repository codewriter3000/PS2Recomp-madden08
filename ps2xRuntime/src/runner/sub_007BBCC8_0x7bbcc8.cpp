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

// Function: sub_007BBCC8
// Address: 0x7bbcc8 - 0x7bbce8
void sub_007BBCC8_0x7bbcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBCC8_0x7bbcc8");
#endif

    ctx->pc = 0x7bbcc8u;

    // 0x7bbcc8: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x7bbcc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7bbccc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BBCCCu;
    {
        const bool branch_taken_0x7bbccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bbccc) {
            ctx->pc = 0x7BBCDCu;
            goto label_7bbcdc;
        }
    }
    ctx->pc = 0x7BBCD4u;
    // 0x7bbcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBCD4u;
        // 0x7bbcd8: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBCDCu;
label_7bbcdc:
    // 0x7bbcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBCDCu;
        // 0x7bbce0: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBCE4u;
    // 0x7bbce4: 0x0  nop
    ctx->pc = 0x7bbce4u;
    // NOP
}
