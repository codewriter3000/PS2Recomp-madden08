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

// Function: FUN_001ae260
// Address: 0x1ae260 - 0x1ae6d0
void FUN_001ae260_0x1ae260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ae260_0x1ae260");
#endif

    switch (ctx->pc) {
        case 0x1ae584u: goto label_1ae584;
        case 0x1ae590u: goto label_1ae590;
        case 0x1ae5c4u: goto label_1ae5c4;
        case 0x1ae5d0u: goto label_1ae5d0;
        case 0x1ae690u: goto label_1ae690;
        default: break;
    }

    ctx->pc = 0x1ae260u;

    // 0x1ae260: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x1ae260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x1ae264: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ae264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae268: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x1ae268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
    // 0x1ae26c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ae26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ae270: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x1ae270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x1ae274: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ae274u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae278: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x1ae278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x1ae27c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1ae27cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae280: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x1ae280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x1ae284: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ae284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae288: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x1ae288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x1ae28c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1ae28cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae290: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x1ae290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x1ae294: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1ae294u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ae298: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x1ae298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
    // 0x1ae29c: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x1ae29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x1ae2a0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AE2A0u;
    {
        const bool branch_taken_0x1ae2a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2A0u;
        // 0x1ae2a4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2a0) {
            ctx->pc = 0x1AE2BCu;
            goto label_1ae2bc;
        }
    }
    ctx->pc = 0x1AE2A8u;
    // 0x1ae2a8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ae2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ae2ac: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ae2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ae2b0: 0x244ba380  addiu       $t3, $v0, -0x5C80
    ctx->pc = 0x1ae2b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1ae2b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE2B4u;
    {
        const bool branch_taken_0x1ae2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2B4u;
        // 0x1ae2b8: 0x2473a398  addiu       $s3, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2b4) {
            ctx->pc = 0x1AE2CCu;
            goto label_1ae2cc;
        }
    }
    ctx->pc = 0x1AE2BCu;
label_1ae2bc:
    // 0x1ae2bc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ae2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ae2c0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ae2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ae2c4: 0x244ba418  addiu       $t3, $v0, -0x5BE8
    ctx->pc = 0x1ae2c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1ae2c8: 0x2473a430  addiu       $s3, $v1, -0x5BD0
    ctx->pc = 0x1ae2c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1ae2cc:
    // 0x1ae2cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ae2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae2d0: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1ae2d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1ae2d4: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1ae2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1ae2d8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ae2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1ae2dc: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1ae2dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ae2e0: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1ae2e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1ae2e4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1ae2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1ae2e8: 0x3403a6a0  ori         $v1, $zero, 0xA6A0
    ctx->pc = 0x1ae2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ae2ec: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ae2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ae2f0: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1ae2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1ae2f4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ae2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ae2f8: 0x3463a0a4  ori         $v1, $v1, 0xA0A4
    ctx->pc = 0x1ae2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41124);
    // 0x1ae2fc: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1ae2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1ae300: 0x34634450  ori         $v1, $v1, 0x4450
    ctx->pc = 0x1ae300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17488);
    // 0x1ae304: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1ae304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1ae308: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1ae308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ae30c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x1ae30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x1ae310: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1ae310u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae314: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1ae314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1ae318: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ae318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ae31c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1ae31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1ae320: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1ae320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae324: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae328: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1ae328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1ae32c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae32cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae330: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x1ae330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x1ae334: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1ae334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1ae338: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1ae338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1ae33c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1ae33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1ae340: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1ae340u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ae344: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ae344u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ae348: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1ae348u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1ae34c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ae34cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ae350: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1ae350u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1ae354: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1ae354u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1ae358: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1ae358u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1ae35c: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1ae35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1ae360: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ae360u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae364: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x1ae364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x1ae368: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x1ae368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1ae36c: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1ae36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1ae370: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1ae370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1ae374: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x1ae374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x1ae378: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ae378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ae37c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1ae37cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1ae380: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ae380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ae384: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1ae384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1ae388: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1ae388u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1ae38c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ae38cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ae390: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1ae390u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1ae394: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ae394u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ae398: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1ae398u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1ae39c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ae39cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1ae3a0: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1ae3a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1ae3a4: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1ae3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1ae3a8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1ae3a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3ac: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1ae3acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x1ae3b0: 0x3c044d41  lui         $a0, 0x4D41
    ctx->pc = 0x1ae3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
    // 0x1ae3b4: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1ae3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1ae3b8: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x1ae3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x1ae3bc: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1ae3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1ae3c0: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1ae3c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae3c4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ae3c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ae3c8: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1ae3c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1ae3cc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ae3ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ae3d0: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1ae3d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1ae3d4: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1ae3d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1ae3d8: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1ae3d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1ae3dc: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae3e0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1ae3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1ae3e4: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x1ae3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x1ae3e8: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1ae3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1ae3ec: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1ae3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1ae3f0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1ae3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1ae3f4: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1ae3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1ae3f8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1ae3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1ae3fc: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1ae3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1ae400: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1ae400u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1ae404: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1ae404u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1ae408: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x1ae408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x1ae40c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ae40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ae410: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x1ae410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x1ae414: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1ae414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ae418: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1ae418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1ae41c: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1ae41cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae420: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae424: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1ae424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1ae428: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae42c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1ae42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1ae430: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1ae430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1ae434: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1ae434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1ae438: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1ae438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1ae43c: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1ae43cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae440: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1ae440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1ae444: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1ae444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae448: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1ae448u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1ae44c: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1ae44cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1ae450: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x1ae450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x1ae454: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1ae454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ae458: 0xaca90020  sw          $t1, 0x20($a1)
    ctx->pc = 0x1ae458u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 9));
    // 0x1ae45c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae460: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1ae460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1ae464: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1ae464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1ae468: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1ae468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1ae46c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1ae46cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1ae470: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AE470u;
    {
        const bool branch_taken_0x1ae470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE470u;
        // 0x1ae474: 0xffa400b8  sd          $a0, 0xB8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae470) {
            ctx->pc = 0x1AE4A8u;
            goto label_1ae4a8;
        }
    }
    ctx->pc = 0x1AE478u;
    // 0x1ae478: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1ae478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ae47c: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1ae47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1ae480: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1ae480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1ae484: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae484u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae488: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1ae488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae48c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae490: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae494: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ae494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ae498: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae49c: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1ae49cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1ae4a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE4A0u;
    {
        const bool branch_taken_0x1ae4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4A0u;
        // 0x1ae4a4: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4a0) {
            ctx->pc = 0x1AE4C8u;
            goto label_1ae4c8;
        }
    }
    ctx->pc = 0x1AE4A8u;
