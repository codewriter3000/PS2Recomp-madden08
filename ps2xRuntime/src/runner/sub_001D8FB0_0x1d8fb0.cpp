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

// Function: sub_001D8FB0
// Address: 0x1d8fb0 - 0x1d90b8
void sub_001D8FB0_0x1d8fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8FB0_0x1d8fb0");
#endif

    switch (ctx->pc) {
        case 0x1d8ff0u: goto label_1d8ff0;
        case 0x1d9000u: goto label_1d9000;
        case 0x1d9014u: goto label_1d9014;
        case 0x1d9028u: goto label_1d9028;
        case 0x1d9084u: goto label_1d9084;
        case 0x1d909cu: goto label_1d909c;
        default: break;
    }

    ctx->pc = 0x1d8fb0u;

    // 0x1d8fb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d8fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d8fb4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d8fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d8fb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d8fbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1d8fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8fc0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d8fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8fc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d8fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1d8fc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d8fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d8fcc: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8
    ctx->pc = 0x1d8fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
    // 0x1d8fd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d8fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d8fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8fd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d8fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d8fdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d8fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8fe0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d8fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d8fe4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d8fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d8fe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8FE8u;
    SET_GPR_U32(ctx, 31, 0x1D8FF0u);
    ctx->pc = 0x1D8FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8FE8u;
    // 0x1d8fec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8FE8u, 0x1D8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FF0u;
label_1d8ff0:
    // 0x1d8ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ff4: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D8FF4u;
    {
        const bool branch_taken_0x1d8ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FF4u;
        // 0x1d8ff8: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ff4) {
            ctx->pc = 0x1D9040u;
            goto label_1d9040;
        }
    }
    ctx->pc = 0x1D8FFCu;
    // 0x1d8ffc: 0x0  nop
    ctx->pc = 0x1d8ffcu;
    // NOP
label_1d9000:
    // 0x1d9000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9004: 0x26257cf8  addiu       $a1, $s1, 0x7CF8
    ctx->pc = 0x1d9004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 31992));
    // 0x1d9008: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d9008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d900c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D900Cu;
    SET_GPR_U32(ctx, 31, 0x1D9014u);
    ctx->pc = 0x1D9010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D900Cu;
    // 0x1d9010: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D900Cu, 0x1D9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9014u;
label_1d9014:
    // 0x1d9014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9018: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9018u;
    {
        const bool branch_taken_0x1d9018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9018) {
            ctx->pc = 0x1D9040u;
            goto label_1d9040;
        }
    }
    ctx->pc = 0x1D9020u;
    // 0x1d9020: 0xc0763d8  jal         func_1D8F60
    ctx->pc = 0x1D9020u;
    SET_GPR_U32(ctx, 31, 0x1D9028u);
    ctx->pc = 0x1D9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9020u;
    // 0x1d9024: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F60u, 0x1D9020u, 0x1D9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9028u;
label_1d9028:
    // 0x1d9028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d902c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D902Cu;
    {
        const bool branch_taken_0x1d902c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D902Cu;
        // 0x1d9030: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d902c) {
            ctx->pc = 0x1D9040u;
            goto label_1d9040;
        }
    }
    ctx->pc = 0x1D9034u;
    // 0x1d9034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d9034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d9038: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1D9038u;
    {
        const bool branch_taken_0x1d9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9038u;
        // 0x1d903c: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9038) {
            ctx->pc = 0x1D9000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9000;
        }
    }
    ctx->pc = 0x1D9040u;
label_1d9040:
    // 0x1d9040: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9040u;
    {
        const bool branch_taken_0x1d9040 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9040u;
        // 0x1d9044: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9040) {
            ctx->pc = 0x1D9064u;
            goto label_1d9064;
        }
    }
    ctx->pc = 0x1D9048u;
    // 0x1d9048: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d9048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d904c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D904Cu;
    {
        const bool branch_taken_0x1d904c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D9050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D904Cu;
        // 0x1d9050: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d904c) {
            ctx->pc = 0x1D9064u;
            goto label_1d9064;
        }
    }
    ctx->pc = 0x1D9054u;
    // 0x1d9054: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9054u;
    {
        const bool branch_taken_0x1d9054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9054u;
        // 0x1d9058: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9054) {
            ctx->pc = 0x1D9064u;
            goto label_1d9064;
        }
    }
    ctx->pc = 0x1D905Cu;
    // 0x1d905c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D905Cu;
    {
        const bool branch_taken_0x1d905c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D905Cu;
        // 0x1d9060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d905c) {
            ctx->pc = 0x1D906Cu;
            goto label_1d906c;
        }
    }
    ctx->pc = 0x1D9064u;
label_1d9064:
    // 0x1d9064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d906c:
    // 0x1d906c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D906Cu;
    {
        const bool branch_taken_0x1d906c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D906Cu;
        // 0x1d9070: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d906c) {
            ctx->pc = 0x1D908Cu;
            goto label_1d908c;
        }
    }
    ctx->pc = 0x1D9074u;
    // 0x1d9074: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9074u;
    {
        const bool branch_taken_0x1d9074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9074u;
        // 0x1d9078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9074) {
            ctx->pc = 0x1D909Cu;
            goto label_1d909c;
        }
    }
    ctx->pc = 0x1D907Cu;
    // 0x1d907c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D907Cu;
    SET_GPR_U32(ctx, 31, 0x1D9084u);
    ctx->pc = 0x1D9080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D907Cu;
    // 0x1d9080: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D907Cu, 0x1D9084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9084u;
label_1d9084:
    // 0x1d9084: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9084u;
    {
        const bool branch_taken_0x1d9084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9084u;
        // 0x1d9088: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9084) {
            ctx->pc = 0x1D909Cu;
            goto label_1d909c;
        }
    }
    ctx->pc = 0x1D908Cu;
label_1d908c:
    // 0x1d908c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D908Cu;
    {
        const bool branch_taken_0x1d908c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D908Cu;
        // 0x1d9090: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d908c) {
            ctx->pc = 0x1D90A0u;
            goto label_1d90a0;
        }
    }
    ctx->pc = 0x1D9094u;
    // 0x1d9094: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D9094u;
    SET_GPR_U32(ctx, 31, 0x1D909Cu);
    ctx->pc = 0x1D9098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9094u;
    // 0x1d9098: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D9094u, 0x1D909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D909Cu;
label_1d909c:
    // 0x1d909c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d909cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d90a0:
    // 0x1d90a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d90a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d90a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d90a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d90a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d90a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d90ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D90ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90ACu;
        // 0x1d90b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D90ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D90B4u;
    // 0x1d90b4: 0x0  nop
    ctx->pc = 0x1d90b4u;
    // NOP
}
