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

// Function: sub_0050EE38
// Address: 0x50ee38 - 0x50fb08
void sub_0050EE38_0x50ee38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050EE38_0x50ee38");
#endif

    switch (ctx->pc) {
        case 0x50ee68u: goto label_50ee68;
        case 0x50ee78u: goto label_50ee78;
        case 0x50eeb0u: goto label_50eeb0;
        case 0x50eebcu: goto label_50eebc;
        case 0x50eeccu: goto label_50eecc;
        case 0x50ef14u: goto label_50ef14;
        case 0x50f008u: goto label_50f008;
        case 0x50f024u: goto label_50f024;
        case 0x50f03cu: goto label_50f03c;
        case 0x50f054u: goto label_50f054;
        case 0x50f08cu: goto label_50f08c;
        case 0x50f0a4u: goto label_50f0a4;
        case 0x50f0d8u: goto label_50f0d8;
        case 0x50f0f4u: goto label_50f0f4;
        case 0x50f1b8u: goto label_50f1b8;
        case 0x50f264u: goto label_50f264;
        case 0x50f29cu: goto label_50f29c;
        case 0x50f2b8u: goto label_50f2b8;
        case 0x50f2c8u: goto label_50f2c8;
        case 0x50f2d8u: goto label_50f2d8;
        case 0x50f2e8u: goto label_50f2e8;
        case 0x50f378u: goto label_50f378;
        case 0x50f4f0u: goto label_50f4f0;
        case 0x50f538u: goto label_50f538;
        case 0x50f570u: goto label_50f570;
        case 0x50f5acu: goto label_50f5ac;
        case 0x50f604u: goto label_50f604;
        case 0x50f618u: goto label_50f618;
        case 0x50f6a8u: goto label_50f6a8;
        case 0x50f704u: goto label_50f704;
        case 0x50f714u: goto label_50f714;
        case 0x50f73cu: goto label_50f73c;
        case 0x50f790u: goto label_50f790;
        case 0x50f7bcu: goto label_50f7bc;
        case 0x50f7e4u: goto label_50f7e4;
        case 0x50f858u: goto label_50f858;
        case 0x50f8f8u: goto label_50f8f8;
        case 0x50f908u: goto label_50f908;
        case 0x50f960u: goto label_50f960;
        case 0x50f9bcu: goto label_50f9bc;
        case 0x50fa04u: goto label_50fa04;
        case 0x50fa58u: goto label_50fa58;
        case 0x50fa60u: goto label_50fa60;
        case 0x50fa70u: goto label_50fa70;
        case 0x50fab0u: goto label_50fab0;
        case 0x50fad8u: goto label_50fad8;
        default: break;
    }

    ctx->pc = 0x50ee38u;

label_50ee38:
    // 0x50ee38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x50ee38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x50ee3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50ee3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50ee40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50ee40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50ee44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x50ee44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ee48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50ee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50ee4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x50ee4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ee50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50ee50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50ee54: 0x26500b98  addiu       $s0, $s2, 0xB98
    ctx->pc = 0x50ee54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2968));
    // 0x50ee58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50ee58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50ee5c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x50ee5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x50ee60: 0xc181888  jal         func_606220
    ctx->pc = 0x50EE60u;
    SET_GPR_U32(ctx, 31, 0x50EE68u);
    ctx->pc = 0x50EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EE60u;
    // 0x50ee64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50EE60u, 0x50EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EE68u;
label_50ee68:
    // 0x50ee68: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x50EE68u;
    {
        const bool branch_taken_0x50ee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EE68u;
        // 0x50ee6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ee68) {
            ctx->pc = 0x50EF20u;
            goto label_50ef20;
        }
    }
    ctx->pc = 0x50EE70u;
    // 0x50ee70: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50EE70u;
    SET_GPR_U32(ctx, 31, 0x50EE78u);
    ctx->pc = 0x50EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EE70u;
    // 0x50ee74: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50EE70u, 0x50EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EE78u;
label_50ee78:
    // 0x50ee78: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x50ee78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x50ee7c: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x50ee7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x50ee80: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50ee84: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50ee88: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x50ee88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x50ee8c: 0x42543  sra         $a0, $a0, 21
    ctx->pc = 0x50ee8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 21));
    // 0x50ee90: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x50ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x50ee94: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x50ee94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x50ee98: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x50ee98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x50ee9c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x50EE9Cu;
    {
        const bool branch_taken_0x50ee9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EE9Cu;
        // 0x50eea0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ee9c) {
            ctx->pc = 0x50EF20u;
            goto label_50ef20;
        }
    }
    ctx->pc = 0x50EEA4u;
    // 0x50eea4: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x50eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x50eea8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50EEA8u;
    SET_GPR_U32(ctx, 31, 0x50EEB0u);
    ctx->pc = 0x50EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EEA8u;
    // 0x50eeac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50EEA8u, 0x50EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EEB0u;
label_50eeb0:
    // 0x50eeb0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50eeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50eeb4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50EEB4u;
    SET_GPR_U32(ctx, 31, 0x50EEBCu);
    ctx->pc = 0x50EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EEB4u;
    // 0x50eeb8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50EEB4u, 0x50EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EEBCu;
label_50eebc:
    // 0x50eebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50eebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50eec0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x50eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x50eec4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50EEC4u;
    SET_GPR_U32(ctx, 31, 0x50EECCu);
    ctx->pc = 0x50EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EEC4u;
    // 0x50eec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50EEC4u, 0x50EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EECCu;
label_50eecc:
    // 0x50eecc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50eed0: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x50eed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x50eed4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50eed4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50eed8: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x50EED8u;
    {
        const bool branch_taken_0x50eed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50eed8) {
            ctx->pc = 0x50EEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EED8u;
            // 0x50eedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EF24u;
            goto label_50ef24;
        }
    }
    ctx->pc = 0x50EEE0u;
    // 0x50eee0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x50eee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x50eee4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50eee8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50eee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50eeec: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x50eeecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x50eef0: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x50eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x50eef4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x50eef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50eef8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x50eef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50eefc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x50eefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50ef00: 0xa3282a  slt         $a1, $a1, $v1
    ctx->pc = 0x50ef00u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50ef04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50ef04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef08: 0xe5300a  movz        $a2, $a3, $a1
    ctx->pc = 0x50ef08u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x50ef0c: 0xc14480a  jal         func_512028
    ctx->pc = 0x50EF0Cu;
    SET_GPR_U32(ctx, 31, 0x50EF14u);
    ctx->pc = 0x50EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EF0Cu;
    // 0x50ef10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x50EF0Cu, 0x50EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EF14u;
label_50ef14:
    // 0x50ef14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50ef14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef18: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50EF18u;
    {
        const bool branch_taken_0x50ef18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EF18u;
        // 0x50ef1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ef18) {
            ctx->pc = 0x50EF24u;
            goto label_50ef24;
        }
    }
    ctx->pc = 0x50EF20u;
