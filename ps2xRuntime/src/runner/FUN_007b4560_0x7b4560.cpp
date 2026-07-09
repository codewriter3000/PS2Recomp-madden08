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

// Function: FUN_007b4560
// Address: 0x7b4560 - 0x7b45a8
void FUN_007b4560_0x7b4560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4560_0x7b4560");
#endif

    ctx->pc = 0x7b4560u;

    // 0x7b4560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b4560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b4564: 0x50a20009  beql        $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B4564u;
    {
        const bool branch_taken_0x7b4564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b4564) {
            ctx->pc = 0x7B4568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4564u;
            // 0x7b4568: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B458Cu;
            goto label_7b458c;
        }
    }
    ctx->pc = 0x7B456Cu;
    // 0x7b456c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B456Cu;
    {
        const bool branch_taken_0x7b456c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B456Cu;
        // 0x7b4570: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b456c) {
            ctx->pc = 0x7B4584u;
            goto label_7b4584;
        }
    }
    ctx->pc = 0x7B4574u;
    // 0x7b4574: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B4574u;
    {
        const bool branch_taken_0x7b4574 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4574u;
        // 0x7b4578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4574) {
            ctx->pc = 0x7B4598u;
            goto label_7b4598;
        }
    }
    ctx->pc = 0x7B457Cu;
    // 0x7b457c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B457Cu;
    {
        const bool branch_taken_0x7b457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b457c) {
            ctx->pc = 0x7B45A0u;
            goto label_7b45a0;
        }
    }
    ctx->pc = 0x7B4584u;
label_7b4584:
    // 0x7b4584: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4584u;
        // 0x7b4588: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B458Cu;
label_7b458c:
    // 0x7b458c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b458cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b4590: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4590u;
        // 0x7b4594: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4598u;
label_7b4598:
    // 0x7b4598: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4598u;
        // 0x7b459c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B45A0u;
label_7b45a0:
    // 0x7b45a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B45A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B45A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B45A8u;
}
