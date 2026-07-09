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

// Function: sub_001AE6D0
// Address: 0x1ae6d0 - 0x1aeb60
void sub_001AE6D0_0x1ae6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE6D0_0x1ae6d0");
#endif

    switch (ctx->pc) {
        case 0x1ae9f4u: goto label_1ae9f4;
        case 0x1aea00u: goto label_1aea00;
        case 0x1aea34u: goto label_1aea34;
        case 0x1aea40u: goto label_1aea40;
        case 0x1aeb1cu: goto label_1aeb1c;
        default: break;
    }

    ctx->pc = 0x1ae6d0u;

    // 0x1ae6d0: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x1ae6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x1ae6d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ae6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae6d8: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x1ae6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x1ae6dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ae6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ae6e0: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x1ae6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x1ae6e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ae6e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6e8: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x1ae6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x1ae6ec: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1ae6ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f0: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x1ae6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x1ae6f4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ae6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f8: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x1ae6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x1ae6fc: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1ae6fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae700: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x1ae700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x1ae704: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1ae704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ae708: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x1ae708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x1ae70c: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1ae70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1ae710: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AE710u;
    {
        const bool branch_taken_0x1ae710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE710u;
        // 0x1ae714: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae710) {
            ctx->pc = 0x1AE72Cu;
            goto label_1ae72c;
        }
    }
    ctx->pc = 0x1AE718u;
    // 0x1ae718: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ae718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ae71c: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ae71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ae720: 0x244ba380  addiu       $t3, $v0, -0x5C80
    ctx->pc = 0x1ae720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1ae724: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE724u;
    {
        const bool branch_taken_0x1ae724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE724u;
        // 0x1ae728: 0x2473a398  addiu       $s3, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae724) {
            ctx->pc = 0x1AE73Cu;
            goto label_1ae73c;
        }
    }
    ctx->pc = 0x1AE72Cu;
label_1ae72c:
    // 0x1ae72c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ae72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ae730: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ae730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ae734: 0x244ba418  addiu       $t3, $v0, -0x5BE8
    ctx->pc = 0x1ae734u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1ae738: 0x2473a430  addiu       $s3, $v1, -0x5BD0
    ctx->pc = 0x1ae738u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1ae73c:
    // 0x1ae73c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ae73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae740: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1ae740u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1ae744: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1ae744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1ae748: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ae748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1ae74c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1ae74cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ae750: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1ae750u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1ae754: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1ae754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1ae758: 0x3403a6a0  ori         $v1, $zero, 0xA6A0
    ctx->pc = 0x1ae758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ae75c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ae75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ae760: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1ae760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1ae764: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ae764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ae768: 0x3463a0a4  ori         $v1, $v1, 0xA0A4
    ctx->pc = 0x1ae768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41124);
    // 0x1ae76c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1ae76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1ae770: 0x34634450  ori         $v1, $v1, 0x4450
    ctx->pc = 0x1ae770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17488);
    // 0x1ae774: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1ae774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1ae778: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1ae778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ae77c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x1ae77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x1ae780: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1ae780u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae784: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1ae784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1ae788: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ae788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ae78c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1ae78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1ae790: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1ae790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae794: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae798: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1ae798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1ae79c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae7a0: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x1ae7a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x1ae7a4: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1ae7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1ae7a8: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1ae7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1ae7ac: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1ae7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1ae7b0: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1ae7b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ae7b4: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ae7b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ae7b8: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1ae7b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1ae7bc: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ae7bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ae7c0: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1ae7c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1ae7c4: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1ae7c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1ae7c8: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1ae7c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1ae7cc: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1ae7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1ae7d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ae7d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae7d4: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x1ae7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x1ae7d8: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x1ae7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1ae7dc: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1ae7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1ae7e0: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1ae7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1ae7e4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x1ae7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x1ae7e8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ae7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ae7ec: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1ae7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1ae7f0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ae7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ae7f4: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1ae7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1ae7f8: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1ae7f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1ae7fc: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ae7fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ae800: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1ae800u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1ae804: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ae804u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ae808: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1ae808u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1ae80c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ae80cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1ae810: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1ae810u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1ae814: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1ae814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1ae818: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1ae818u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae81c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1ae81cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x1ae820: 0x3c044d41  lui         $a0, 0x4D41
    ctx->pc = 0x1ae820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
    // 0x1ae824: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1ae824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1ae828: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x1ae828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x1ae82c: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1ae82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1ae830: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1ae830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae834: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ae834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ae838: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1ae838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1ae83c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ae83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ae840: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1ae840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1ae844: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1ae844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1ae848: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1ae848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1ae84c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae84cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae850: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1ae850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1ae854: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x1ae854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x1ae858: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1ae858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1ae85c: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1ae85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1ae860: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1ae860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1ae864: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1ae864u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1ae868: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1ae868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1ae86c: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1ae86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1ae870: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1ae870u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1ae874: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1ae874u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1ae878: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x1ae878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x1ae87c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ae87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ae880: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x1ae880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x1ae884: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1ae884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ae888: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1ae888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1ae88c: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1ae88cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae890: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae894: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1ae894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1ae898: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ae898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ae89c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1ae89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1ae8a0: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1ae8a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1ae8a4: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1ae8a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1ae8a8: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1ae8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1ae8ac: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1ae8acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8b0: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1ae8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1ae8b4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1ae8b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8b8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1ae8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1ae8bc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1ae8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1ae8c0: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x1ae8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x1ae8c4: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x1ae8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1ae8c8: 0xaca90020  sw          $t1, 0x20($a1)
    ctx->pc = 0x1ae8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 9));
    // 0x1ae8cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae8d0: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1ae8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1ae8d4: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1ae8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1ae8d8: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1ae8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1ae8dc: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1ae8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1ae8e0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AE8E0u;
    {
        const bool branch_taken_0x1ae8e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8E0u;
        // 0x1ae8e4: 0xffa400b8  sd          $a0, 0xB8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8e0) {
            ctx->pc = 0x1AE918u;
            goto label_1ae918;
        }
    }
    ctx->pc = 0x1AE8E8u;
    // 0x1ae8e8: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x1ae8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1ae8ec: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1ae8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1ae8f0: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1ae8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1ae8f4: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae8f8: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1ae8f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae900: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae904: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ae904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ae908: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae90c: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1ae90cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1ae910: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE910u;
    {
        const bool branch_taken_0x1ae910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE910u;
        // 0x1ae914: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae910) {
            ctx->pc = 0x1AE938u;
            goto label_1ae938;
        }
    }
    ctx->pc = 0x1AE918u;