label_50ef20:
    // 0x50ef20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50ef20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50ef24:
    // 0x50ef24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50ef24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50ef28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50ef28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50ef2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50ef2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50ef30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50ef30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50ef34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50ef34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50ef38: 0x3e00008  jr          $ra
    ctx->pc = 0x50EF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EF38u;
        // 0x50ef3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50EF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50EF40u;
    // 0x50ef40: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x50ef40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x50ef44: 0x3c014325  lui         $at, 0x4325
    ctx->pc = 0x50ef44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17189 << 16));
    // 0x50ef48: 0x3421c000  ori         $at, $at, 0xC000
    ctx->pc = 0x50ef48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49152);
    // 0x50ef4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ef4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ef50: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50ef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x50ef54: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50ef54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x50ef58: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x50ef58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x50ef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x50ef60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50ef60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x50ef64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x50ef68: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x50ef68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef6c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x50ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x50ef70: 0x26b701b0  addiu       $s7, $s5, 0x1B0
    ctx->pc = 0x50ef70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x50ef74: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x50ef74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x50ef78: 0x26be0b98  addiu       $fp, $s5, 0xB98
    ctx->pc = 0x50ef78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 2968));
    // 0x50ef7c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x50ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50ef80: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x50ef80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x50ef84: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x50ef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x50ef88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x50ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x50ef8c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x50ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50ef90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50ef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50ef94: 0x87c20002  lh          $v0, 0x2($fp)
    ctx->pc = 0x50ef94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x50ef98: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x50ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x50ef9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x50ef9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50efa0: 0x0  nop
    ctx->pc = 0x50efa0u;
    // NOP
    // 0x50efa4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50efa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50efa8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x50efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x50efac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50efacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50efb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x50efb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50efb4: 0x0  nop
    ctx->pc = 0x50efb4u;
    // NOP
    // 0x50efb8: 0x450000ce  bc1f        . + 4 + (0xCE << 2)
    ctx->pc = 0x50EFB8u;
    {
        const bool branch_taken_0x50efb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EFB8u;
        // 0x50efbc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50efb8) {
            ctx->pc = 0x50F2F4u;
            goto label_50f2f4;
        }
    }
    ctx->pc = 0x50EFC0u;
    // 0x50efc0: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x50efc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50efc4: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x50efc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50efc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x50efc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50efcc: 0x0  nop
    ctx->pc = 0x50efccu;
    // NOP
    // 0x50efd0: 0x450000c9  bc1f        . + 4 + (0xC9 << 2)
    ctx->pc = 0x50EFD0u;
    {
        const bool branch_taken_0x50efd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EFD0u;
        // 0x50efd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50efd0) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50EFD8u;
    // 0x50efd8: 0x92a30001  lbu         $v1, 0x1($s5)
    ctx->pc = 0x50efd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x50efdc: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x50efdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50efe0: 0x506200b1  beql        $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x50EFE0u;
    {
        const bool branch_taken_0x50efe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50efe0) {
            ctx->pc = 0x50EFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EFE0u;
            // 0x50efe4: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50EFE8u;
    // 0x50efe8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x50efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x50efec: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50efecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50eff0: 0x544000ad  bnel        $v0, $zero, . + 4 + (0xAD << 2)
    ctx->pc = 0x50EFF0u;
    {
        const bool branch_taken_0x50eff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50eff0) {
            ctx->pc = 0x50EFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EFF0u;
            // 0x50eff4: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50EFF8u;
    // 0x50eff8: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x50eff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x50effc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f000: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F000u;
    SET_GPR_U32(ctx, 31, 0x50F008u);
    ctx->pc = 0x50F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F000u;
    // 0x50f004: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F000u, 0x50F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F008u;
label_50f008:
    // 0x50f008: 0x36105554  ori         $s0, $s0, 0x5554
    ctx->pc = 0x50f008u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21844);
    // 0x50f00c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50f00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f010: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F010u;
    {
        const bool branch_taken_0x50f010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F010u;
        // 0x50f014: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f010) {
            ctx->pc = 0x50F034u;
            goto label_50f034;
        }
    }
    ctx->pc = 0x50F018u;
    // 0x50f018: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x50f018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x50f01c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F01Cu;
    SET_GPR_U32(ctx, 31, 0x50F024u);
    ctx->pc = 0x50F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F01Cu;
    // 0x50f020: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F01Cu, 0x50F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F024u;
label_50f024:
    // 0x50f024: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50f024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f028: 0x5440009f  bnel        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x50F028u;
    {
        const bool branch_taken_0x50f028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50f028) {
            ctx->pc = 0x50F02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F028u;
            // 0x50f02c: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F030u;
    // 0x50f030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x50f030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50f034:
    // 0x50f034: 0xc14391c  jal         func_50E470
    ctx->pc = 0x50F034u;
    SET_GPR_U32(ctx, 31, 0x50F03Cu);
    ctx->pc = 0x50F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F034u;
    // 0x50f038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E470u, 0x50F034u, 0x50F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F03Cu;
label_50f03c:
    // 0x50f03c: 0x5440009a  bnel        $v0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x50F03Cu;
    {
        const bool branch_taken_0x50f03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50f03c) {
            ctx->pc = 0x50F040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F03Cu;
            // 0x50f040: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F044u;
    // 0x50f044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x50f044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50f048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f04c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x50F04Cu;
    SET_GPR_U32(ctx, 31, 0x50F054u);
    ctx->pc = 0x50F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F04Cu;
    // 0x50f050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x50F04Cu, 0x50F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F054u;
label_50f054:
    // 0x50f054: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x50f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x50f058: 0x54430093  bnel        $v0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x50F058u;
    {
        const bool branch_taken_0x50f058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50f058) {
            ctx->pc = 0x50F05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F058u;
            // 0x50f05c: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F060u;
    // 0x50f060: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x50f060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f064: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f068: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x50f068u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x50f06c: 0x3c140020  lui         $s4, 0x20
    ctx->pc = 0x50f06cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32 << 16));
    // 0x50f070: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x50f070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x50f074: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x50f074u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x50f078: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x50f078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f07c: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x50f07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x50f080: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x50f080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f084: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F084u;
    SET_GPR_U32(ctx, 31, 0x50F08Cu);
    ctx->pc = 0x50F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F084u;
    // 0x50f088: 0x3c100043  lui         $s0, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)67 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F084u, 0x50F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F08Cu;
label_50f08c:
    // 0x50f08c: 0x36108e39  ori         $s0, $s0, 0x8E39
    ctx->pc = 0x50f08cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36409);
    // 0x50f090: 0x282182a  slt         $v1, $s4, $v0
    ctx->pc = 0x50f090u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f094: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f098: 0x8ea501c8  lw          $a1, 0x1C8($s5)
    ctx->pc = 0x50f098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f09c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F09Cu;
    SET_GPR_U32(ctx, 31, 0x50F0A4u);
    ctx->pc = 0x50F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F09Cu;
    // 0x50f0a0: 0x43900a  movz        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F09Cu, 0x50F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0A4u;
label_50f0a4:
    // 0x50f0a4: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x50f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x50f0a8: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x50f0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x50f0ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f0b0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50F0B0u;
    {
        const bool branch_taken_0x50f0b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0B0u;
        // 0x50f0b4: 0x2541023  subu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0b0) {
            ctx->pc = 0x50F0C4u;
            goto label_50f0c4;
        }
    }
    ctx->pc = 0x50F0B8u;
    // 0x50f0b8: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x50f0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x50f0bc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x50F0BCu;
    {
        const bool branch_taken_0x50f0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0BCu;
        // 0x50f0c0: 0x3610c71c  ori         $s0, $s0, 0xC71C (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50972);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0bc) {
            ctx->pc = 0x50F180u;
            goto label_50f180;
        }
    }
    ctx->pc = 0x50F0C4u;
