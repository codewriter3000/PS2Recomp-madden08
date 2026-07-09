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

// Function: FUN_002edc98
// Address: 0x2edc98 - 0x2edcd8
void FUN_002edc98_0x2edc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002edc98_0x2edc98");
#endif

    switch (ctx->pc) {
        case 0x2edcb0u: goto label_2edcb0;
        default: break;
    }

    ctx->pc = 0x2edc98u;

    // 0x2edc98: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x2edc98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2edc9c: 0x18c0000c  blez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x2EDC9Cu;
    {
        const bool branch_taken_0x2edc9c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2EDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC9Cu;
        // 0x2edca0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc9c) {
            ctx->pc = 0x2EDCD0u;
            goto label_2edcd0;
        }
    }
    ctx->pc = 0x2EDCA4u;
    // 0x2edca4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2edca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2edca8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x2edca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2edcac: 0x0  nop
    ctx->pc = 0x2edcacu;
    // NOP
label_2edcb0:
    // 0x2edcb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2edcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2edcb4: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDCB4u;
    {
        const bool branch_taken_0x2edcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2edcb4) {
            ctx->pc = 0x2EDCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDCB4u;
            // 0x2edcb8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDCC4u;
            goto label_2edcc4;
        }
    }
    ctx->pc = 0x2EDCBCu;
    // 0x2edcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDCBCu;
        // 0x2edcc0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDCC4u;
label_2edcc4:
    // 0x2edcc4: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x2edcc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2edcc8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EDCC8u;
    {
        const bool branch_taken_0x2edcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDCC8u;
        // 0x2edccc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edcc8) {
            ctx->pc = 0x2EDCB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edcb0;
        }
    }
    ctx->pc = 0x2EDCD0u;
label_2edcd0:
    // 0x2edcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDCD0u;
        // 0x2edcd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDCD8u;
}
