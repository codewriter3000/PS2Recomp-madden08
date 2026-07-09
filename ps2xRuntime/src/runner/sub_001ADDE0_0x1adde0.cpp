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

// Function: sub_001ADDE0
// Address: 0x1adde0 - 0x1ae260
void sub_001ADDE0_0x1adde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADDE0_0x1adde0");
#endif

    switch (ctx->pc) {
        case 0x1ae104u: goto label_1ae104;
        case 0x1ae110u: goto label_1ae110;
        case 0x1ae144u: goto label_1ae144;
        case 0x1ae150u: goto label_1ae150;
        case 0x1ae21cu: goto label_1ae21c;
        default: break;
    }

    ctx->pc = 0x1adde0u;

    // 0x1adde0: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1adde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x1adde4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1adde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1adde8: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x1adde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x1addec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1addecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1addf0: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x1addf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x1addf4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1addf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1addf8: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x1addf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x1addfc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1addfcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ade00: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x1ade00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x1ade04: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ade04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ade08: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x1ade08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x1ade0c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1ade0cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ade10: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x1ade10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x1ade14: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1ade14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ade18: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x1ade18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x1ade1c: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x1ade1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x1ade20: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ADE20u;
    {
        const bool branch_taken_0x1ade20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADE20u;
        // 0x1ade24: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ade20) {
            ctx->pc = 0x1ADE3Cu;
            goto label_1ade3c;
        }
    }
    ctx->pc = 0x1ADE28u;
    // 0x1ade28: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ade28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ade2c: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ade2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ade30: 0x244ba380  addiu       $t3, $v0, -0x5C80
    ctx->pc = 0x1ade30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1ade34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADE34u;
    {
        const bool branch_taken_0x1ade34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADE34u;
        // 0x1ade38: 0x2473a398  addiu       $s3, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ade34) {
            ctx->pc = 0x1ADE4Cu;
            goto label_1ade4c;
        }
    }
    ctx->pc = 0x1ADE3Cu;
label_1ade3c:
    // 0x1ade3c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ade3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ade40: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ade40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ade44: 0x244ba418  addiu       $t3, $v0, -0x5BE8
    ctx->pc = 0x1ade44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1ade48: 0x2473a430  addiu       $s3, $v1, -0x5BD0
    ctx->pc = 0x1ade48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1ade4c:
    // 0x1ade4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ade4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ade50: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1ade50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1ade54: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1ade54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1ade58: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ade58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1ade5c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1ade5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ade60: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1ade60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1ade64: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1ade64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1ade68: 0x3403a6a0  ori         $v1, $zero, 0xA6A0
    ctx->pc = 0x1ade68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ade6c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ade6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ade70: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1ade70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1ade74: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ade74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ade78: 0x3463a0a4  ori         $v1, $v1, 0xA0A4
    ctx->pc = 0x1ade78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41124);
    // 0x1ade7c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1ade7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1ade80: 0x34634450  ori         $v1, $v1, 0x4450
    ctx->pc = 0x1ade80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17488);
    // 0x1ade84: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1ade84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1ade88: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1ade88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ade8c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x1ade8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x1ade90: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1ade90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ade94: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1ade94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1ade98: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ade98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ade9c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1ade9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1adea0: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1adea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adea4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adea8: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1adea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1adeac: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adeacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adeb0: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x1adeb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x1adeb4: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1adeb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1adeb8: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1adeb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1adebc: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1adebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1adec0: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1adec0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1adec4: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1adec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1adec8: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1adec8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1adecc: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1adeccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1aded0: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1aded0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1aded4: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1aded4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1aded8: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1aded8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1adedc: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1adedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1adee0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1adee0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adee4: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x1adee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x1adee8: 0x27a5012c  addiu       $a1, $sp, 0x12C
    ctx->pc = 0x1adee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1adeec: 0xac690020  sw          $t1, 0x20($v1)
    ctx->pc = 0x1adeecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 9));
    // 0x1adef0: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1adef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1adef4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x1adef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x1adef8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1adef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1adefc: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1adefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1adf00: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1adf00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1adf04: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1adf04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1adf08: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1adf08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1adf0c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1adf0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1adf10: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1adf10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1adf14: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1adf14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1adf18: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1adf18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1adf1c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1adf1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1adf20: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1adf20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1adf24: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1adf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1adf28: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1adf28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf2c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1adf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x1adf30: 0x3c044d41  lui         $a0, 0x4D41
    ctx->pc = 0x1adf30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
    // 0x1adf34: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1adf34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1adf38: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x1adf38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x1adf3c: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1adf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1adf40: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x1adf40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adf44: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1adf44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1adf48: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x1adf48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x1adf4c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1adf4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1adf50: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1adf50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1adf54: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1adf54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1adf58: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1adf58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1adf5c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1adf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1adf60: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1adf60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1adf64: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x1adf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x1adf68: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1adf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1adf6c: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1adf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1adf70: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1adf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1adf74: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1adf74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1adf78: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1adf78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1adf7c: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1adf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1adf80: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1adf80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1adf84: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1adf84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1adf88: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x1adf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x1adf8c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1adf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1adf90: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x1adf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x1adf94: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1adf94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1adf98: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1adf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1adf9c: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1adf9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1adfa0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adfa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adfa4: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1adfa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1adfa8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1adfa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1adfac: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1adfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1adfb0: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1adfb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1adfb4: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1adfb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1adfb8: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1adfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1adfbc: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1adfbcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adfc0: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1adfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1adfc4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1adfc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adfc8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1adfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1adfcc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1adfccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1adfd0: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x1adfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x1adfd4: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adfd8: 0xaca90020  sw          $t1, 0x20($a1)
    ctx->pc = 0x1adfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 9));
    // 0x1adfdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1adfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1adfe0: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1adfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1adfe4: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1adfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1adfe8: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1adfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1adfec: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1adfecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1adff0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ADFF0u;
    {
        const bool branch_taken_0x1adff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFF0u;
        // 0x1adff4: 0xffa400b8  sd          $a0, 0xB8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adff0) {
            ctx->pc = 0x1AE028u;
            goto label_1ae028;
        }
    }
    ctx->pc = 0x1ADFF8u;
    // 0x1adff8: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1adff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1adffc: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1adffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1ae000: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1ae000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1ae004: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae004u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae008: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1ae008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae00c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae010: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae014: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ae014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ae018: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae01c: 0xaccd0010  sw          $t5, 0x10($a2)
    ctx->pc = 0x1ae01cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 13));
    // 0x1ae020: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE020u;
    {
        const bool branch_taken_0x1ae020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE020u;
        // 0x1ae024: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae020) {
            ctx->pc = 0x1AE048u;
            goto label_1ae048;
        }
    }
    ctx->pc = 0x1AE028u;
