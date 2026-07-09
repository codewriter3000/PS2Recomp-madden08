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

// Function: sub_004AD790
// Address: 0x4ad790 - 0x4ae538
void sub_004AD790_0x4ad790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AD790_0x4ad790");
#endif

    switch (ctx->pc) {
        case 0x4ad7f8u: goto label_4ad7f8;
        case 0x4ad92cu: goto label_4ad92c;
        case 0x4ad96cu: goto label_4ad96c;
        case 0x4ad978u: goto label_4ad978;
        case 0x4ad9a4u: goto label_4ad9a4;
        case 0x4ad9b8u: goto label_4ad9b8;
        case 0x4ad9d4u: goto label_4ad9d4;
        case 0x4ad9e0u: goto label_4ad9e0;
        case 0x4ad9f0u: goto label_4ad9f0;
        case 0x4ada20u: goto label_4ada20;
        case 0x4ada64u: goto label_4ada64;
        case 0x4ada70u: goto label_4ada70;
        case 0x4ada80u: goto label_4ada80;
        case 0x4ada98u: goto label_4ada98;
        case 0x4adb10u: goto label_4adb10;
        case 0x4adbacu: goto label_4adbac;
        case 0x4adbe4u: goto label_4adbe4;
        case 0x4adc2cu: goto label_4adc2c;
        case 0x4adc4cu: goto label_4adc4c;
        case 0x4adc54u: goto label_4adc54;
        case 0x4adc88u: goto label_4adc88;
        case 0x4adcccu: goto label_4adccc;
        case 0x4adcf0u: goto label_4adcf0;
        case 0x4add30u: goto label_4add30;
        case 0x4add68u: goto label_4add68;
        case 0x4add84u: goto label_4add84;
        case 0x4adda0u: goto label_4adda0;
        case 0x4adda8u: goto label_4adda8;
        case 0x4addb0u: goto label_4addb0;
        case 0x4addc0u: goto label_4addc0;
        case 0x4ade44u: goto label_4ade44;
        case 0x4ade84u: goto label_4ade84;
        case 0x4ade9cu: goto label_4ade9c;
        case 0x4adeacu: goto label_4adeac;
        case 0x4aded8u: goto label_4aded8;
        case 0x4adef8u: goto label_4adef8;
        case 0x4adf00u: goto label_4adf00;
        case 0x4adf20u: goto label_4adf20;
        case 0x4adf44u: goto label_4adf44;
        case 0x4adf84u: goto label_4adf84;
        case 0x4adfc0u: goto label_4adfc0;
        case 0x4adff4u: goto label_4adff4;
        case 0x4ae010u: goto label_4ae010;
        case 0x4ae020u: goto label_4ae020;
        case 0x4ae030u: goto label_4ae030;
        case 0x4ae040u: goto label_4ae040;
        case 0x4ae0c4u: goto label_4ae0c4;
        case 0x4ae104u: goto label_4ae104;
        case 0x4ae118u: goto label_4ae118;
        case 0x4ae144u: goto label_4ae144;
        case 0x4ae164u: goto label_4ae164;
        case 0x4ae16cu: goto label_4ae16c;
        case 0x4ae18cu: goto label_4ae18c;
        case 0x4ae1c4u: goto label_4ae1c4;
        case 0x4ae1e8u: goto label_4ae1e8;
        case 0x4ae228u: goto label_4ae228;
        case 0x4ae260u: goto label_4ae260;
        case 0x4ae27cu: goto label_4ae27c;
        case 0x4ae28cu: goto label_4ae28c;
        case 0x4ae324u: goto label_4ae324;
        case 0x4ae364u: goto label_4ae364;
        case 0x4ae370u: goto label_4ae370;
        case 0x4ae3acu: goto label_4ae3ac;
        case 0x4ae3ccu: goto label_4ae3cc;
        case 0x4ae3d4u: goto label_4ae3d4;
        case 0x4ae3f8u: goto label_4ae3f8;
        case 0x4ae42cu: goto label_4ae42c;
        case 0x4ae448u: goto label_4ae448;
        case 0x4ae458u: goto label_4ae458;
        case 0x4ae468u: goto label_4ae468;
        case 0x4ae500u: goto label_4ae500;
        case 0x4ae510u: goto label_4ae510;
        case 0x4ae520u: goto label_4ae520;
        default: break;
    }

    ctx->pc = 0x4ad790u;

label_4ad790:
    // 0x4ad790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ad790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ad794: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x4ad794u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad798: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ad798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ad79c: 0x2418fffe  addiu       $t8, $zero, -0x2
    ctx->pc = 0x4ad79cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4ad7a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ad7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ad7a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4ad7a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad7a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ad7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ad7ac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ad7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ad7b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4ad7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4ad7b4: 0x7fb50000  sq          $s5, 0x0($sp)
    ctx->pc = 0x4ad7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 21));
    // 0x4ad7b8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x4ad7b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ad7bc: 0x90ab0003  lbu         $t3, 0x3($a1)
    ctx->pc = 0x4ad7bcu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x4ad7c0: 0x90b10000  lbu         $s1, 0x0($a1)
    ctx->pc = 0x4ad7c0u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ad7c4: 0x90b00001  lbu         $s0, 0x1($a1)
    ctx->pc = 0x4ad7c4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4ad7c8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4AD7C8u;
    {
        const bool branch_taken_0x4ad7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD7C8u;
        // 0x4ad7cc: 0x90a90002  lbu         $t1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad7c8) {
            ctx->pc = 0x4AD8BCu;
            goto label_4ad8bc;
        }
    }
    ctx->pc = 0x4AD7D0u;
    // 0x4ad7d0: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x4ad7d0u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad7d4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x4ad7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x4ad7d8: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x4ad7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ad7dc: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x4ad7dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ad7e0: 0x3c151400  lui         $s5, 0x1400
    ctx->pc = 0x4ad7e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)5120 << 16));
    // 0x4ad7e4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x4ad7e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad7e8: 0x3c140a00  lui         $s4, 0xA00
    ctx->pc = 0x4ad7e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)2560 << 16));
    // 0x4ad7ec: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4ad7ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ad7f0: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x4ad7f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4ad7f4: 0x0  nop
    ctx->pc = 0x4ad7f4u;
    // NOP
label_4ad7f8:
    // 0x4ad7f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4ad7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ad7fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ad7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad800: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x4ad800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4ad804: 0x90670007  lbu         $a3, 0x7($v1)
    ctx->pc = 0x4ad804u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x4ad808: 0x906a0005  lbu         $t2, 0x5($v1)
    ctx->pc = 0x4ad808u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x4ad80c: 0x14510022  bne         $v0, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AD80Cu;
    {
        const bool branch_taken_0x4ad80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4AD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD80Cu;
        // 0x4ad810: 0x90650006  lbu         $a1, 0x6($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad80c) {
            ctx->pc = 0x4AD898u;
            goto label_4ad898;
        }
    }
    ctx->pc = 0x4AD814u;
    // 0x4ad814: 0x50a9000f  beql        $a1, $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x4AD814u;
    {
        const bool branch_taken_0x4ad814 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x4ad814) {
            ctx->pc = 0x4AD818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD814u;
            // 0x4ad818: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD854u;
            goto label_4ad854;
        }
    }
    ctx->pc = 0x4AD81Cu;
    // 0x4ad81c: 0x14ae0005  bne         $a1, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD81Cu;
    {
        const bool branch_taken_0x4ad81c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        if (branch_taken_0x4ad81c) {
            ctx->pc = 0x4AD834u;
            goto label_4ad834;
        }
    }
    ctx->pc = 0x4AD824u;
    // 0x4ad824: 0x152d0003  bne         $t1, $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD824u;
    {
        const bool branch_taken_0x4ad824 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 13));
        if (branch_taken_0x4ad824) {
            ctx->pc = 0x4AD834u;
            goto label_4ad834;
        }
    }
    ctx->pc = 0x4AD82Cu;
    // 0x4ad82c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4AD82Cu;
    {
        const bool branch_taken_0x4ad82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD82Cu;
        // 0x4ad830: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad82c) {
            ctx->pc = 0x4AD854u;
            goto label_4ad854;
        }
    }
    ctx->pc = 0x4AD834u;
