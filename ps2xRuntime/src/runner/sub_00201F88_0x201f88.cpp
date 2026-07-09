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

// Function: sub_00201F88
// Address: 0x201f88 - 0x202150
void sub_00201F88_0x201f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201F88_0x201f88");
#endif

    switch (ctx->pc) {
        case 0x201fc4u: goto label_201fc4;
        case 0x201fecu: goto label_201fec;
        case 0x202004u: goto label_202004;
        case 0x202024u: goto label_202024;
        case 0x202038u: goto label_202038;
        case 0x202058u: goto label_202058;
        case 0x20206cu: goto label_20206c;
        case 0x2020b4u: goto label_2020b4;
        case 0x2020ccu: goto label_2020cc;
        case 0x2020f8u: goto label_2020f8;
        case 0x202114u: goto label_202114;
        case 0x202128u: goto label_202128;
        default: break;
    }

    ctx->pc = 0x201f88u;

    // 0x201f88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x201f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x201f8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x201f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x201f90: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x201f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x201f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x201f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x201f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x201f9c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x201f9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x201fa0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x201fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x201fa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x201fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fa8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x201fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x201fac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x201facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x201fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201fb8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x201fb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x201FBCu;
    SET_GPR_U32(ctx, 31, 0x201FC4u);
    ctx->pc = 0x201FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FBCu;
    // 0x201fc0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x201FBCu, 0x201FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FC4u;
label_201fc4:
    // 0x201fc4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x201fc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fc8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x201fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x201fcc: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x201fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
    // 0x201fd0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x201fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x201fd4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x201fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x201fd8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x201fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x201fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fe0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x201fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x201fe4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201FE4u;
    SET_GPR_U32(ctx, 31, 0x201FECu);
    ctx->pc = 0x201FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FE4u;
    // 0x201fe8: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201FE4u, 0x201FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FECu;
label_201fec:
    // 0x201fec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201FECu;
    {
        const bool branch_taken_0x201fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201FECu;
        // 0x201ff0: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201fec) {
            ctx->pc = 0x202004u;
            goto label_202004;
        }
    }
    ctx->pc = 0x201FF4u;
    // 0x201ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ff8: 0x34a5524f  ori         $a1, $a1, 0x524F
    ctx->pc = 0x201ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    // 0x201ffc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x201FFCu;
    SET_GPR_U32(ctx, 31, 0x202004u);
    ctx->pc = 0x202000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FFCu;
    // 0x202000: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x201FFCu, 0x202004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202004u;
label_202004:
    // 0x202004: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x202004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202008: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20200c: 0x24a54bf0  addiu       $a1, $a1, 0x4BF0
    ctx->pc = 0x20200cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19440));
    // 0x202010: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x202010u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202014: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x202014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202018: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20201c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20201Cu;
    SET_GPR_U32(ctx, 31, 0x202024u);
    ctx->pc = 0x202020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20201Cu;
    // 0x202020: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20201Cu, 0x202024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202024u;
label_202024:
    // 0x202024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202028: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x202028u;
    {
        const bool branch_taken_0x202028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202028u;
        // 0x20202c: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202028) {
            ctx->pc = 0x202070u;
            goto label_202070;
        }
    }
    ctx->pc = 0x202030u;
    // 0x202030: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x202030u;
    SET_GPR_U32(ctx, 31, 0x202038u);
    ctx->pc = 0x202034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202030u;
    // 0x202034: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x202030u, 0x202038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202038u;
label_202038:
    // 0x202038: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20203c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x20203cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x202040: 0x24a54c50  addiu       $a1, $a1, 0x4C50
    ctx->pc = 0x202040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19536));
    // 0x202044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202048: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20204c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x20204cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x202050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202050u;
    SET_GPR_U32(ctx, 31, 0x202058u);
    ctx->pc = 0x202054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202050u;
    // 0x202054: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202050u, 0x202058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202058u;
label_202058:
    // 0x202058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20205c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20205Cu;
    {
        const bool branch_taken_0x20205c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20205c) {
            ctx->pc = 0x202070u;
            goto label_202070;
        }
    }
    ctx->pc = 0x202064u;
    // 0x202064: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x202064u;
    SET_GPR_U32(ctx, 31, 0x20206Cu);
    ctx->pc = 0x202068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202064u;
    // 0x202068: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x202064u, 0x20206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20206Cu;
label_20206c:
    // 0x20206c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x20206cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_202070:
    // 0x202070: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202070u;
    {
        const bool branch_taken_0x202070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202070u;
        // 0x202074: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202070) {
            ctx->pc = 0x202094u;
            goto label_202094;
        }
    }
    ctx->pc = 0x202078u;
    // 0x202078: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x202078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20207c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20207Cu;
    {
        const bool branch_taken_0x20207c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20207Cu;
        // 0x202080: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20207c) {
            ctx->pc = 0x202094u;
            goto label_202094;
        }
    }
    ctx->pc = 0x202084u;
    // 0x202084: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202084u;
    {
        const bool branch_taken_0x202084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202084u;
        // 0x202088: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202084) {
            ctx->pc = 0x202094u;
            goto label_202094;
        }
    }
    ctx->pc = 0x20208Cu;
    // 0x20208c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20208Cu;
    {
        const bool branch_taken_0x20208c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x202090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20208Cu;
        // 0x202090: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20208c) {
            ctx->pc = 0x20209Cu;
            goto label_20209c;
        }
    }
    ctx->pc = 0x202094u;
