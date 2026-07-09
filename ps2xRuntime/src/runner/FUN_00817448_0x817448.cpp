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

// Function: FUN_00817448
// Address: 0x817448 - 0x817938
void FUN_00817448_0x817448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817448_0x817448");
#endif

    switch (ctx->pc) {
        case 0x817614u: goto label_817614;
        case 0x817674u: goto label_817674;
        case 0x817728u: goto label_817728;
        case 0x81776cu: goto label_81776c;
        case 0x817908u: goto label_817908;
        default: break;
    }

    ctx->pc = 0x817448u;

    // 0x817448: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x817448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x81744c: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x81744cu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x817450: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x817450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x817454: 0x240c8000  addiu       $t4, $zero, -0x8000
    ctx->pc = 0x817454u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x817458: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x817458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x81745c: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x81745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x817460: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x817460u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817464: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x817464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x817468: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x817468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x81746c: 0xdfad0008  ld          $t5, 0x8($sp)
    ctx->pc = 0x81746cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x817470: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x817470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x817474: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x817474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x817478: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x817478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x81747c: 0x1a36824  and         $t5, $t5, $v1
    ctx->pc = 0x81747cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 3));
    // 0x817480: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x817480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x817484: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x817484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x817488: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x817488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x81748c: 0x240c000e  addiu       $t4, $zero, 0xE
    ctx->pc = 0x81748cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x817490: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x817490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x817494: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x817494u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817498: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x817498u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x81749c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x81749cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x8174a0: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x8174a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x8174a4: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x8174a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x8174a8: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x8174a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8174ac: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x8174acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8174b0: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x8174b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x8174b4: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x8174b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x8174b8: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x8174b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x8174bc: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x8174bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x8174c0: 0x240e0034  addiu       $t6, $zero, 0x34
    ctx->pc = 0x8174c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x8174c4: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x8174c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x8174c8: 0x240f0036  addiu       $t7, $zero, 0x36
    ctx->pc = 0x8174c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x8174cc: 0x24100047  addiu       $s0, $zero, 0x47
    ctx->pc = 0x8174ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x8174d0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x8174d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x8174d4: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x8174d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x8174d8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x8174d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8174dc: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x8174dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x8174e0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x8174e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8174e4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x8174e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x8174e8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x8174e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8174ec: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x8174ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x8174f0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x8174f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8174f4: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x8174f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x8174f8: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x8174f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x8174fc: 0xffad0008  sd          $t5, 0x8($sp)
    ctx->pc = 0x8174fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 13));
    // 0x817500: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x817500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x817504: 0xffaa0038  sd          $t2, 0x38($sp)
    ctx->pc = 0x817504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 10));
    // 0x817508: 0xffac0048  sd          $t4, 0x48($sp)
    ctx->pc = 0x817508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 12));
    // 0x81750c: 0xffae0058  sd          $t6, 0x58($sp)
    ctx->pc = 0x81750cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
    // 0x817510: 0xffaf0068  sd          $t7, 0x68($sp)
    ctx->pc = 0x817510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 15));
    // 0x817514: 0xffb00078  sd          $s0, 0x78($sp)
    ctx->pc = 0x817514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 16));
    // 0x817518: 0xffab0070  sd          $t3, 0x70($sp)
    ctx->pc = 0x817518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 11));
    // 0x81751c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81751cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x817520: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x817520u;
    {
        const bool branch_taken_0x817520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817520u;
        // 0x817524: 0xffb10028  sd          $s1, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817520) {
            ctx->pc = 0x817530u;
            goto label_817530;
        }
    }
    ctx->pc = 0x817528u;
    // 0x817528: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x817528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x81752c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x81752cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
label_817530:
    // 0x817530: 0x33c20002  andi        $v0, $fp, 0x2
    ctx->pc = 0x817530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
    // 0x817534: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x817534u;
    {
        const bool branch_taken_0x817534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817534u;
        // 0x817538: 0xdfa20010  ld          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817534) {
            ctx->pc = 0x817548u;
            goto label_817548;
        }
    }
    ctx->pc = 0x81753Cu;
    // 0x81753c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x81753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x817540: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x817540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x817544: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x817544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
label_817548:
    // 0x817548: 0x33c20004  andi        $v0, $fp, 0x4
    ctx->pc = 0x817548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
    // 0x81754c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81754Cu;
    {
        const bool branch_taken_0x81754c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81754Cu;
        // 0x817550: 0xdfa20010  ld          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81754c) {
            ctx->pc = 0x817560u;
            goto label_817560;
        }
    }
    ctx->pc = 0x817554u;
    // 0x817554: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x817554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x817558: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x817558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x81755c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x81755cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