label_1ae028:
    // 0x1ae028: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1ae028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ae02c: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1ae02cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1ae030: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ae030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ae034: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1ae034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x1ae038: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1ae038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1ae03c: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x1ae03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x1ae040: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1ae040u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1ae044: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x1ae044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
label_1ae048:
    // 0x1ae048: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1ae048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ae04c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1ae04cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1ae050: 0xafae014c  sw          $t6, 0x14C($sp)
    ctx->pc = 0x1ae050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 14));
    // 0x1ae054: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ae054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ae058: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1ae058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1ae05c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1ae05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1ae060: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x1ae060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x1ae064: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ae064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ae068: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x1ae068u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x1ae06c: 0x3402ae82  ori         $v0, $zero, 0xAE82
    ctx->pc = 0x1ae06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1ae070: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae074: 0x344286a0  ori         $v0, $v0, 0x86A0
    ctx->pc = 0x1ae074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34464);
    // 0x1ae078: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ae078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ae07c: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1ae07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1ae080: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1ae080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1ae084: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1ae084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1ae088: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1ae088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1ae08c: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1ae08cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ae090: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae094: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1ae094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1ae098: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ae098u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ae09c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1ae09cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1ae0a0: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1ae0a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1ae0a4: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1ae0a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1ae0a8: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1ae0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1ae0ac: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1ae0acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1ae0b0: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x1ae0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x1ae0b4: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1ae0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1ae0b8: 0xffa60108  sd          $a2, 0x108($sp)
    ctx->pc = 0x1ae0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 6));
    // 0x1ae0bc: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1ae0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1ae0c0: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1ae0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1ae0c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ae0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae0c8: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x1ae0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x1ae0cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ae0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae0d0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x1ae0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x1ae0d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ae0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ae0d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae0dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0e4: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1ae0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x1ae0e8: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x1ae0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x1ae0ec: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1ae0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0f0: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1ae0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1ae0f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae0f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0f8: 0x27a801e0  addiu       $t0, $sp, 0x1E0
    ctx->pc = 0x1ae0f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1ae0fc: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AE0FCu;
    SET_GPR_U32(ctx, 31, 0x1AE104u);
    ctx->pc = 0x1AE100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0FCu;
    // 0x1ae100: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AE0FCu, 0x1AE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE104u;
label_1ae104:
    // 0x1ae104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae108: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AE108u;
    SET_GPR_U32(ctx, 31, 0x1AE110u);
    ctx->pc = 0x1AE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE108u;
    // 0x1ae10c: 0x27a501e4  addiu       $a1, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AE108u, 0x1AE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE110u;
label_1ae110:
    // 0x1ae110: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE110u;
    {
        const bool branch_taken_0x1ae110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE110u;
        // 0x1ae114: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae110) {
            ctx->pc = 0x1AE128u;
            goto label_1ae128;
        }
    }
    ctx->pc = 0x1AE118u;
    // 0x1ae118: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1ae118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1ae11c: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x1ae11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ae120: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE120u;
    {
        const bool branch_taken_0x1ae120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE120u;
        // 0x1ae124: 0x24e73190  addiu       $a3, $a3, 0x3190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae120) {
            ctx->pc = 0x1AE138u;
            goto label_1ae138;
        }
    }
    ctx->pc = 0x1AE128u;