label_1ae4a8:
    // 0x1ae4a8: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1ae4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ae4ac: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae4acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae4b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae4b4: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae4b8: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1ae4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1ae4bc: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae4c0: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1ae4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1ae4c4: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x1ae4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
label_1ae4c8:
    // 0x1ae4c8: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1ae4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ae4cc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1ae4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1ae4d0: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x1ae4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x1ae4d4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ae4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ae4d8: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1ae4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1ae4dc: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1ae4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1ae4e0: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x1ae4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x1ae4e4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ae4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ae4e8: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x1ae4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x1ae4ec: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1ae4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1ae4f0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae4f4: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1ae4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1ae4f8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae4fc: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1ae4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1ae500: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1ae500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1ae504: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1ae504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1ae508: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1ae508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1ae50c: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1ae50cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae510: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae514: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1ae514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1ae518: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae518u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae51c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1ae51cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1ae520: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1ae520u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1ae524: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1ae524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1ae528: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1ae528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1ae52c: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1ae52cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1ae530: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x1ae530u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x1ae534: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1ae534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1ae538: 0xffa60108  sd          $a2, 0x108($sp)
    ctx->pc = 0x1ae538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 6));
    // 0x1ae53c: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1ae53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1ae540: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1ae540u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1ae544: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ae544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae548: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x1ae548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x1ae54c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ae54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae550: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1ae550u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1ae554: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ae554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ae558: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae55c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae560: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae564: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1ae564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1ae568: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x1ae568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x1ae56c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1ae56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae570: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1ae570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1ae574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae578: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1ae578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1ae57c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AE57Cu;
    SET_GPR_U32(ctx, 31, 0x1AE584u);
    ctx->pc = 0x1AE580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE57Cu;
    // 0x1ae580: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AE57Cu, 0x1AE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE584u;
label_1ae584:
    // 0x1ae584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae588: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AE588u;
    SET_GPR_U32(ctx, 31, 0x1AE590u);
    ctx->pc = 0x1AE58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE588u;
    // 0x1ae58c: 0x27a501d4  addiu       $a1, $sp, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AE588u, 0x1AE590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE590u;
label_1ae590:
    // 0x1ae590: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE590u;
    {
        const bool branch_taken_0x1ae590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE590u;
        // 0x1ae594: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae590) {
            ctx->pc = 0x1AE5A8u;
            goto label_1ae5a8;
        }
    }
    ctx->pc = 0x1AE598u;
    // 0x1ae598: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1ae598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1ae59c: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x1ae59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1ae5a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE5A0u;
    {
        const bool branch_taken_0x1ae5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5A0u;
        // 0x1ae5a4: 0x24e731f8  addiu       $a3, $a3, 0x31F8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5a0) {
            ctx->pc = 0x1AE5B8u;
            goto label_1ae5b8;
        }
    }
    ctx->pc = 0x1AE5A8u;