label_817560:
    // 0x817560: 0x124000e0  beqz        $s2, . + 4 + (0xE0 << 2)
    ctx->pc = 0x817560u;
    {
        const bool branch_taken_0x817560 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x817564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817560u;
        // 0x817564: 0x3410ffff  ori         $s0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x817560) {
            ctx->pc = 0x8178E4u;
            goto label_8178e4;
        }
    }
    ctx->pc = 0x817568u;
    // 0x817568: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x817568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x81756c: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81756Cu;
    {
        const bool branch_taken_0x81756c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x817570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81756Cu;
        // 0x817570: 0xdfa30010  ld          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81756c) {
            ctx->pc = 0x817584u;
            goto label_817584;
        }
    }
    ctx->pc = 0x817574u;
    // 0x817574: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x817574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x817578: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x817578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x81757c: 0x504000da  beql        $v0, $zero, . + 4 + (0xDA << 2)
    ctx->pc = 0x81757Cu;
    {
        const bool branch_taken_0x81757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81757c) {
            ctx->pc = 0x817580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81757Cu;
            // 0x817580: 0xffa00030  sd          $zero, 0x30($sp) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8178E8u;
            goto label_8178e8;
        }
    }
    ctx->pc = 0x817584u;
label_817584:
    // 0x817584: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x817584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x817588: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x817588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81758c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x81758cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x817590: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x817590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x817594: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x817594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x817598: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x817598u;
    {
        const bool branch_taken_0x817598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817598u;
        // 0x81759c: 0xffa30010  sd          $v1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817598) {
            ctx->pc = 0x8175BCu;
            goto label_8175bc;
        }
    }
    ctx->pc = 0x8175A0u;
    // 0x8175a0: 0xdfa20070  ld          $v0, 0x70($sp)
    ctx->pc = 0x8175a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8175a4: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x8175a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x8175a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8175a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8175ac: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x8175acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x8175b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8175b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8175b4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8175b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8175b8: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x8175b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
label_8175bc:
    // 0x8175bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8175bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8175c0: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x8175c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
    // 0x8175c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8175c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8175c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8175C8u;
    {
        const bool branch_taken_0x8175c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8175CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8175C8u;
        // 0x8175cc: 0xdfa20070  ld          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8175c8) {
            ctx->pc = 0x8175ECu;
            goto label_8175ec;
        }
    }
    ctx->pc = 0x8175D0u;
    // 0x8175d0: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x8175d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x8175d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8175d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8175d8: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x8175d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x8175dc: 0x34841000  ori         $a0, $a0, 0x1000
    ctx->pc = 0x8175dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x8175e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8175e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8175e4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8175e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8175e8: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x8175e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
label_8175ec:
    // 0x8175ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8175ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8175f0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x8175f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x8175f4: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x8175F4u;
    {
        const bool branch_taken_0x8175f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8175f4) {
            ctx->pc = 0x8175F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8175F4u;
            // 0x8175f8: 0xdee20030  ld          $v0, 0x30($s7) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 23), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8176A4u;
            goto label_8176a4;
        }
    }
    ctx->pc = 0x8175FCu;
    // 0x8175fc: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x8175fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x817600: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x817600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x817604: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x817604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x817608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x817608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x81760c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x81760Cu;
    SET_GPR_U32(ctx, 31, 0x817614u);
    ctx->pc = 0x817610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81760Cu;
    // 0x817610: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x81760Cu, 0x817614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817614u;
label_817614:
    // 0x817614: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x817614u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x817618: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x817618u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81761c: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x81761cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x817620: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x817620u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x817624: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x817624u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x817628: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x817628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x81762c: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x81762cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x817630: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x817630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x817634: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x817634u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x817638: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x817638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x81763c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x81763cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x817640: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x817640u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x817644: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x817644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x817648: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x817648u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x81764c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x81764cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x817650: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x817650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x817654: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x817654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x817658: 0x10500014  beq         $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x817658u;
    {
        const bool branch_taken_0x817658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x81765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817658u;
        // 0x81765c: 0xffa30030  sd          $v1, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817658) {
            ctx->pc = 0x8176ACu;
            goto label_8176ac;
        }
    }
    ctx->pc = 0x817660u;
    // 0x817660: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x817660u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x817664: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x817664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x817668: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x817668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x81766c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x81766Cu;
    SET_GPR_U32(ctx, 31, 0x817674u);
    ctx->pc = 0x817670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81766Cu;
    // 0x817670: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x81766Cu, 0x817674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817674u;
