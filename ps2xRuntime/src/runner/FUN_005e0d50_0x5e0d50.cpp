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

// Function: FUN_005e0d50
// Address: 0x5e0d50 - 0x5e0d70
void FUN_005e0d50_0x5e0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0d50_0x5e0d50");
#endif

    ctx->pc = 0x5e0d50u;

    // 0x5e0d50: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0d54: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0D54u;
    {
        const bool branch_taken_0x5e0d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e0d54) {
            ctx->pc = 0x5E0D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0D54u;
            // 0x5e0d58: 0x90420049  lbu         $v0, 0x49($v0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0D64u;
            goto label_5e0d64;
        }
    }
    ctx->pc = 0x5E0D5Cu;
    // 0x5e0d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0D5Cu;
        // 0x5e0d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0D64u;
label_5e0d64:
    // 0x5e0d64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5e0d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5e0d68: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0D68u;
        // 0x5e0d6c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0D70u;
}
