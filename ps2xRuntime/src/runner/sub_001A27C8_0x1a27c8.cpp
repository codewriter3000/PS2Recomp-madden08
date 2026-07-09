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

// Function: sub_001A27C8
// Address: 0x1a27c8 - 0x1a29e0
void sub_001A27C8_0x1a27c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A27C8_0x1a27c8");
#endif

    switch (ctx->pc) {
        case 0x1a2820u: goto label_1a2820;
        case 0x1a2880u: goto label_1a2880;
        case 0x1a2894u: goto label_1a2894;
        case 0x1a2940u: goto label_1a2940;
        case 0x1a2990u: goto label_1a2990;
        case 0x1a29a8u: goto label_1a29a8;
        default: break;
    }

    ctx->pc = 0x1a27c8u;

    // 0x1a27c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a27cc: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a27ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a27d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a27d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a27d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a27d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a27d8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a27d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a27dc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1a27dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a27e0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a27e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a27e4: 0x24a59d58  addiu       $a1, $a1, -0x62A8
    ctx->pc = 0x1a27e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x1a27e8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a27e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a27ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a27ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27f0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1a27f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1a27f4: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1a27f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1a27f8: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1a27f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1a27fc: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1a27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1a2800: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1a2800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1a2804: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1a2804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1a2808: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1a2808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1a280c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x1a280cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x1a2810: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1a2810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1a2814: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x1a2814u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2818u;
    SET_GPR_U32(ctx, 31, 0x1A2820u);
    ctx->pc = 0x1A281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2818u;
    // 0x1a281c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2818u, 0x1A2820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2820u;
label_1a2820:
    // 0x1a2820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2824: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1A2824u;
    {
        const bool branch_taken_0x1a2824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2824u;
        // 0x1a2828: 0x27a2000c  addiu       $v0, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2824) {
            ctx->pc = 0x1A294Cu;
            goto label_1a294c;
        }
    }
    ctx->pc = 0x1A282Cu;
    // 0x1a282c: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1a282cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x1a2830: 0x3c155941  lui         $s5, 0x5941
    ctx->pc = 0x1a2830u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22849 << 16));
    // 0x1a2834: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x1a2834u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x1a2838: 0x3c130004  lui         $s3, 0x4
    ctx->pc = 0x1a2838u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4 << 16));
    // 0x1a283c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1a283cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1a2840: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x1a2840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2844: 0x36d60003  ori         $s6, $s6, 0x3
    ctx->pc = 0x1a2844u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)3);
    // 0x1a2848: 0x36b54c50  ori         $s5, $s5, 0x4C50
    ctx->pc = 0x1a2848u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)19536);
    // 0x1a284c: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x1a284cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2850: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x1a2850u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x1a2854: 0x3417b282  ori         $s7, $zero, 0xB282
    ctx->pc = 0x1a2854u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1a2858: 0x17bc38  dsll        $s7, $s7, 16
    ctx->pc = 0x1a2858u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 16);
    // 0x1a285c: 0x36f798a0  ori         $s7, $s7, 0x98A0
    ctx->pc = 0x1a285cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)39072);
    // 0x1a2860: 0x17bc38  dsll        $s7, $s7, 16
    ctx->pc = 0x1a2860u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 16);
    // 0x1a2864: 0x36f79c92  ori         $s7, $s7, 0x9C92
    ctx->pc = 0x1a2864u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)40082);
    // 0x1a2868: 0x17bbf8  dsll        $s7, $s7, 15
    ctx->pc = 0x1a2868u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 15);
    // 0x1a286c: 0x36f75750  ori         $s7, $s7, 0x5750
    ctx->pc = 0x1a286cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)22352);
    // 0x1a2870: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x1a2870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2874: 0x3673000d  ori         $s3, $s3, 0xD
    ctx->pc = 0x1a2874u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)13);
    // 0x1a2878: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x1a2878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x1a287c: 0x0  nop
    ctx->pc = 0x1a287cu;
    // NOP
label_1a2880:
    // 0x1a2880: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2884: 0x24c56e60  addiu       $a1, $a2, 0x6E60
    ctx->pc = 0x1a2884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 28256));
    // 0x1a2888: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1a2888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a288c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A288Cu;
    SET_GPR_U32(ctx, 31, 0x1A2894u);
    ctx->pc = 0x1A2890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A288Cu;
    // 0x1a2890: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A288Cu, 0x1A2894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2894u;
