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

// Function: FUN_002e9840
// Address: 0x2e9840 - 0x2e9978
void FUN_002e9840_0x2e9840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9840_0x2e9840");
#endif

    switch (ctx->pc) {
        case 0x2e9840u: goto label_2e9840;
        case 0x2e9844u: goto label_2e9844;
        case 0x2e9848u: goto label_2e9848;
        case 0x2e984cu: goto label_2e984c;
        case 0x2e9850u: goto label_2e9850;
        case 0x2e9854u: goto label_2e9854;
        case 0x2e9858u: goto label_2e9858;
        case 0x2e985cu: goto label_2e985c;
        case 0x2e9860u: goto label_2e9860;
        case 0x2e9864u: goto label_2e9864;
        case 0x2e9868u: goto label_2e9868;
        case 0x2e986cu: goto label_2e986c;
        case 0x2e9870u: goto label_2e9870;
        case 0x2e9874u: goto label_2e9874;
        case 0x2e9878u: goto label_2e9878;
        case 0x2e987cu: goto label_2e987c;
        case 0x2e9880u: goto label_2e9880;
        case 0x2e9884u: goto label_2e9884;
        case 0x2e9888u: goto label_2e9888;
        case 0x2e988cu: goto label_2e988c;
        case 0x2e9890u: goto label_2e9890;
        case 0x2e9894u: goto label_2e9894;
        case 0x2e9898u: goto label_2e9898;
        case 0x2e989cu: goto label_2e989c;
        case 0x2e98a0u: goto label_2e98a0;
        case 0x2e98a4u: goto label_2e98a4;
        case 0x2e98a8u: goto label_2e98a8;
        case 0x2e98acu: goto label_2e98ac;
        case 0x2e98b0u: goto label_2e98b0;
        case 0x2e98b4u: goto label_2e98b4;
        case 0x2e98b8u: goto label_2e98b8;
        case 0x2e98bcu: goto label_2e98bc;
        case 0x2e98c0u: goto label_2e98c0;
        case 0x2e98c4u: goto label_2e98c4;
        case 0x2e98c8u: goto label_2e98c8;
        case 0x2e98ccu: goto label_2e98cc;
        case 0x2e98d0u: goto label_2e98d0;
        case 0x2e98d4u: goto label_2e98d4;
        case 0x2e98d8u: goto label_2e98d8;
        case 0x2e98dcu: goto label_2e98dc;
        case 0x2e98e0u: goto label_2e98e0;
        case 0x2e98e4u: goto label_2e98e4;
        case 0x2e98e8u: goto label_2e98e8;
        case 0x2e98ecu: goto label_2e98ec;
        case 0x2e98f0u: goto label_2e98f0;
        case 0x2e98f4u: goto label_2e98f4;
        case 0x2e98f8u: goto label_2e98f8;
        case 0x2e98fcu: goto label_2e98fc;
        case 0x2e9900u: goto label_2e9900;
        case 0x2e9904u: goto label_2e9904;
        case 0x2e9908u: goto label_2e9908;
        case 0x2e990cu: goto label_2e990c;
        case 0x2e9910u: goto label_2e9910;
        case 0x2e9914u: goto label_2e9914;
        case 0x2e9918u: goto label_2e9918;
        case 0x2e991cu: goto label_2e991c;
        case 0x2e9920u: goto label_2e9920;
        case 0x2e9924u: goto label_2e9924;
        case 0x2e9928u: goto label_2e9928;
        case 0x2e992cu: goto label_2e992c;
        case 0x2e9930u: goto label_2e9930;
        case 0x2e9934u: goto label_2e9934;
        case 0x2e9938u: goto label_2e9938;
        case 0x2e993cu: goto label_2e993c;
        case 0x2e9940u: goto label_2e9940;
        case 0x2e9944u: goto label_2e9944;
        case 0x2e9948u: goto label_2e9948;
        case 0x2e994cu: goto label_2e994c;
        case 0x2e9950u: goto label_2e9950;
        case 0x2e9954u: goto label_2e9954;
        case 0x2e9958u: goto label_2e9958;
        case 0x2e995cu: goto label_2e995c;
        case 0x2e9960u: goto label_2e9960;
        case 0x2e9964u: goto label_2e9964;
        case 0x2e9968u: goto label_2e9968;
        case 0x2e996cu: goto label_2e996c;
        case 0x2e9970u: goto label_2e9970;
        case 0x2e9974u: goto label_2e9974;
        default: break;
    }

    ctx->pc = 0x2e9840u;