label_202094:
    // 0x202094: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20209c:
    // 0x20209c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20209Cu;
    {
        const bool branch_taken_0x20209c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2020A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20209Cu;
        // 0x2020a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20209c) {
            ctx->pc = 0x2020BCu;
            goto label_2020bc;
        }
    }
    ctx->pc = 0x2020A4u;
    // 0x2020a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2020A4u;
    {
        const bool branch_taken_0x2020a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020A4u;
        // 0x2020a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020a4) {
            ctx->pc = 0x2020CCu;
            goto label_2020cc;
        }
    }
    ctx->pc = 0x2020ACu;
    // 0x2020ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2020ACu;
    SET_GPR_U32(ctx, 31, 0x2020B4u);
    ctx->pc = 0x2020B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020ACu;
    // 0x2020b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2020ACu, 0x2020B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020B4u;
label_2020b4:
    // 0x2020b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2020B4u;
    {
        const bool branch_taken_0x2020b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020B4u;
        // 0x2020b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020b4) {
            ctx->pc = 0x2020CCu;
            goto label_2020cc;
        }
    }
    ctx->pc = 0x2020BCu;
label_2020bc:
    // 0x2020bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2020BCu;
    {
        const bool branch_taken_0x2020bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2020bc) {
            ctx->pc = 0x2020CCu;
            goto label_2020cc;
        }
    }
    ctx->pc = 0x2020C4u;
    // 0x2020c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2020C4u;
    SET_GPR_U32(ctx, 31, 0x2020CCu);
    ctx->pc = 0x2020C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020C4u;
    // 0x2020c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2020C4u, 0x2020CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020CCu;
label_2020cc:
    // 0x2020cc: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2020CCu;
    {
        const bool branch_taken_0x2020cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020CCu;
        // 0x2020d0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020cc) {
            ctx->pc = 0x2020D8u;
            goto label_2020d8;
        }
    }
    ctx->pc = 0x2020D4u;
    // 0x2020d4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2020d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2020d8:
    // 0x2020d8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x2020D8u;
    {
        const bool branch_taken_0x2020d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020D8u;
        // 0x2020dc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020d8) {
            ctx->pc = 0x2020E4u;
            goto label_2020e4;
        }
    }
    ctx->pc = 0x2020E0u;
    // 0x2020e0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2020e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2020e4:
    // 0x2020e4: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x2020E4u;
    {
        const bool branch_taken_0x2020e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020E4u;
        // 0x2020e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020e4) {
            ctx->pc = 0x202128u;
            goto label_202128;
        }
    }
    ctx->pc = 0x2020ECu;
    // 0x2020ec: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x2020ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
    // 0x2020f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2020F0u;
    SET_GPR_U32(ctx, 31, 0x2020F8u);
    ctx->pc = 0x2020F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020F0u;
    // 0x2020f4: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2020F0u, 0x2020F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020F8u;
label_2020f8:
    // 0x2020f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2020F8u;
    {
        const bool branch_taken_0x2020f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2020FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020F8u;
        // 0x2020fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020f8) {
            ctx->pc = 0x20212Cu;
            goto label_20212c;
        }
    }
    ctx->pc = 0x202100u;
    // 0x202100: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202100u;
    {
        const bool branch_taken_0x202100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202100u;
        // 0x202104: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202100) {
            ctx->pc = 0x20211Cu;
            goto label_20211c;
        }
    }
    ctx->pc = 0x202108u;
    // 0x202108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20210c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x20210Cu;
    SET_GPR_U32(ctx, 31, 0x202114u);
    ctx->pc = 0x202110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20210Cu;
    // 0x202110: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x20210Cu, 0x202114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202114u;
label_202114:
    // 0x202114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202114u;
    {
        const bool branch_taken_0x202114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202114u;
        // 0x202118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202114) {
            ctx->pc = 0x202128u;
            goto label_202128;
        }
    }
    ctx->pc = 0x20211Cu;
label_20211c:
    // 0x20211c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20211cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202120: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202120u;
    SET_GPR_U32(ctx, 31, 0x202128u);
    ctx->pc = 0x202124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202120u;
    // 0x202124: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202120u, 0x202128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202128u;
label_202128:
    // 0x202128: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20212c:
    // 0x20212c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x20212cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202130: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x202130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x202134: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x202134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202138: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x202138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20213c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20213cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202140: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202144: 0x3e00008  jr          $ra
    ctx->pc = 0x202144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202144u;
        // 0x202148: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20214Cu;
    // 0x20214c: 0x0  nop
    ctx->pc = 0x20214cu;
    // NOP
}