label_4ad834:
    // 0x4ad834: 0x14ad0005  bne         $a1, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD834u;
    {
        const bool branch_taken_0x4ad834 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        ctx->pc = 0x4AD838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD834u;
        // 0x4ad838: 0xac1826  xor         $v1, $a1, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad834) {
            ctx->pc = 0x4AD84Cu;
            goto label_4ad84c;
        }
    }
    ctx->pc = 0x4AD83Cu;
    // 0x4ad83c: 0x152e0004  bne         $t1, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD83Cu;
    {
        const bool branch_taken_0x4ad83c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        ctx->pc = 0x4AD840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD83Cu;
        // 0x4ad840: 0x141603  sra         $v0, $s4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad83c) {
            ctx->pc = 0x4AD850u;
            goto label_4ad850;
        }
    }
    ctx->pc = 0x4AD844u;
    // 0x4ad844: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD844u;
    {
        const bool branch_taken_0x4ad844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD844u;
        // 0x4ad848: 0x153603  sra         $a2, $s5, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad844) {
            ctx->pc = 0x4AD854u;
            goto label_4ad854;
        }
    }
    ctx->pc = 0x4AD84Cu;
label_4ad84c:
    // 0x4ad84c: 0x141603  sra         $v0, $s4, 24
    ctx->pc = 0x4ad84cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 24));
label_4ad850:
    // 0x4ad850: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x4ad850u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_4ad854:
    // 0x4ad854: 0x10eb0009  beq         $a3, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AD854u;
    {
        const bool branch_taken_0x4ad854 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x4AD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD854u;
        // 0x4ad858: 0x24c2000a  addiu       $v0, $a2, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad854) {
            ctx->pc = 0x4AD87Cu;
            goto label_4ad87c;
        }
    }
    ctx->pc = 0x4AD85Cu;
    // 0x4ad85c: 0x14f30003  bne         $a3, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD85Cu;
    {
        const bool branch_taken_0x4ad85c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 19));
        if (branch_taken_0x4ad85c) {
            ctx->pc = 0x4AD86Cu;
            goto label_4ad86c;
        }
    }
    ctx->pc = 0x4AD864u;
    // 0x4ad864: 0x116c0005  beq         $t3, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD864u;
    {
        const bool branch_taken_0x4ad864 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 12));
        ctx->pc = 0x4AD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD864u;
        // 0x4ad868: 0x24c20005  addiu       $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad864) {
            ctx->pc = 0x4AD87Cu;
            goto label_4ad87c;
        }
    }
    ctx->pc = 0x4AD86Cu;
label_4ad86c:
    // 0x4ad86c: 0x14f20005  bne         $a3, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD86Cu;
    {
        const bool branch_taken_0x4ad86c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ad86c) {
            ctx->pc = 0x4AD884u;
            goto label_4ad884;
        }
    }
    ctx->pc = 0x4AD874u;
    // 0x4ad874: 0x156c0003  bne         $t3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD874u;
    {
        const bool branch_taken_0x4ad874 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 12));
        ctx->pc = 0x4AD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD874u;
        // 0x4ad878: 0x24c20005  addiu       $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad874) {
            ctx->pc = 0x4AD884u;
            goto label_4ad884;
        }
    }
    ctx->pc = 0x4AD87Cu;
label_4ad87c:
    // 0x4ad87c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad880: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x4ad880u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_4ad884:
    // 0x4ad884: 0x15500005  bne         $t2, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD884u;
    {
        const bool branch_taken_0x4ad884 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 16));
        ctx->pc = 0x4AD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD884u;
        // 0x4ad888: 0x1e6102a  slt         $v0, $t7, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad884) {
            ctx->pc = 0x4AD89Cu;
            goto label_4ad89c;
        }
    }
    ctx->pc = 0x4AD88Cu;
    // 0x4ad88c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x4ad88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4ad890: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad894: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x4ad894u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_4ad898:
    // 0x4ad898: 0x1e6102a  slt         $v0, $t7, $a2
    ctx->pc = 0x4ad898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_4ad89c:
    // 0x4ad89c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD89Cu;
    {
        const bool branch_taken_0x4ad89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ad89c) {
            ctx->pc = 0x4AD8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD89Cu;
            // 0x4ad8a0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD8B0u;
            goto label_4ad8b0;
        }
    }
    ctx->pc = 0x4AD8A4u;
    // 0x4ad8a4: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x4ad8a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8a8: 0x100c02d  daddu       $t8, $t0, $zero
    ctx->pc = 0x4ad8a8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x4ad8acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_4ad8b0:
    // 0x4ad8b0: 0x119102a  slt         $v0, $t0, $t9
    ctx->pc = 0x4ad8b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x4ad8b4: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x4AD8B4u;
    {
        const bool branch_taken_0x4ad8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD8B4u;
        // 0x4ad8b8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad8b4) {
            ctx->pc = 0x4AD7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ad7f8;
        }
    }
    ctx->pc = 0x4AD8BCu;
label_4ad8bc:
    // 0x4ad8bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ad8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ad8c0: 0x300102d  daddu       $v0, $t8, $zero
    ctx->pc = 0x4ad8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ad8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ad8c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ad8c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ad8cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ad8ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ad8d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4ad8d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad8d4: 0x7bb50000  lq          $s5, 0x0($sp)
    ctx->pc = 0x4ad8d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD8D8u;
        // 0x4ad8dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD8E0u;
    // 0x4ad8e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ad8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ad8e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ad8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ad8e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ad8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ad8ec: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ad8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ad8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ad8f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ad8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ad8f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4ad8f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ad8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ad900: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4ad900u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ad904: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ad904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ad908: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ad908u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad90c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ad90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ad910: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ad910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ad914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ad918: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ad918u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad91c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ad91cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ad920: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ad920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad924: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AD924u;
    SET_GPR_U32(ctx, 31, 0x4AD92Cu);
    ctx->pc = 0x4AD928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD924u;
    // 0x4ad928: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AD924u, 0x4AD92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD92Cu;
label_4ad92c:
    // 0x4ad92c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ad92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ad930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad934: 0x5202007d  beql        $s0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4AD934u;
    {
        const bool branch_taken_0x4ad934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ad934) {
            ctx->pc = 0x4AD938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD934u;
            // 0x4ad938: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ADB2Cu;
            goto label_4adb2c;
        }
    }
    ctx->pc = 0x4AD93Cu;
    // 0x4ad93c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD93Cu;
    {
        const bool branch_taken_0x4ad93c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD93Cu;
        // 0x4ad940: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad93c) {
            ctx->pc = 0x4AD954u;
            goto label_4ad954;
        }
    }
    ctx->pc = 0x4AD944u;
    // 0x4ad944: 0x1202004c  beq         $s0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4AD944u;
    {
        const bool branch_taken_0x4ad944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD944u;
        // 0x4ad948: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad944) {
            ctx->pc = 0x4ADA78u;
            goto label_4ada78;
        }
    }
    ctx->pc = 0x4AD94Cu;
    // 0x4ad94c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4AD94Cu;
    {
        const bool branch_taken_0x4ad94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD94Cu;
        // 0x4ad950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad94c) {
            ctx->pc = 0x4ADB30u;
            goto label_4adb30;
        }
    }
    ctx->pc = 0x4AD954u;
label_4ad954:
    // 0x4ad954: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4ad954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4ad958: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ad958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad95c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ad95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ad960: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ad960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ad964: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AD964u;
    SET_GPR_U32(ctx, 31, 0x4AD96Cu);
    ctx->pc = 0x4AD968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD964u;
    // 0x4ad968: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AD964u, 0x4AD96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD96Cu;
label_4ad96c:
    // 0x4ad96c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ad96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad970: 0xc12b5e4  jal         func_4AD790
    ctx->pc = 0x4AD970u;
    SET_GPR_U32(ctx, 31, 0x4AD978u);
    ctx->pc = 0x4AD974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD970u;
    // 0x4ad974: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD790u;
    goto label_4ad790;
    ctx->pc = 0x4AD978u;
label_4ad978:
    // 0x4ad978: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad97c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4ad97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad980: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4ad980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4ad984: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4ad984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad988: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4ad988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4ad98c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ad98cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ad990: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ad990u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ad994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ad994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad998: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ad998u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ad99c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AD99Cu;
    SET_GPR_U32(ctx, 31, 0x4AD9A4u);
    ctx->pc = 0x4AD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD99Cu;
    // 0x4ad9a0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AD99Cu, 0x4AD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9A4u;
label_4ad9a4:
    // 0x4ad9a4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4ad9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4ad9a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ad9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad9ac: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x4ad9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4ad9b0: 0xc12b570  jal         func_4AD5C0
    ctx->pc = 0x4AD9B0u;
    SET_GPR_U32(ctx, 31, 0x4AD9B8u);
    ctx->pc = 0x4AD9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9B0u;
    // 0x4ad9b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD5C0u, 0x4AD9B0u, 0x4AD9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9B8u;