label_50f0c4:
    // 0x50f0c4: 0x8ea401c8  lw          $a0, 0x1C8($s5)
    ctx->pc = 0x50f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f0c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x50f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f0cc: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x50f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x50f0d0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F0D0u;
    SET_GPR_U32(ctx, 31, 0x50F0D8u);
    ctx->pc = 0x50F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F0D0u;
    // 0x50f0d4: 0x538024  and         $s0, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F0D0u, 0x50F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0D8u;
label_50f0d8:
    // 0x50f0d8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50f0dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f0dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f0e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F0E0u;
    {
        const bool branch_taken_0x50f0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0E0u;
        // 0x50f0e4: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0e0) {
            ctx->pc = 0x50F0F8u;
            goto label_50f0f8;
        }
    }
    ctx->pc = 0x50F0E8u;
    // 0x50f0e8: 0x8ea401c8  lw          $a0, 0x1C8($s5)
    ctx->pc = 0x50f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f0ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F0ECu;
    SET_GPR_U32(ctx, 31, 0x50F0F4u);
    ctx->pc = 0x50F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F0ECu;
    // 0x50f0f0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F0ECu, 0x50F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0F4u;
label_50f0f4:
    // 0x50f0f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f0f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50f0f8:
    // 0x50f0f8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x50f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x50f0fc: 0x3c013480  lui         $at, 0x3480
    ctx->pc = 0x50f0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13440 << 16));
    // 0x50f100: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50f100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50f104: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x50f104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f108: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50f108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50f10c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50f10cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50f110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50f110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f114: 0x0  nop
    ctx->pc = 0x50f114u;
    // NOP
    // 0x50f118: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f11c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50f120: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x50f120u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f124: 0x0  nop
    ctx->pc = 0x50f124u;
    // NOP
    // 0x50f128: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50f128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50f12c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50f12cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50f130: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50f134: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50f134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50f138: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x50f138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x50f13c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50f13cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50f140: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50f140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50f144: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50f144u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50f148: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50f148u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50f14c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x50f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x50f150: 0x448024  and         $s0, $v0, $a0
    ctx->pc = 0x50f150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50f154: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x50f154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f158: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F158u;
    {
        const bool branch_taken_0x50f158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F158u;
        // 0x50f15c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f158) {
            ctx->pc = 0x50F174u;
            goto label_50f174;
        }
    }
    ctx->pc = 0x50F160u;
    // 0x50f160: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x50f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
    // 0x50f164: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f164u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f168: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50f168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f16c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50F16Cu;
    {
        const bool branch_taken_0x50f16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F16Cu;
        // 0x50f170: 0x202180a  movz        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f16c) {
            ctx->pc = 0x50F17Cu;
            goto label_50f17c;
        }
    }
    ctx->pc = 0x50F174u;
label_50f174:
    // 0x50f174: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50f174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50f178: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x50f178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
label_50f17c:
    // 0x50f17c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x50f17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_50f180:
    // 0x50f180: 0x3c01406c  lui         $at, 0x406C
    ctx->pc = 0x50f180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16492 << 16));
    // 0x50f184: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50f184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50f188: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50f188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f18c: 0x0  nop
    ctx->pc = 0x50f18cu;
    // NOP
    // 0x50f190: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50f190u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f194: 0x0  nop
    ctx->pc = 0x50f194u;
    // NOP
    // 0x50f198: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x50F198u;
    {
        const bool branch_taken_0x50f198 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F198u;
        // 0x50f19c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f198) {
            ctx->pc = 0x50F2A4u;
            goto label_50f2a4;
        }
    }
    ctx->pc = 0x50F1A0u;
    // 0x50f1a0: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x50f1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f1a4: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x50F1A4u;
    {
        const bool branch_taken_0x50f1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f1a4) {
            ctx->pc = 0x50F1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F1A4u;
            // 0x50f1a8: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F1ACu;
    // 0x50f1ac: 0x8ee40018  lw          $a0, 0x18($s7)
    ctx->pc = 0x50f1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f1b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F1B0u;
    SET_GPR_U32(ctx, 31, 0x50F1B8u);
    ctx->pc = 0x50F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F1B0u;
    // 0x50f1b4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F1B0u, 0x50F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F1B8u;
label_50f1b8:
    // 0x50f1b8: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x50f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x50f1bc: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x50f1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x50f1c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f1c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f1c4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x50F1C4u;
    {
        const bool branch_taken_0x50f1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F1C4u;
        // 0x50f1c8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f1c4) {
            ctx->pc = 0x50F200u;
            goto label_50f200;
        }
    }
    ctx->pc = 0x50F1CCu;
    // 0x50f1cc: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x50f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f1d0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50f1d4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f1d8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x50f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50f1dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50f1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50f1e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x50f1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50f1e4: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x50f1e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f1e8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x50f1e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f1f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x50f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f1f4: 0x44b00b  movn        $s6, $v0, $a0
    ctx->pc = 0x50f1f4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
    // 0x50f1f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x50F1F8u;
    {
        const bool branch_taken_0x50f1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F1F8u;
        // 0x50f1fc: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f1f8) {
            ctx->pc = 0x50F248u;
            goto label_50f248;
        }
    }
    ctx->pc = 0x50F200u;
label_50f200:
    // 0x50f200: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x50f200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x50f204: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x50f204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x50f208: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50f20c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f20cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f210: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50F210u;
    {
        const bool branch_taken_0x50f210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F210u;
        // 0x50f214: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f210) {
            ctx->pc = 0x50F24Cu;
            goto label_50f24c;
        }
    }
    ctx->pc = 0x50F218u;
    // 0x50f218: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x50f218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f21c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50f21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50f220: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x50f220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f224: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50f224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50f228: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f22c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x50f22cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f230: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x50f230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x50f234: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x50f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f238: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50f238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50f23c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50f23cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f240: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x50f240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x50f244: 0xa4b00b  movn        $s6, $a1, $a0
    ctx->pc = 0x50f244u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 5));
label_50f248:
    // 0x50f248: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x50f248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_50f24c:
    // 0x50f24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f250: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x50F250u;
    {
        const bool branch_taken_0x50f250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50f250) {
            ctx->pc = 0x50F254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F250u;
            // 0x50f254: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F258u;
    // 0x50f258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f25c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F25Cu;
    SET_GPR_U32(ctx, 31, 0x50F264u);
    ctx->pc = 0x50F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F25Cu;
    // 0x50f260: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F25Cu, 0x50F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F264u;
label_50f264:
    // 0x50f264: 0x97c30008  lhu         $v1, 0x8($fp)
    ctx->pc = 0x50f264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x50f268: 0x97c40002  lhu         $a0, 0x2($fp)
    ctx->pc = 0x50f268u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x50f26c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f270: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f274: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x50f274u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x50f278: 0x42543  sra         $a0, $a0, 21
    ctx->pc = 0x50f278u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 21));
    // 0x50f27c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x50f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x50f280: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x50f280u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x50f284: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x50f284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x50f288: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F288u;
    {
        const bool branch_taken_0x50f288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F288u;
        // 0x50f28c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f288) {
            ctx->pc = 0x50F2A4u;
            goto label_50f2a4;
        }
    }
    ctx->pc = 0x50F290u;
    // 0x50f290: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x50f290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f294: 0xc14480a  jal         func_512028
    ctx->pc = 0x50F294u;
    SET_GPR_U32(ctx, 31, 0x50F29Cu);
    ctx->pc = 0x50F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F294u;
    // 0x50f298: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x50F294u, 0x50F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F29Cu;
