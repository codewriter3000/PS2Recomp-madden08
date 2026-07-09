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

// Function: sub_005F1070
// Address: 0x5f1070 - 0x5f1448
void sub_005F1070_0x5f1070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F1070_0x5f1070");
#endif

    switch (ctx->pc) {
        case 0x5f10b4u: goto label_5f10b4;
        case 0x5f10c0u: goto label_5f10c0;
        case 0x5f10c8u: goto label_5f10c8;
        case 0x5f1338u: goto label_5f1338;
        case 0x5f1354u: goto label_5f1354;
        case 0x5f1364u: goto label_5f1364;
        case 0x5f136cu: goto label_5f136c;
        case 0x5f1374u: goto label_5f1374;
        case 0x5f1388u: goto label_5f1388;
        case 0x5f1390u: goto label_5f1390;
        case 0x5f139cu: goto label_5f139c;
        case 0x5f13bcu: goto label_5f13bc;
        case 0x5f13c8u: goto label_5f13c8;
        case 0x5f13d4u: goto label_5f13d4;
        case 0x5f13f8u: goto label_5f13f8;
        case 0x5f1400u: goto label_5f1400;
        case 0x5f1408u: goto label_5f1408;
        case 0x5f1410u: goto label_5f1410;
        case 0x5f1418u: goto label_5f1418;
        default: break;
    }

    ctx->pc = 0x5f1070u;

    // 0x5f1070: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5f1070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5f1074: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5f1074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5f1078: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f1078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f107c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5f107cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1080: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5f1080u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5f1084: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5f1084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1088: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f1088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f108c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f108cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f1090: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f1090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f1094: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f1094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f1098: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x5f1098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f109c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5f109cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5f10a0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x5f10a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5f10a4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5f10a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5f10a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f10a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f10ac: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F10ACu;
    SET_GPR_U32(ctx, 31, 0x5F10B4u);
    ctx->pc = 0x5F10B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F10ACu;
    // 0x5f10b0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F10ACu, 0x5F10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F10B4u;
label_5f10b4:
    // 0x5f10b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5f10b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f10b8: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F10B8u;
    SET_GPR_U32(ctx, 31, 0x5F10C0u);
    ctx->pc = 0x5F10BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F10B8u;
    // 0x5f10bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F10B8u, 0x5F10C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F10C0u;
label_5f10c0:
    // 0x5f10c0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F10C0u;
    SET_GPR_U32(ctx, 31, 0x5F10C8u);
    ctx->pc = 0x5F10C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F10C0u;
    // 0x5f10c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F10C0u, 0x5F10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F10C8u;
label_5f10c8:
    // 0x5f10c8: 0x56a200d4  bnel        $s5, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x5F10C8u;
    {
        const bool branch_taken_0x5f10c8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f10c8) {
            ctx->pc = 0x5F10CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F10C8u;
            // 0x5f10cc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F141Cu;
            goto label_5f141c;
        }
    }
    ctx->pc = 0x5F10D0u;
    // 0x5f10d0: 0x2643fff0  addiu       $v1, $s2, -0x10
    ctx->pc = 0x5f10d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
    // 0x5f10d4: 0x2c620084  sltiu       $v0, $v1, 0x84
    ctx->pc = 0x5f10d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)132) ? 1 : 0);
    // 0x5f10d8: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x5F10D8u;
    {
        const bool branch_taken_0x5f10d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F10D8u;
        // 0x5f10dc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f10d8) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F10E0u;
    // 0x5f10e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f10e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f10e4: 0x2442e620  addiu       $v0, $v0, -0x19E0
    ctx->pc = 0x5f10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960672));
    // 0x5f10e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f10e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f10ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f10f0: 0x800008  jr          $a0
    ctx->pc = 0x5F10F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F10F8u: goto label_5f10f8;
            case 0x5F1144u: goto label_5f1144;
            case 0x5F119Cu: goto label_5f119c;
            case 0x5F11A4u: goto label_5f11a4;
            case 0x5F11ACu: goto label_5f11ac;
            case 0x5F11B4u: goto label_5f11b4;
            case 0x5F11BCu: goto label_5f11bc;
            case 0x5F11C4u: goto label_5f11c4;
            case 0x5F11CCu: goto label_5f11cc;
            case 0x5F11E4u: goto label_5f11e4;
            case 0x5F11F0u: goto label_5f11f0;
            case 0x5F11FCu: goto label_5f11fc;
            case 0x5F1208u: goto label_5f1208;
            case 0x5F1234u: goto label_5f1234;
            case 0x5F1260u: goto label_5f1260;
            case 0x5F12B8u: goto label_5f12b8;
            case 0x5F1324u: goto label_5f1324;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F10F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F10F8u;