label_4ad9b8:
    // 0x4ad9b8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x4ad9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ad9bc: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad9c0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ad9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ad9c4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4ad9c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad9c8: 0x768021  addu        $s0, $v1, $s6
    ctx->pc = 0x4ad9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x4ad9cc: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4AD9CCu;
    SET_GPR_U32(ctx, 31, 0x4AD9D4u);
    ctx->pc = 0x4AD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9CCu;
    // 0x4ad9d0: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4AD9CCu, 0x4AD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9D4u;
label_4ad9d4:
    // 0x4ad9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ad9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad9d8: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4AD9D8u;
    SET_GPR_U32(ctx, 31, 0x4AD9E0u);
    ctx->pc = 0x4AD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9D8u;
    // 0x4ad9dc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4AD9D8u, 0x4AD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9E0u;
label_4ad9e0:
    // 0x4ad9e0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4ad9e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ad9e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4ad9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ad9e8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4AD9E8u;
    SET_GPR_U32(ctx, 31, 0x4AD9F0u);
    ctx->pc = 0x4AD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9E8u;
    // 0x4ad9ec: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4AD9E8u, 0x4AD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9F0u;
label_4ad9f0:
    // 0x4ad9f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD9F0u;
    {
        const bool branch_taken_0x4ad9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD9F0u;
        // 0x4ad9f4: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad9f0) {
            ctx->pc = 0x4ADA08u;
            goto label_4ada08;
        }
    }
    ctx->pc = 0x4AD9F8u;
    // 0x4ad9f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4ad9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ad9fc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ad9fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ada00: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4ada00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ada04: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ada04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4ada08:
    // 0x4ada08: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ada08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ada0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ada0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada10: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4ada10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4ada14: 0x2626000e  addiu       $a2, $s1, 0xE
    ctx->pc = 0x4ada14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x4ada18: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4ada18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4ada1c: 0x0  nop
    ctx->pc = 0x4ada1cu;
    // NOP
label_4ada20:
    // 0x4ada20: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x4ada20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x4ada24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4ada24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4ada28: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x4ada28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ada2c: 0x0  nop
    ctx->pc = 0x4ada2cu;
    // NOP
    // 0x4ada30: 0x0  nop
    ctx->pc = 0x4ada30u;
    // NOP
    // 0x4ada34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4ADA34u;
    {
        const bool branch_taken_0x4ada34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ADA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA34u;
        // 0x4ada38: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada34) {
            ctx->pc = 0x4ADA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ada20;
        }
    }
    ctx->pc = 0x4ADA3Cu;
    // 0x4ada3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ada40: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ada40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ada44: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4ada44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4ada48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ada48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada4c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4ada4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ada50: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ada50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ada54: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4ada54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4ada58: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x4ada58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x4ada5c: 0xc12bad2  jal         func_4AEB48
    ctx->pc = 0x4ADA5Cu;
    SET_GPR_U32(ctx, 31, 0x4ADA64u);
    ctx->pc = 0x4ADA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA5Cu;
    // 0x4ada60: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB48u, 0x4ADA5Cu, 0x4ADA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA64u;
label_4ada64:
    // 0x4ada64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ada64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada68: 0xc12b4fa  jal         func_4AD3E8
    ctx->pc = 0x4ADA68u;
    SET_GPR_U32(ctx, 31, 0x4ADA70u);
    ctx->pc = 0x4ADA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA68u;
    // 0x4ada6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD3E8u, 0x4ADA68u, 0x4ADA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA70u;
label_4ada70:
    // 0x4ada70: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4ADA70u;
    {
        const bool branch_taken_0x4ada70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA70u;
        // 0x4ada74: 0xa2200019  sb          $zero, 0x19($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada70) {
            ctx->pc = 0x4ADB28u;
            goto label_4adb28;
        }
    }
    ctx->pc = 0x4ADA78u;
label_4ada78:
    // 0x4ada78: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADA78u;
    SET_GPR_U32(ctx, 31, 0x4ADA80u);
    ctx->pc = 0x4ADA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA78u;
    // 0x4ada7c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADA78u, 0x4ADA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA80u;
label_4ada80:
    // 0x4ada80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ada80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ada84: 0x14530029  bne         $v0, $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x4ADA84u;
    {
        const bool branch_taken_0x4ada84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA84u;
        // 0x4ada88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada84) {
            ctx->pc = 0x4ADB2Cu;
            goto label_4adb2c;
        }
    }
    ctx->pc = 0x4ADA8Cu;
    // 0x4ada8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ada8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada90: 0xc12b534  jal         func_4AD4D0
    ctx->pc = 0x4ADA90u;
    SET_GPR_U32(ctx, 31, 0x4ADA98u);
    ctx->pc = 0x4ADA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA90u;
    // 0x4ada94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD4D0u, 0x4ADA90u, 0x4ADA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA98u;
label_4ada98:
    // 0x4ada98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4ada98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4ada9c: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ADA9Cu;
    {
        const bool branch_taken_0x4ada9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA9Cu;
        // 0x4adaa0: 0x2624001c  addiu       $a0, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada9c) {
            ctx->pc = 0x4ADB08u;
            goto label_4adb08;
        }
    }
    ctx->pc = 0x4ADAA4u;
    // 0x4adaa4: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x4adaa4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4adaa8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4adaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4adaac: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4adaacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4adab0: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4ADAB0u;
    {
        const bool branch_taken_0x4adab0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4ADAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADAB0u;
        // 0x4adab4: 0xa622000c  sh          $v0, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adab0) {
            ctx->pc = 0x4ADAFCu;
            goto label_4adafc;
        }
    }
    ctx->pc = 0x4ADAB8u;
    // 0x4adab8: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4adab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4adabc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4adabcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4adac0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4adac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4adac4: 0x2407007c  addiu       $a3, $zero, 0x7C
    ctx->pc = 0x4adac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adac8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4adac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4adacc: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4adaccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4adad0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4adad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4adad4: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x4adad4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x4adad8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adadc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4adadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4adae0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x4adae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adae4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4adae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4adae8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4adae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4adaec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4adaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4adaf0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4adaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4adaf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4ADAF4u;
    {
        const bool branch_taken_0x4adaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADAF4u;
        // 0x4adaf8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adaf4) {
            ctx->pc = 0x4ADB04u;
            goto label_4adb04;
        }
    }
    ctx->pc = 0x4ADAFCu;
label_4adafc:
    // 0x4adafc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x4adafcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x4adb00: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x4adb00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_4adb04:
    // 0x4adb04: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4adb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_4adb08:
    // 0x4adb08: 0xc12bb1e  jal         func_4AEC78
    ctx->pc = 0x4ADB08u;
    SET_GPR_U32(ctx, 31, 0x4ADB10u);
    ctx->pc = 0x4ADB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADB08u;
    // 0x4adb0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEC78u, 0x4ADB08u, 0x4ADB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADB10u;
label_4adb10:
    // 0x4adb10: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4adb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4adb14: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4adb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4adb18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ADB18u;
    {
        const bool branch_taken_0x4adb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADB18u;
        // 0x4adb1c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adb18) {
            ctx->pc = 0x4ADB28u;
            goto label_4adb28;
        }
    }
    ctx->pc = 0x4ADB20u;
    // 0x4adb20: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4adb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4adb24: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4adb24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4adb28:
    // 0x4adb28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4adb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4adb2c:
    // 0x4adb2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4adb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4adb30:
    // 0x4adb30: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4adb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4adb34: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4adb34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4adb38: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4adb38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4adb3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4adb3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4adb40: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4adb40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4adb44: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4adb44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4adb48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4adb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4adb4c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4adb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4adb50: 0x3e00008  jr          $ra
    ctx->pc = 0x4ADB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ADB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADB50u;
        // 0x4adb54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ADB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ADB58u;
    // 0x4adb58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4adb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4adb5c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4adb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4adb60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4adb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4adb64: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4adb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4adb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4adb6c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4adb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4adb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4adb74: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4adb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4adb78: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4adb78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4adb7c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4adb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4adb80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb84: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4adb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4adb88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4adb88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb8c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4adb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4adb90: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4adb90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4adb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4adb98: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4adb98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb9c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4adb9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4adba0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4adba0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adba4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4ADBA4u;
    SET_GPR_U32(ctx, 31, 0x4ADBACu);
    ctx->pc = 0x4ADBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADBA4u;
    // 0x4adba8: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4ADBA4u, 0x4ADBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADBACu;