label_2e9840:
    // 0x2e9840: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e9840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e9844:
    // 0x2e9844: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2e9844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_2e9848:
    // 0x2e9848: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e9848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e984c:
    // 0x2e984c: 0x34c6fffc  ori         $a2, $a2, 0xFFFC
    ctx->pc = 0x2e984cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65532);
label_2e9850:
    // 0x2e9850: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e9850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e9854:
    // 0x2e9854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e9854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e9858:
    // 0x2e9858: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e9858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e985c:
    // 0x2e985c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e9860:
    // 0x2e9860: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e9860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e9864:
    // 0x2e9864: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2e9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2e9868:
    // 0x2e9868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e9868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e986c:
    // 0x2e986c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2e986cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2e9870:
    // 0x2e9870: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2e9870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2e9874:
    // 0x2e9874: 0x669024  and         $s2, $v1, $a2
    ctx->pc = 0x2e9874u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2e9878:
    // 0x2e9878: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x2e9878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2e987c:
    // 0x2e987c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2e987cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2e9880:
    // 0x2e9880: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e9880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e9884:
    // 0x2e9884: 0x18600033  blez        $v1, . + 4 + (0x33 << 2)
label_2e9888:
    if (ctx->pc == 0x2E9888u) {
        ctx->pc = 0x2E9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9884u;
        // 0x2e9888: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E988Cu;
        goto label_2e988c;
    }
    ctx->pc = 0x2E9884u;
    {
        const bool branch_taken_0x2e9884 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2E9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9884u;
        // 0x2e9888: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9884) {
            ctx->pc = 0x2E9954u;
            goto label_2e9954;
        }
    }
    ctx->pc = 0x2E988Cu;
label_2e988c:
    // 0x2e988c: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x2e988cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2e9890:
    // 0x2e9890: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2e9890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9894:
    // 0x2e9894: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x2e9894u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2e9898:
    // 0x2e9898: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2e9898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e989c:
    // 0x2e989c: 0x0  nop
    ctx->pc = 0x2e989cu;
    // NOP
label_2e98a0:
    // 0x2e98a0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2e98a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2e98a4:
    // 0x2e98a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e98a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e98a8:
    // 0x2e98a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2e98a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e98ac:
    // 0x2e98ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e98acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e98b0:
    // 0x2e98b0: 0x3065003f  andi        $a1, $v1, 0x3F
    ctx->pc = 0x2e98b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e98b4:
    // 0x2e98b4: 0x14b50003  bne         $a1, $s5, . + 4 + (0x3 << 2)
label_2e98b8:
    if (ctx->pc == 0x2E98B8u) {
        ctx->pc = 0x2E98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98B4u;
        // 0x2e98b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E98BCu;
        goto label_2e98bc;
    }
    ctx->pc = 0x2E98B4u;
    {
        const bool branch_taken_0x2e98b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 21));
        ctx->pc = 0x2E98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98B4u;
        // 0x2e98b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e98b4) {
            ctx->pc = 0x2E98C4u;
            goto label_2e98c4;
        }
    }
    ctx->pc = 0x2E98BCu;
label_2e98bc:
    // 0x2e98bc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e98bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e98c0:
    // 0x2e98c0: 0x262300b  movn        $a2, $s3, $v0
    ctx->pc = 0x2e98c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
label_2e98c4:
    // 0x2e98c4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_2e98c8:
    if (ctx->pc == 0x2E98C8u) {
        ctx->pc = 0x2E98CCu;
        goto label_2e98cc;
    }
    ctx->pc = 0x2E98C4u;
    {
        const bool branch_taken_0x2e98c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e98c4) {
            ctx->pc = 0x2E98E4u;
            goto label_2e98e4;
        }
    }
    ctx->pc = 0x2E98CCu;
label_2e98cc:
    // 0x2e98cc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2e98ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e98d0:
    // 0x2e98d0: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x2e98d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2e98d4:
    // 0x2e98d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e98d8:
    // 0x2e98d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e98dc:
    // 0x2e98dc: 0x1000000c  b           . + 4 + (0xC << 2)
label_2e98e0:
    if (ctx->pc == 0x2E98E0u) {
        ctx->pc = 0x2E98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98DCu;
        // 0x2e98e0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E98E4u;
        goto label_2e98e4;
    }
    ctx->pc = 0x2E98DCu;
    {
        const bool branch_taken_0x2e98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98DCu;
        // 0x2e98e0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e98dc) {
            ctx->pc = 0x2E9910u;
            goto label_2e9910;
        }
    }
    ctx->pc = 0x2E98E4u;
label_2e98e4:
    // 0x2e98e4: 0x14b40005  bne         $a1, $s4, . + 4 + (0x5 << 2)