label_50f29c:
    // 0x50f29c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50F29Cu;
    {
        const bool branch_taken_0x50f29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F29Cu;
        // 0x50f2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f29c) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2A4u;
label_50f2a4:
    // 0x50f2a4: 0x92a20238  lbu         $v0, 0x238($s5)
    ctx->pc = 0x50f2a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
label_50f2a8:
    // 0x50f2a8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x50F2A8u;
    {
        const bool branch_taken_0x50f2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2A8u;
        // 0x50f2ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2a8) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2B0u;
    // 0x50f2b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50F2B0u;
    SET_GPR_U32(ctx, 31, 0x50F2B8u);
    ctx->pc = 0x50F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2B0u;
    // 0x50f2b4: 0x26a40264  addiu       $a0, $s5, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50F2B0u, 0x50F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2B8u;
label_50f2b8:
    // 0x50f2b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F2B8u;
    {
        const bool branch_taken_0x50f2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2B8u;
        // 0x50f2bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2b8) {
            ctx->pc = 0x50F2D0u;
            goto label_50f2d0;
        }
    }
    ctx->pc = 0x50F2C0u;
    // 0x50f2c0: 0xc143b8e  jal         func_50EE38
    ctx->pc = 0x50F2C0u;
    SET_GPR_U32(ctx, 31, 0x50F2C8u);
    ctx->pc = 0x50F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2C0u;
    // 0x50f2c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50EE38u;
    goto label_50ee38;
    ctx->pc = 0x50F2C8u;
label_50f2c8:
    // 0x50f2c8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50F2C8u;
    {
        const bool branch_taken_0x50f2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2C8u;
        // 0x50f2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2c8) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2D0u;
label_50f2d0:
    // 0x50f2d0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50F2D0u;
    SET_GPR_U32(ctx, 31, 0x50F2D8u);
    ctx->pc = 0x50F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2D0u;
    // 0x50f2d4: 0x26a40260  addiu       $a0, $s5, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50F2D0u, 0x50F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2D8u;
label_50f2d8:
    // 0x50f2d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F2D8u;
    {
        const bool branch_taken_0x50f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2D8u;
        // 0x50f2dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2d8) {
            ctx->pc = 0x50F2F4u;
            goto label_50f2f4;
        }
    }
    ctx->pc = 0x50F2E0u;
    // 0x50f2e0: 0xc143b8e  jal         func_50EE38
    ctx->pc = 0x50F2E0u;
    SET_GPR_U32(ctx, 31, 0x50F2E8u);
    ctx->pc = 0x50F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2E0u;
    // 0x50f2e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50EE38u;
    goto label_50ee38;
    ctx->pc = 0x50F2E8u;
label_50f2e8:
    // 0x50f2e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f2e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f2ec: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F2ECu;
    {
        const bool branch_taken_0x50f2ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2ECu;
        // 0x50f2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2ec) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2F4u;
label_50f2f4:
    // 0x50f2f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f2f8:
    // 0x50f2f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x50f2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50f2fc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x50f2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50f300: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x50f300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50f304: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x50f304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50f308: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x50f308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50f30c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x50f30cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f310: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x50f310u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f314: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x50f314u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f318: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x50f318u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f31c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50f31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f320: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x50f320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f324: 0x3e00008  jr          $ra
    ctx->pc = 0x50F324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F324u;
        // 0x50f328: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F32Cu;
    // 0x50f32c: 0x0  nop
    ctx->pc = 0x50f32cu;
    // NOP
    // 0x50f330: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50f330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50f334: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50f334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x50f338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x50f33c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x50f33cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f340: 0x0  nop
    ctx->pc = 0x50f340u;
    // NOP
    // 0x50f344: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x50F344u;
    {
        const bool branch_taken_0x50f344 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F344u;
        // 0x50f348: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f344) {
            ctx->pc = 0x50F384u;
            goto label_50f384;
        }
    }
    ctx->pc = 0x50F34Cu;
    // 0x50f34c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x50f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x50f350: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50f350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50f354: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x50f354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x50f358: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50F358u;
    {
        const bool branch_taken_0x50f358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F358u;
        // 0x50f35c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f358) {
            ctx->pc = 0x50F388u;
            goto label_50f388;
        }
    }
    ctx->pc = 0x50F360u;
    // 0x50f360: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x50f360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x50f364: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f368: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F368u;
    {
        const bool branch_taken_0x50f368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f368) {
            ctx->pc = 0x50F36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F368u;
            // 0x50f36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F388u;
            goto label_50f388;
        }
    }
    ctx->pc = 0x50F370u;
    // 0x50f370: 0xc141780  jal         func_505E00
    ctx->pc = 0x50F370u;
    SET_GPR_U32(ctx, 31, 0x50F378u);
    ctx->pc = 0x505E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505E00u, 0x50F370u, 0x50F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F378u;
label_50f378:
    // 0x50f378: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f378u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f37c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F37Cu;
    {
        const bool branch_taken_0x50f37c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F37Cu;
        // 0x50f380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f37c) {
            ctx->pc = 0x50F388u;
            goto label_50f388;
        }
    }
    ctx->pc = 0x50F384u;
label_50f384:
    // 0x50f384: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f388:
    // 0x50f388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f38c: 0x3e00008  jr          $ra
    ctx->pc = 0x50F38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F38Cu;
        // 0x50f390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F394u;
    // 0x50f394: 0x0  nop
    ctx->pc = 0x50f394u;
    // NOP
    // 0x50f398: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x50f398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50f39c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x50f39cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f3a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50f3a4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x50f3a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x50f3a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50f3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50f3ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50f3b4: 0x26220b98  addiu       $v0, $s1, 0xB98
    ctx->pc = 0x50f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x50f3b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50f3bc: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x50f3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50f3c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x50f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x50f3c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50f3c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3c8: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x50f3c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x50f3cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x50f3ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50f3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50f3d4: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x50f3d4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x50f3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f3dc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x50f3dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x50f3e0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x50f3e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50f3e4: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x50f3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f3e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50f3e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f3ec: 0x0  nop
    ctx->pc = 0x50f3ecu;
    // NOP
    // 0x50f3f0: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x50F3F0u;
    {
        const bool branch_taken_0x50f3f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F3F0u;
        // 0x50f3f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f3f0) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F3F8u;
    // 0x50f3f8: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x50f3f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x50f3fc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x50f3fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x50f400: 0x96240b98  lhu         $a0, 0xB98($s1)
    ctx->pc = 0x50f400u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
    // 0x50f404: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f408: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50f408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x50f40c: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f40cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f410: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x50f410u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x50f414: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f414u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50f418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f41c: 0x42503  sra         $a0, $a0, 20
    ctx->pc = 0x50f41cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 20));
    // 0x50f420: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x50f420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x50f424: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x50f424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x50f428: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x50f428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50f42c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f430: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x50F430u;
    {
        const bool branch_taken_0x50f430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F430u;
        // 0x50f434: 0x28042  srl         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f430) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F438u;
    // 0x50f438: 0x11000035  beqz        $t0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50F438u;
    {
        const bool branch_taken_0x50f438 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f438) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F440u;
    // 0x50f440: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x50f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x50f444: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f448: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x50F448u;
    {
        const bool branch_taken_0x50f448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F448u;
        // 0x50f44c: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f448) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F450u;
    // 0x50f450: 0x92240b33  lbu         $a0, 0xB33($s1)
    ctx->pc = 0x50f450u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2867)));
    // 0x50f454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f458: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50F458u;
    {
        const bool branch_taken_0x50f458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F458u;
        // 0x50f45c: 0x708023  subu        $s0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f458) {
            ctx->pc = 0x50F49Cu;
            goto label_50f49c;
        }
    }
    ctx->pc = 0x50F460u;
    // 0x50f460: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x50f460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x50f464: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F464u;
    {
        const bool branch_taken_0x50f464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F464u;
        // 0x50f468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f464) {
            ctx->pc = 0x50F47Cu;
            goto label_50f47c;
        }
    }
    ctx->pc = 0x50F46Cu;
    // 0x50f46c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F46Cu;
    {
        const bool branch_taken_0x50f46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f46c) {
            ctx->pc = 0x50F48Cu;
            goto label_50f48c;
        }
    }
    ctx->pc = 0x50F474u;
    // 0x50f474: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x50F474u;
    {
        const bool branch_taken_0x50f474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f474) {
            ctx->pc = 0x50F4F8u;
            goto label_50f4f8;
        }
    }
    ctx->pc = 0x50F47Cu;