label_817674:
    // 0x817674: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x817674u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x817678: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x817678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81767c: 0x637fc  dsll32      $a2, $a2, 31
    ctx->pc = 0x81767cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 31));
    // 0x817680: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x817680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x817684: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x817684u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817688: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x817688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x81768c: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x81768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x817690: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x817690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x817694: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x817694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x817698: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x817698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x81769c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81769Cu;
    {
        const bool branch_taken_0x81769c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8176A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81769Cu;
        // 0x8176a0: 0xffa40030  sd          $a0, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81769c) {
            ctx->pc = 0x8176ACu;
            goto label_8176ac;
        }
    }
    ctx->pc = 0x8176A4u;
label_8176a4:
    // 0x8176a4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x8176a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8176a8: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x8176a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
label_8176ac:
    // 0x8176ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8176acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8176b0: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x8176b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x8176b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8176b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8176b8: 0x54400082  bnel        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x8176B8u;
    {
        const bool branch_taken_0x8176b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8176b8) {
            ctx->pc = 0x8176BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8176B8u;
            // 0x8176bc: 0xdee20040  ld          $v0, 0x40($s7) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 23), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8178C4u;
            goto label_8178c4;
        }
    }
    ctx->pc = 0x8176C0u;
    // 0x8176c0: 0x1e1103  sra         $v0, $fp, 4
    ctx->pc = 0x8176c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 30), 4));
    // 0x8176c4: 0x96480008  lhu         $t0, 0x8($s2)
    ctx->pc = 0x8176c4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8176c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8176c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x8176cc: 0x11000055  beqz        $t0, . + 4 + (0x55 << 2)
    ctx->pc = 0x8176CCu;
    {
        const bool branch_taken_0x8176cc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8176D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8176CCu;
        // 0x8176d0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8176cc) {
            ctx->pc = 0x817824u;
            goto label_817824;
        }
    }
    ctx->pc = 0x8176D4u;
    // 0x8176d4: 0x8643000a  lh          $v1, 0xA($s2)
    ctx->pc = 0x8176d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x8176d8: 0x23178  dsll        $a2, $v0, 5
    ctx->pc = 0x8176d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << 5);
    // 0x8176dc: 0x8f8420c0  lw          $a0, 0x20C0($gp)
    ctx->pc = 0x8176dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8384)));
    // 0x8176e0: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x8176e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8176e4: 0x8f8520c4  lw          $a1, 0x20C4($gp)
    ctx->pc = 0x8176e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8388)));
    // 0x8176e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8176e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8176ec: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x8176ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8176f0: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x8176f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8176f4: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x8176f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x8176f8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8176f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8176fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x8176fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x817700: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x817700u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x817704: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x817704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x817708: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x817708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x81770c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x81770cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x817710: 0x11000021  beqz        $t0, . + 4 + (0x21 << 2)
    ctx->pc = 0x817710u;
    {
        const bool branch_taken_0x817710 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x817714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817710u;
        // 0x817714: 0xffa20040  sd          $v0, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817710) {
            ctx->pc = 0x817798u;
            goto label_817798;
        }
    }
    ctx->pc = 0x817718u;
    // 0x817718: 0x2653000c  addiu       $s3, $s2, 0xC
    ctx->pc = 0x817718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x81771c: 0x27b50080  addiu       $s5, $sp, 0x80
    ctx->pc = 0x81771cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x817720: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x817720u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x817724: 0x0  nop
    ctx->pc = 0x817724u;
    // NOP
label_817728:
    // 0x817728: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x817728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x81772c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x81772cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x817730: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x817730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x817734: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x817734u;
    {
        const bool branch_taken_0x817734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x817734) {
            ctx->pc = 0x817738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817734u;
            // 0x817738: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81774Cu;
            goto label_81774c;
        }
    }
    ctx->pc = 0x81773Cu;
    // 0x81773c: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x81773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x817740: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x817740u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x817744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x817744u;
    {
        const bool branch_taken_0x817744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817744u;
        // 0x817748: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817744) {
            ctx->pc = 0x817758u;
            goto label_817758;
        }
    }
    ctx->pc = 0x81774Cu;
label_81774c:
    // 0x81774c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x81774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x817750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x817750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817754: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x817754u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_817758:
    // 0x817758: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x817758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x81775c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x81775cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x817760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x817760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x817764: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x817764u;
    SET_GPR_U32(ctx, 31, 0x81776Cu);
    ctx->pc = 0x817768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817764u;
    // 0x817768: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x817764u, 0x81776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81776Cu;
