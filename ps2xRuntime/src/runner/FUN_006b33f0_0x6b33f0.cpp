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

// Function: FUN_006b33f0
// Address: 0x6b33f0 - 0x6b34d0
void FUN_006b33f0_0x6b33f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b33f0_0x6b33f0");
#endif

    switch (ctx->pc) {
        case 0x6b342cu: goto label_6b342c;
        case 0x6b3438u: goto label_6b3438;
        case 0x6b344cu: goto label_6b344c;
        case 0x6b3468u: goto label_6b3468;
        case 0x6b3470u: goto label_6b3470;
        case 0x6b3480u: goto label_6b3480;
        case 0x6b3494u: goto label_6b3494;
        case 0x6b34a8u: goto label_6b34a8;
        default: break;
    }

    ctx->pc = 0x6b33f0u;

    // 0x6b33f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b33f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b33f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b33f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b33f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b33f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b33fc: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6b33fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b3400: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b3400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b3404: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b3404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b3408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b340c: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6B340Cu;
    {
        const bool branch_taken_0x6b340c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B340Cu;
        // 0x6b3410: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b340c) {
            ctx->pc = 0x6B348Cu;
            goto label_6b348c;
        }
    }
    ctx->pc = 0x6B3414u;
    // 0x6b3414: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b3414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b3418: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b3418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b341c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b341cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b3420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b3420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b3424: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B3424u;
    SET_GPR_U32(ctx, 31, 0x6B342Cu);
    ctx->pc = 0x6B3428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3424u;
    // 0x6b3428: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B3424u, 0x6B342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B342Cu;
label_6b342c:
    // 0x6b342c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3430: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6B3430u;
    SET_GPR_U32(ctx, 31, 0x6B3438u);
    ctx->pc = 0x6B3434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3430u;
    // 0x6b3434: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6B3430u, 0x6B3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3438u;
label_6b3438:
    // 0x6b3438: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b3438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b343c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B343Cu;
    {
        const bool branch_taken_0x6b343c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B343Cu;
        // 0x6b3440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b343c) {
            ctx->pc = 0x6B3454u;
            goto label_6b3454;
        }
    }
    ctx->pc = 0x6B3444u;
    // 0x6b3444: 0xc1bbe54  jal         func_6EF950
    ctx->pc = 0x6B3444u;
    SET_GPR_U32(ctx, 31, 0x6B344Cu);
    ctx->pc = 0x6B3448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3444u;
    // 0x6b3448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF950u, 0x6B3444u, 0x6B344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B344Cu;
label_6b344c:
    // 0x6b344c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6B344Cu;
    {
        const bool branch_taken_0x6b344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b344c) {
            ctx->pc = 0x6B348Cu;
            goto label_6b348c;
        }
    }
    ctx->pc = 0x6B3454u;
label_6b3454:
    // 0x6b3454: 0x5622000d  bnel        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B3454u;
    {
        const bool branch_taken_0x6b3454 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b3454) {
            ctx->pc = 0x6B3458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3454u;
            // 0x6b3458: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B348Cu;
            goto label_6b348c;
        }
    }
    ctx->pc = 0x6B345Cu;
    // 0x6b345c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B345Cu;
    {
        const bool branch_taken_0x6b345c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B345Cu;
        // 0x6b3460: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b345c) {
            ctx->pc = 0x6B348Cu;
            goto label_6b348c;
        }
    }
    ctx->pc = 0x6B3464u;
    // 0x6b3464: 0x0  nop
    ctx->pc = 0x6b3464u;
    // NOP
label_6b3468:
    // 0x6b3468: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B3468u;
    SET_GPR_U32(ctx, 31, 0x6B3470u);
    ctx->pc = 0x6B346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3468u;
    // 0x6b346c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B3468u, 0x6B3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3470u;
label_6b3470:
    // 0x6b3470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b3470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3474: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b3474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3478: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6B3478u;
    SET_GPR_U32(ctx, 31, 0x6B3480u);
    ctx->pc = 0x6B347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3478u;
    // 0x6b347c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6B3478u, 0x6B3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3480u;
label_6b3480:
    // 0x6b3480: 0x230182b  sltu        $v1, $s1, $s0
    ctx->pc = 0x6b3480u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6b3484: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6B3484u;
    {
        const bool branch_taken_0x6b3484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b3484) {
            ctx->pc = 0x6B3468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3468;
        }
    }
    ctx->pc = 0x6B348Cu;
label_6b348c:
    // 0x6b348c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B348Cu;
    SET_GPR_U32(ctx, 31, 0x6B3494u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B348Cu, 0x6B3494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3494u;
label_6b3494:
    // 0x6b3494: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b3494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b3498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b349c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b349cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b34a0: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B34A0u;
    SET_GPR_U32(ctx, 31, 0x6B34A8u);
    ctx->pc = 0x6B34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B34A0u;
    // 0x6b34a4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B34A0u, 0x6B34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B34A8u;
label_6b34a8:
    // 0x6b34a8: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b34a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b34ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b34acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b34b0: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b34b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b34b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b34b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b34b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b34b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b34bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b34bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b34c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b34c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b34c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b34c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b34c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B34C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B34C8u;
        // 0x6b34cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B34C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B34D0u;
}
