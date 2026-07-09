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

// Function: sub_005E73D8
// Address: 0x5e73d8 - 0x5e7400
void sub_005E73D8_0x5e73d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E73D8_0x5e73d8");
#endif

    ctx->pc = 0x5e73d8u;

    // 0x5e73d8: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e73dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E73DCu;
    {
        const bool branch_taken_0x5e73dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e73dc) {
            ctx->pc = 0x5E73ECu;
            goto label_5e73ec;
        }
    }
    ctx->pc = 0x5E73E4u;
    // 0x5e73e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E73E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E73E4u;
        // 0x5e73e8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E73E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E73ECu;
label_5e73ec:
    // 0x5e73ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5E73ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E73ECu;
        // 0x5e73f0: 0x8c420018  lw          $v0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E73ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E73F4u;
    // 0x5e73f4: 0x0  nop
    ctx->pc = 0x5e73f4u;
    // NOP
    // 0x5e73f8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x5e73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5e73fc: 0x0  nop
    ctx->pc = 0x5e73fcu;
    // NOP
}