label_5f10f8:
    // 0x5f10f8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f10f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f10fc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f10fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1100: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1104: 0x0  nop
    ctx->pc = 0x5f1104u;
    // NOP
    // 0x5f1108: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f110c: 0x0  nop
    ctx->pc = 0x5f110cu;
    // NOP
    // 0x5f1110: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x5F1110u;
    {
        const bool branch_taken_0x5f1110 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1110) {
            ctx->pc = 0x5F1114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F1110u;
            // 0x5f1114: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F11D0u;
            goto label_5f11d0;
        }
    }
    ctx->pc = 0x5F1118u;
    // 0x5f1118: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f111c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f111cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1120: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1124: 0x0  nop
    ctx->pc = 0x5f1124u;
    // NOP
    // 0x5f1128: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f112c: 0x0  nop
    ctx->pc = 0x5f112cu;
    // NOP
    // 0x5f1130: 0x4500007d  bc1f        . + 4 + (0x7D << 2)
    ctx->pc = 0x5F1130u;
    {
        const bool branch_taken_0x5f1130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1130u;
        // 0x5f1134: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1130) {
            ctx->pc = 0x5F1328u;
            goto label_5f1328;
        }
    }
    ctx->pc = 0x5F1138u;
    // 0x5f1138: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f113c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x5F113Cu;
    {
        const bool branch_taken_0x5f113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F113Cu;
        // 0x5f1140: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f113c) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F1144u;
label_5f1144:
    // 0x5f1144: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1148: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f114c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f114cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1150: 0x0  nop
    ctx->pc = 0x5f1150u;
    // NOP
    // 0x5f1154: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1158: 0x0  nop
    ctx->pc = 0x5f1158u;
    // NOP
    // 0x5f115c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F115Cu;
    {
        const bool branch_taken_0x5f115c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f115c) {
            ctx->pc = 0x5F1170u;
            goto label_5f1170;
        }
    }
    ctx->pc = 0x5F1164u;
    // 0x5f1164: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1168: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5F1168u;
    {
        const bool branch_taken_0x5f1168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1168u;
        // 0x5f116c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1168) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F1170u;
label_5f1170:
    // 0x5f1170: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1174: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1178: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f117c: 0x0  nop
    ctx->pc = 0x5f117cu;
    // NOP
    // 0x5f1180: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1180u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1184: 0x0  nop
    ctx->pc = 0x5f1184u;
    // NOP
    // 0x5f1188: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x5F1188u;
    {
        const bool branch_taken_0x5f1188 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1188u;
        // 0x5f118c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1188) {
            ctx->pc = 0x5F1328u;
            goto label_5f1328;
        }
    }
    ctx->pc = 0x5F1190u;
    // 0x5f1190: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1194: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5F1194u;
    {
        const bool branch_taken_0x5f1194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1194u;
        // 0x5f1198: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1194) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F119Cu;
label_5f119c:
    // 0x5f119c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x5F119Cu;
    {
        const bool branch_taken_0x5f119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F119Cu;
        // 0x5f11a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f119c) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11A4u;
label_5f11a4:
    // 0x5f11a4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x5F11A4u;
    {
        const bool branch_taken_0x5f11a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11A4u;
        // 0x5f11a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11a4) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11ACu;
label_5f11ac:
    // 0x5f11ac: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5F11ACu;
    {
        const bool branch_taken_0x5f11ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11ACu;
        // 0x5f11b0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11ac) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11B4u;
label_5f11b4:
    // 0x5f11b4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x5F11B4u;
    {
        const bool branch_taken_0x5f11b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11B4u;
        // 0x5f11b8: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11b4) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11BCu;
label_5f11bc:
    // 0x5f11bc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x5F11BCu;
    {
        const bool branch_taken_0x5f11bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11BCu;
        // 0x5f11c0: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11bc) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11C4u;
label_5f11c4:
    // 0x5f11c4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5F11C4u;
    {
        const bool branch_taken_0x5f11c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11C4u;
        // 0x5f11c8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11c4) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11CCu;
label_5f11cc:
    // 0x5f11cc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5f11d0:
    // 0x5f11d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f11d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f11d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f11d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f11d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f11d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f11dc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5F11DCu;
    {
        const bool branch_taken_0x5f11dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11DCu;
        // 0x5f11e0: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11dc) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F11E4u;
label_5f11e4:
    // 0x5f11e4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f11e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f11e8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5F11E8u;
    {
        const bool branch_taken_0x5f11e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11E8u;
        // 0x5f11ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11e8) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F11F0u;
label_5f11f0:
    // 0x5f11f0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f11f4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5F11F4u;
    {
        const bool branch_taken_0x5f11f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F11F4u;
        // 0x5f11f8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f11f4) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F11FCu;
label_5f11fc:
    // 0x5f11fc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f11fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1200: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5F1200u;
    {
        const bool branch_taken_0x5f1200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1200u;
        // 0x5f1204: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1200) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F1208u;
label_5f1208:
    // 0x5f1208: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f120c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f120cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1214: 0x0  nop
    ctx->pc = 0x5f1214u;
    // NOP
    // 0x5f1218: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1218u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f121c: 0x0  nop
    ctx->pc = 0x5f121cu;
    // NOP
    // 0x5f1220: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5F1220u;
    {
        const bool branch_taken_0x5f1220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1220u;
        // 0x5f1224: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1220) {
            ctx->pc = 0x5F1328u;
            goto label_5f1328;
        }
    }
    ctx->pc = 0x5F1228u;
    // 0x5f1228: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f122c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5F122Cu;
    {
        const bool branch_taken_0x5f122c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F122Cu;
        // 0x5f1230: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f122c) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F1234u;
label_5f1234:
    // 0x5f1234: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1238: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1238u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f123c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f123cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1240: 0x0  nop
    ctx->pc = 0x5f1240u;
    // NOP
    // 0x5f1244: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1248: 0x0  nop
    ctx->pc = 0x5f1248u;
    // NOP
    // 0x5f124c: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x5F124Cu;
    {
        const bool branch_taken_0x5f124c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F124Cu;
        // 0x5f1250: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f124c) {
            ctx->pc = 0x5F1328u;
            goto label_5f1328;
        }
    }
    ctx->pc = 0x5F1254u;
    // 0x5f1254: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1258: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5F1258u;
    {
        const bool branch_taken_0x5f1258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1258u;
        // 0x5f125c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1258) {
            ctx->pc = 0x5F12E0u;
            goto label_5f12e0;
        }
    }
    ctx->pc = 0x5F1260u;
label_5f1260:
    // 0x5f1260: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1264: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1264u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1268: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f126c: 0x0  nop
    ctx->pc = 0x5f126cu;
    // NOP
    // 0x5f1270: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1274: 0x0  nop
    ctx->pc = 0x5f1274u;
    // NOP
    // 0x5f1278: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F1278u;
    {
        const bool branch_taken_0x5f1278 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1278u;
        // 0x5f127c: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1278) {
            ctx->pc = 0x5F128Cu;
            goto label_5f128c;
        }
    }
    ctx->pc = 0x5F1280u;
    // 0x5f1280: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1284: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5F1284u;
    {
        const bool branch_taken_0x5f1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1284u;
        // 0x5f1288: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1284) {
            ctx->pc = 0x5F1318u;
            goto label_5f1318;
        }
    }
    ctx->pc = 0x5F128Cu;
label_5f128c:
    // 0x5f128c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f128cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1290: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1290u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1298: 0x0  nop
    ctx->pc = 0x5f1298u;
    // NOP
    // 0x5f129c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f129cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f12a0: 0x0  nop
    ctx->pc = 0x5f12a0u;
    // NOP
    // 0x5f12a4: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x5F12A4u;
    {
        const bool branch_taken_0x5f12a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F12A4u;
        // 0x5f12a8: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f12a4) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F12ACu;
    // 0x5f12ac: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f12acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f12b0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F12B0u;
    {
        const bool branch_taken_0x5f12b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F12B0u;
        // 0x5f12b4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f12b0) {
            ctx->pc = 0x5F1318u;
            goto label_5f1318;
        }
    }
    ctx->pc = 0x5F12B8u;
label_5f12b8:
    // 0x5f12b8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f12b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f12bc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f12bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f12c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f12c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f12c4: 0x0  nop
    ctx->pc = 0x5f12c4u;
    // NOP
    // 0x5f12c8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f12c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f12cc: 0x0  nop
    ctx->pc = 0x5f12ccu;
    // NOP
    // 0x5f12d0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5F12D0u;
    {
        const bool branch_taken_0x5f12d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f12d0) {
            ctx->pc = 0x5F12F0u;
            goto label_5f12f0;
        }
    }
    ctx->pc = 0x5F12D8u;
    // 0x5f12d8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f12d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f12dc: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x5f12dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f12e0:
    // 0x5f12e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f12e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f12e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f12e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5F12E8u;
    {
        const bool branch_taken_0x5f12e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F12E8u;
        // 0x5f12ec: 0xac500034  sw          $s0, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f12e8) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F12F0u;
label_5f12f0:
    // 0x5f12f0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f12f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f12f4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f12f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f12f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f12f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f12fc: 0x0  nop
    ctx->pc = 0x5f12fcu;
    // NOP
    // 0x5f1300: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1304: 0x0  nop
    ctx->pc = 0x5f1304u;
    // NOP
    // 0x5f1308: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1308u;
    {
        const bool branch_taken_0x5f1308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1308u;
        // 0x5f130c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1308) {
            ctx->pc = 0x5F1324u;
            goto label_5f1324;
        }
    }
    ctx->pc = 0x5F1310u;
    // 0x5f1310: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1314: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x5f1314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5f1318:
    // 0x5f1318: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f131c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f131cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f1320: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x5f1320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
label_5f1324:
    // 0x5f1324: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x5f1324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5f1328:
    // 0x5f1328: 0x12720006  beq         $s3, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1328u;
    {
        const bool branch_taken_0x5f1328 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x5F132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1328u;
        // 0x5f132c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1328) {
            ctx->pc = 0x5F1344u;
            goto label_5f1344;
        }
    }
    ctx->pc = 0x5F1330u;
    // 0x5f1330: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x5F1330u;
    SET_GPR_U32(ctx, 31, 0x5F1338u);
    ctx->pc = 0x5F1334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1330u;
    // 0x5f1334: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x5F1330u, 0x5F1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1338u;
label_5f1338:
    // 0x5f1338: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f1338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f133c: 0x62b00b  movn        $s6, $v1, $v0
    ctx->pc = 0x5f133cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
    // 0x5f1340: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5f1340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5f1344:
    // 0x5f1344: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5F1344u;
    {
        const bool branch_taken_0x5f1344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f1344) {
            ctx->pc = 0x5F13ACu;
            goto label_5f13ac;
        }
    }
    ctx->pc = 0x5F134Cu;
    // 0x5f134c: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x5F134Cu;
    SET_GPR_U32(ctx, 31, 0x5F1354u);
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x5F134Cu, 0x5F1354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1354u;
label_5f1354:
    // 0x5f1354: 0x10520015  beq         $v0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F1354u;
    {
        const bool branch_taken_0x5f1354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5F1358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1354u;
        // 0x5f1358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1354) {
            ctx->pc = 0x5F13ACu;
            goto label_5f13ac;
        }
    }
    ctx->pc = 0x5F135Cu;
    // 0x5f135c: 0xc171b24  jal         func_5C6C90
    ctx->pc = 0x5F135Cu;
    SET_GPR_U32(ctx, 31, 0x5F1364u);
    ctx->pc = 0x5F1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F135Cu;
    // 0x5f1360: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C90u, 0x5F135Cu, 0x5F1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1364u;
label_5f1364:
    // 0x5f1364: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F1364u;
    SET_GPR_U32(ctx, 31, 0x5F136Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F1364u, 0x5F136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F136Cu;
label_5f136c:
    // 0x5f136c: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x5F136Cu;
    SET_GPR_U32(ctx, 31, 0x5F1374u);
    ctx->pc = 0x5F1370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F136Cu;
    // 0x5f1370: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x5F136Cu, 0x5F1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1374u;
label_5f1374:
    // 0x5f1374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f1374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1378: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f1378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f137c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5f137cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f1380: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5F1380u;
    SET_GPR_U32(ctx, 31, 0x5F1388u);
    ctx->pc = 0x5F1384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1380u;
    // 0x5f1384: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5F1380u, 0x5F1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1388u;
label_5f1388:
    // 0x5f1388: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F1388u;
    SET_GPR_U32(ctx, 31, 0x5F1390u);
    ctx->pc = 0x5F138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1388u;
    // 0x5f138c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F1388u, 0x5F1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1390u;
label_5f1390:
    // 0x5f1390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f1390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1394: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F1394u;
    SET_GPR_U32(ctx, 31, 0x5F139Cu);
    ctx->pc = 0x5F1398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1394u;
    // 0x5f1398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F1394u, 0x5F139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F139Cu;
label_5f139c:
    // 0x5f139c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f13a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f13a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f13a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f13a8: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5f13a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_5f13ac:
    // 0x5f13ac: 0x12c0001a  beqz        $s6, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F13ACu;
    {
        const bool branch_taken_0x5f13ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F13ACu;
        // 0x5f13b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f13ac) {
            ctx->pc = 0x5F1418u;
            goto label_5f1418;
        }
    }
    ctx->pc = 0x5F13B4u;
    // 0x5f13b4: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F13B4u;
    SET_GPR_U32(ctx, 31, 0x5F13BCu);
    ctx->pc = 0x5F13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F13B4u;
    // 0x5f13b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F13B4u, 0x5F13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F13BCu;
label_5f13bc:
    // 0x5f13bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f13bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f13c0: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F13C0u;
    SET_GPR_U32(ctx, 31, 0x5F13C8u);
    ctx->pc = 0x5F13C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F13C0u;
    // 0x5f13c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F13C0u, 0x5F13C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F13C8u;
label_5f13c8:
    // 0x5f13c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f13c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f13cc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F13CCu;
    SET_GPR_U32(ctx, 31, 0x5F13D4u);
    ctx->pc = 0x5F13D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F13CCu;
    // 0x5f13d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F13CCu, 0x5F13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F13D4u;
label_5f13d4:
    // 0x5f13d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f13d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f13d8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f13d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f13dc: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f13dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f13e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f13e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f13e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f13e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f13e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f13ec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f13ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f13f0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F13F0u;
    SET_GPR_U32(ctx, 31, 0x5F13F8u);
    ctx->pc = 0x5F13F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F13F0u;
    // 0x5f13f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F13F0u, 0x5F13F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F13F8u;
label_5f13f8:
    // 0x5f13f8: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5F13F8u;
    SET_GPR_U32(ctx, 31, 0x5F1400u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5F13F8u, 0x5F1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1400u;
label_5f1400:
    // 0x5f1400: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F1400u;
    SET_GPR_U32(ctx, 31, 0x5F1408u);
    ctx->pc = 0x5F1404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1400u;
    // 0x5f1404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F1400u, 0x5F1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1408u;
label_5f1408:
    // 0x5f1408: 0xc154890  jal         func_552240
    ctx->pc = 0x5F1408u;
    SET_GPR_U32(ctx, 31, 0x5F1410u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F1408u, 0x5F1410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1410u;
label_5f1410:
    // 0x5f1410: 0xc154994  jal         func_552650
    ctx->pc = 0x5F1410u;
    SET_GPR_U32(ctx, 31, 0x5F1418u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F1410u, 0x5F1418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1418u;
label_5f1418:
    // 0x5f1418: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f1418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5f141c:
    // 0x5f141c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f141cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f1420: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f1420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f1424: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f1424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f1428: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5f1428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f142c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5f142cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f1430: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5f1430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f1434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f1434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f1438: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5f1438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f143c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F143Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F1440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F143Cu;
        // 0x5f1440: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F143Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F1444u;
    // 0x5f1444: 0x0  nop
    ctx->pc = 0x5f1444u;
    // NOP
}