label_1ae5a8:
    // 0x1ae5a8: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1ae5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1ae5ac: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1ae5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1ae5b0: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x1ae5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1ae5b4: 0x24e73508  addiu       $a3, $a3, 0x3508
    ctx->pc = 0x1ae5b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13576));
label_1ae5b8:
    // 0x1ae5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5bc: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AE5BCu;
    SET_GPR_U32(ctx, 31, 0x1AE5C4u);
    ctx->pc = 0x1AE5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE5BCu;
    // 0x1ae5c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AE5BCu, 0x1AE5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE5C4u;
label_1ae5c4:
    // 0x1ae5c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ae5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5c8: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AE5C8u;
    SET_GPR_U32(ctx, 31, 0x1AE5D0u);
    ctx->pc = 0x1AE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE5C8u;
    // 0x1ae5cc: 0x8fa401d0  lw          $a0, 0x1D0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AE5C8u, 0x1AE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE5D0u;
label_1ae5d0:
    // 0x1ae5d0: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AE5D0u;
    {
        const bool branch_taken_0x1ae5d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5D0u;
        // 0x1ae5d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5d0) {
            ctx->pc = 0x1AE6A8u;
            goto label_1ae6a8;
        }
    }
    ctx->pc = 0x1AE5D8u;
    // 0x1ae5d8: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x1ae5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1ae5dc: 0x3c024957  lui         $v0, 0x4957
    ctx->pc = 0x1ae5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18775 << 16));
    // 0x1ae5e0: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1ae5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1ae5e4: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x1ae5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x1ae5e8: 0xafa50178  sw          $a1, 0x178($sp)
    ctx->pc = 0x1ae5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 5));
    // 0x1ae5ec: 0x3c035256  lui         $v1, 0x5256
    ctx->pc = 0x1ae5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21078 << 16));
    // 0x1ae5f0: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1ae5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1ae5f4: 0x3c045041  lui         $a0, 0x5041
    ctx->pc = 0x1ae5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20545 << 16));
    // 0x1ae5f8: 0x34844350  ori         $a0, $a0, 0x4350
    ctx->pc = 0x1ae5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17232);
    // 0x1ae5fc: 0x34634f50  ori         $v1, $v1, 0x4F50
    ctx->pc = 0x1ae5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20304);
    // 0x1ae600: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x1ae600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1ae604: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1ae604u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae608: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1ae608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1ae60c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1ae60cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1ae610: 0xafa50188  sw          $a1, 0x188($sp)
    ctx->pc = 0x1ae610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 5));
    // 0x1ae614: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x1ae614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ae618: 0xafa401b8  sw          $a0, 0x1B8($sp)
    ctx->pc = 0x1ae618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 4));
    // 0x1ae61c: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1ae61cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae620: 0xafa301a8  sw          $v1, 0x1A8($sp)
    ctx->pc = 0x1ae620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 3));
    // 0x1ae624: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae628: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1ae628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1ae62c: 0x3249ffff  andi        $t1, $s2, 0xFFFF
    ctx->pc = 0x1ae62cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1ae630: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1ae630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1ae634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae638: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1ae638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1ae63c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae640: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1ae640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1ae644: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1ae644u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1ae648: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1ae648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1ae64c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ae64cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae650: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1ae650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1ae654: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1ae654u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae658: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1ae658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1ae65c: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1ae65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1ae660: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1ae660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1ae664: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1ae664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1ae668: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1ae668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1ae66c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1ae66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1ae670: 0xaecd0004  sw          $t5, 0x4($s6)
    ctx->pc = 0x1ae670u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 13));
    // 0x1ae674: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1ae674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1ae678: 0xafac012c  sw          $t4, 0x12C($sp)
    ctx->pc = 0x1ae678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 12));
    // 0x1ae67c: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x1ae67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x1ae680: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1ae680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1ae684: 0xae8d0004  sw          $t5, 0x4($s4)
    ctx->pc = 0x1ae684u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 13));
    // 0x1ae688: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AE688u;
    SET_GPR_U32(ctx, 31, 0x1AE690u);
    ctx->pc = 0x1AE68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE688u;
    // 0x1ae68c: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AE688u, 0x1AE690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE690u;
label_1ae690:
    // 0x1ae690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ae690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae694: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AE694u;
    {
        const bool branch_taken_0x1ae694 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE694u;
        // 0x1ae698: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae694) {
            ctx->pc = 0x1AE6A8u;
            goto label_1ae6a8;
        }
    }
    ctx->pc = 0x1AE69Cu;
    // 0x1ae69c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1ae69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1ae6a0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ae6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1ae6a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ae6a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ae6a8:
    // 0x1ae6a8: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x1ae6a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1ae6ac: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x1ae6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1ae6b0: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x1ae6b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1ae6b4: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x1ae6b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1ae6b8: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x1ae6b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1ae6bc: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x1ae6bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1ae6c0: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x1ae6c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1ae6c4: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x1ae6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ae6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6C8u;
        // 0x1ae6cc: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE6D0u;
}
