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

// Function: FUN_004129e0
// Address: 0x4129e0 - 0x412a08
void FUN_004129e0_0x4129e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004129e0_0x4129e0");
#endif

    ctx->pc = 0x4129e0u;

    // 0x4129e0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4129E0u;
    {
        const bool branch_taken_0x4129e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4129E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4129E0u;
        // 0x4129e4: 0x8f820930  lw          $v0, 0x930($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4129e0) {
            ctx->pc = 0x4129F8u;
            goto label_4129f8;
        }
    }
    ctx->pc = 0x4129E8u;
    // 0x4129e8: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x4129e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x4129ec: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x4129ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x4129f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4129F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4129F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4129F0u;
        // 0x4129f4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4129F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4129F8u;
label_4129f8:
    // 0x4129f8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4129f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4129fc: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x4129fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x412a00: 0x3e00008  jr          $ra
    ctx->pc = 0x412A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A00u;
        // 0x412a04: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412A08u;
}