label_81776c:
    // 0x81776c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x81776cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x817770: 0x2b03021  addu        $a2, $s5, $s0
    ctx->pc = 0x817770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x817774: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x817774u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x817778: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x817778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x81777c: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x81777cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x817780: 0x2903821  addu        $a3, $s4, $s0
    ctx->pc = 0x817780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x817784: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x817784u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x817788: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x817788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x81778c: 0x224202b  sltu        $a0, $s1, $a0
    ctx->pc = 0x81778cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x817790: 0x1480ffe5  bnez        $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x817790u;
    {
        const bool branch_taken_0x817790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x817794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817790u;
        // 0x817794: 0xa4e30000  sh          $v1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817790) {
            ctx->pc = 0x817728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817728;
        }
    }
    ctx->pc = 0x817798u;
label_817798:
    // 0x817798: 0x97a60096  lhu         $a2, 0x96($sp)
    ctx->pc = 0x817798u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x81779c: 0x97a40090  lhu         $a0, 0x90($sp)
    ctx->pc = 0x81779cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8177a0: 0x97a20086  lhu         $v0, 0x86($sp)
    ctx->pc = 0x8177a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x8177a4: 0x633b8  dsll        $a2, $a2, 14
    ctx->pc = 0x8177a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 14);
    // 0x8177a8: 0x97a50088  lhu         $a1, 0x88($sp)
    ctx->pc = 0x8177a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x8177ac: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x8177acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x8177b0: 0x97a30080  lhu         $v1, 0x80($sp)
    ctx->pc = 0x8177b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8177b4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8177b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8177b8: 0x97a70082  lhu         $a3, 0x82($sp)
    ctx->pc = 0x8177b8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x8177bc: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x8177bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x8177c0: 0x97a80092  lhu         $t0, 0x92($sp)
    ctx->pc = 0x8177c0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x8177c4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8177c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8177c8: 0x97a90098  lhu         $t1, 0x98($sp)
    ctx->pc = 0x8177c8u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x8177cc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x8177ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x8177d0: 0x73d38  dsll        $a3, $a3, 20
    ctx->pc = 0x8177d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 20);
    // 0x8177d4: 0x97aa0084  lhu         $t2, 0x84($sp)
    ctx->pc = 0x8177d4u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x8177d8: 0x97a6008a  lhu         $a2, 0x8A($sp)
    ctx->pc = 0x8177d8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x8177dc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x8177dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x8177e0: 0x840bc  dsll32      $t0, $t0, 2
    ctx->pc = 0x8177e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 2));
    // 0x8177e4: 0x948bc  dsll32      $t1, $t1, 2
    ctx->pc = 0x8177e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 2));
    // 0x8177e8: 0x97a50094  lhu         $a1, 0x94($sp)
    ctx->pc = 0x8177e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x8177ec: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x8177ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x8177f0: 0x97a4009a  lhu         $a0, 0x9A($sp)
    ctx->pc = 0x8177f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x8177f4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x8177f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x8177f8: 0xa523c  dsll32      $t2, $t2, 8
    ctx->pc = 0x8177f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 8));
    // 0x8177fc: 0x6323c  dsll32      $a2, $a2, 8
    ctx->pc = 0x8177fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 8));
    // 0x817800: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x817800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x817804: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x817804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x817808: 0x52dbc  dsll32      $a1, $a1, 22
    ctx->pc = 0x817808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 22));
    // 0x81780c: 0x425bc  dsll32      $a0, $a0, 22
    ctx->pc = 0x81780cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 22));
    // 0x817810: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x817810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x817814: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x817814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x817818: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x817818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x81781c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x81781Cu;
    {
        const bool branch_taken_0x81781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81781Cu;
        // 0x817820: 0xffa20060  sd          $v0, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81781c) {
            ctx->pc = 0x817834u;
            goto label_817834;
        }
    }
    ctx->pc = 0x817824u;
label_817824:
    // 0x817824: 0x21178  dsll        $v0, $v0, 5
    ctx->pc = 0x817824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 5);
    // 0x817828: 0xffa00050  sd          $zero, 0x50($sp)
    ctx->pc = 0x817828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 0));
    // 0x81782c: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x81782cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x817830: 0xffa00060  sd          $zero, 0x60($sp)
    ctx->pc = 0x817830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 0));
