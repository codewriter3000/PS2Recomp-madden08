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

// Function: FUN_001b9790
// Address: 0x1b9790 - 0x1b9910
void FUN_001b9790_0x1b9790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9790_0x1b9790");
#endif

    switch (ctx->pc) {
        case 0x1b97dcu: goto label_1b97dc;
        case 0x1b97f8u: goto label_1b97f8;
        case 0x1b9810u: goto label_1b9810;
        case 0x1b983cu: goto label_1b983c;
        case 0x1b9858u: goto label_1b9858;
        case 0x1b987cu: goto label_1b987c;
        case 0x1b98d8u: goto label_1b98d8;
        case 0x1b98f0u: goto label_1b98f0;
        default: break;
    }

    ctx->pc = 0x1b9790u;

    // 0x1b9790: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b9790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b9794: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b9794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b9798: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1b9798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1b979c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b979cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b97a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b97a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b97a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b97a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1b97a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1b97ac: 0x24a5e220  addiu       $a1, $a1, -0x1DE0
    ctx->pc = 0x1b97acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959648));
    // 0x1b97b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1b97b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1b97b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b97b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b97b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b97bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b97bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b97c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b97c4: 0x26270001  addiu       $a3, $s1, 0x1
    ctx->pc = 0x1b97c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b97c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b97c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b97cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b97ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b97d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b97d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b97d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B97D4u;
    SET_GPR_U32(ctx, 31, 0x1B97DCu);
    ctx->pc = 0x1B97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97D4u;
    // 0x1b97d8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B97D4u, 0x1B97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B97DCu;
label_1b97dc:
    // 0x1b97dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b97dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97e0: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B97E0u;
    {
        const bool branch_taken_0x1b97e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B97E0u;
        // 0x1b97e4: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b97e0) {
            ctx->pc = 0x1B9894u;
            goto label_1b9894;
        }
    }
    ctx->pc = 0x1B97E8u;
    // 0x1b97e8: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1b97e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1b97ec: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x1b97ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b97f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b97f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97f4: 0x0  nop
    ctx->pc = 0x1b97f4u;
    // NOP
label_1b97f8:
    // 0x1b97f8: 0x2665e918  addiu       $a1, $s3, -0x16E8
    ctx->pc = 0x1b97f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961432));
    // 0x1b97fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b97fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9800: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1b9800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b9804: 0x27a80012  addiu       $t0, $sp, 0x12
    ctx->pc = 0x1b9804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x1b9808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9808u;
    SET_GPR_U32(ctx, 31, 0x1B9810u);
    ctx->pc = 0x1B980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9808u;
    // 0x1b980c: 0x27a90014  addiu       $t1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9808u, 0x1B9810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9810u;
label_1b9810:
    // 0x1b9810: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9814: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B9814u;
    {
        const bool branch_taken_0x1b9814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9814u;
        // 0x1b9818: 0x87a50012  lh          $a1, 0x12($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9814) {
            ctx->pc = 0x1B9894u;
            goto label_1b9894;
        }
    }
    ctx->pc = 0x1B981Cu;
    // 0x1b981c: 0x4a0001b  bltz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B981Cu;
    {
        const bool branch_taken_0x1b981c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x1B9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B981Cu;
        // 0x1b9820: 0x87a20014  lh          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b981c) {
            ctx->pc = 0x1B988Cu;
            goto label_1b988c;
        }
    }
    ctx->pc = 0x1B9824u;
    // 0x1b9824: 0x4400019  bltz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B9824u;
    {
        const bool branch_taken_0x1b9824 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1B9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9824u;
        // 0x1b9828: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9824) {
            ctx->pc = 0x1B988Cu;
            goto label_1b988c;
        }
    }
    ctx->pc = 0x1B982Cu;
    // 0x1b982c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1b982cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1b9830: 0xafb2001c  sw          $s2, 0x1C($sp)
    ctx->pc = 0x1b9830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 18));
    // 0x1b9834: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1B9834u;
    SET_GPR_U32(ctx, 31, 0x1B983Cu);
    ctx->pc = 0x1B9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9834u;
    // 0x1b9838: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1B9834u, 0x1B983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B983Cu;
label_1b983c:
    // 0x1b983c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b983cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9840: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B9840u;
    {
        const bool branch_taken_0x1b9840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9840u;
        // 0x1b9844: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9840) {
            ctx->pc = 0x1B9884u;
            goto label_1b9884;
        }
    }
    ctx->pc = 0x1B9848u;
    // 0x1b9848: 0x87a50014  lh          $a1, 0x14($sp)
    ctx->pc = 0x1b9848u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b984c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9850: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1B9850u;
    SET_GPR_U32(ctx, 31, 0x1B9858u);
    ctx->pc = 0x1B9854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9850u;
    // 0x1b9854: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1B9850u, 0x1B9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9858u;
