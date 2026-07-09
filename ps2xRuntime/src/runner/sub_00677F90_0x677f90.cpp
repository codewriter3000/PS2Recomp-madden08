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

// Function: sub_00677F90
// Address: 0x677f90 - 0x678148
void sub_00677F90_0x677f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677F90_0x677f90");
#endif

    switch (ctx->pc) {
        case 0x677ff4u: goto label_677ff4;
        case 0x678028u: goto label_678028;
        case 0x67805cu: goto label_67805c;
        case 0x67807cu: goto label_67807c;
        case 0x67808cu: goto label_67808c;
        case 0x6780acu: goto label_6780ac;
        case 0x6780e8u: goto label_6780e8;
        case 0x6780f0u: goto label_6780f0;
        case 0x678100u: goto label_678100;
        case 0x678118u: goto label_678118;
        default: break;
    }

    ctx->pc = 0x677f90u;

    // 0x677f90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x677f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x677f94: 0x8f82a560  lw          $v0, -0x5AA0($gp)
    ctx->pc = 0x677f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x677f98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x677f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x677f9c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x677f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x677fa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x677fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fa4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x677fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x677fa8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x677fa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fac: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x677facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x677fb0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x677fb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fb4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x677fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x677fb8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x677fb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fbc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x677fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x677fc0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x677fc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fc4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x677fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x677fc8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x677FC8u;
    {
        const bool branch_taken_0x677fc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x677FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677FC8u;
        // 0x677fcc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677fc8) {
            ctx->pc = 0x677FD8u;
            goto label_677fd8;
        }
    }
    ctx->pc = 0x677FD0u;
    // 0x677fd0: 0x1662004d  bne         $s3, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x677FD0u;
    {
        const bool branch_taken_0x677fd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x677FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677FD0u;
        // 0x677fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677fd0) {
            ctx->pc = 0x678108u;
            goto label_678108;
        }
    }
    ctx->pc = 0x677FD8u;
label_677fd8:
    // 0x677fd8: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x677fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x677fdc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x677fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x677fe0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x677fe0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x677fe4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x677fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x677fe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x677fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677fec: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x677FECu;
    SET_GPR_U32(ctx, 31, 0x677FF4u);
    ctx->pc = 0x677FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677FECu;
    // 0x677ff0: 0x2b4802b  sltu        $s0, $s5, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x677FECu, 0x677FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677FF4u;
label_677ff4:
    // 0x677ff4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677FF4u;
    {
        const bool branch_taken_0x677ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x677FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677FF4u;
        // 0x677ff8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677ff4) {
            ctx->pc = 0x67800Cu;
            goto label_67800c;
        }
    }
    ctx->pc = 0x677FFCu;
    // 0x677ffc: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x677FFCu;
    {
        const bool branch_taken_0x677ffc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x678000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677FFCu;
        // 0x678000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677ffc) {
            ctx->pc = 0x678018u;
            goto label_678018;
        }
    }
    ctx->pc = 0x678004u;
    // 0x678004: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x678004u;
    {
        const bool branch_taken_0x678004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678004u;
        // 0x678008: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678004) {
            ctx->pc = 0x678094u;
            goto label_678094;
        }
    }
    ctx->pc = 0x67800Cu;
label_67800c:
    // 0x67800c: 0x16200021  bnez        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x67800Cu;
    {
        const bool branch_taken_0x67800c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x678010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67800Cu;
        // 0x678010: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67800c) {
            ctx->pc = 0x678094u;
            goto label_678094;
        }
    }
    ctx->pc = 0x678014u;
    // 0x678014: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x678014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_678018:
    // 0x678018: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x678018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67801c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x67801cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678020: 0xc19dcfc  jal         func_6773F0
    ctx->pc = 0x678020u;
    SET_GPR_U32(ctx, 31, 0x678028u);
    ctx->pc = 0x678024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678020u;
    // 0x678024: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6773F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6773F0u, 0x678020u, 0x678028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678028u;
label_678028:
    // 0x678028: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x678028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67802c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678030: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x678030u;
    {
        const bool branch_taken_0x678030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x678030) {
            ctx->pc = 0x6780E8u;
            goto label_6780e8;
        }
    }
    ctx->pc = 0x678038u;
    // 0x678038: 0x16c0002b  bnez        $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x678038u;
    {
        const bool branch_taken_0x678038 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x67803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678038u;
        // 0x67803c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678038) {
            ctx->pc = 0x6780E8u;
            goto label_6780e8;
        }
    }
    ctx->pc = 0x678040u;
    // 0x678040: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x678040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x678044: 0x24a57570  addiu       $a1, $a1, 0x7570
    ctx->pc = 0x678044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30064));
    // 0x678048: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x678048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x67804c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67804cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678050: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x678050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x678054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678054u;
    SET_GPR_U32(ctx, 31, 0x67805Cu);
    ctx->pc = 0x678058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678054u;
    // 0x678058: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678054u, 0x67805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67805Cu;
