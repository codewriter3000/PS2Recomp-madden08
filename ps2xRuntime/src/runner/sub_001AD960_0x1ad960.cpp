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

// Function: sub_001AD960
// Address: 0x1ad960 - 0x1adde0
void sub_001AD960_0x1ad960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD960_0x1ad960");
#endif

    switch (ctx->pc) {
        case 0x1adc84u: goto label_1adc84;
        case 0x1adc90u: goto label_1adc90;
        case 0x1adcc4u: goto label_1adcc4;
        case 0x1adcd0u: goto label_1adcd0;
        case 0x1add9cu: goto label_1add9c;
        default: break;
    }

    ctx->pc = 0x1ad960u;

    // 0x1ad960: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1ad960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x1ad964: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ad964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ad968: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x1ad968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x1ad96c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ad96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ad970: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x1ad970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x1ad974: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ad974u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad978: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x1ad978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x1ad97c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1ad97cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad980: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x1ad980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x1ad984: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ad984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad988: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x1ad988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x1ad98c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1ad98cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad990: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x1ad990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x1ad994: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1ad994u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ad998: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x1ad998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x1ad99c: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x1ad99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x1ad9a0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD9A0u;
    {
        const bool branch_taken_0x1ad9a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD9A0u;
        // 0x1ad9a4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad9a0) {
            ctx->pc = 0x1AD9BCu;
            goto label_1ad9bc;
        }
    }
    ctx->pc = 0x1AD9A8u;
    // 0x1ad9a8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ad9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ad9ac: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ad9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ad9b0: 0x244ba380  addiu       $t3, $v0, -0x5C80
    ctx->pc = 0x1ad9b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1ad9b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD9B4u;
    {
        const bool branch_taken_0x1ad9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD9B4u;
        // 0x1ad9b8: 0x2473a398  addiu       $s3, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad9b4) {
            ctx->pc = 0x1AD9CCu;
            goto label_1ad9cc;
        }
    }
    ctx->pc = 0x1AD9BCu;
label_1ad9bc:
    // 0x1ad9bc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ad9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ad9c0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ad9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ad9c4: 0x244ba418  addiu       $t3, $v0, -0x5BE8
    ctx->pc = 0x1ad9c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1ad9c8: 0x2473a430  addiu       $s3, $v1, -0x5BD0
    ctx->pc = 0x1ad9c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1ad9cc:
    // 0x1ad9cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad9d0: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1ad9d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1ad9d4: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1ad9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1ad9d8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ad9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1ad9dc: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1ad9dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ad9e0: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1ad9e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1ad9e4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1ad9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1ad9e8: 0x3403a6a0  ori         $v1, $zero, 0xA6A0
    ctx->pc = 0x1ad9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ad9ec: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ad9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ad9f0: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1ad9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1ad9f4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ad9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ad9f8: 0x3463a0a4  ori         $v1, $v1, 0xA0A4
    ctx->pc = 0x1ad9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41124);
    // 0x1ad9fc: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1ad9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1ada00: 0x34634450  ori         $v1, $v1, 0x4450
    ctx->pc = 0x1ada00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17488);
    // 0x1ada04: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1ada04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1ada08: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1ada08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ada0c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x1ada0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x1ada10: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1ada10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ada14: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1ada14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1ada18: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ada18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ada1c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1ada1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1ada20: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1ada20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ada24: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ada24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ada28: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1ada28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1ada2c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1ada2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1ada30: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x1ada30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x1ada34: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1ada34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1ada38: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1ada38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1ada3c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1ada3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1ada40: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1ada40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ada44: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ada44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ada48: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1ada48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1ada4c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ada4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ada50: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1ada50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1ada54: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1ada54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1ada58: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1ada58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1ada5c: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1ada5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1ada60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ada60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ada64: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x1ada64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x1ada68: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x1ada68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1ada6c: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1ada6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1ada70: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1ada70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1ada74: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x1ada74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x1ada78: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ada78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ada7c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1ada7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1ada80: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ada80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ada84: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1ada84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1ada88: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1ada88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1ada8c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ada8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ada90: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1ada90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1ada94: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ada94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ada98: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1ada98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1ada9c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ada9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1adaa0: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1adaa0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1adaa4: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1adaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1adaa8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1adaa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adaac: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1adaacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x1adab0: 0x3c044d41  lui         $a0, 0x4D41
    ctx->pc = 0x1adab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
    // 0x1adab4: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1adab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1adab8: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x1adab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x1adabc: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1adabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1adac0: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1adac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adac4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1adac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1adac8: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1adac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1adacc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1adaccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1adad0: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1adad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1adad4: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1adad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1adad8: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1adad8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1adadc: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1adadcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1adae0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1adae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1adae4: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x1adae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x1adae8: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1adae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1adaec: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1adaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1adaf0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1adaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1adaf4: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1adaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1adaf8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1adaf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1adafc: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1adafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1adb00: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1adb00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1adb04: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1adb04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1adb08: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x1adb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x1adb0c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1adb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1adb10: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x1adb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x1adb14: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1adb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1adb18: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1adb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1adb1c: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1adb1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adb20: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adb20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adb24: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1adb24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1adb28: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adb28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adb2c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1adb2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1adb30: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1adb30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1adb34: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1adb34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1adb38: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1adb38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1adb3c: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1adb3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb40: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1adb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1adb44: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1adb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb48: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1adb48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1adb4c: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1adb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1adb50: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x1adb50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x1adb54: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adb58: 0xaca90020  sw          $t1, 0x20($a1)
    ctx->pc = 0x1adb58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 9));
    // 0x1adb5c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1adb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1adb60: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1adb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1adb64: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1adb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1adb68: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1adb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1adb6c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1adb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1adb70: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ADB70u;
    {
        const bool branch_taken_0x1adb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB70u;
        // 0x1adb74: 0xffa400b8  sd          $a0, 0xB8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb70) {
            ctx->pc = 0x1ADBA8u;
            goto label_1adba8;
        }
    }
    ctx->pc = 0x1ADB78u;
    // 0x1adb78: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adb7c: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1adb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1adb80: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1adb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1adb84: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1adb84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1adb88: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1adb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1adb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1adb90: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1adb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1adb94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1adb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1adb98: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1adb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1adb9c: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1adb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1adba0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1ADBA0u;
    {
        const bool branch_taken_0x1adba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBA0u;
        // 0x1adba4: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adba0) {
            ctx->pc = 0x1ADBC8u;
            goto label_1adbc8;
        }
    }
    ctx->pc = 0x1ADBA8u;