label_1ae128:
    // 0x1ae128: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1ae128u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1ae12c: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1ae12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1ae130: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x1ae130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1ae134: 0x24e734a8  addiu       $a3, $a3, 0x34A8
    ctx->pc = 0x1ae134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13480));
label_1ae138:
    // 0x1ae138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae13c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AE13Cu;
    SET_GPR_U32(ctx, 31, 0x1AE144u);
    ctx->pc = 0x1AE140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE13Cu;
    // 0x1ae140: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AE13Cu, 0x1AE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE144u;
label_1ae144:
    // 0x1ae144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ae144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae148: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AE148u;
    SET_GPR_U32(ctx, 31, 0x1AE150u);
    ctx->pc = 0x1AE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE148u;
    // 0x1ae14c: 0x8fa401e0  lw          $a0, 0x1E0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AE148u, 0x1AE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE150u;
label_1ae150:
    // 0x1ae150: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AE150u;
    {
        const bool branch_taken_0x1ae150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE150u;
        // 0x1ae154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae150) {
            ctx->pc = 0x1AE234u;
            goto label_1ae234;
        }
    }
    ctx->pc = 0x1AE158u;
    // 0x1ae158: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1ae158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1ae15c: 0x3c0c4957  lui         $t4, 0x4957
    ctx->pc = 0x1ae15cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18775 << 16));
    // 0x1ae160: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1ae160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1ae164: 0x3c0d5041  lui         $t5, 0x5041
    ctx->pc = 0x1ae164u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20545 << 16));
    // 0x1ae168: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1ae168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1ae16c: 0x358c5354  ori         $t4, $t4, 0x5354
    ctx->pc = 0x1ae16cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21332);
    // 0x1ae170: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1ae170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1ae174: 0x35ad4350  ori         $t5, $t5, 0x4350
    ctx->pc = 0x1ae174u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17232);
    // 0x1ae178: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ae178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ae17c: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1ae17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1ae180: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x1ae180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1ae184: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ae184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ae188: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1ae188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1ae18c: 0x27ae01d0  addiu       $t6, $sp, 0x1D0
    ctx->pc = 0x1ae18cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1ae190: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1ae190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1ae194: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1ae194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae198: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1ae198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1ae19c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1a0: 0x3249ffff  andi        $t1, $s2, 0xFFFF
    ctx->pc = 0x1ae1a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1ae1a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1a8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1ae1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1ae1ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1b0: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1ae1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1ae1b4: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1ae1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1ae1b8: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1ae1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1ae1bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ae1bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1c0: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1ae1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1ae1c4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1ae1c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1c8: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x1ae1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x1ae1cc: 0xafac01b8  sw          $t4, 0x1B8($sp)
    ctx->pc = 0x1ae1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 12));
    // 0x1ae1d0: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x1ae1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x1ae1d4: 0xafad01c8  sw          $t5, 0x1C8($sp)
    ctx->pc = 0x1ae1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 13));
    // 0x1ae1d8: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1ae1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1ae1dc: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1ae1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1ae1e0: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1ae1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1ae1e4: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1ae1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1ae1e8: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1ae1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1ae1ec: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1ae1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1ae1f0: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x1ae1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x1ae1f4: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x1ae1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x1ae1f8: 0xaecf0004  sw          $t7, 0x4($s6)
    ctx->pc = 0x1ae1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 15));
    // 0x1ae1fc: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x1ae1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x1ae200: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1ae200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1ae204: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x1ae204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x1ae208: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1ae208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1ae20c: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1ae20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1ae210: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x1ae210u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
    // 0x1ae214: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AE214u;
    SET_GPR_U32(ctx, 31, 0x1AE21Cu);
    ctx->pc = 0x1AE218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE214u;
    // 0x1ae218: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AE214u, 0x1AE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE21Cu;
label_1ae21c:
    // 0x1ae21c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ae21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae220: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AE220u;
    {
        const bool branch_taken_0x1ae220 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE220u;
        // 0x1ae224: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae220) {
            ctx->pc = 0x1AE234u;
            goto label_1ae234;
        }
    }
    ctx->pc = 0x1AE228u;
    // 0x1ae228: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1ae228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1ae22c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ae22cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1ae230: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ae230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ae234:
    // 0x1ae234: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x1ae234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1ae238: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x1ae238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1ae23c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x1ae23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1ae240: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x1ae240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1ae244: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x1ae244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1ae248: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x1ae248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1ae24c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x1ae24cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1ae250: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x1ae250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1ae254: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE254u;
        // 0x1ae258: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE25Cu;
    // 0x1ae25c: 0x0  nop
    ctx->pc = 0x1ae25cu;
    // NOP
}