label_50f47c:
    // 0x50f47c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50F47Cu;
    {
        const bool branch_taken_0x50f47c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x50f47c) {
            ctx->pc = 0x50F4A4u;
            goto label_50f4a4;
        }
    }
    ctx->pc = 0x50F484u;
    // 0x50f484: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50F484u;
    {
        const bool branch_taken_0x50f484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f484) {
            ctx->pc = 0x50F4F8u;
            goto label_50f4f8;
        }
    }
    ctx->pc = 0x50F48Cu;
label_50f48c:
    // 0x50f48c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50f48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50f490: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50f490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f494: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x50F494u;
    {
        const bool branch_taken_0x50f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F494u;
        // 0x50f498: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f494) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F49Cu;
label_50f49c:
    // 0x50f49c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x50F49Cu;
    {
        const bool branch_taken_0x50f49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F49Cu;
        // 0x50f4a0: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f49c) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F4A4u;
label_50f4a4:
    // 0x50f4a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50f4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50f4a8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50f4a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f4ac: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F4ACu;
    {
        const bool branch_taken_0x50f4ac = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x50F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F4ACu;
        // 0x50f4b0: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f4ac) {
            ctx->pc = 0x50F4C8u;
            goto label_50f4c8;
        }
    }
    ctx->pc = 0x50F4B4u;
    // 0x50f4b4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x50f4b4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f4b8: 0x0  nop
    ctx->pc = 0x50f4b8u;
    // NOP
    // 0x50f4bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f4bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f4c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50F4C0u;
    {
        const bool branch_taken_0x50f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f4c0) {
            ctx->pc = 0x50F4E0u;
            goto label_50f4e0;
        }
    }
    ctx->pc = 0x50F4C8u;
label_50f4c8:
    // 0x50f4c8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x50f4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x50f4cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x50f4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x50f4d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50f4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f4d4: 0x0  nop
    ctx->pc = 0x50f4d4u;
    // NOP
    // 0x50f4d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f4d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f4dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x50f4dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_50f4e0:
    // 0x50f4e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50f4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50f4e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50f4e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50f4e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x50F4E8u;
    SET_GPR_U32(ctx, 31, 0x50F4F0u);
    ctx->pc = 0x50F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F4E8u;
    // 0x50f4ec: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x50F4E8u, 0x50F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F4F0u;