label_1ae918:
    // 0x1ae918: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x1ae918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1ae91c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae91cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae920: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae924: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae928: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1ae928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1ae92c: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae930: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1ae930u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1ae934: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x1ae934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
label_1ae938:
    // 0x1ae938: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x1ae938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1ae93c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1ae93cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1ae940: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x1ae940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x1ae944: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ae944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ae948: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1ae948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1ae94c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1ae94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1ae950: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x1ae950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x1ae954: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ae954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ae958: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x1ae958u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x1ae95c: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1ae95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1ae960: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae964: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1ae964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1ae968: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae96c: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1ae96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1ae970: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1ae970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1ae974: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1ae974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1ae978: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1ae978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1ae97c: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1ae97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae980: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae980u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae984: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1ae984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1ae988: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae988u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae98c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1ae98cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1ae990: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1ae990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1ae994: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1ae994u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1ae998: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1ae998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1ae99c: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1ae99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1ae9a0: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x1ae9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x1ae9a4: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1ae9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1ae9a8: 0xffa60108  sd          $a2, 0x108($sp)
    ctx->pc = 0x1ae9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 6));
    // 0x1ae9ac: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1ae9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1ae9b0: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1ae9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1ae9b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ae9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae9b8: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x1ae9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x1ae9bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ae9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae9c0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1ae9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1ae9c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ae9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ae9c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae9cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9d4: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1ae9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1ae9d8: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x1ae9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x1ae9dc: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1ae9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9e0: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1ae9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1ae9e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae9e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9e8: 0x27a801f0  addiu       $t0, $sp, 0x1F0
    ctx->pc = 0x1ae9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1ae9ec: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AE9ECu;
    SET_GPR_U32(ctx, 31, 0x1AE9F4u);
    ctx->pc = 0x1AE9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9ECu;
    // 0x1ae9f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AE9ECu, 0x1AE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9F4u;
label_1ae9f4:
    // 0x1ae9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9f8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AE9F8u;
    SET_GPR_U32(ctx, 31, 0x1AEA00u);
    ctx->pc = 0x1AE9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9F8u;
    // 0x1ae9fc: 0x27a501f4  addiu       $a1, $sp, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AE9F8u, 0x1AEA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA00u;
label_1aea00:
    // 0x1aea00: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEA00u;
    {
        const bool branch_taken_0x1aea00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEA00u;
        // 0x1aea04: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aea00) {
            ctx->pc = 0x1AEA18u;
            goto label_1aea18;
        }
    }
    ctx->pc = 0x1AEA08u;
    // 0x1aea08: 0x8fa501f4  lw          $a1, 0x1F4($sp)
    ctx->pc = 0x1aea08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1aea0c: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x1aea0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1aea10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEA10u;
    {
        const bool branch_taken_0x1aea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEA10u;
        // 0x1aea14: 0x24e73250  addiu       $a3, $a3, 0x3250 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aea10) {
            ctx->pc = 0x1AEA28u;
            goto label_1aea28;
        }
    }
    ctx->pc = 0x1AEA18u;
