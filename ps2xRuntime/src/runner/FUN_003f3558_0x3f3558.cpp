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

// Function: FUN_003f3558
// Address: 0x3f3558 - 0x3f3590
void FUN_003f3558_0x3f3558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3558_0x3f3558");
#endif

    ctx->pc = 0x3f3558u;

    // 0x3f3558: 0x8c8202f8  lw          $v0, 0x2F8($a0)
    ctx->pc = 0x3f3558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 760)));
    // 0x3f355c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3f355cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3f3560: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3560u;
    {
        const bool branch_taken_0x3f3560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3560u;
        // 0x3f3564: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3560) {
            ctx->pc = 0x3F3580u;
            goto label_3f3580;
        }
    }
    ctx->pc = 0x3F3568u;
    // 0x3f3568: 0x8c82011c  lw          $v0, 0x11C($a0)
    ctx->pc = 0x3f3568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 284)));
    // 0x3f356c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F356Cu;
    {
        const bool branch_taken_0x3f356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3f356c) {
            ctx->pc = 0x3F3580u;
            goto label_3f3580;
        }
    }
    ctx->pc = 0x3F3574u;
    // 0x3f3574: 0x8c820120  lw          $v0, 0x120($a0)
    ctx->pc = 0x3f3574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x3f3578: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F3578u;
    {
        const bool branch_taken_0x3f3578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f3578) {
            ctx->pc = 0x3F3588u;
            goto label_3f3588;
        }
    }
    ctx->pc = 0x3F3580u;
label_3f3580:
    // 0x3f3580: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3580u;
        // 0x3f3584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3588u;
label_3f3588:
    // 0x3f3588: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3588u;
        // 0x3f358c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3590u;
}