label_4adbac:
    // 0x4adbac: 0x12140031  beq         $s0, $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x4ADBACu;
    {
        const bool branch_taken_0x4adbac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4ADBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBACu;
        // 0x4adbb0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbac) {
            ctx->pc = 0x4ADC74u;
            goto label_4adc74;
        }
    }
    ctx->pc = 0x4ADBB4u;
    // 0x4adbb4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADBB4u;
    {
        const bool branch_taken_0x4adbb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBB4u;
        // 0x4adbb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbb4) {
            ctx->pc = 0x4ADBD4u;
            goto label_4adbd4;
        }
    }
    ctx->pc = 0x4ADBBCu;
    // 0x4adbbc: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4ADBBCu;
    {
        const bool branch_taken_0x4adbbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBBCu;
        // 0x4adbc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbbc) {
            ctx->pc = 0x4ADCB8u;
            goto label_4adcb8;
        }
    }
    ctx->pc = 0x4ADBC4u;
    // 0x4adbc4: 0x12020071  beq         $s0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4ADBC4u;
    {
        const bool branch_taken_0x4adbc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBC4u;
        // 0x4adbc8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbc4) {
            ctx->pc = 0x4ADD8Cu;
            goto label_4add8c;
        }
    }
    ctx->pc = 0x4ADBCCu;
    // 0x4adbcc: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4ADBCCu;
    {
        const bool branch_taken_0x4adbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBCCu;
        // 0x4adbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbcc) {
            ctx->pc = 0x4ADDC8u;
            goto label_4addc8;
        }
    }
    ctx->pc = 0x4ADBD4u;
label_4adbd4:
    // 0x4adbd4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adbd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adbdc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4ADBDCu;
    SET_GPR_U32(ctx, 31, 0x4ADBE4u);
    ctx->pc = 0x4ADBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADBDCu;
    // 0x4adbe0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4ADBDCu, 0x4ADBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADBE4u;
label_4adbe4:
    // 0x4adbe4: 0x922203fd  lbu         $v0, 0x3FD($s1)
    ctx->pc = 0x4adbe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4adbe8: 0x922403fc  lbu         $a0, 0x3FC($s1)
    ctx->pc = 0x4adbe8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4adbec: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x4adbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4adbf0: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x4adbf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4adbf4: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x4adbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x4adbf8: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x4adbf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4adbfc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ADBFCu;
    {
        const bool branch_taken_0x4adbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBFCu;
        // 0x4adc00: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbfc) {
            ctx->pc = 0x4ADC68u;
            goto label_4adc68;
        }
    }
    ctx->pc = 0x4ADC04u;
    // 0x4adc04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adc08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4adc08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adc0c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4adc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4adc10: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4adc10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc14: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4adc14u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4adc18: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4adc18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc1c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4adc1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4adc20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4adc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc24: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4ADC24u;
    SET_GPR_U32(ctx, 31, 0x4ADC2Cu);
    ctx->pc = 0x4ADC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC24u;
    // 0x4adc28: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4ADC24u, 0x4ADC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC2Cu;
label_4adc2c:
    // 0x4adc2c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adc30: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4adc30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4adc34: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4adc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adc38: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4adc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4adc3c: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x4adc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adc40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4adc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4adc44: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4ADC44u;
    SET_GPR_U32(ctx, 31, 0x4ADC4Cu);
    ctx->pc = 0x4ADC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC44u;
    // 0x4adc48: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4ADC44u, 0x4ADC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC4Cu;
label_4adc4c:
    // 0x4adc4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADC4Cu;
    SET_GPR_U32(ctx, 31, 0x4ADC54u);
    ctx->pc = 0x4ADC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC4Cu;
    // 0x4adc50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADC4Cu, 0x4ADC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC54u;
label_4adc54:
    // 0x4adc54: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4adc54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4adc58: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adc5c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4adc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4adc60: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4adc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4adc64: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x4adc64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_4adc68:
    // 0x4adc68: 0x922203fe  lbu         $v0, 0x3FE($s1)
    ctx->pc = 0x4adc68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1022)));
    // 0x4adc6c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4ADC6Cu;
    {
        const bool branch_taken_0x4adc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC6Cu;
        // 0x4adc70: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc6c) {
            ctx->pc = 0x4ADDC0u;
            goto label_4addc0;
        }
    }
    ctx->pc = 0x4ADC74u;
label_4adc74:
    // 0x4adc74: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4adc74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4adc78: 0x14540052  bne         $v0, $s4, . + 4 + (0x52 << 2)
    ctx->pc = 0x4ADC78u;
    {
        const bool branch_taken_0x4adc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC78u;
        // 0x4adc7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc78) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADC80u;
    // 0x4adc80: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADC80u;
    SET_GPR_U32(ctx, 31, 0x4ADC88u);
    ctx->pc = 0x4ADC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC80u;
    // 0x4adc84: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADC80u, 0x4ADC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC88u;
label_4adc88:
    // 0x4adc88: 0x1453004e  bne         $v0, $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x4ADC88u;
    {
        const bool branch_taken_0x4adc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC88u;
        // 0x4adc8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc88) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADC90u;
    // 0x4adc90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adc94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adc98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc9c: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adca0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adca4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adca4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adca8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adca8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adcac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adcb0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4ADCB0u;
    {
        const bool branch_taken_0x4adcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCB0u;
        // 0x4adcb4: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcb0) {
            ctx->pc = 0x4ADD60u;
            goto label_4add60;
        }
    }
    ctx->pc = 0x4ADCB8u;
label_4adcb8:
    // 0x4adcb8: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4adcb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4adcbc: 0x14540041  bne         $v0, $s4, . + 4 + (0x41 << 2)
    ctx->pc = 0x4ADCBCu;
    {
        const bool branch_taken_0x4adcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCBCu;
        // 0x4adcc0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcbc) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADCC4u;
    // 0x4adcc4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADCC4u;
    SET_GPR_U32(ctx, 31, 0x4ADCCCu);
    ctx->pc = 0x4ADCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADCC4u;
    // 0x4adcc8: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADCC4u, 0x4ADCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADCCCu;
label_4adccc:
    // 0x4adccc: 0x1453003d  bne         $v0, $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x4ADCCCu;
    {
        const bool branch_taken_0x4adccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCCCu;
        // 0x4adcd0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adccc) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADCD4u;
    // 0x4adcd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4adcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4adcd8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adcdc: 0x8e240338  lw          $a0, 0x338($s1)
    ctx->pc = 0x4adcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adce0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4adce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4adce4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4adce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4adce8: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4ADCE8u;
    SET_GPR_U32(ctx, 31, 0x4ADCF0u);
    ctx->pc = 0x4ADCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADCE8u;
    // 0x4adcec: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4ADCE8u, 0x4ADCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADCF0u;
label_4adcf0:
    // 0x4adcf0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4adcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4adcf4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ADCF4u;
    {
        const bool branch_taken_0x4adcf4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4ADCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCF4u;
        // 0x4adcf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcf4) {
            ctx->pc = 0x4ADD10u;
            goto label_4add10;
        }
    }
    ctx->pc = 0x4ADCFCu;
    // 0x4adcfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adcfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4add00: 0x0  nop
    ctx->pc = 0x4add00u;
    // NOP
    // 0x4add04: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4add04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4add08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADD08u;
    {
        const bool branch_taken_0x4add08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4add08) {
            ctx->pc = 0x4ADD28u;
            goto label_4add28;
        }
    }
    ctx->pc = 0x4ADD10u;
label_4add10:
    // 0x4add10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4add10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4add14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4add14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4add18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4add18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4add1c: 0x0  nop
    ctx->pc = 0x4add1cu;
    // NOP
    // 0x4add20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4add20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4add24: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4add24u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4add28:
    // 0x4add28: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADD28u;
    SET_GPR_U32(ctx, 31, 0x4ADD30u);
    ctx->pc = 0x4ADD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD28u;
    // 0x4add2c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADD28u, 0x4ADD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD30u;
label_4add30:
    // 0x4add30: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4add30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4add34: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4ADD34u;
    {
        const bool branch_taken_0x4add34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD34u;
        // 0x4add38: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add34) {
            ctx->pc = 0x4ADDC0u;
            goto label_4addc0;
        }
    }
    ctx->pc = 0x4ADD3Cu;
    // 0x4add3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4add3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4add40: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4add40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4add44: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4add44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4add48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4add48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add4c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4add4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4add50: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4add50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4add54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4add54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4add58: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4add58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add5c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4add5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_4add60:
    // 0x4add60: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4ADD60u;
    SET_GPR_U32(ctx, 31, 0x4ADD68u);
    ctx->pc = 0x4ADD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD60u;
    // 0x4add64: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4ADD60u, 0x4ADD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD68u;