label_1aea18:
    // 0x1aea18: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1aea18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1aea1c: 0x8fa501f4  lw          $a1, 0x1F4($sp)
    ctx->pc = 0x1aea1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1aea20: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x1aea20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1aea24: 0x24e73558  addiu       $a3, $a3, 0x3558
    ctx->pc = 0x1aea24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13656));
label_1aea28:
    // 0x1aea28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aea28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea2c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AEA2Cu;
    SET_GPR_U32(ctx, 31, 0x1AEA34u);
    ctx->pc = 0x1AEA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA2Cu;
    // 0x1aea30: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AEA2Cu, 0x1AEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA34u;
label_1aea34:
    // 0x1aea34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aea34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea38: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AEA38u;
    SET_GPR_U32(ctx, 31, 0x1AEA40u);
    ctx->pc = 0x1AEA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA38u;
    // 0x1aea3c: 0x8fa401f0  lw          $a0, 0x1F0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AEA38u, 0x1AEA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA40u;
label_1aea40:
    // 0x1aea40: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1AEA40u;
    {
        const bool branch_taken_0x1aea40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEA40u;
        // 0x1aea44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aea40) {
            ctx->pc = 0x1AEB34u;
            goto label_1aeb34;
        }
    }
    ctx->pc = 0x1AEA48u;
    // 0x1aea48: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x1aea48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1aea4c: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1aea4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1aea50: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1aea50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1aea54: 0x3c0c5041  lui         $t4, 0x5041
    ctx->pc = 0x1aea54u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20545 << 16));
    // 0x1aea58: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1aea58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1aea5c: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1aea5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1aea60: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1aea60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1aea64: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1aea64u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1aea68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1aea68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1aea6c: 0x27ad01e0  addiu       $t5, $sp, 0x1E0
    ctx->pc = 0x1aea6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1aea70: 0x8e620038  lw          $v0, 0x38($s3)
    ctx->pc = 0x1aea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1aea74: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1aea74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1aea78: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1aea78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1aea7c: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1aea7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aea80: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1aea80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1aea84: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1aea84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea88: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1aea88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1aea8c: 0x3249ffff  andi        $t1, $s2, 0xFFFF
    ctx->pc = 0x1aea8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1aea90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aea94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea98: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x1aea98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1aea9c: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1aea9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1aeaa0: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1aeaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1aeaa4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1aeaa4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaa8: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1aeaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1aeaac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1aeaacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeab0: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1aeab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1aeab4: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x1aeab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1aeab8: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1aeab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1aeabc: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x1aeabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x1aeac0: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1aeac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1aeac4: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x1aeac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1aeac8: 0xafa701c8  sw          $a3, 0x1C8($sp)
    ctx->pc = 0x1aeac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 7));
    // 0x1aeacc: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x1aeaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x1aead0: 0xafac01d8  sw          $t4, 0x1D8($sp)
    ctx->pc = 0x1aead0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 12));
    // 0x1aead4: 0xafb101d0  sw          $s1, 0x1D0($sp)
    ctx->pc = 0x1aead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 17));
    // 0x1aead8: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1aead8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1aeadc: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1aeadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1aeae0: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1aeae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1aeae4: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1aeae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1aeae8: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1aeae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1aeaec: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1aeaecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1aeaf0: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x1aeaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x1aeaf4: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x1aeaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x1aeaf8: 0x8fa201f4  lw          $v0, 0x1F4($sp)
    ctx->pc = 0x1aeaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1aeafc: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1aeafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1aeb00: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1aeb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1aeb04: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x1aeb04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x1aeb08: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1aeb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1aeb0c: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1aeb0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1aeb10: 0xaece0004  sw          $t6, 0x4($s6)
    ctx->pc = 0x1aeb10u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
    // 0x1aeb14: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AEB14u;
    SET_GPR_U32(ctx, 31, 0x1AEB1Cu);
    ctx->pc = 0x1AEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB14u;
    // 0x1aeb18: 0xafa3012c  sw          $v1, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AEB14u, 0x1AEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB1Cu;
label_1aeb1c:
    // 0x1aeb1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aeb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb20: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEB20u;
    {
        const bool branch_taken_0x1aeb20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB20u;
        // 0x1aeb24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb20) {
            ctx->pc = 0x1AEB34u;
            goto label_1aeb34;
        }
    }
    ctx->pc = 0x1AEB28u;
    // 0x1aeb28: 0x8fa201f4  lw          $v0, 0x1F4($sp)
    ctx->pc = 0x1aeb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1aeb2c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1aeb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1aeb30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1aeb30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1aeb34:
    // 0x1aeb34: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x1aeb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1aeb38: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x1aeb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1aeb3c: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x1aeb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1aeb40: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x1aeb40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1aeb44: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x1aeb44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1aeb48: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x1aeb48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1aeb4c: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x1aeb4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1aeb50: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1aeb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1aeb54: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB54u;
        // 0x1aeb58: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEB5Cu;
    // 0x1aeb5c: 0x0  nop
    ctx->pc = 0x1aeb5cu;
    // NOP
}
