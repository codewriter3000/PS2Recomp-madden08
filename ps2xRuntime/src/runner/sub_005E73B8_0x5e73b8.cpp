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

// Function: sub_005E73B8
// Address: 0x5e73b8 - 0x5e73d8
void sub_005E73B8_0x5e73b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E73B8_0x5e73b8");
#endif

    ctx->pc = 0x5e73b8u;

    // 0x5e73b8: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e73bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E73BCu;
    {
        const bool branch_taken_0x5e73bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e73bc) {
            ctx->pc = 0x5E73CCu;
            goto label_5e73cc;
        }
    }
    ctx->pc = 0x5E73C4u;
    // 0x5e73c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E73C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E73C4u;
        // 0x5e73c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E73C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E73CCu;
label_5e73cc:
    // 0x5e73cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E73CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E73CCu;
        // 0x5e73d0: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E73CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E73D4u;
    // 0x5e73d4: 0x0  nop
    ctx->pc = 0x5e73d4u;
    // NOP
}