label_4add68:
    // 0x4add68: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4add68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4add6c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4add6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4add70: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4add70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4add74: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4add74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add78: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x4add78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4add7c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4ADD7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADD84u);
    ctx->pc = 0x4ADD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD7Cu;
    // 0x4add80: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4ADD7Cu, 0x4ADD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD84u;
label_4add84:
    // 0x4add84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4ADD84u;
    {
        const bool branch_taken_0x4add84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD84u;
        // 0x4add88: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add84) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADD8Cu;
label_4add8c:
    // 0x4add8c: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4add8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4add90: 0x1454000d  bne         $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x4ADD90u;
    {
        const bool branch_taken_0x4add90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD90u;
        // 0x4add94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add90) {
            ctx->pc = 0x4ADDC8u;
            goto label_4addc8;
        }
    }
    ctx->pc = 0x4ADD98u;
    // 0x4add98: 0xc1ca7e4  jal         func_729F90
    ctx->pc = 0x4ADD98u;
    SET_GPR_U32(ctx, 31, 0x4ADDA0u);
    ctx->pc = 0x729F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F90u, 0x4ADD98u, 0x4ADDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDA0u;
label_4adda0:
    // 0x4adda0: 0xc12ba90  jal         func_4AEA40
    ctx->pc = 0x4ADDA0u;
    SET_GPR_U32(ctx, 31, 0x4ADDA8u);
    ctx->pc = 0x4ADDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDA0u;
    // 0x4adda4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA40u, 0x4ADDA0u, 0x4ADDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDA8u;
label_4adda8:
    // 0x4adda8: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4ADDA8u;
    SET_GPR_U32(ctx, 31, 0x4ADDB0u);
    ctx->pc = 0x4ADDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDA8u;
    // 0x4addac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4ADDA8u, 0x4ADDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDB0u;
label_4addb0:
    // 0x4addb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ADDB0u;
    {
        const bool branch_taken_0x4addb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ADDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADDB0u;
        // 0x4addb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4addb0) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADDB8u;
    // 0x4addb8: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4ADDB8u;
    SET_GPR_U32(ctx, 31, 0x4ADDC0u);
    ctx->pc = 0x4ADDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDB8u;
    // 0x4addbc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4ADDB8u, 0x4ADDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDC0u;
label_4addc0:
    // 0x4addc0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4addc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4addc4:
    // 0x4addc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4addc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4addc8:
    // 0x4addc8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4addc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4addcc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4addccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4addd0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4addd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4addd4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4addd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4addd8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4addd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4adddc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4adddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4adde0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4adde0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4adde4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4adde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4adde8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4adde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4addec: 0x3e00008  jr          $ra
    ctx->pc = 0x4ADDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ADDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADDECu;
        // 0x4addf0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ADDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ADDF4u;
    // 0x4addf4: 0x0  nop
    ctx->pc = 0x4addf4u;
    // NOP
    // 0x4addf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4addf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4addfc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4addfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ade00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ade00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ade04: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ade04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ade08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ade0c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4ade0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade10: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ade10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ade14: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ade14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ade18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ade18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ade1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ade1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ade20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ade24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ade24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade28: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ade28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ade2c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ade2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ade30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ade34: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ade34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade38: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ade38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ade3c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4ADE3Cu;
    SET_GPR_U32(ctx, 31, 0x4ADE44u);
    ctx->pc = 0x4ADE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE3Cu;
    // 0x4ade40: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4ADE3Cu, 0x4ADE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE44u;
label_4ade44:
    // 0x4ade44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ade44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ade48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ade4c: 0x1202005a  beq         $s0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4ADE4Cu;
    {
        const bool branch_taken_0x4ade4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ade4c) {
            ctx->pc = 0x4ADFB8u;
            goto label_4adfb8;
        }
    }
    ctx->pc = 0x4ADE54u;
    // 0x4ade54: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADE54u;
    {
        const bool branch_taken_0x4ade54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE54u;
        // 0x4ade58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade54) {
            ctx->pc = 0x4ADE74u;
            goto label_4ade74;
        }
    }
    ctx->pc = 0x4ADE5Cu;
    // 0x4ade5c: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4ADE5Cu;
    {
        const bool branch_taken_0x4ade5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE5Cu;
        // 0x4ade60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade5c) {
            ctx->pc = 0x4ADF18u;
            goto label_4adf18;
        }
    }
    ctx->pc = 0x4ADE64u;
    // 0x4ade64: 0x1202006c  beq         $s0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4ADE64u;
    {
        const bool branch_taken_0x4ade64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE64u;
        // 0x4ade68: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade64) {
            ctx->pc = 0x4AE018u;
            goto label_4ae018;
        }
    }
    ctx->pc = 0x4ADE6Cu;
    // 0x4ade6c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x4ADE6Cu;
    {
        const bool branch_taken_0x4ade6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE6Cu;
        // 0x4ade70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade6c) {
            ctx->pc = 0x4AE048u;
            goto label_4ae048;
        }
    }
    ctx->pc = 0x4ADE74u;
label_4ade74:
    // 0x4ade74: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4ade74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4ade78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ade78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ade7c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4ADE7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADE84u);
    ctx->pc = 0x4ADE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE7Cu;
    // 0x4ade80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4ADE7Cu, 0x4ADE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE84u;
label_4ade84:
    // 0x4ade84: 0x922203fd  lbu         $v0, 0x3FD($s1)
    ctx->pc = 0x4ade84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4ade88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ade88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade8c: 0x923003fc  lbu         $s0, 0x3FC($s1)
    ctx->pc = 0x4ade8cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4ade90: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x4ade90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4ade94: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4ADE94u;
    SET_GPR_U32(ctx, 31, 0x4ADE9Cu);
    ctx->pc = 0x4ADE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE94u;
    // 0x4ade98: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4ADE94u, 0x4ADE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE9Cu;
label_4ade9c:
    // 0x4ade9c: 0xa23003fc  sb          $s0, 0x3FC($s1)
    ctx->pc = 0x4ade9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x4adea0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4adea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adea4: 0xc14e206  jal         func_538818
    ctx->pc = 0x4ADEA4u;
    SET_GPR_U32(ctx, 31, 0x4ADEACu);
    ctx->pc = 0x4ADEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEA4u;
    // 0x4adea8: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4ADEA4u, 0x4ADEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADEACu;
label_4adeac:
    // 0x4adeac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4adeacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4adeb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adeb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4adeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adeb8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4adeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4adebc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4adebcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adec0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4adec0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4adec4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4adec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adec8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4adec8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4adecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4adeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aded0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4ADED0u;
    SET_GPR_U32(ctx, 31, 0x4ADED8u);
    ctx->pc = 0x4ADED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADED0u;
    // 0x4aded4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4ADED0u, 0x4ADED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADED8u;
label_4aded8:
    // 0x4aded8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4aded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adedc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4adedcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4adee0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4adee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adee4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4adee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4adee8: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x4adee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adeec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4adeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4adef0: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4ADEF0u;
    SET_GPR_U32(ctx, 31, 0x4ADEF8u);
    ctx->pc = 0x4ADEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEF0u;
    // 0x4adef4: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4ADEF0u, 0x4ADEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADEF8u;
label_4adef8:
    // 0x4adef8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADEF8u;
    SET_GPR_U32(ctx, 31, 0x4ADF00u);
    ctx->pc = 0x4ADEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEF8u;
    // 0x4adefc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADEF8u, 0x4ADF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF00u;
label_4adf00:
    // 0x4adf00: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4adf00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x4adf04: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adf08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4adf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4adf0c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4adf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4adf10: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4ADF10u;
    {
        const bool branch_taken_0x4adf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF10u;
        // 0x4adf14: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf10) {
            ctx->pc = 0x4AE040u;
            goto label_4ae040;
        }
    }
    ctx->pc = 0x4ADF18u;
label_4adf18:
    // 0x4adf18: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADF18u;
    SET_GPR_U32(ctx, 31, 0x4ADF20u);
    ctx->pc = 0x4ADF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF18u;
    // 0x4adf1c: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADF18u, 0x4ADF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF20u;