label_1a2894:
    // 0x1a2894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2898: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A2898u;
    {
        const bool branch_taken_0x1a2898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2898u;
        // 0x1a289c: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2898) {
            ctx->pc = 0x1A294Cu;
            goto label_1a294c;
        }
    }
    ctx->pc = 0x1A28A0u;
    // 0x1a28a0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1a28a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a28a4: 0xae560020  sw          $s6, 0x20($s2)
    ctx->pc = 0x1a28a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 22));
    // 0x1a28a8: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1a28a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1a28ac: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1a28acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1a28b0: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1a28b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1a28b4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1a28b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1a28b8: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1a28b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1a28bc: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1a28bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1a28c0: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1a28c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1a28c4: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1a28c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1a28c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a28c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a28cc: 0xffa60038  sd          $a2, 0x38($sp)
    ctx->pc = 0x1a28ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 6));
    // 0x1a28d0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1a28d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a28d4: 0xae470010  sw          $a3, 0x10($s2)
    ctx->pc = 0x1a28d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
    // 0x1a28d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a28d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a28dc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1a28dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1a28e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a28e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a28e4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1a28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1a28e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a28e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a28ec: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1a28ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1a28f0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1a28f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a28f4: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1a28f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x1a28f8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a28f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a28fc: 0xafbe0004  sw          $fp, 0x4($sp)
    ctx->pc = 0x1a28fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 30));
    // 0x1a2900: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a2900u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2904: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1a2904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1a2908: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a2908u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a290c: 0xafb4000c  sw          $s4, 0xC($sp)
    ctx->pc = 0x1a290cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 20));
    // 0x1a2910: 0xac5e0004  sw          $fp, 0x4($v0)
    ctx->pc = 0x1a2910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 30));
    // 0x1a2914: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a2914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2918: 0xffb70020  sd          $s7, 0x20($sp)
    ctx->pc = 0x1a2918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 23));
    // 0x1a291c: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x1a291cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x1a2920: 0xae330020  sw          $s3, 0x20($s1)
    ctx->pc = 0x1a2920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 19));
    // 0x1a2924: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a2924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a2928: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x1a2928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x1a292c: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x1a292cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x1a2930: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a2930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a2934: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1a2934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x1a2938: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x1A2938u;
    SET_GPR_U32(ctx, 31, 0x1A2940u);
    ctx->pc = 0x1A293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2938u;
    // 0x1a293c: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x1A2938u, 0x1A2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2940u;
label_1a2940:
    // 0x1a2940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2944: 0x1200ffce  beqz        $s0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1A2944u;
    {
        const bool branch_taken_0x1a2944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2944u;
        // 0x1a2948: 0x3c060011  lui         $a2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2944) {
            ctx->pc = 0x1A2880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2880;
        }
    }
    ctx->pc = 0x1A294Cu;
label_1a294c:
    // 0x1a294c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A294Cu;
    {
        const bool branch_taken_0x1a294c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A294Cu;
        // 0x1a2950: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a294c) {
            ctx->pc = 0x1A2970u;
            goto label_1a2970;
        }
    }
    ctx->pc = 0x1A2954u;
    // 0x1a2954: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a2954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a2958: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2958u;
    {
        const bool branch_taken_0x1a2958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2958u;
        // 0x1a295c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2958) {
            ctx->pc = 0x1A2970u;
            goto label_1a2970;
        }
    }
    ctx->pc = 0x1A2960u;
    // 0x1a2960: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2960u;
    {
        const bool branch_taken_0x1a2960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2960u;
        // 0x1a2964: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2960) {
            ctx->pc = 0x1A2970u;
            goto label_1a2970;
        }
    }
    ctx->pc = 0x1A2968u;
    // 0x1a2968: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2968u;
    {
        const bool branch_taken_0x1a2968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2968u;
        // 0x1a296c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2968) {
            ctx->pc = 0x1A2978u;
            goto label_1a2978;
        }
    }
    ctx->pc = 0x1A2970u;
label_1a2970:
    // 0x1a2970: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2978:
    // 0x1a2978: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2978u;
    {
        const bool branch_taken_0x1a2978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2978u;
        // 0x1a297c: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2978) {
            ctx->pc = 0x1A2998u;
            goto label_1a2998;
        }
    }
    ctx->pc = 0x1A2980u;
    // 0x1a2980: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2980u;
    {
        const bool branch_taken_0x1a2980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2980u;
        // 0x1a2984: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2980) {
            ctx->pc = 0x1A29A8u;
            goto label_1a29a8;
        }
    }
    ctx->pc = 0x1A2988u;
    // 0x1a2988: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2988u;
    SET_GPR_U32(ctx, 31, 0x1A2990u);
    ctx->pc = 0x1A298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2988u;
    // 0x1a298c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2988u, 0x1A2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2990u;
label_1a2990:
    // 0x1a2990: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2990u;
    {
        const bool branch_taken_0x1a2990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2990u;
        // 0x1a2994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2990) {
            ctx->pc = 0x1A29A8u;
            goto label_1a29a8;
        }
    }
    ctx->pc = 0x1A2998u;
label_1a2998:
    // 0x1a2998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2998u;
    {
        const bool branch_taken_0x1a2998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2998u;
        // 0x1a299c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2998) {
            ctx->pc = 0x1A29ACu;
            goto label_1a29ac;
        }
    }
    ctx->pc = 0x1A29A0u;
    // 0x1a29a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A29A0u;
    SET_GPR_U32(ctx, 31, 0x1A29A8u);
    ctx->pc = 0x1A29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A29A0u;
    // 0x1a29a4: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A29A0u, 0x1A29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29A8u;
label_1a29a8:
    // 0x1a29a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a29a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a29ac:
    // 0x1a29ac: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a29acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a29b0: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a29b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a29b4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a29b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a29b8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1a29b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a29bc: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1a29bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a29c0: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1a29c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a29c4: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1a29c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a29c8: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1a29c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a29cc: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1a29ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a29d0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1a29d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a29d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A29D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A29D4u;
        // 0x1a29d8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A29D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A29DCu;
    // 0x1a29dc: 0x0  nop
    ctx->pc = 0x1a29dcu;
    // NOP
}
