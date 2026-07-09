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

// Function: FUN_001b9058
// Address: 0x1b9058 - 0x1b9180
void FUN_001b9058_0x1b9058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9058_0x1b9058");
#endif

    switch (ctx->pc) {
        case 0x1b908cu: goto label_1b908c;
        case 0x1b90c8u: goto label_1b90c8;
        case 0x1b9108u: goto label_1b9108;
        case 0x1b9130u: goto label_1b9130;
        case 0x1b9164u: goto label_1b9164;
        default: break;
    }

    ctx->pc = 0x1b9058u;

    // 0x1b9058: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b9058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b905c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b905cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b9060: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1b9060u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1b9064: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1b9064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1b9068: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b906c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b906cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9070: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b9070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9074: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1b9074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1b9078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b907c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b9080: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1b9080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1b9084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9084u;
    SET_GPR_U32(ctx, 31, 0x1B908Cu);
    ctx->pc = 0x1B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9084u;
    // 0x1b9088: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9084u, 0x1B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B908Cu;
label_1b908c:
    // 0x1b908c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9090: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1B9090u;
    {
        const bool branch_taken_0x1b9090 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9090u;
        // 0x1b9094: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9090) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B9098u;
    // 0x1b9098: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b9098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b909c: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1b909cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x1b90a0: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B90A0u;
    {
        const bool branch_taken_0x1b90a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B90A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90A0u;
        // 0x1b90a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90a0) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B90A8u;
    // 0x1b90a8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b90a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b90ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b90acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b90b0: 0x24a5e570  addiu       $a1, $a1, -0x1A90
    ctx->pc = 0x1b90b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960496));
    // 0x1b90b4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1b90b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90b8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1b90b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b90bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B90C0u;
    SET_GPR_U32(ctx, 31, 0x1B90C8u);
    ctx->pc = 0x1B90C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B90C0u;
    // 0x1b90c4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B90C0u, 0x1B90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90C8u;
label_1b90c8:
    // 0x1b90c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b90c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90cc: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B90CCu;
    {
        const bool branch_taken_0x1b90cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B90D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90CCu;
        // 0x1b90d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90cc) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B90D4u;
    // 0x1b90d4: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x1b90d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1b90d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b90d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b90dc: 0x16220022  bne         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B90DCu;
    {
        const bool branch_taken_0x1b90dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B90E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90DCu;
        // 0x1b90e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90dc) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B90E4u;
    // 0x1b90e4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b90e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b90e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b90e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b90ec: 0x24a5e5c8  addiu       $a1, $a1, -0x1A38
    ctx->pc = 0x1b90ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960584));
    // 0x1b90f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b90f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b90f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b90f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90f8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b90f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b90fc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1b90fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9100u;
    SET_GPR_U32(ctx, 31, 0x1B9108u);
    ctx->pc = 0x1B9104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9100u;
    // 0x1b9104: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9100u, 0x1B9108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9108u;
label_1b9108:
    // 0x1b9108: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1b9108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b910c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B910Cu;
    {
        const bool branch_taken_0x1b910c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B910Cu;
        // 0x1b9110: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b910c) {
            ctx->pc = 0x1B9164u;
            goto label_1b9164;
        }
    }
    ctx->pc = 0x1B9114u;
    // 0x1b9114: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B9114u;
    {
        const bool branch_taken_0x1b9114 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9114u;
        // 0x1b9118: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9114) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B911Cu;
    // 0x1b911c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b911cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9120: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x1b9120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1b9124: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1b9124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1b9128: 0xc193c96  jal         func_64F258
    ctx->pc = 0x1B9128u;
    SET_GPR_U32(ctx, 31, 0x1B9130u);
    ctx->pc = 0x1B912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9128u;
    // 0x1b912c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F258u, 0x1B9128u, 0x1B9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9130u;
label_1b9130:
    // 0x1b9130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9134: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9134u;
    {
        const bool branch_taken_0x1b9134 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9134u;
        // 0x1b9138: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9134) {
            ctx->pc = 0x1B9168u;
            goto label_1b9168;
        }
    }
    ctx->pc = 0x1B913Cu;
    // 0x1b913c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b913cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b9140: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1b9140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b9144: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9144u;
    {
        const bool branch_taken_0x1b9144 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9144u;
        // 0x1b9148: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9144) {
            ctx->pc = 0x1B9164u;
            goto label_1b9164;
        }
    }
    ctx->pc = 0x1B914Cu;
    // 0x1b914c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1b914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9150: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1b9150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9154: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b9154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9158: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1b9158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1b915c: 0xc06cd66  jal         func_1B3598
    ctx->pc = 0x1B915Cu;
    SET_GPR_U32(ctx, 31, 0x1B9164u);
    ctx->pc = 0x1B9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B915Cu;
    // 0x1b9160: 0x222200b  movn        $a0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3598u, 0x1B915Cu, 0x1B9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9164u;
label_1b9164:
    // 0x1b9164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b9168:
    // 0x1b9168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1b9168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b916c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1b916cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9170: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b9170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9178: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9178u;
        // 0x1b917c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9180u;
}