label_4adf20:
    // 0x4adf20: 0x14520048  bne         $v0, $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x4ADF20u;
    {
        const bool branch_taken_0x4adf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4ADF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF20u;
        // 0x4adf24: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf20) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4ADF28u;
    // 0x4adf28: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4adf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4adf2c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adf30: 0x8e240338  lw          $a0, 0x338($s1)
    ctx->pc = 0x4adf30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adf34: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4adf34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4adf38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4adf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4adf3c: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4ADF3Cu;
    SET_GPR_U32(ctx, 31, 0x4ADF44u);
    ctx->pc = 0x4ADF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF3Cu;
    // 0x4adf40: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4ADF3Cu, 0x4ADF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF44u;
label_4adf44:
    // 0x4adf44: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4adf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4adf48: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ADF48u;
    {
        const bool branch_taken_0x4adf48 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4ADF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF48u;
        // 0x4adf4c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf48) {
            ctx->pc = 0x4ADF64u;
            goto label_4adf64;
        }
    }
    ctx->pc = 0x4ADF50u;
    // 0x4adf50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adf50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adf54: 0x0  nop
    ctx->pc = 0x4adf54u;
    // NOP
    // 0x4adf58: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4adf58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4adf5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADF5Cu;
    {
        const bool branch_taken_0x4adf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4adf5c) {
            ctx->pc = 0x4ADF7Cu;
            goto label_4adf7c;
        }
    }
    ctx->pc = 0x4ADF64u;
label_4adf64:
    // 0x4adf64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4adf64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4adf68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4adf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4adf6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adf6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adf70: 0x0  nop
    ctx->pc = 0x4adf70u;
    // NOP
    // 0x4adf74: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4adf74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4adf78: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4adf78u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4adf7c:
    // 0x4adf7c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADF7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADF84u);
    ctx->pc = 0x4ADF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF7Cu;
    // 0x4adf80: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADF7Cu, 0x4ADF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF84u;
label_4adf84:
    // 0x4adf84: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4adf84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4adf88: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4ADF88u;
    {
        const bool branch_taken_0x4adf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF88u;
        // 0x4adf8c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf88) {
            ctx->pc = 0x4AE040u;
            goto label_4ae040;
        }
    }
    ctx->pc = 0x4ADF90u;
    // 0x4adf90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adf94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adf94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adf98: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adf9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4adf9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfa0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adfa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adfa4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adfa4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adfa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adfac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adfacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfb0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4ADFB0u;
    {
        const bool branch_taken_0x4adfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADFB0u;
        // 0x4adfb4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adfb0) {
            ctx->pc = 0x4ADFECu;
            goto label_4adfec;
        }
    }
    ctx->pc = 0x4ADFB8u;
label_4adfb8:
    // 0x4adfb8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADFB8u;
    SET_GPR_U32(ctx, 31, 0x4ADFC0u);
    ctx->pc = 0x4ADFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADFB8u;
    // 0x4adfbc: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADFB8u, 0x4ADFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADFC0u;
