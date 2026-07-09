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

// Function: sub_00808718
// Address: 0x808718 - 0x808868
void sub_00808718_0x808718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00808718_0x808718");
#endif

    switch (ctx->pc) {
        case 0x808790u: goto label_808790;
        case 0x80880cu: goto label_80880c;
        default: break;
    }

    ctx->pc = 0x808718u;

label_808718:
    // 0x808718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x808718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x80871c: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x80871cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x808720: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x808720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x808724: 0x3442fff6  ori         $v0, $v0, 0xFFF6
    ctx->pc = 0x808724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65526);
    // 0x808728: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x808728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x80872c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80872cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808730: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x808730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x808734: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x808734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808738: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x808738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x80873c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x80873cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x808740: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x808740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x808744: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x808744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x808748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80874c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x80874cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x808750: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x808750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808754: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x808754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x808758: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x808758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x80875c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x80875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x808760: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x808760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808764: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x808764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x808768: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x808768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80876c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x80876cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808770: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x808770u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x808774: 0x24c3fff6  addiu       $v1, $a2, -0xA
    ctx->pc = 0x808774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x808778: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x808778u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80877c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x80877Cu;
    {
        const bool branch_taken_0x80877c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x808780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80877Cu;
        // 0x808780: 0x4280b  movn        $a1, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80877c) {
            ctx->pc = 0x8087A0u;
            goto label_8087a0;
        }
    }
    ctx->pc = 0x808784u;
    // 0x808784: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x808784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x808788: 0xc2021c6  jal         func_808718
    ctx->pc = 0x808788u;
    SET_GPR_U32(ctx, 31, 0x808790u);
    ctx->pc = 0x80878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808788u;
    // 0x80878c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808718u;
    goto label_808718;
    ctx->pc = 0x808790u;
label_808790:
    // 0x808790: 0x10540016  beq         $v0, $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x808790u;
    {
        const bool branch_taken_0x808790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x808794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808790u;
        // 0x808794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808790) {
            ctx->pc = 0x8087ECu;
            goto label_8087ec;
        }
    }
    ctx->pc = 0x808798u;
    // 0x808798: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x808798u;
    {
        const bool branch_taken_0x808798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808798u;
        // 0x80879c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808798) {
            ctx->pc = 0x808848u;
            goto label_808848;
        }
    }
    ctx->pc = 0x8087A0u;
label_8087a0:
    // 0x8087a0: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x8087A0u;
    {
        const bool branch_taken_0x8087a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8087a0) {
            ctx->pc = 0x8087A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8087A0u;
            // 0x8087a4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8087F0u;
            goto label_8087f0;
        }
    }
    ctx->pc = 0x8087A8u;
    // 0x8087a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8087a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8087ac: 0x54c20010  bnel        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8087ACu;
    {
        const bool branch_taken_0x8087ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x8087ac) {
            ctx->pc = 0x8087B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8087ACu;
            // 0x8087b0: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8087F0u;
            goto label_8087f0;
        }
    }
    ctx->pc = 0x8087B4u;
    // 0x8087b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x8087b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8087b8: 0x54c20009  bnel        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8087B8u;
    {
        const bool branch_taken_0x8087b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x8087b8) {
            ctx->pc = 0x8087BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8087B8u;
            // 0x8087bc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8087E0u;
            goto label_8087e0;
        }
    }
    ctx->pc = 0x8087C0u;
    // 0x8087c0: 0x9e020008  lwu         $v0, 0x8($s0)
    ctx->pc = 0x8087c0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8087c4: 0x9e230008  lwu         $v1, 0x8($s1)
    ctx->pc = 0x8087c4u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8087c8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x8087c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x8087cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8087ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8087d0: 0x2983c  dsll32      $s3, $v0, 0
    ctx->pc = 0x8087d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8087d4: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x8087d4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x8087d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8087D8u;
    {
        const bool branch_taken_0x8087d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8087DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8087D8u;
        // 0x8087dc: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8087d8) {
            ctx->pc = 0x8087F0u;
            goto label_8087f0;
        }
    }
    ctx->pc = 0x8087E0u;
label_8087e0:
    // 0x8087e0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x8087e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8087e4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x8087e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x8087e8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x8087e8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8087ec:
    // 0x8087ec: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x8087ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_8087f0:
    // 0x8087f0: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x8087f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x8087f4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8087f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8087f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8087F8u;
    {
        const bool branch_taken_0x8087f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8087f8) {
            ctx->pc = 0x80881Cu;
            goto label_80881c;
        }
    }
    ctx->pc = 0x808800u;
    // 0x808800: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x808800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x808804: 0xc2021c6  jal         func_808718
    ctx->pc = 0x808804u;
    SET_GPR_U32(ctx, 31, 0x80880Cu);
    ctx->pc = 0x808808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808804u;
    // 0x808808: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808718u;
    goto label_808718;
    ctx->pc = 0x80880Cu;
label_80880c:
    // 0x80880c: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x80880cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x808810: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x808810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x808814: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x808814u;
    {
        const bool branch_taken_0x808814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808814u;
        // 0x808818: 0x243100b  movn        $v0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808814) {
            ctx->pc = 0x808844u;
            goto label_808844;
        }
    }
    ctx->pc = 0x80881Cu;
label_80881c:
    // 0x80881c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x80881Cu;
    {
        const bool branch_taken_0x80881c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x808820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80881Cu;
        // 0x808820: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80881c) {
            ctx->pc = 0x808844u;
            goto label_808844;
        }
    }
    ctx->pc = 0x808824u;
    // 0x808824: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x808824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x808828: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x808828u;
    {
        const bool branch_taken_0x808828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808828u;
        // 0x80882c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808828) {
            ctx->pc = 0x808844u;
            goto label_808844;
        }
    }
    ctx->pc = 0x808830u;
    // 0x808830: 0xde040018  ld          $a0, 0x18($s0)
    ctx->pc = 0x808830u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x808834: 0xde230018  ld          $v1, 0x18($s1)
    ctx->pc = 0x808834u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x808838: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x808838u;
    {
        const bool branch_taken_0x808838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x80883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808838u;
        // 0x80883c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808838) {
            ctx->pc = 0x808844u;
            goto label_808844;
        }
    }
    ctx->pc = 0x808840u;
    // 0x808840: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x808840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_808844:
    // 0x808844: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x808844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_808848:
    // 0x808848: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x808848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80884c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x80884cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x808850: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x808850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x808854: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x808854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x808858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x808858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80885c: 0x3e00008  jr          $ra
    ctx->pc = 0x80885Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x808860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80885Cu;
        // 0x808860: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80885Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x808864u;
    // 0x808864: 0x0  nop
    ctx->pc = 0x808864u;
    // NOP
}