label_1b9858:
    // 0x1b9858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b985c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B985Cu;
    {
        const bool branch_taken_0x1b985c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B985Cu;
        // 0x1b9860: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b985c) {
            ctx->pc = 0x1B9884u;
            goto label_1b9884;
        }
    }
    ctx->pc = 0x1B9864u;
    // 0x1b9864: 0x87a50010  lh          $a1, 0x10($sp)
    ctx->pc = 0x1b9864u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9868: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1b9868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b986c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1b986cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9870: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1b9870u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9874: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B9874u;
    SET_GPR_U32(ctx, 31, 0x1B987Cu);
    ctx->pc = 0x1B9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9874u;
    // 0x1b9878: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B9874u, 0x1B987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B987Cu;
label_1b987c:
    // 0x1b987c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b987cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9880: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1b9880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_1b9884:
    // 0x1b9884: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9888: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x1b9888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_1b988c:
    // 0x1b988c: 0x1200ffda  beqz        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B988Cu;
    {
        const bool branch_taken_0x1b988c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B988Cu;
        // 0x1b9890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b988c) {
            ctx->pc = 0x1B97F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b97f8;
        }
    }
    ctx->pc = 0x1B9894u;
label_1b9894:
    // 0x1b9894: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9894u;
    {
        const bool branch_taken_0x1b9894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9894u;
        // 0x1b9898: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9894) {
            ctx->pc = 0x1B98B8u;
            goto label_1b98b8;
        }
    }
    ctx->pc = 0x1B989Cu;
    // 0x1b989c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b98a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B98A0u;
    {
        const bool branch_taken_0x1b98a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98A0u;
        // 0x1b98a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98a0) {
            ctx->pc = 0x1B98B8u;
            goto label_1b98b8;
        }
    }
    ctx->pc = 0x1B98A8u;
    // 0x1b98a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B98A8u;
    {
        const bool branch_taken_0x1b98a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B98ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98A8u;
        // 0x1b98ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98a8) {
            ctx->pc = 0x1B98B8u;
            goto label_1b98b8;
        }
    }
    ctx->pc = 0x1B98B0u;
    // 0x1b98b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B98B0u;
    {
        const bool branch_taken_0x1b98b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98B0u;
        // 0x1b98b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98b0) {
            ctx->pc = 0x1B98C0u;
            goto label_1b98c0;
        }
    }
    ctx->pc = 0x1B98B8u;
label_1b98b8:
    // 0x1b98b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b98b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b98bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b98bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b98c0:
    // 0x1b98c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B98C0u;
    {
        const bool branch_taken_0x1b98c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98C0u;
        // 0x1b98c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98c0) {
            ctx->pc = 0x1B98E0u;
            goto label_1b98e0;
        }
    }
    ctx->pc = 0x1B98C8u;
    // 0x1b98c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B98C8u;
    {
        const bool branch_taken_0x1b98c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98C8u;
        // 0x1b98cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98c8) {
            ctx->pc = 0x1B98F0u;
            goto label_1b98f0;
        }
    }
    ctx->pc = 0x1B98D0u;
    // 0x1b98d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B98D0u;
    SET_GPR_U32(ctx, 31, 0x1B98D8u);
    ctx->pc = 0x1B98D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98D0u;
    // 0x1b98d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B98D0u, 0x1B98D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98D8u;
label_1b98d8:
    // 0x1b98d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B98D8u;
    {
        const bool branch_taken_0x1b98d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98D8u;
        // 0x1b98dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98d8) {
            ctx->pc = 0x1B98F0u;
            goto label_1b98f0;
        }
    }
    ctx->pc = 0x1B98E0u;
label_1b98e0:
    // 0x1b98e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B98E0u;
    {
        const bool branch_taken_0x1b98e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98E0u;
        // 0x1b98e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98e0) {
            ctx->pc = 0x1B98F4u;
            goto label_1b98f4;
        }
    }
    ctx->pc = 0x1B98E8u;
    // 0x1b98e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B98E8u;
    SET_GPR_U32(ctx, 31, 0x1B98F0u);
    ctx->pc = 0x1B98ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98E8u;
    // 0x1b98ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B98E8u, 0x1B98F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98F0u;
label_1b98f0:
    // 0x1b98f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b98f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b98f4:
    // 0x1b98f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1b98f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b98f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1b98f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b98fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1b98fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9904: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9908: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9908u;
        // 0x1b990c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9910u;
}