label_50f4f0:
    // 0x50f4f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50F4F0u;
    {
        const bool branch_taken_0x50f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F4F0u;
        // 0x50f4f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f4f0) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F4F8u;
label_50f4f8:
    // 0x50f4f8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x50f4f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f4fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50f4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f500:
    // 0x50f500: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x50f500u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x50f504: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x50f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x50f508: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x50f508u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f50c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x50f50cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50f510:
    // 0x50f510: 0x4614b036  c.le.s      $f22, $f20
    ctx->pc = 0x50f510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f514: 0x0  nop
    ctx->pc = 0x50f514u;
    // NOP
    // 0x50f518: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x50F518u;
    {
        const bool branch_taken_0x50f518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F518u;
        // 0x50f51c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f518) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F520u;
    // 0x50f520: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x50f520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x50f524: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x50f524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x50f528: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x50F528u;
    {
        const bool branch_taken_0x50f528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F528u;
        // 0x50f52c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f528) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F530u;
    // 0x50f530: 0xc181888  jal         func_606220
    ctx->pc = 0x50F530u;
    SET_GPR_U32(ctx, 31, 0x50F538u);
    ctx->pc = 0x50F534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F530u;
    // 0x50f534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50F530u, 0x50F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F538u;
label_50f538:
    // 0x50f538: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x50F538u;
    {
        const bool branch_taken_0x50f538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F538u;
        // 0x50f53c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f538) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F540u;
    // 0x50f540: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x50f540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x50f544: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x50f544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f548: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x50F548u;
    {
        const bool branch_taken_0x50f548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F548u;
        // 0x50f54c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f548) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F550u;
    // 0x50f550: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x50f550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x50f554: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50f554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f558: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x50f558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f55c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f560: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50f560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50f564: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f568: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x50F568u;
    SET_GPR_U32(ctx, 31, 0x50F570u);
    ctx->pc = 0x50F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F568u;
    // 0x50f56c: 0x46000d41  sub.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x50F568u, 0x50F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F570u;
label_50f570:
    // 0x50f570: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x50f570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f574: 0x0  nop
    ctx->pc = 0x50f574u;
    // NOP
    // 0x50f578: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x50f578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f57c: 0x0  nop
    ctx->pc = 0x50f57cu;
    // NOP
    // 0x50f580: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50F580u;
    {
        const bool branch_taken_0x50f580 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F580u;
        // 0x50f584: 0x46140502  mul.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f580) {
            ctx->pc = 0x50F598u;
            goto label_50f598;
        }
    }
    ctx->pc = 0x50F588u;
    // 0x50f588: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x50f588u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f58c: 0x0  nop
    ctx->pc = 0x50f58cu;
    // NOP
    // 0x50f590: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x50F590u;
    {
        const bool branch_taken_0x50f590 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50f590) {
            ctx->pc = 0x50F594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F590u;
            // 0x50f594: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F5A4u;
            goto label_50f5a4;
        }
    }
    ctx->pc = 0x50F598u;
label_50f598:
    // 0x50f598: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x50F598u;
    {
        const bool branch_taken_0x50f598 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F598u;
        // 0x50f59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f598) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F5A0u;
    // 0x50f5a0: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_50f5a4:
    // 0x50f5a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F5A4u;
    SET_GPR_U32(ctx, 31, 0x50F5ACu);
    ctx->pc = 0x50F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F5A4u;
    // 0x50f5a8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F5A4u, 0x50F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F5ACu;
label_50f5ac:
    // 0x50f5ac: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x50f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x50f5b0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x50f5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x50f5b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f5b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f5b8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x50F5B8u;
    {
        const bool branch_taken_0x50f5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F5B8u;
        // 0x50f5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f5b8) {
            ctx->pc = 0x50F5FCu;
            goto label_50f5fc;
        }
    }
    ctx->pc = 0x50F5C0u;
    // 0x50f5c0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50f5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f5c4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x50f5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x50f5c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50f5c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50f5cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50f5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f5d0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50f5d0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50f5d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50f5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50f5d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50f5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50f5dc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50f5dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x50f5e0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x50f5e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f5e4: 0x0  nop
    ctx->pc = 0x50f5e4u;
    // NOP
    // 0x50f5e8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x50F5E8u;
    {
        const bool branch_taken_0x50f5e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F5E8u;
        // 0x50f5ec: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f5e8) {
            ctx->pc = 0x50F5FCu;
            goto label_50f5fc;
        }
    }
    ctx->pc = 0x50F5F0u;
    // 0x50f5f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x50f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f5f4: 0x28042  srl         $s0, $v0, 1
    ctx->pc = 0x50f5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x50f5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f5fc:
    // 0x50f5fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F5FCu;
    SET_GPR_U32(ctx, 31, 0x50F604u);
    ctx->pc = 0x50F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F5FCu;
    // 0x50f600: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F5FCu, 0x50F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F604u;
label_50f604:
    // 0x50f604: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x50f604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x50f608: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F608u;
    {
        const bool branch_taken_0x50f608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F608u;
        // 0x50f60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f608) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F610u;
    // 0x50f610: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x50F610u;
    SET_GPR_U32(ctx, 31, 0x50F618u);
    ctx->pc = 0x50F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F610u;
    // 0x50f614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x50F610u, 0x50F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F618u;
label_50f618:
    // 0x50f618: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f61c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F61Cu;
    {
        const bool branch_taken_0x50f61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F61Cu;
        // 0x50f620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f61c) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F624u;
label_50f624:
    // 0x50f624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f628:
    // 0x50f628: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50f628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50f62c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50f62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f630: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50f630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50f634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f638: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50f638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f63c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x50f63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f644: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x50f644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x50f648: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x50f648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50f64c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x50f64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f650: 0x3e00008  jr          $ra
    ctx->pc = 0x50F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F650u;
        // 0x50f654: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F658u;
    // 0x50f658: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x50f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50f65c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50f660: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50f664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x50f664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f668: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50f66c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f670: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50f674: 0x26320b98  addiu       $s2, $s1, 0xB98
    ctx->pc = 0x50f674u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x50f678: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x50f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x50f67c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x50f67cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f680: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x50f680u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50f684: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x50f684u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50f688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50f68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f690: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x50f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50f694: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f698: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x50F698u;
    {
        const bool branch_taken_0x50f698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F698u;
        // 0x50f69c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f698) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F6A0u;
    // 0x50f6a0: 0xc181888  jal         func_606220
    ctx->pc = 0x50F6A0u;
    SET_GPR_U32(ctx, 31, 0x50F6A8u);
    ctx->pc = 0x50F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F6A0u;
    // 0x50f6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50F6A0u, 0x50F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F6A8u;
label_50f6a8:
    // 0x50f6a8: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x50F6A8u;
    {
        const bool branch_taken_0x50f6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6A8u;
        // 0x50f6ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6a8) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F6B0u;
    // 0x50f6b0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50f6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50f6b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50f6b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f6b8: 0x0  nop
    ctx->pc = 0x50f6b8u;
    // NOP
    // 0x50f6bc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50f6bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f6c0: 0x0  nop
    ctx->pc = 0x50f6c0u;
    // NOP
    // 0x50f6c4: 0x45020069  bc1fl       . + 4 + (0x69 << 2)
    ctx->pc = 0x50F6C4u;
    {
        const bool branch_taken_0x50f6c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50f6c4) {
            ctx->pc = 0x50F6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F6C4u;
            // 0x50f6c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F86Cu;
            goto label_50f86c;
        }
    }
    ctx->pc = 0x50F6CCu;
    // 0x50f6cc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x50f6ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f6d0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x50f6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50f6d4: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x50F6D4u;
    {
        const bool branch_taken_0x50f6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6D4u;
        // 0x50f6d8: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6d4) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F6DCu;
    // 0x50f6dc: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x50f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50f6e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50f6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50f6e4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f6e8: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x50f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50f6ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50f6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50f6f0: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50f6f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f6f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F6F4u;
    {
        const bool branch_taken_0x50f6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6F4u;
        // 0x50f6f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6f4) {
            ctx->pc = 0x50F70Cu;
            goto label_50f70c;
        }
    }
    ctx->pc = 0x50F6FCu;
    // 0x50f6fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F6FCu;
    SET_GPR_U32(ctx, 31, 0x50F704u);
    ctx->pc = 0x50F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F6FCu;
    // 0x50f700: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F6FCu, 0x50F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F704u;
label_50f704:
    // 0x50f704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50F704u;
    {
        const bool branch_taken_0x50f704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F704u;
        // 0x50f708: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f704) {
            ctx->pc = 0x50F718u;
            goto label_50f718;
        }
    }
    ctx->pc = 0x50F70Cu;
label_50f70c:
    // 0x50f70c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F70Cu;
    SET_GPR_U32(ctx, 31, 0x50F714u);
    ctx->pc = 0x50F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F70Cu;
    // 0x50f710: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F70Cu, 0x50F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F714u;
label_50f714:
    // 0x50f714: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x50f714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50f718:
    // 0x50f718: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f718u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f71c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x50f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x50f720: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x50f720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x50f724: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f728: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x50F728u;
    {
        const bool branch_taken_0x50f728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F728u;
        // 0x50f72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f728) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F730u;
    // 0x50f730: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x50f730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x50f734: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F734u;
    SET_GPR_U32(ctx, 31, 0x50F73Cu);
    ctx->pc = 0x50F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F734u;
    // 0x50f738: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F734u, 0x50F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F73Cu;
label_50f73c:
    // 0x50f73c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x50f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x50f740: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x50f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x50f744: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f748: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x50F748u;
    {
        const bool branch_taken_0x50f748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F748u;
        // 0x50f74c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f748) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F750u;
    // 0x50f750: 0x96420016  lhu         $v0, 0x16($s2)
    ctx->pc = 0x50f750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x50f754: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x50f754u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x50f758: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x50f758u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50f75c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x50f760: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f764: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x50f764u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x50f768: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f768u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f76c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f770: 0x42503  sra         $a0, $a0, 20
    ctx->pc = 0x50f770u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 20));
    // 0x50f774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50f774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f778: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x50f778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x50f77c: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x50f77cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f780: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x50f780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x50f784: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x50f784u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x50f788: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x50F788u;
    SET_GPR_U32(ctx, 31, 0x50F790u);
    ctx->pc = 0x50F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F788u;
    // 0x50f78c: 0x28042  srl         $s0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x50F788u, 0x50F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F790u;
label_50f790:
    // 0x50f790: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F790u;
    {
        const bool branch_taken_0x50f790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F790u;
        // 0x50f794: 0xc78181f8  lwc1        $f1, -0x7E08($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f790) {
            ctx->pc = 0x50F7B0u;
            goto label_50f7b0;
        }
    }
    ctx->pc = 0x50F798u;
    // 0x50f798: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x50f798u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f79c: 0x0  nop
    ctx->pc = 0x50f79cu;
    // NOP
    // 0x50f7a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f7a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50f7a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50f7a8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50f7a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50f7ac: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x50f7acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_50f7b0:
    // 0x50f7b0: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x50f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50f7b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F7B4u;
    SET_GPR_U32(ctx, 31, 0x50F7BCu);
    ctx->pc = 0x50F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F7B4u;
    // 0x50f7b8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F7B4u, 0x50F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F7BCu;
label_50f7bc:
    // 0x50f7bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f7bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f7c0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x50f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x50f7c4: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50f7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50f7c8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f7c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f7cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F7CCu;
    {
        const bool branch_taken_0x50f7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F7CCu;
        // 0x50f7d0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f7cc) {
            ctx->pc = 0x50F7D8u;
            goto label_50f7d8;
        }
    }
    ctx->pc = 0x50F7D4u;
    // 0x50f7d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f7d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_50f7d8:
    // 0x50f7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f7dc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F7DCu;
    SET_GPR_U32(ctx, 31, 0x50F7E4u);
    ctx->pc = 0x50F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F7DCu;
    // 0x50f7e0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F7DCu, 0x50F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F7E4u;
label_50f7e4:
    // 0x50f7e4: 0x96430016  lhu         $v1, 0x16($s2)
    ctx->pc = 0x50f7e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x50f7e8: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x50f7e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x50f7ec: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x50f7ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50f7f0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f7f4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f7f8: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f7f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f7fc: 0x424c3  sra         $a0, $a0, 19
    ctx->pc = 0x50f7fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 19));
    // 0x50f800: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x50f800u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x50f804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x50f804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x50f808: 0x52d03  sra         $a1, $a1, 20
    ctx->pc = 0x50f808u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 20));
    // 0x50f80c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x50f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50f810: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x50f810u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x50f814: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x50f814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x50f818: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50F818u;
    {
        const bool branch_taken_0x50f818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F818u;
        // 0x50f81c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f818) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F820u;
    // 0x50f820: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F820u;
    {
        const bool branch_taken_0x50f820 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x50F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F820u;
        // 0x50f824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f820) {
            ctx->pc = 0x50F838u;
            goto label_50f838;
        }
    }
    ctx->pc = 0x50F828u;
    // 0x50f828: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50f828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50f82c: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F82Cu;
    {
        const bool branch_taken_0x50f82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x50F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F82Cu;
        // 0x50f830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f82c) {
            ctx->pc = 0x50F850u;
            goto label_50f850;
        }
    }
    ctx->pc = 0x50F834u;
    // 0x50f834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50f838:
    // 0x50f838: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50F838u;
    {
        const bool branch_taken_0x50f838 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x50F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F838u;
        // 0x50f83c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f838) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F840u;
    // 0x50f840: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50f840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50f844: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F844u;
    {
        const bool branch_taken_0x50f844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x50f844) {
            ctx->pc = 0x50F848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F844u;
            // 0x50f848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F84Cu;
    // 0x50f84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50f850:
    // 0x50f850: 0xc144a80  jal         func_512A00
    ctx->pc = 0x50F850u;
    SET_GPR_U32(ctx, 31, 0x50F858u);
    ctx->pc = 0x50F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F850u;
    // 0x50f854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x50F850u, 0x50F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F858u;
label_50f858:
    // 0x50f858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f85c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F85Cu;
    {
        const bool branch_taken_0x50f85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F85Cu;
        // 0x50f860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f85c) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F864u;
label_50f864:
    // 0x50f864: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f868:
    // 0x50f868: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50f868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_50f86c:
    // 0x50f86c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50f86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f870: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50f870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f874: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50f874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f878: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50f878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f87c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x50f87cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f884: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x50f884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f888: 0x3e00008  jr          $ra
    ctx->pc = 0x50F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F888u;
        // 0x50f88c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F890u;
    // 0x50f890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x50f890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x50f894: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x50f894u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x50f898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x50f898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x50f89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x50f89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50f8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50f8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f8a8: 0x11000035  beqz        $t0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50F8A8u;
    {
        const bool branch_taken_0x50f8a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8A8u;
        // 0x50f8ac: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8a8) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F8B0u;
    // 0x50f8b0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x50f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x50f8b4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f8b8: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x50F8B8u;
    {
        const bool branch_taken_0x50f8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8B8u;
        // 0x50f8bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8b8) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F8C0u;
    // 0x50f8c0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x50f8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50f8c4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50F8C4u;
    {
        const bool branch_taken_0x50f8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8C4u;
        // 0x50f8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8c4) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F8CCu;
    // 0x50f8cc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x50f8ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50f8d0: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x50f8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x50f8d4: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50F8D4u;
    {
        const bool branch_taken_0x50f8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8D4u;
        // 0x50f8d8: 0x3c060035  lui         $a2, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8d4) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F8DCu;
    // 0x50f8dc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50f8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50f8e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50f8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50f8e4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x50f8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x50f8e8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x50f8e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x50f8ec: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50f8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50f8f0: 0xc18bd46  jal         func_62F518
    ctx->pc = 0x50F8F0u;
    SET_GPR_U32(ctx, 31, 0x50F8F8u);
    ctx->pc = 0x50F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F8F0u;
    // 0x50f8f4: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F518u, 0x50F8F0u, 0x50F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F8F8u;
label_50f8f8:
    // 0x50f8f8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x50F8F8u;
    {
        const bool branch_taken_0x50f8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8F8u;
        // 0x50f8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8f8) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F900u;
    // 0x50f900: 0xc143ec2  jal         func_50FB08
    ctx->pc = 0x50F900u;
    SET_GPR_U32(ctx, 31, 0x50F908u);
    ctx->pc = 0x50F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F900u;
    // 0x50f904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB08u, 0x50F900u, 0x50F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F908u;
label_50f908:
    // 0x50f908: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f908u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f910: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50F910u;
    {
        const bool branch_taken_0x50f910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F910u;
        // 0x50f914: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f910) {
            ctx->pc = 0x50F948u;
            goto label_50f948;
        }
    }
    ctx->pc = 0x50F918u;
    // 0x50f918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F918u;
    {
        const bool branch_taken_0x50f918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F918u;
        // 0x50f91c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f918) {
            ctx->pc = 0x50F930u;
            goto label_50f930;
        }
    }
    ctx->pc = 0x50F920u;
    // 0x50f920: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F920u;
    {
        const bool branch_taken_0x50f920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F920u;
        // 0x50f924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f920) {
            ctx->pc = 0x50F940u;
            goto label_50f940;
        }
    }
    ctx->pc = 0x50F928u;
    // 0x50f928: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x50F928u;
    {
        const bool branch_taken_0x50f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F928u;
        // 0x50f92c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f928) {
            ctx->pc = 0x50F958u;
            goto label_50f958;
        }
    }
    ctx->pc = 0x50F930u;
label_50f930:
    // 0x50f930: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F930u;
    {
        const bool branch_taken_0x50f930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F930u;
        // 0x50f934: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f930) {
            ctx->pc = 0x50F950u;
            goto label_50f950;
        }
    }
    ctx->pc = 0x50F938u;
    // 0x50f938: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50F938u;
    {
        const bool branch_taken_0x50f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F938u;
        // 0x50f93c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f938) {
            ctx->pc = 0x50F958u;
            goto label_50f958;
        }
    }
    ctx->pc = 0x50F940u;
label_50f940:
    // 0x50f940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50F940u;
    {
        const bool branch_taken_0x50f940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F940u;
        // 0x50f944: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f940) {
            ctx->pc = 0x50F954u;
            goto label_50f954;
        }
    }
    ctx->pc = 0x50F948u;
label_50f948:
    // 0x50f948: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50F948u;
    {
        const bool branch_taken_0x50f948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F948u;
        // 0x50f94c: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f948) {
            ctx->pc = 0x50F954u;
            goto label_50f954;
        }
    }
    ctx->pc = 0x50F950u;