label_817834:
    // 0x817834: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x817834u;
    {
        const bool branch_taken_0x817834 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x817838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817834u;
        // 0x817838: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817834) {
            ctx->pc = 0x817884u;
            goto label_817884;
        }
    }
    ctx->pc = 0x81783Cu;
    // 0x81783c: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x81783cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x817840: 0x9ec40000  lwu         $a0, 0x0($s6)
    ctx->pc = 0x817840u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x817844: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x817844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x817848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x817848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81784c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x81784cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x817850: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x817850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x817854: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x817854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x817858: 0x9ec50004  lwu         $a1, 0x4($s6)
    ctx->pc = 0x817858u;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x81785c: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x81785cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x817860: 0x2173a  dsrl        $v0, $v0, 28
    ctx->pc = 0x817860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 28);
    // 0x817864: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x817864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x817868: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x817868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x81786c: 0x31a3a  dsrl        $v1, $v1, 8
    ctx->pc = 0x81786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 8);
    // 0x817870: 0x528bc  dsll32      $a1, $a1, 2
    ctx->pc = 0x817870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 2));
    // 0x817874: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x817874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x817878: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x817878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x81787c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x81787Cu;
    {
        const bool branch_taken_0x81787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81787Cu;
        // 0x817880: 0xffa20020  sd          $v0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81787c) {
            ctx->pc = 0x8178F8u;
            goto label_8178f8;
        }
    }
    ctx->pc = 0x817884u;
label_817884:
    // 0x817884: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x817884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x817888: 0x33c40800  andi        $a0, $fp, 0x800
    ctx->pc = 0x817888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2048);
    // 0x81788c: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x81788cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
    // 0x817890: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x817890u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x817894: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x817894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x817898: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x817898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x81789c: 0x30470001  andi        $a3, $v0, 0x1
    ctx->pc = 0x81789cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8178a0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8178A0u;
    {
        const bool branch_taken_0x8178a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8178A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8178A0u;
        // 0x8178a4: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8178a0) {
            ctx->pc = 0x8178B4u;
            goto label_8178b4;
        }
    }
    ctx->pc = 0x8178A8u;
    // 0x8178a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x8178a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8178ac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x8178ACu;
    {
        const bool branch_taken_0x8178ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8178B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8178ACu;
        // 0x8178b0: 0xffa20020  sd          $v0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8178ac) {
            ctx->pc = 0x8178F8u;
            goto label_8178f8;
        }
    }
    ctx->pc = 0x8178B4u;
label_8178b4:
    // 0x8178b4: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x8178b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x8178b8: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x8178b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x8178bc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8178BCu;
    {
        const bool branch_taken_0x8178bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8178C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8178BCu;
        // 0x8178c0: 0xffa20020  sd          $v0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8178bc) {
            ctx->pc = 0x8178F8u;
            goto label_8178f8;
        }
    }
    ctx->pc = 0x8178C4u;
label_8178c4:
    // 0x8178c4: 0xdee30050  ld          $v1, 0x50($s7)
    ctx->pc = 0x8178c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 23), 80)));
    // 0x8178c8: 0xdee40060  ld          $a0, 0x60($s7)
    ctx->pc = 0x8178c8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 23), 96)));
    // 0x8178cc: 0xdee50020  ld          $a1, 0x20($s7)
    ctx->pc = 0x8178ccu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x8178d0: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x8178d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x8178d4: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x8178d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x8178d8: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x8178d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x8178dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8178DCu;
    {
        const bool branch_taken_0x8178dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8178E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8178DCu;
        // 0x8178e0: 0xffa50020  sd          $a1, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8178dc) {
            ctx->pc = 0x8178F8u;
            goto label_8178f8;
        }
    }
    ctx->pc = 0x8178E4u;
label_8178e4:
    // 0x8178e4: 0xffa00030  sd          $zero, 0x30($sp)
    ctx->pc = 0x8178e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 0));
label_8178e8:
    // 0x8178e8: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x8178e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x8178ec: 0xffa00050  sd          $zero, 0x50($sp)
    ctx->pc = 0x8178ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 0));
    // 0x8178f0: 0xffa00060  sd          $zero, 0x60($sp)
    ctx->pc = 0x8178f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 0));
    // 0x8178f4: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x8178f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
label_8178f8:
    // 0x8178f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x8178f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8178fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8178fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817900: 0xc203cce  jal         func_80F338
    ctx->pc = 0x817900u;
    SET_GPR_U32(ctx, 31, 0x817908u);
    ctx->pc = 0x817904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817900u;
    // 0x817904: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F338u, 0x817900u, 0x817908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817908u;
label_817908:
    // 0x817908: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x817908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x81790c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x81790cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x817910: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x817910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x817914: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x817914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x817918: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x817918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x81791c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x81791cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x817920: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x817920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x817924: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x817924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x817928: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x817928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x81792c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x81792cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x817930: 0x3e00008  jr          $ra
    ctx->pc = 0x817930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817930u;
        // 0x817934: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817938u;
}