label_67805c:
    // 0x67805c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x67805cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678060: 0x16c00021  bnez        $s6, . + 4 + (0x21 << 2)
    ctx->pc = 0x678060u;
    {
        const bool branch_taken_0x678060 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x678064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678060u;
        // 0x678064: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678060) {
            ctx->pc = 0x6780E8u;
            goto label_6780e8;
        }
    }
    ctx->pc = 0x678068u;
    // 0x678068: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x678068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67806c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67806Cu;
    {
        const bool branch_taken_0x67806c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x678070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67806Cu;
        // 0x678070: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67806c) {
            ctx->pc = 0x678084u;
            goto label_678084;
        }
    }
    ctx->pc = 0x678074u;
    // 0x678074: 0xc19dc28  jal         func_6770A0
    ctx->pc = 0x678074u;
    SET_GPR_U32(ctx, 31, 0x67807Cu);
    ctx->pc = 0x678078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678074u;
    // 0x678078: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6770A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6770A0u, 0x678074u, 0x67807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67807Cu;
label_67807c:
    // 0x67807c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x67807Cu;
    {
        const bool branch_taken_0x67807c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67807c) {
            ctx->pc = 0x6780E8u;
            goto label_6780e8;
        }
    }
    ctx->pc = 0x678084u;
label_678084:
    // 0x678084: 0xc19dc28  jal         func_6770A0
    ctx->pc = 0x678084u;
    SET_GPR_U32(ctx, 31, 0x67808Cu);
    ctx->pc = 0x678088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678084u;
    // 0x678088: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6770A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6770A0u, 0x678084u, 0x67808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67808Cu;
label_67808c:
    // 0x67808c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x67808Cu;
    {
        const bool branch_taken_0x67808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67808c) {
            ctx->pc = 0x6780E8u;
            goto label_6780e8;
        }
    }
    ctx->pc = 0x678094u;
label_678094:
    // 0x678094: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678098: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x678098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x67809c: 0x24a575a8  addiu       $a1, $a1, 0x75A8
    ctx->pc = 0x67809cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30120));
    // 0x6780a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6780a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6780a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6780A4u;
    SET_GPR_U32(ctx, 31, 0x6780ACu);
    ctx->pc = 0x6780A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6780A4u;
    // 0x6780a8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6780A4u, 0x6780ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6780ACu;
label_6780ac:
    // 0x6780ac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6780acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6780b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6780b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6780b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6780b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6780b8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6780B8u;
    {
        const bool branch_taken_0x6780b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6780BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6780B8u;
        // 0x6780bc: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6780b8) {
            ctx->pc = 0x6780CCu;
            goto label_6780cc;
        }
    }
    ctx->pc = 0x6780C0u;
    // 0x6780c0: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x6780c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6780c4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6780C4u;
    {
        const bool branch_taken_0x6780c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6780C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6780C4u;
        // 0x6780c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6780c4) {
            ctx->pc = 0x6780D8u;
            goto label_6780d8;
        }
    }
    ctx->pc = 0x6780CCu;
label_6780cc:
    // 0x6780cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6780ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6780d0: 0xa382a564  sb          $v0, -0x5A9C($gp)
    ctx->pc = 0x6780d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944100), (uint8_t)GPR_U32(ctx, 2));
    // 0x6780d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6780d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6780d8:
    // 0x6780d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6780d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6780dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6780dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6780e0: 0xc19dd08  jal         func_677420
    ctx->pc = 0x6780E0u;
    SET_GPR_U32(ctx, 31, 0x6780E8u);
    ctx->pc = 0x6780E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6780E0u;
    // 0x6780e4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677420u, 0x6780E0u, 0x6780E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6780E8u;
label_6780e8:
    // 0x6780e8: 0xc19dce0  jal         func_677380
    ctx->pc = 0x6780E8u;
    SET_GPR_U32(ctx, 31, 0x6780F0u);
    ctx->pc = 0x677380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677380u, 0x6780E8u, 0x6780F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6780F0u;
label_6780f0:
    // 0x6780f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6780F0u;
    {
        const bool branch_taken_0x6780f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6780F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6780F0u;
        // 0x6780f4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6780f0) {
            ctx->pc = 0x67811Cu;
            goto label_67811c;
        }
    }
    ctx->pc = 0x6780F8u;
    // 0x6780f8: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x6780F8u;
    SET_GPR_U32(ctx, 31, 0x678100u);
    ctx->pc = 0x6780FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6780F8u;
    // 0x6780fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x6780F8u, 0x678100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678100u;
label_678100:
    // 0x678100: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x678100u;
    {
        const bool branch_taken_0x678100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678100u;
        // 0x678104: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678100) {
            ctx->pc = 0x67811Cu;
            goto label_67811c;
        }
    }
    ctx->pc = 0x678108u;
label_678108:
    // 0x678108: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x678108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67810c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x67810cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678110: 0xc19dd08  jal         func_677420
    ctx->pc = 0x678110u;
    SET_GPR_U32(ctx, 31, 0x678118u);
    ctx->pc = 0x678114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678110u;
    // 0x678114: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677420u, 0x678110u, 0x678118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678118u;
label_678118:
    // 0x678118: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x678118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_67811c:
    // 0x67811c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x67811cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x678120: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x678120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x678124: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x678124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x678128: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x678128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67812c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x67812cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x678130: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x678130u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x678134: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x678134u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678138: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x678138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67813c: 0x3e00008  jr          $ra
    ctx->pc = 0x67813Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67813Cu;
        // 0x678140: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67813Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678144u;
    // 0x678144: 0x0  nop
    ctx->pc = 0x678144u;
    // NOP
}