label_1adba8:
    // 0x1adba8: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adbac: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1adbacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1adbb0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1adbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1adbb4: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1adbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1adbb8: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1adbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1adbbc: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1adbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1adbc0: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1adbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1adbc4: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x1adbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
label_1adbc8:
    // 0x1adbc8: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adbcc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1adbccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1adbd0: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x1adbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x1adbd4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1adbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1adbd8: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1adbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1adbdc: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1adbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1adbe0: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x1adbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x1adbe4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1adbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1adbe8: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x1adbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x1adbec: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1adbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1adbf0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1adbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1adbf4: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1adbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1adbf8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1adbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1adbfc: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1adbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1adc00: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1adc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1adc04: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1adc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1adc08: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1adc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1adc0c: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1adc0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adc10: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1adc10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1adc14: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1adc14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1adc18: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1adc18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1adc1c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1adc1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1adc20: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1adc20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1adc24: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1adc24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1adc28: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1adc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1adc2c: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1adc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1adc30: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x1adc30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x1adc34: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1adc34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1adc38: 0xffa60108  sd          $a2, 0x108($sp)
    ctx->pc = 0x1adc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 6));
    // 0x1adc3c: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1adc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1adc40: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1adc40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1adc44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1adc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adc48: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x1adc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x1adc4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1adc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1adc50: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1adc50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1adc54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1adc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1adc58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1adc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1adc5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1adc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1adc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc64: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1adc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1adc68: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x1adc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x1adc6c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1adc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc70: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1adc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1adc74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1adc74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc78: 0x27a801e0  addiu       $t0, $sp, 0x1E0
    ctx->pc = 0x1adc78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1adc7c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1ADC7Cu;
    SET_GPR_U32(ctx, 31, 0x1ADC84u);
    ctx->pc = 0x1ADC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC7Cu;
    // 0x1adc80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1ADC7Cu, 0x1ADC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC84u;
label_1adc84:
    // 0x1adc84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1adc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc88: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1ADC88u;
    SET_GPR_U32(ctx, 31, 0x1ADC90u);
    ctx->pc = 0x1ADC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC88u;
    // 0x1adc8c: 0x27a501e4  addiu       $a1, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1ADC88u, 0x1ADC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC90u;
label_1adc90:
    // 0x1adc90: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADC90u;
    {
        const bool branch_taken_0x1adc90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC90u;
        // 0x1adc94: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc90) {
            ctx->pc = 0x1ADCA8u;
            goto label_1adca8;
        }
    }
    ctx->pc = 0x1ADC98u;
    // 0x1adc98: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1adc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1adc9c: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x1adc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1adca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADCA0u;
    {
        const bool branch_taken_0x1adca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADCA0u;
        // 0x1adca4: 0x24e73128  addiu       $a3, $a3, 0x3128 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adca0) {
            ctx->pc = 0x1ADCB8u;
            goto label_1adcb8;
        }
    }
    ctx->pc = 0x1ADCA8u;