label_4adfc0:
    // 0x4adfc0: 0x54520020  bnel        $v0, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x4ADFC0u;
    {
        const bool branch_taken_0x4adfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4adfc0) {
            ctx->pc = 0x4ADFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ADFC0u;
            // 0x4adfc4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4ADFC8u;
    // 0x4adfc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adfc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adfcc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adfccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adfd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4adfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfd4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adfd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adfdc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adfdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adfe0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adfe0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adfe4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adfe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfe8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x4adfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_4adfec:
    // 0x4adfec: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4ADFECu;
    SET_GPR_U32(ctx, 31, 0x4ADFF4u);
    ctx->pc = 0x4ADFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADFECu;
    // 0x4adff0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4ADFECu, 0x4ADFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADFF4u;
label_4adff4:
    // 0x4adff4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adff8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adff8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adffc: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4adffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4ae000: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ae000u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae004: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x4ae004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4ae008: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE008u;
    SET_GPR_U32(ctx, 31, 0x4AE010u);
    ctx->pc = 0x4AE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE008u;
    // 0x4ae00c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE008u, 0x4AE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE010u;
label_4ae010:
    // 0x4ae010: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4AE010u;
    {
        const bool branch_taken_0x4ae010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE010u;
        // 0x4ae014: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae010) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE018u;
label_4ae018:
    // 0x4ae018: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE018u;
    SET_GPR_U32(ctx, 31, 0x4AE020u);
    ctx->pc = 0x4AE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE018u;
    // 0x4ae01c: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE018u, 0x4AE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE020u;
label_4ae020:
    // 0x4ae020: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE020u;
    {
        const bool branch_taken_0x4ae020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4AE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE020u;
        // 0x4ae024: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae020) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE028u;
    // 0x4ae028: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE028u;
    SET_GPR_U32(ctx, 31, 0x4AE030u);
    ctx->pc = 0x4AE02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE028u;
    // 0x4ae02c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE028u, 0x4AE030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE030u;
label_4ae030:
    // 0x4ae030: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE030u;
    {
        const bool branch_taken_0x4ae030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE030u;
        // 0x4ae034: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae030) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE038u;
    // 0x4ae038: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE038u;
    SET_GPR_U32(ctx, 31, 0x4AE040u);
    ctx->pc = 0x4AE03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE038u;
    // 0x4ae03c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE038u, 0x4AE040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE040u;
label_4ae040:
    // 0x4ae040: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae044:
    // 0x4ae044: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ae048:
    // 0x4ae048: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae04c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae04cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae050: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae054: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae054u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae058: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae058u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae05c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae05cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae064: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae068: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE068u;
        // 0x4ae06c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE070u;
    // 0x4ae070: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE070u;
        // 0x4ae074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE078u;
    // 0x4ae078: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ae078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ae07c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ae07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ae080: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ae080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ae084: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae088: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ae088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ae08c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4ae08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae090: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ae090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ae094: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ae094u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae098: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ae098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ae09c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ae09cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ae0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ae0a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0a8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ae0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ae0ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ae0acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae0b4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ae0b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0b8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae0b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ae0bc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AE0BCu;
    SET_GPR_U32(ctx, 31, 0x4AE0C4u);
    ctx->pc = 0x4AE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE0BCu;
    // 0x4ae0c0: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AE0BCu, 0x4AE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE0C4u;
label_4ae0c4:
    // 0x4ae0c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ae0c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae0cc: 0x1222002d  beq         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AE0CCu;
    {
        const bool branch_taken_0x4ae0cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae0cc) {
            ctx->pc = 0x4AE184u;
            goto label_4ae184;
        }
    }
    ctx->pc = 0x4AE0D4u;
    // 0x4ae0d4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE0D4u;
    {
        const bool branch_taken_0x4ae0d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0D4u;
        // 0x4ae0d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0d4) {
            ctx->pc = 0x4AE0F4u;
            goto label_4ae0f4;
        }
    }
    ctx->pc = 0x4AE0DCu;
    // 0x4ae0dc: 0x12220037  beq         $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4AE0DCu;
    {
        const bool branch_taken_0x4ae0dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0DCu;
        // 0x4ae0e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0dc) {
            ctx->pc = 0x4AE1BCu;
            goto label_4ae1bc;
        }
    }
    ctx->pc = 0x4AE0E4u;
    // 0x4ae0e4: 0x12220067  beq         $s1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4AE0E4u;
    {
        const bool branch_taken_0x4ae0e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae0e4) {
            ctx->pc = 0x4AE284u;
            goto label_4ae284;
        }
    }
    ctx->pc = 0x4AE0ECu;
    // 0x4ae0ec: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4AE0ECu;
    {
        const bool branch_taken_0x4ae0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0ECu;
        // 0x4ae0f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0ec) {
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE0F4u;
label_4ae0f4:
    // 0x4ae0f4: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae0f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0fc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AE0FCu;
    SET_GPR_U32(ctx, 31, 0x4AE104u);
    ctx->pc = 0x4AE100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE0FCu;
    // 0x4ae100: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AE0FCu, 0x4AE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE104u;
label_4ae104:
    // 0x4ae104: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4ae104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4ae108: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4AE108u;
    {
        const bool branch_taken_0x4ae108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE108u;
        // 0x4ae10c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae108) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE110u;
    // 0x4ae110: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4AE110u;
    SET_GPR_U32(ctx, 31, 0x4AE118u);
    ctx->pc = 0x4AE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE110u;
    // 0x4ae114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4AE110u, 0x4AE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE118u;
label_4ae118:
    // 0x4ae118: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4ae118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ae11c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae120: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae124: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4ae124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4ae128: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4ae128u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae12c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ae12cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae130: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ae130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae134: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ae134u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae138: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ae138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae13c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE13Cu;
    SET_GPR_U32(ctx, 31, 0x4AE144u);
    ctx->pc = 0x4AE140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE13Cu;
    // 0x4ae140: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE13Cu, 0x4AE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE144u;
label_4ae144:
    // 0x4ae144: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae148: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4ae148u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4ae14c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4ae14cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ae150: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4ae150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4ae154: 0x8e020338  lw          $v0, 0x338($s0)
    ctx->pc = 0x4ae154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ae158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ae15c: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AE15Cu;
    SET_GPR_U32(ctx, 31, 0x4AE164u);
    ctx->pc = 0x4AE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE15Cu;
    // 0x4ae160: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AE15Cu, 0x4AE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE164u;
label_4ae164:
    // 0x4ae164: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE164u;
    SET_GPR_U32(ctx, 31, 0x4AE16Cu);
    ctx->pc = 0x4AE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE164u;
    // 0x4ae168: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE164u, 0x4AE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE16Cu;
label_4ae16c:
    // 0x4ae16c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x4ae16cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x4ae170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4ae170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae174: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4ae174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4ae178: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4ae178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4ae17c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4AE17Cu;
    {
        const bool branch_taken_0x4ae17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE17Cu;
        // 0x4ae180: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae17c) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE184u;
label_4ae184:
    // 0x4ae184: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE184u;
    SET_GPR_U32(ctx, 31, 0x4AE18Cu);
    ctx->pc = 0x4AE188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE184u;
    // 0x4ae188: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE184u, 0x4AE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE18Cu;
label_4ae18c:
    // 0x4ae18c: 0x54520047  bnel        $v0, $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x4AE18Cu;
    {
        const bool branch_taken_0x4ae18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae18c) {
            ctx->pc = 0x4AE190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE18Cu;
            // 0x4ae190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE194u;
    // 0x4ae194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae198: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae19c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae1a0: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae1a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae1a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae1a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae1ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae1acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae1b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae1b4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4AE1B4u;
    {
        const bool branch_taken_0x4ae1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE1B4u;
        // 0x4ae1b8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae1b4) {
            ctx->pc = 0x4AE258u;
            goto label_4ae258;
        }
    }
    ctx->pc = 0x4AE1BCu;
label_4ae1bc:
    // 0x4ae1bc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE1BCu;
    SET_GPR_U32(ctx, 31, 0x4AE1C4u);
    ctx->pc = 0x4AE1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE1BCu;
    // 0x4ae1c0: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE1BCu, 0x4AE1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE1C4u;
label_4ae1c4:
    // 0x4ae1c4: 0x54520039  bnel        $v0, $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x4AE1C4u;
    {
        const bool branch_taken_0x4ae1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae1c4) {
            ctx->pc = 0x4AE1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE1C4u;
            // 0x4ae1c8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE1CCu;
    // 0x4ae1cc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4ae1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4ae1d0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae1d4: 0x8e040338  lw          $a0, 0x338($s0)
    ctx->pc = 0x4ae1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae1d8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4ae1d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ae1dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4ae1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ae1e0: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4AE1E0u;
    SET_GPR_U32(ctx, 31, 0x4AE1E8u);
    ctx->pc = 0x4AE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE1E0u;
    // 0x4ae1e4: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4AE1E0u, 0x4AE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE1E8u;
label_4ae1e8:
    // 0x4ae1e8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4ae1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4ae1ec: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AE1ECu;
    {
        const bool branch_taken_0x4ae1ec = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4AE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE1ECu;
        // 0x4ae1f0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae1ec) {
            ctx->pc = 0x4AE208u;
            goto label_4ae208;
        }
    }
    ctx->pc = 0x4AE1F4u;
    // 0x4ae1f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4ae1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae1f8: 0x0  nop
    ctx->pc = 0x4ae1f8u;
    // NOP
    // 0x4ae1fc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4ae1fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4ae200: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE200u;
    {
        const bool branch_taken_0x4ae200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ae200) {
            ctx->pc = 0x4AE220u;
            goto label_4ae220;
        }
    }
    ctx->pc = 0x4AE208u;
label_4ae208:
    // 0x4ae208: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4ae208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4ae20c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4ae20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4ae210: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4ae210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae214: 0x0  nop
    ctx->pc = 0x4ae214u;
    // NOP
    // 0x4ae218: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4ae218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4ae21c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4ae21cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4ae220:
    // 0x4ae220: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE220u;
    SET_GPR_U32(ctx, 31, 0x4AE228u);
    ctx->pc = 0x4AE224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE220u;
    // 0x4ae224: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE220u, 0x4AE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE228u;
label_4ae228:
    // 0x4ae228: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4ae228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4ae22c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4AE22Cu;
    {
        const bool branch_taken_0x4ae22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE22Cu;
        // 0x4ae230: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae22c) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE234u;
    // 0x4ae234: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae238: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae23c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae244: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae248: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae248u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae24c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae250: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae254: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ae254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_4ae258:
    // 0x4ae258: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4AE258u;
    SET_GPR_U32(ctx, 31, 0x4AE260u);
    ctx->pc = 0x4AE25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE258u;
    // 0x4ae25c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4AE258u, 0x4AE260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE260u;
label_4ae260:
    // 0x4ae260: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae264: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae264u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae268: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae26c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae270: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae274: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE274u;
    SET_GPR_U32(ctx, 31, 0x4AE27Cu);
    ctx->pc = 0x4AE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE274u;
    // 0x4ae278: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE274u, 0x4AE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE27Cu;
label_4ae27c:
    // 0x4ae27c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4AE27Cu;
    {
        const bool branch_taken_0x4ae27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE27Cu;
        // 0x4ae280: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae27c) {
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE284u;
label_4ae284:
    // 0x4ae284: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE284u;
    SET_GPR_U32(ctx, 31, 0x4AE28Cu);
    ctx->pc = 0x4AE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE284u;
    // 0x4ae288: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE284u, 0x4AE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE28Cu;
label_4ae28c:
    // 0x4ae28c: 0x54520007  bnel        $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE28Cu;
    {
        const bool branch_taken_0x4ae28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae28c) {
            ctx->pc = 0x4AE290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE28Cu;
            // 0x4ae290: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE294u;
    // 0x4ae294: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4ae294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae298: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4ae298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4ae29c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4ae29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4ae2a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ae2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ae2a4: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4ae2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4ae2a8:
    // 0x4ae2a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae2ac:
    // 0x4ae2ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae2b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae2b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae2b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae2b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae2bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae2bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae2c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae2c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae2c4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae2c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae2c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae2cc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE2D0u;
        // 0x4ae2d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE2D8u;
    // 0x4ae2d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ae2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ae2dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ae2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ae2e0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ae2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ae2e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ae2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ae2ec: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4ae2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2f0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ae2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ae2f4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ae2f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae2f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ae2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ae2fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ae2fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae300: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ae300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ae304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae308: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ae308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ae30c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ae30cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae314: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ae314u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae318: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae318u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ae31c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AE31Cu;
    SET_GPR_U32(ctx, 31, 0x4AE324u);
    ctx->pc = 0x4AE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE31Cu;
    // 0x4ae320: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AE31Cu, 0x4AE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE324u;
label_4ae324:
    // 0x4ae324: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ae324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae32c: 0x12220030  beq         $s1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4AE32Cu;
    {
        const bool branch_taken_0x4ae32c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae32c) {
            ctx->pc = 0x4AE3F0u;
            goto label_4ae3f0;
        }
    }
    ctx->pc = 0x4AE334u;
    // 0x4ae334: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE334u;
    {
        const bool branch_taken_0x4ae334 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE334u;
        // 0x4ae338: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae334) {
            ctx->pc = 0x4AE354u;
            goto label_4ae354;
        }
    }
    ctx->pc = 0x4AE33Cu;
    // 0x4ae33c: 0x1222004a  beq         $s1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4AE33Cu;
    {
        const bool branch_taken_0x4ae33c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE33Cu;
        // 0x4ae340: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae33c) {
            ctx->pc = 0x4AE468u;
            goto label_4ae468;
        }
    }
    ctx->pc = 0x4AE344u;
    // 0x4ae344: 0x12220042  beq         $s1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4AE344u;
    {
        const bool branch_taken_0x4ae344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae344) {
            ctx->pc = 0x4AE450u;
            goto label_4ae450;
        }
    }
    ctx->pc = 0x4AE34Cu;
    // 0x4ae34c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x4AE34Cu;
    {
        const bool branch_taken_0x4ae34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE34Cu;
        // 0x4ae350: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae34c) {
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE354u;
label_4ae354:
    // 0x4ae354: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae35c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AE35Cu;
    SET_GPR_U32(ctx, 31, 0x4AE364u);
    ctx->pc = 0x4AE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE35Cu;
    // 0x4ae360: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AE35Cu, 0x4AE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE364u;
label_4ae364:
    // 0x4ae364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ae364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae368: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AE368u;
    SET_GPR_U32(ctx, 31, 0x4AE370u);
    ctx->pc = 0x4AE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE368u;
    // 0x4ae36c: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AE368u, 0x4AE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE370u;
label_4ae370:
    // 0x4ae370: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4ae370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ae374: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4ae374u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4ae378: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4ae378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ae37c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4AE37Cu;
    {
        const bool branch_taken_0x4ae37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE37Cu;
        // 0x4ae380: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae37c) {
            ctx->pc = 0x4AE3E8u;
            goto label_4ae3e8;
        }
    }
    ctx->pc = 0x4AE384u;
    // 0x4ae384: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae388: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae38c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4ae38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4ae390: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ae390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae394: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ae394u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae398: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4ae398u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae39c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ae39cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae3a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ae3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae3a4: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE3A4u;
    SET_GPR_U32(ctx, 31, 0x4AE3ACu);
    ctx->pc = 0x4AE3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3A4u;
    // 0x4ae3a8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE3A4u, 0x4AE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3ACu;
label_4ae3ac:
    // 0x4ae3ac: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae3b0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4ae3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4ae3b4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4ae3b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ae3b8: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4ae3b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4ae3bc: 0x8e020338  lw          $v0, 0x338($s0)
    ctx->pc = 0x4ae3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae3c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ae3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ae3c4: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AE3C4u;
    SET_GPR_U32(ctx, 31, 0x4AE3CCu);
    ctx->pc = 0x4AE3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3C4u;
    // 0x4ae3c8: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AE3C4u, 0x4AE3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3CCu;
label_4ae3cc:
    // 0x4ae3cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE3CCu;
    SET_GPR_U32(ctx, 31, 0x4AE3D4u);
    ctx->pc = 0x4AE3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3CCu;
    // 0x4ae3d0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE3CCu, 0x4AE3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3D4u;
label_4ae3d4:
    // 0x4ae3d4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x4ae3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x4ae3d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4ae3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae3dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4ae3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4ae3e0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4ae3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4ae3e4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x4ae3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_4ae3e8:
    // 0x4ae3e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4AE3E8u;
    {
        const bool branch_taken_0x4ae3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE3E8u;
        // 0x4ae3ec: 0xa2800008  sb          $zero, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae3e8) {
            ctx->pc = 0x4AE468u;
            goto label_4ae468;
        }
    }
    ctx->pc = 0x4AE3F0u;
