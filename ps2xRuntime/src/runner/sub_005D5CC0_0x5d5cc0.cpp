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

// Function: sub_005D5CC0
// Address: 0x5d5cc0 - 0x5d5ce0
void sub_005D5CC0_0x5d5cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5CC0_0x5d5cc0");
#endif

    ctx->pc = 0x5d5cc0u;

    // 0x5d5cc0: 0x8f8299b4  lw          $v0, -0x664C($gp)
    ctx->pc = 0x5d5cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5cc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5CC4u;
    {
        const bool branch_taken_0x5d5cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d5cc4) {
            ctx->pc = 0x5D5CD4u;
            goto label_5d5cd4;
        }
    }
    ctx->pc = 0x5D5CCCu;
    // 0x5d5ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5CCCu;
        // 0x5d5cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5CD4u;
label_5d5cd4:
    // 0x5d5cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5CD4u;
        // 0x5d5cd8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5CDCu;
    // 0x5d5cdc: 0x0  nop
    ctx->pc = 0x5d5cdcu;
    // NOP
}