label_1adca8:
    // 0x1adca8: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1adca8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1adcac: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1adcacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1adcb0: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x1adcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1adcb4: 0x24e73448  addiu       $a3, $a3, 0x3448
    ctx->pc = 0x1adcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13384));
label_1adcb8:
    // 0x1adcb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1adcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adcbc: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1ADCBCu;
    SET_GPR_U32(ctx, 31, 0x1ADCC4u);
    ctx->pc = 0x1ADCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCBCu;
    // 0x1adcc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1ADCBCu, 0x1ADCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCC4u;
label_1adcc4:
    // 0x1adcc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1adcc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adcc8: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1ADCC8u;
    SET_GPR_U32(ctx, 31, 0x1ADCD0u);
    ctx->pc = 0x1ADCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCC8u;
    // 0x1adccc: 0x8fa401e0  lw          $a0, 0x1E0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1ADCC8u, 0x1ADCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCD0u;
label_1adcd0:
    // 0x1adcd0: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1ADCD0u;
    {
        const bool branch_taken_0x1adcd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADCD0u;
        // 0x1adcd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adcd0) {
            ctx->pc = 0x1ADDB4u;
            goto label_1addb4;
        }
    }
    ctx->pc = 0x1ADCD8u;
    // 0x1adcd8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1adcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1adcdc: 0x3c0c4957  lui         $t4, 0x4957
    ctx->pc = 0x1adcdcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18775 << 16));
    // 0x1adce0: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1adce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1adce4: 0x3c0d5041  lui         $t5, 0x5041
    ctx->pc = 0x1adce4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20545 << 16));
    // 0x1adce8: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1adce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1adcec: 0x358c5354  ori         $t4, $t4, 0x5354
    ctx->pc = 0x1adcecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21332);
    // 0x1adcf0: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1adcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1adcf4: 0x35ad4350  ori         $t5, $t5, 0x4350
    ctx->pc = 0x1adcf4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17232);
    // 0x1adcf8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1adcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1adcfc: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1adcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1add00: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x1add00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1add04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1add04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1add08: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1add08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1add0c: 0x27ae01d0  addiu       $t6, $sp, 0x1D0
    ctx->pc = 0x1add0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1add10: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1add10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1add14: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1add14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1add18: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1add18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1add1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1add1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add20: 0x3249ffff  andi        $t1, $s2, 0xFFFF
    ctx->pc = 0x1add20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1add24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1add24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add28: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x1add28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1add2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1add2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add30: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1add30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1add34: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1add34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1add38: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1add38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1add3c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1add3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add40: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1add40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1add44: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1add44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add48: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x1add48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1add4c: 0xafac01b8  sw          $t4, 0x1B8($sp)
    ctx->pc = 0x1add4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 12));
    // 0x1add50: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x1add50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x1add54: 0xafad01c8  sw          $t5, 0x1C8($sp)
    ctx->pc = 0x1add54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 13));
    // 0x1add58: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1add58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1add5c: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1add5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1add60: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1add60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1add64: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1add64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1add68: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1add68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1add6c: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1add6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1add70: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x1add70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x1add74: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x1add74u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x1add78: 0xaecf0004  sw          $t7, 0x4($s6)
    ctx->pc = 0x1add78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 15));
    // 0x1add7c: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x1add7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x1add80: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1add80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1add84: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x1add84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x1add88: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1add88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1add8c: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1add8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1add90: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x1add90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x1add94: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1ADD94u;
    SET_GPR_U32(ctx, 31, 0x1ADD9Cu);
    ctx->pc = 0x1ADD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD94u;
    // 0x1add98: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1ADD94u, 0x1ADD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD9Cu;
label_1add9c:
    // 0x1add9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1add9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adda0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ADDA0u;
    {
        const bool branch_taken_0x1adda0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADDA0u;
        // 0x1adda4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adda0) {
            ctx->pc = 0x1ADDB4u;
            goto label_1addb4;
        }
    }
    ctx->pc = 0x1ADDA8u;
    // 0x1adda8: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1adda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1addac: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1addacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1addb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1addb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1addb4:
    // 0x1addb4: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x1addb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1addb8: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x1addb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1addbc: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x1addbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1addc0: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x1addc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1addc4: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x1addc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1addc8: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x1addc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1addcc: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x1addccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1addd0: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x1addd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1addd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADDD4u;
        // 0x1addd8: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADDDCu;
    // 0x1adddc: 0x0  nop
    ctx->pc = 0x1adddcu;
    // NOP
}