label_2e98e8:
    if (ctx->pc == 0x2E98E8u) {
        ctx->pc = 0x2E98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98E4u;
        // 0x2e98e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E98ECu;
        goto label_2e98ec;
    }
    ctx->pc = 0x2E98E4u;
    {
        const bool branch_taken_0x2e98e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        ctx->pc = 0x2E98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98E4u;
        // 0x2e98e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e98e4) {
            ctx->pc = 0x2E98FCu;
            goto label_2e98fc;
        }
    }
    ctx->pc = 0x2E98ECu;
label_2e98ec:
    // 0x2e98ec: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e98ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e98f0:
    // 0x2e98f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e98f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e98f4:
    // 0x2e98f4: 0x262180b  movn        $v1, $s3, $v0
    ctx->pc = 0x2e98f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
label_2e98f8:
    // 0x2e98f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2e98f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2e98fc:
    // 0x2e98fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2e9900:
    if (ctx->pc == 0x2E9900u) {
        ctx->pc = 0x2E9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98FCu;
        // 0x2e9900: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9904u;
        goto label_2e9904;
    }
    ctx->pc = 0x2E98FCu;
    {
        const bool branch_taken_0x2e98fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E98FCu;
        // 0x2e9900: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e98fc) {
            ctx->pc = 0x2E9910u;
            goto label_2e9910;
        }
    }
    ctx->pc = 0x2E9904u;
label_2e9904:
    // 0x2e9904: 0xc0c7148  jal         func_31C520
label_2e9908:
    if (ctx->pc == 0x2E9908u) {
        ctx->pc = 0x2E9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9904u;
        // 0x2e9908: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E990Cu;
        goto label_2e990c;
    }
    ctx->pc = 0x2E9904u;
    SET_GPR_U32(ctx, 31, 0x2E990Cu);
    ctx->pc = 0x2E9908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9904u;
    // 0x2e9908: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C520u, 0x2E9904u, 0x2E990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E990Cu;
label_2e990c:
    // 0x2e990c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e990cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9910:
    // 0x2e9910: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e9910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9914:
    // 0x2e9914: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e9914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e9918:
    // 0x2e9918: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e9918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e991c:
    // 0x2e991c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e991cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e9920:
    // 0x2e9920: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e9920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e9924:
    // 0x2e9924: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e9924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e9928:
    // 0x2e9928: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e9928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e992c:
    // 0x2e992c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e992cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e9930:
    // 0x2e9930: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e9930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e9934:
    // 0x2e9934: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e9934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e9938:
    // 0x2e9938: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e9938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e993c:
    // 0x2e993c: 0x60f809  jalr        $v1
label_2e9940:
    if (ctx->pc == 0x2E9940u) {
        ctx->pc = 0x2E9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E993Cu;
        // 0x2e9940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9944u;
        goto label_2e9944;
    }
    ctx->pc = 0x2E993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E9944u);
        ctx->pc = 0x2E9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E993Cu;
        // 0x2e9940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E993Cu, 0x2E9944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9944u;
label_2e9944:
    // 0x2e9944: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e9944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e9948:
    // 0x2e9948: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2e9948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e994c:
    // 0x2e994c: 0x5440ffd4  bnel        $v0, $zero, . + 4 + (-0x2C << 2)
label_2e9950:
    if (ctx->pc == 0x2E9950u) {
        ctx->pc = 0x2E9950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E994Cu;
        // 0x2e9950: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9954u;
        goto label_2e9954;
    }
    ctx->pc = 0x2E994Cu;
    {
        const bool branch_taken_0x2e994c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e994c) {
            ctx->pc = 0x2E9950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E994Cu;
            // 0x2e9950: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E98A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e98a0;
        }
    }
    ctx->pc = 0x2E9954u;
label_2e9954:
    // 0x2e9954: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e9954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e9958:
    // 0x2e9958: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e9958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e995c:
    // 0x2e995c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e995cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e9960:
    // 0x2e9960: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e9960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e9964:
    // 0x2e9964: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e9964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9968:
    // 0x2e9968: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2e9968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e996c:
    // 0x2e996c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9970:
    // 0x2e9970: 0x3e00008  jr          $ra
label_2e9974:
    if (ctx->pc == 0x2E9974u) {
        ctx->pc = 0x2E9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9970u;
        // 0x2e9974: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9978u;
        goto label_fallthrough_0x2e9970;
    }
    ctx->pc = 0x2E9970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9970u;
        // 0x2e9974: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9970:
    ctx->pc = 0x2E9978u;
}
