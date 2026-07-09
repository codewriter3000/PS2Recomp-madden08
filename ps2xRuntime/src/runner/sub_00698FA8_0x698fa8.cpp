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

// Function: sub_00698FA8
// Address: 0x698fa8 - 0x6990a0
void sub_00698FA8_0x698fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698FA8_0x698fa8");
#endif

    switch (ctx->pc) {
        case 0x698fecu: goto label_698fec;
        case 0x699014u: goto label_699014;
        case 0x69905cu: goto label_69905c;
        case 0x699074u: goto label_699074;
        default: break;
    }

    ctx->pc = 0x698fa8u;

    // 0x698fa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x698fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x698fac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x698facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x698fb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x698fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x698fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x698fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x698fb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x698fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698fbc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698fc0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x698fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x698fc4: 0x24a5f220  addiu       $a1, $a1, -0xDE0
    ctx->pc = 0x698fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963744));
    // 0x698fc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x698fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x698fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698fd0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x698fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x698fd4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x698fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698fd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x698fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x698fdc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x698fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698fe0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x698fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x698fe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698FE4u;
    SET_GPR_U32(ctx, 31, 0x698FECu);
    ctx->pc = 0x698FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698FE4u;
    // 0x698fe8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698FE4u, 0x698FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698FECu;
label_698fec:
    // 0x698fec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x698fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x698ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x698ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698ff4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x698FF4u;
    {
        const bool branch_taken_0x698ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x698FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698FF4u;
        // 0x698ff8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698ff4) {
            ctx->pc = 0x699018u;
            goto label_699018;
        }
    }
    ctx->pc = 0x698FFCu;
    // 0x698ffc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699004: 0x24a5f260  addiu       $a1, $a1, -0xDA0
    ctx->pc = 0x699004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963808));
    // 0x699008: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x699008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69900c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69900Cu;
    SET_GPR_U32(ctx, 31, 0x699014u);
    ctx->pc = 0x699010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69900Cu;
    // 0x699010: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69900Cu, 0x699014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699014u;
label_699014:
    // 0x699014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x699014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_699018:
    // 0x699018: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x699018u;
    {
        const bool branch_taken_0x699018 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699018u;
        // 0x69901c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699018) {
            ctx->pc = 0x69903Cu;
            goto label_69903c;
        }
    }
    ctx->pc = 0x699020u;
    // 0x699020: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x699020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x699024: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699024u;
    {
        const bool branch_taken_0x699024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699024u;
        // 0x699028: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699024) {
            ctx->pc = 0x69903Cu;
            goto label_69903c;
        }
    }
    ctx->pc = 0x69902Cu;
    // 0x69902c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69902Cu;
    {
        const bool branch_taken_0x69902c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69902Cu;
        // 0x699030: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69902c) {
            ctx->pc = 0x69903Cu;
            goto label_69903c;
        }
    }
    ctx->pc = 0x699034u;
    // 0x699034: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699034u;
    {
        const bool branch_taken_0x699034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x699038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699034u;
        // 0x699038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699034) {
            ctx->pc = 0x699044u;
            goto label_699044;
        }
    }
    ctx->pc = 0x69903Cu;
label_69903c:
    // 0x69903c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69903cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699044:
    // 0x699044: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x699044u;
    {
        const bool branch_taken_0x699044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x699048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699044u;
        // 0x699048: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699044) {
            ctx->pc = 0x699064u;
            goto label_699064;
        }
    }
    ctx->pc = 0x69904Cu;
    // 0x69904c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69904Cu;
    {
        const bool branch_taken_0x69904c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69904Cu;
        // 0x699050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69904c) {
            ctx->pc = 0x699074u;
            goto label_699074;
        }
    }
    ctx->pc = 0x699054u;
    // 0x699054: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x699054u;
    SET_GPR_U32(ctx, 31, 0x69905Cu);
    ctx->pc = 0x699058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699054u;
    // 0x699058: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x699054u, 0x69905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69905Cu;
label_69905c:
    // 0x69905c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69905Cu;
    {
        const bool branch_taken_0x69905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69905Cu;
        // 0x699060: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69905c) {
            ctx->pc = 0x699074u;
            goto label_699074;
        }
    }
    ctx->pc = 0x699064u;
label_699064:
    // 0x699064: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699064u;
    {
        const bool branch_taken_0x699064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x699064) {
            ctx->pc = 0x699074u;
            goto label_699074;
        }
    }
    ctx->pc = 0x69906Cu;
    // 0x69906c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x69906Cu;
    SET_GPR_U32(ctx, 31, 0x699074u);
    ctx->pc = 0x699070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69906Cu;
    // 0x699070: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x69906Cu, 0x699074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699074u;
label_699074:
    // 0x699074: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x699074u;
    {
        const bool branch_taken_0x699074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x699078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699074u;
        // 0x699078: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699074) {
            ctx->pc = 0x699080u;
            goto label_699080;
        }
    }
    ctx->pc = 0x69907Cu;
    // 0x69907c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x69907cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_699080:
    // 0x699080: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x699080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x699084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x699084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699088: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x699088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69908c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69908cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x699090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x699090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699094: 0x3e00008  jr          $ra
    ctx->pc = 0x699094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699094u;
        // 0x699098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69909Cu;
    // 0x69909c: 0x0  nop
    ctx->pc = 0x69909cu;
    // NOP
}