label_4ae3f0:
    // 0x4ae3f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE3F0u;
    SET_GPR_U32(ctx, 31, 0x4AE3F8u);
    ctx->pc = 0x4AE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3F0u;
    // 0x4ae3f4: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE3F0u, 0x4AE3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3F8u;
label_4ae3f8:
    // 0x4ae3f8: 0x5452001c  bnel        $v0, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x4AE3F8u;
    {
        const bool branch_taken_0x4ae3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae3f8) {
            ctx->pc = 0x4AE3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE3F8u;
            // 0x4ae3fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE400u;
    // 0x4ae400: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae404: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ae408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae40c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae410: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae414: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae418: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae418u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae41c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae420: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x4ae420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x4ae424: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4AE424u;
    SET_GPR_U32(ctx, 31, 0x4AE42Cu);
    ctx->pc = 0x4AE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE424u;
    // 0x4ae428: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4AE424u, 0x4AE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE42Cu;
label_4ae42c:
    // 0x4ae42c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae430: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae430u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae434: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae438: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae438u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae43c: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae43cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae440: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE440u;
    SET_GPR_U32(ctx, 31, 0x4AE448u);
    ctx->pc = 0x4AE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE440u;
    // 0x4ae444: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE440u, 0x4AE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE448u;
label_4ae448:
    // 0x4ae448: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE448u;
    {
        const bool branch_taken_0x4ae448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE448u;
        // 0x4ae44c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae448) {
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE450u;
label_4ae450:
    // 0x4ae450: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE450u;
    SET_GPR_U32(ctx, 31, 0x4AE458u);
    ctx->pc = 0x4AE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE450u;
    // 0x4ae454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE450u, 0x4AE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE458u;
label_4ae458:
    // 0x4ae458: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE458u;
    {
        const bool branch_taken_0x4ae458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ae458) {
            ctx->pc = 0x4AE45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE458u;
            // 0x4ae45c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE460u;
    // 0x4ae460: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE460u;
    SET_GPR_U32(ctx, 31, 0x4AE468u);
    ctx->pc = 0x4AE464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE460u;
    // 0x4ae464: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE460u, 0x4AE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE468u;
label_4ae468:
    // 0x4ae468: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae46c:
    // 0x4ae46c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae470: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae474: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae478: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae47c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae47cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae480: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae484: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae48c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae490: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE490u;
        // 0x4ae494: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE498u;
    // 0x4ae498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ae498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ae49c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4ae49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ae4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ae4a4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x4ae4a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4a8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ae4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ae4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae4b4: 0x11220014  beq         $t1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AE4B4u;
    {
        const bool branch_taken_0x4ae4b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4B4u;
        // 0x4ae4b8: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4b4) {
            ctx->pc = 0x4AE508u;
            goto label_4ae508;
        }
    }
    ctx->pc = 0x4AE4BCu;
    // 0x4ae4bc: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE4BCu;
    {
        const bool branch_taken_0x4ae4bc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4BCu;
        // 0x4ae4c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4bc) {
            ctx->pc = 0x4AE4DCu;
            goto label_4ae4dc;
        }
    }
    ctx->pc = 0x4AE4C4u;
    // 0x4ae4c4: 0x11220016  beq         $t1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4AE4C4u;
    {
        const bool branch_taken_0x4ae4c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4C4u;
        // 0x4ae4c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4c4) {
            ctx->pc = 0x4AE520u;
            goto label_4ae520;
        }
    }
    ctx->pc = 0x4AE4CCu;
    // 0x4ae4cc: 0x1122000e  beq         $t1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AE4CCu;
    {
        const bool branch_taken_0x4ae4cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae4cc) {
            ctx->pc = 0x4AE508u;
            goto label_4ae508;
        }
    }
    ctx->pc = 0x4AE4D4u;
    // 0x4ae4d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4AE4D4u;
    {
        const bool branch_taken_0x4ae4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE4D4u;
        // 0x4ae4d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae4d4) {
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE4DCu;
label_4ae4dc:
    // 0x4ae4dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4ae4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4ae4e0: 0x94c6270c  lhu         $a2, 0x270C($a2)
    ctx->pc = 0x4ae4e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x91270Cu));
    // 0x4ae4e4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4ae4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae4e8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4ae4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x4ae4ec: 0x8ce72710  lw          $a3, 0x2710($a3)
    ctx->pc = 0x4ae4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912710u));
    // 0x4ae4f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae4f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae4f8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE4F8u;
    SET_GPR_U32(ctx, 31, 0x4AE500u);
    ctx->pc = 0x4AE4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE4F8u;
    // 0x4ae4fc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE4F8u, 0x4AE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE500u;
label_4ae500:
    // 0x4ae500: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE500u;
    {
        const bool branch_taken_0x4ae500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE500u;
        // 0x4ae504: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae500) {
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE508u;
label_4ae508:
    // 0x4ae508: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE508u;
    SET_GPR_U32(ctx, 31, 0x4AE510u);
    ctx->pc = 0x4AE50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE508u;
    // 0x4ae50c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE508u, 0x4AE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE510u;
label_4ae510:
    // 0x4ae510: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE510u;
    {
        const bool branch_taken_0x4ae510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ae510) {
            ctx->pc = 0x4AE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE510u;
            // 0x4ae514: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE524u;
            goto label_4ae524;
        }
    }
    ctx->pc = 0x4AE518u;
    // 0x4ae518: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE518u;
    SET_GPR_U32(ctx, 31, 0x4AE520u);
    ctx->pc = 0x4AE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE518u;
    // 0x4ae51c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE518u, 0x4AE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE520u;
label_4ae520:
    // 0x4ae520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ae520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4ae524:
    // 0x4ae524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ae528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae52c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE52Cu;
        // 0x4ae530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE534u;
    // 0x4ae534: 0x0  nop
    ctx->pc = 0x4ae534u;
    // NOP
}
