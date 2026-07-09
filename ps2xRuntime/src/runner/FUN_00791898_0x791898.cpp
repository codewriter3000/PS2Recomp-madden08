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

// Function: FUN_00791898
// Address: 0x791898 - 0x7918d0
void FUN_00791898_0x791898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791898_0x791898");
#endif

    switch (ctx->pc) {
        case 0x7918a8u: goto label_7918a8;
        default: break;
    }

    ctx->pc = 0x791898u;

    // 0x791898: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x791898u;
    {
        const bool branch_taken_0x791898 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x79189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791898u;
        // 0x79189c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791898) {
            ctx->pc = 0x7918C8u;
            goto label_7918c8;
        }
    }
    ctx->pc = 0x7918A0u;
    // 0x7918a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7918a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7918a4: 0x244601c8  addiu       $a2, $v0, 0x1C8
    ctx->pc = 0x7918a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
label_7918a8:
    // 0x7918a8: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x7918a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7918ac: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7918ACu;
    {
        const bool branch_taken_0x7918ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7918B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7918ACu;
        // 0x7918b0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7918ac) {
            ctx->pc = 0x7918BCu;
            goto label_7918bc;
        }
    }
    ctx->pc = 0x7918B4u;
    // 0x7918b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7918B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7918B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7918B4u;
        // 0x7918b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7918B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7918BCu;
label_7918bc:
    // 0x7918bc: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x7918bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7918c0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7918C0u;
    {
        const bool branch_taken_0x7918c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7918C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7918C0u;
        // 0x7918c4: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7918c0) {
            ctx->pc = 0x7918A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7918a8;
        }
    }
    ctx->pc = 0x7918C8u;
label_7918c8:
    // 0x7918c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7918C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7918CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7918C8u;
        // 0x7918cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7918C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7918D0u;
}