label_50f950:
    // 0x50f950: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x50f950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_50f954:
    // 0x50f954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f958:
    // 0x50f958: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F958u;
    SET_GPR_U32(ctx, 31, 0x50F960u);
    ctx->pc = 0x50F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F958u;
    // 0x50f95c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F958u, 0x50F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F960u;
label_50f960:
    // 0x50f960: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x50f960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x50f964: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F964u;
    {
        const bool branch_taken_0x50f964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F964u;
        // 0x50f968: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f964) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F96Cu;
    // 0x50f96c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f970: 0xa222003b  sb          $v0, 0x3B($s1)
    ctx->pc = 0x50f970u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x50f974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f978: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50F978u;
    {
        const bool branch_taken_0x50f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F978u;
        // 0x50f97c: 0xa2230032  sb          $v1, 0x32($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f978) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F980u;
label_50f980:
    // 0x50f980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f984:
    // 0x50f984: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50f984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x50f988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f98c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f990: 0x3e00008  jr          $ra
    ctx->pc = 0x50F990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F990u;
        // 0x50f994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F998u;
    // 0x50f998: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x50f998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50f99c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50f9a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f9a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50f9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50f9a8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x50f9a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x50f9ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50f9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50f9b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x50f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x50f9b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50F9B4u;
    SET_GPR_U32(ctx, 31, 0x50F9BCu);
    ctx->pc = 0x50F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F9B4u;
    // 0x50f9b8: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50F9B4u, 0x50F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F9BCu;
label_50f9bc:
    // 0x50f9bc: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x50f9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x50f9c0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x50f9c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x50f9c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f9c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50f9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50f9cc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f9d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50f9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50f9d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50f9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50f9d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x50f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x50f9dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x50f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x50f9e0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50f9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50f9e4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50f9e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50f9e8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50f9e8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50f9ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50f9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f9f0: 0x0  nop
    ctx->pc = 0x50f9f0u;
    // NOP
    // 0x50f9f4: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x50F9F4u;
    {
        const bool branch_taken_0x50f9f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F9F4u;
        // 0x50f9f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f9f4) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50F9FCu;
    // 0x50f9fc: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x50F9FCu;
    SET_GPR_U32(ctx, 31, 0x50FA04u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x50F9FCu, 0x50FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA04u;
label_50fa04:
    // 0x50fa04: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x50FA04u;
    {
        const bool branch_taken_0x50fa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA04u;
        // 0x50fa08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa04) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FA0Cu;
    // 0x50fa0c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50fa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50fa10: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50fa10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fa14: 0x0  nop
    ctx->pc = 0x50fa14u;
    // NOP
    // 0x50fa18: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x50FA18u;
    {
        const bool branch_taken_0x50fa18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA18u;
        // 0x50fa1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa18) {
            ctx->pc = 0x50FA24u;
            goto label_50fa24;
        }
    }
    ctx->pc = 0x50FA20u;
    // 0x50fa20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50fa24:
    // 0x50fa24: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50fa24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50fa28: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x50FA28u;
    {
        const bool branch_taken_0x50fa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA28u;
        // 0x50fa2c: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa28) {
            ctx->pc = 0x50FAE4u;
            goto label_50fae4;
        }
    }
    ctx->pc = 0x50FA30u;
    // 0x50fa30: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x50fa30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x50fa34: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50fa34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50fa38: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x50fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50fa3c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x50fa3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50fa40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50fa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50fa44: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x50fa44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50fa48: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x50FA48u;
    {
        const bool branch_taken_0x50fa48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA48u;
        // 0x50fa4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa48) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FA50u;
    // 0x50fa50: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x50FA50u;
    SET_GPR_U32(ctx, 31, 0x50FA58u);
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x50FA50u, 0x50FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA58u;
label_50fa58:
    // 0x50fa58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50FA58u;
    SET_GPR_U32(ctx, 31, 0x50FA60u);
    ctx->pc = 0x50FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FA58u;
    // 0x50fa5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50FA58u, 0x50FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA60u;
label_50fa60:
    // 0x50fa60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x50fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x50fa64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fa68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50FA68u;
    SET_GPR_U32(ctx, 31, 0x50FA70u);
    ctx->pc = 0x50FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FA68u;
    // 0x50fa6c: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50FA68u, 0x50FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FA70u;
label_50fa70:
    // 0x50fa70: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x50fa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50fa74: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x50fa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50fa78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50fa78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fa7c: 0x0  nop
    ctx->pc = 0x50fa7cu;
    // NOP
    // 0x50fa80: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x50FA80u;
    {
        const bool branch_taken_0x50fa80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FA80u;
        // 0x50fa84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fa80) {
            ctx->pc = 0x50FAE4u;
            goto label_50fae4;
        }
    }
    ctx->pc = 0x50FA88u;
    // 0x50fa88: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x50fa88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50fa8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50fa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fa90: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x50fa90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x50fa94: 0x34213f9a  ori         $at, $at, 0x3F9A
    ctx->pc = 0x50fa94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16282);
    // 0x50fa98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fa98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fa9c: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x50fa9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x50faa0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50faa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50faa4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x50faa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x50faa8: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x50FAA8u;
    SET_GPR_U32(ctx, 31, 0x50FAB0u);
    ctx->pc = 0x50FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FAA8u;
    // 0x50faac: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x50FAA8u, 0x50FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FAB0u;
label_50fab0:
    // 0x50fab0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x50fab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50fab4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50fab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50fab8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fabc: 0x0  nop
    ctx->pc = 0x50fabcu;
    // NOP
    // 0x50fac0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50fac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fac4: 0x0  nop
    ctx->pc = 0x50fac4u;
    // NOP
    // 0x50fac8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x50FAC8u;
    {
        const bool branch_taken_0x50fac8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50fac8) {
            ctx->pc = 0x50FACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FAC8u;
            // 0x50facc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FAD0u;
    // 0x50fad0: 0xc144c5c  jal         func_513170
    ctx->pc = 0x50FAD0u;
    SET_GPR_U32(ctx, 31, 0x50FAD8u);
    ctx->pc = 0x50FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FAD0u;
    // 0x50fad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513170u, 0x50FAD0u, 0x50FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FAD8u;
label_50fad8:
    // 0x50fad8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50fad8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fadc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50FADCu;
    {
        const bool branch_taken_0x50fadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FADCu;
        // 0x50fae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fadc) {
            ctx->pc = 0x50FAE8u;
            goto label_50fae8;
        }
    }
    ctx->pc = 0x50FAE4u;
label_50fae4:
    // 0x50fae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50fae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fae8:
    // 0x50fae8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50fae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50faec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50faecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50faf0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50faf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50faf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50faf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50faf8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x50faf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50fafc: 0x3e00008  jr          $ra
    ctx->pc = 0x50FAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FAFCu;
        // 0x50fb00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50FB04u;
    // 0x50fb04: 0x0  nop
    ctx->pc = 0x50fb04u;
    // NOP
}
