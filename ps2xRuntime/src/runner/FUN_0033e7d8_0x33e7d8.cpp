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

// Function: FUN_0033e7d8
// Address: 0x33e7d8 - 0x33ea90
void FUN_0033e7d8_0x33e7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e7d8_0x33e7d8");
#endif

    switch (ctx->pc) {
        case 0x33e7d8u: goto label_33e7d8;
        case 0x33e7dcu: goto label_33e7dc;
        case 0x33e7e0u: goto label_33e7e0;
        case 0x33e7e4u: goto label_33e7e4;
        case 0x33e7e8u: goto label_33e7e8;
        case 0x33e7ecu: goto label_33e7ec;
        case 0x33e7f0u: goto label_33e7f0;
        case 0x33e7f4u: goto label_33e7f4;
        case 0x33e7f8u: goto label_33e7f8;
        case 0x33e7fcu: goto label_33e7fc;
        case 0x33e800u: goto label_33e800;
        case 0x33e804u: goto label_33e804;
        case 0x33e808u: goto label_33e808;
        case 0x33e80cu: goto label_33e80c;
        case 0x33e810u: goto label_33e810;
        case 0x33e814u: goto label_33e814;
        case 0x33e818u: goto label_33e818;
        case 0x33e81cu: goto label_33e81c;
        case 0x33e820u: goto label_33e820;
        case 0x33e824u: goto label_33e824;
        case 0x33e828u: goto label_33e828;
        case 0x33e82cu: goto label_33e82c;
        case 0x33e830u: goto label_33e830;
        case 0x33e834u: goto label_33e834;
        case 0x33e838u: goto label_33e838;
        case 0x33e83cu: goto label_33e83c;
        case 0x33e840u: goto label_33e840;
        case 0x33e844u: goto label_33e844;
        case 0x33e848u: goto label_33e848;
        case 0x33e84cu: goto label_33e84c;
        case 0x33e850u: goto label_33e850;
        case 0x33e854u: goto label_33e854;
        case 0x33e858u: goto label_33e858;
        case 0x33e85cu: goto label_33e85c;
        case 0x33e860u: goto label_33e860;
        case 0x33e864u: goto label_33e864;
        case 0x33e868u: goto label_33e868;
        case 0x33e86cu: goto label_33e86c;
        case 0x33e870u: goto label_33e870;
        case 0x33e874u: goto label_33e874;
        case 0x33e878u: goto label_33e878;
        case 0x33e87cu: goto label_33e87c;
        case 0x33e880u: goto label_33e880;
        case 0x33e884u: goto label_33e884;
        case 0x33e888u: goto label_33e888;
        case 0x33e88cu: goto label_33e88c;
        case 0x33e890u: goto label_33e890;
        case 0x33e894u: goto label_33e894;
        case 0x33e898u: goto label_33e898;
        case 0x33e89cu: goto label_33e89c;
        case 0x33e8a0u: goto label_33e8a0;
        case 0x33e8a4u: goto label_33e8a4;
        case 0x33e8a8u: goto label_33e8a8;
        case 0x33e8acu: goto label_33e8ac;
        case 0x33e8b0u: goto label_33e8b0;
        case 0x33e8b4u: goto label_33e8b4;
        case 0x33e8b8u: goto label_33e8b8;
        case 0x33e8bcu: goto label_33e8bc;
        case 0x33e8c0u: goto label_33e8c0;
        case 0x33e8c4u: goto label_33e8c4;
        case 0x33e8c8u: goto label_33e8c8;
        case 0x33e8ccu: goto label_33e8cc;
        case 0x33e8d0u: goto label_33e8d0;
        case 0x33e8d4u: goto label_33e8d4;
        case 0x33e8d8u: goto label_33e8d8;
        case 0x33e8dcu: goto label_33e8dc;
        case 0x33e8e0u: goto label_33e8e0;
        case 0x33e8e4u: goto label_33e8e4;
        case 0x33e8e8u: goto label_33e8e8;
        case 0x33e8ecu: goto label_33e8ec;
        case 0x33e8f0u: goto label_33e8f0;
        case 0x33e8f4u: goto label_33e8f4;
        case 0x33e8f8u: goto label_33e8f8;
        case 0x33e8fcu: goto label_33e8fc;
        case 0x33e900u: goto label_33e900;
        case 0x33e904u: goto label_33e904;
        case 0x33e908u: goto label_33e908;
        case 0x33e90cu: goto label_33e90c;
        case 0x33e910u: goto label_33e910;
        case 0x33e914u: goto label_33e914;
        case 0x33e918u: goto label_33e918;
        case 0x33e91cu: goto label_33e91c;
        case 0x33e920u: goto label_33e920;
        case 0x33e924u: goto label_33e924;
        case 0x33e928u: goto label_33e928;
        case 0x33e92cu: goto label_33e92c;
        case 0x33e930u: goto label_33e930;
        case 0x33e934u: goto label_33e934;
        case 0x33e938u: goto label_33e938;
        case 0x33e93cu: goto label_33e93c;
        case 0x33e940u: goto label_33e940;
        case 0x33e944u: goto label_33e944;
        case 0x33e948u: goto label_33e948;
        case 0x33e94cu: goto label_33e94c;
        case 0x33e950u: goto label_33e950;
        case 0x33e954u: goto label_33e954;
        case 0x33e958u: goto label_33e958;
        case 0x33e95cu: goto label_33e95c;
        case 0x33e960u: goto label_33e960;
        case 0x33e964u: goto label_33e964;
        case 0x33e968u: goto label_33e968;
        case 0x33e96cu: goto label_33e96c;
        case 0x33e970u: goto label_33e970;
        case 0x33e974u: goto label_33e974;
        case 0x33e978u: goto label_33e978;
        case 0x33e97cu: goto label_33e97c;
        case 0x33e980u: goto label_33e980;
        case 0x33e984u: goto label_33e984;
        case 0x33e988u: goto label_33e988;
        case 0x33e98cu: goto label_33e98c;
        case 0x33e990u: goto label_33e990;
        case 0x33e994u: goto label_33e994;
        case 0x33e998u: goto label_33e998;
        case 0x33e99cu: goto label_33e99c;
        case 0x33e9a0u: goto label_33e9a0;
        case 0x33e9a4u: goto label_33e9a4;
        case 0x33e9a8u: goto label_33e9a8;
        case 0x33e9acu: goto label_33e9ac;
        case 0x33e9b0u: goto label_33e9b0;
        case 0x33e9b4u: goto label_33e9b4;
        case 0x33e9b8u: goto label_33e9b8;
        case 0x33e9bcu: goto label_33e9bc;
        case 0x33e9c0u: goto label_33e9c0;
        case 0x33e9c4u: goto label_33e9c4;
        case 0x33e9c8u: goto label_33e9c8;
        case 0x33e9ccu: goto label_33e9cc;
        case 0x33e9d0u: goto label_33e9d0;
        case 0x33e9d4u: goto label_33e9d4;
        case 0x33e9d8u: goto label_33e9d8;
        case 0x33e9dcu: goto label_33e9dc;
        case 0x33e9e0u: goto label_33e9e0;
        case 0x33e9e4u: goto label_33e9e4;
        case 0x33e9e8u: goto label_33e9e8;
        case 0x33e9ecu: goto label_33e9ec;
        case 0x33e9f0u: goto label_33e9f0;
        case 0x33e9f4u: goto label_33e9f4;
        case 0x33e9f8u: goto label_33e9f8;
        case 0x33e9fcu: goto label_33e9fc;
        case 0x33ea00u: goto label_33ea00;
        case 0x33ea04u: goto label_33ea04;
        case 0x33ea08u: goto label_33ea08;
        case 0x33ea0cu: goto label_33ea0c;
        case 0x33ea10u: goto label_33ea10;
        case 0x33ea14u: goto label_33ea14;
        case 0x33ea18u: goto label_33ea18;
        case 0x33ea1cu: goto label_33ea1c;
        case 0x33ea20u: goto label_33ea20;
        case 0x33ea24u: goto label_33ea24;
        case 0x33ea28u: goto label_33ea28;
        case 0x33ea2cu: goto label_33ea2c;
        case 0x33ea30u: goto label_33ea30;
        case 0x33ea34u: goto label_33ea34;
        case 0x33ea38u: goto label_33ea38;
        case 0x33ea3cu: goto label_33ea3c;
        case 0x33ea40u: goto label_33ea40;
        case 0x33ea44u: goto label_33ea44;
        case 0x33ea48u: goto label_33ea48;
        case 0x33ea4cu: goto label_33ea4c;
        case 0x33ea50u: goto label_33ea50;
        case 0x33ea54u: goto label_33ea54;
        case 0x33ea58u: goto label_33ea58;
        case 0x33ea5cu: goto label_33ea5c;
        case 0x33ea60u: goto label_33ea60;
        case 0x33ea64u: goto label_33ea64;
        case 0x33ea68u: goto label_33ea68;
        case 0x33ea6cu: goto label_33ea6c;
        case 0x33ea70u: goto label_33ea70;
        case 0x33ea74u: goto label_33ea74;
        case 0x33ea78u: goto label_33ea78;
        case 0x33ea7cu: goto label_33ea7c;
        case 0x33ea80u: goto label_33ea80;
        case 0x33ea84u: goto label_33ea84;
        case 0x33ea88u: goto label_33ea88;
        case 0x33ea8cu: goto label_33ea8c;
        default: break;
    }

    ctx->pc = 0x33e7d8u;

label_33e7d8:
    // 0x33e7d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33e7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33e7dc:
    // 0x33e7dc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x33e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_33e7e0:
    // 0x33e7e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33e7e4:
    // 0x33e7e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33e7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33e7e8:
    // 0x33e7e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33e7e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e7ec:
    // 0x33e7ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33e7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33e7f0:
    // 0x33e7f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33e7f4:
    // 0x33e7f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33e7f8:
    // 0x33e7f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33e7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33e7fc:
    // 0x33e7fc: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x33e7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e800:
    // 0x33e800: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x33e800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33e804:
    // 0x33e804: 0x1062006a  beq         $v1, $v0, . + 4 + (0x6A << 2)
label_33e808:
    if (ctx->pc == 0x33E808u) {
        ctx->pc = 0x33E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E804u;
        // 0x33e808: 0x2862000c  slti        $v0, $v1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E80Cu;
        goto label_33e80c;
    }
    ctx->pc = 0x33E804u;
    {
        const bool branch_taken_0x33e804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E804u;
        // 0x33e808: 0x2862000c  slti        $v0, $v1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e804) {
            ctx->pc = 0x33E9B0u;
            goto label_33e9b0;
        }
    }
    ctx->pc = 0x33E80Cu;
label_33e80c:
    // 0x33e80c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_33e810:
    if (ctx->pc == 0x33E810u) {
        ctx->pc = 0x33E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E80Cu;
        // 0x33e810: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E814u;
        goto label_33e814;
    }
    ctx->pc = 0x33E80Cu;
    {
        const bool branch_taken_0x33e80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e80c) {
            ctx->pc = 0x33E810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E80Cu;
            // 0x33e810: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E830u;
            goto label_33e830;
        }
    }
    ctx->pc = 0x33E814u;
label_33e814:
    // 0x33e814: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
label_33e818:
    if (ctx->pc == 0x33E818u) {
        ctx->pc = 0x33E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E814u;
        // 0x33e818: 0xae6009d4  sw          $zero, 0x9D4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E81Cu;
        goto label_33e81c;
    }
    ctx->pc = 0x33E814u;
    {
        const bool branch_taken_0x33e814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e814) {
            ctx->pc = 0x33E818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E814u;
            // 0x33e818: 0xae6009d4  sw          $zero, 0x9D4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 2516), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E848u;
            goto label_33e848;
        }
    }
    ctx->pc = 0x33E81Cu;
label_33e81c:
    // 0x33e81c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33e820:
    // 0x33e820: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
label_33e824:
    if (ctx->pc == 0x33E824u) {
        ctx->pc = 0x33E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E820u;
        // 0x33e824: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E828u;
        goto label_33e828;
    }
    ctx->pc = 0x33E820u;
    {
        const bool branch_taken_0x33e820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E820u;
        // 0x33e824: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e820) {
            ctx->pc = 0x33E8ACu;
            goto label_33e8ac;
        }
    }
    ctx->pc = 0x33E828u;
label_33e828:
    // 0x33e828: 0x10000093  b           . + 4 + (0x93 << 2)
label_33e82c:
    if (ctx->pc == 0x33E82Cu) {
        ctx->pc = 0x33E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E828u;
        // 0x33e82c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E830u;
        goto label_33e830;
    }
    ctx->pc = 0x33E828u;
    {
        const bool branch_taken_0x33e828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E828u;
        // 0x33e82c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e828) {
            ctx->pc = 0x33EA78u;
            goto label_33ea78;
        }
    }
    ctx->pc = 0x33E830u;
label_33e830:
    // 0x33e830: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_33e834:
    if (ctx->pc == 0x33E834u) {
        ctx->pc = 0x33E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E830u;
        // 0x33e834: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E838u;
        goto label_33e838;
    }
    ctx->pc = 0x33E830u;
    {
        const bool branch_taken_0x33e830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E830u;
        // 0x33e834: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e830) {
            ctx->pc = 0x33E8F4u;
            goto label_33e8f4;
        }
    }
    ctx->pc = 0x33E838u;
label_33e838:
    // 0x33e838: 0x10620071  beq         $v1, $v0, . + 4 + (0x71 << 2)
label_33e83c:
    if (ctx->pc == 0x33E83Cu) {
        ctx->pc = 0x33E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E838u;
        // 0x33e83c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E840u;
        goto label_33e840;
    }
    ctx->pc = 0x33E838u;
    {
        const bool branch_taken_0x33e838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E838u;
        // 0x33e83c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e838) {
            ctx->pc = 0x33EA00u;
            goto label_33ea00;
        }
    }
    ctx->pc = 0x33E840u;
label_33e840:
    // 0x33e840: 0x1000008d  b           . + 4 + (0x8D << 2)
label_33e844:
    if (ctx->pc == 0x33E844u) {
        ctx->pc = 0x33E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E840u;
        // 0x33e844: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E848u;
        goto label_33e848;
    }
    ctx->pc = 0x33E840u;
    {
        const bool branch_taken_0x33e840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E840u;
        // 0x33e844: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e840) {
            ctx->pc = 0x33EA78u;
            goto label_33ea78;
        }
    }
    ctx->pc = 0x33E848u;
label_33e848:
    // 0x33e848: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e84c:
    // 0x33e84c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e850:
    // 0x33e850: 0xae600a78  sw          $zero, 0xA78($s3)
    ctx->pc = 0x33e850u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2680), GPR_U32(ctx, 0));
label_33e854:
    // 0x33e854: 0xae6209d8  sw          $v0, 0x9D8($s3)
    ctx->pc = 0x33e854u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 2));
label_33e858:
    // 0x33e858: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33e858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33e85c:
    // 0x33e85c: 0xae600a74  sw          $zero, 0xA74($s3)
    ctx->pc = 0x33e85cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2676), GPR_U32(ctx, 0));
label_33e860:
    // 0x33e860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33e864:
    // 0x33e864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33e864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e868:
    // 0x33e868: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33e868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e86c:
    // 0x33e86c: 0x8a6209d3  lwl         $v0, 0x9D3($s3)
    ctx->pc = 0x33e86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 2515); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33e870:
    // 0x33e870: 0x9a6209d0  lwr         $v0, 0x9D0($s3)
    ctx->pc = 0x33e870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 2512); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33e874:
    // 0x33e874: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33e874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33e878:
    // 0x33e878: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33e878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33e87c:
    // 0x33e87c: 0xc0ce996  jal         func_33A658
label_33e880:
    if (ctx->pc == 0x33E880u) {
        ctx->pc = 0x33E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E87Cu;
        // 0x33e880: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E884u;
        goto label_33e884;
    }
    ctx->pc = 0x33E87Cu;
    SET_GPR_U32(ctx, 31, 0x33E884u);
    ctx->pc = 0x33E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E87Cu;
    // 0x33e880: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33E87Cu, 0x33E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E884u;
label_33e884:
    // 0x33e884: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33e884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33e888:
    // 0x33e888: 0x26640a28  addiu       $a0, $s3, 0xA28
    ctx->pc = 0x33e888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2600));
label_33e88c:
    // 0x33e88c: 0x24a5dc30  addiu       $a1, $a1, -0x23D0
    ctx->pc = 0x33e88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958128));
label_33e890:
    // 0x33e890: 0x266609e0  addiu       $a2, $s3, 0x9E0
    ctx->pc = 0x33e890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2528));
label_33e894:
    // 0x33e894: 0xc1eb8be  jal         func_7AE2F8
label_33e898:
    if (ctx->pc == 0x33E898u) {
        ctx->pc = 0x33E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E894u;
        // 0x33e898: 0x26670a04  addiu       $a3, $s3, 0xA04 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E89Cu;
        goto label_33e89c;
    }
    ctx->pc = 0x33E894u;
    SET_GPR_U32(ctx, 31, 0x33E89Cu);
    ctx->pc = 0x33E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E894u;
    // 0x33e898: 0x26670a04  addiu       $a3, $s3, 0xA04 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33E894u, 0x33E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E89Cu;
label_33e89c:
    // 0x33e89c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e8a0:
    // 0x33e8a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33e8a4:
    // 0x33e8a4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e8a8:
    // 0x33e8a8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x33e8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_33e8ac:
    // 0x33e8ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e8b0:
    // 0x33e8b0: 0x966409d0  lhu         $a0, 0x9D0($s3)
    ctx->pc = 0x33e8b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2512)));
label_33e8b4:
    // 0x33e8b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e8b8:
    // 0x33e8b8: 0x966509d2  lhu         $a1, 0x9D2($s3)
    ctx->pc = 0x33e8b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2514)));
label_33e8bc:
    // 0x33e8bc: 0xae600f40  sw          $zero, 0xF40($s3)
    ctx->pc = 0x33e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3904), GPR_U32(ctx, 0));
label_33e8c0:
    // 0x33e8c0: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x33e8c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_33e8c4:
    // 0x33e8c4: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x33e8c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_33e8c8:
    // 0x33e8c8: 0x26660a28  addiu       $a2, $s3, 0xA28
    ctx->pc = 0x33e8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2600));
label_33e8cc:
    // 0x33e8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33e8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e8d0:
    // 0x33e8d0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33e8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e8d4:
    // 0x33e8d4: 0xc209d98  jal         func_827660
label_33e8d8:
    if (ctx->pc == 0x33E8D8u) {
        ctx->pc = 0x33E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8D4u;
        // 0x33e8d8: 0xae620f3c  sw          $v0, 0xF3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E8DCu;
        goto label_33e8dc;
    }
    ctx->pc = 0x33E8D4u;
    SET_GPR_U32(ctx, 31, 0x33E8DCu);
    ctx->pc = 0x33E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E8D4u;
    // 0x33e8d8: 0xae620f3c  sw          $v0, 0xF3C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33E8D4u, 0x33E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E8DCu;
label_33e8dc:
    // 0x33e8dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e8e0:
    // 0x33e8e0: 0xc0ce8fc  jal         func_33A3F0
label_33e8e4:
    if (ctx->pc == 0x33E8E4u) {
        ctx->pc = 0x33E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8E0u;
        // 0x33e8e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E8E8u;
        goto label_33e8e8;
    }
    ctx->pc = 0x33E8E0u;
    SET_GPR_U32(ctx, 31, 0x33E8E8u);
    ctx->pc = 0x33E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E8E0u;
    // 0x33e8e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E8E0u, 0x33E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E8E8u;
label_33e8e8:
    // 0x33e8e8: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e8ec:
    // 0x33e8ec: 0x10000029  b           . + 4 + (0x29 << 2)
label_33e8f0:
    if (ctx->pc == 0x33E8F0u) {
        ctx->pc = 0x33E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8ECu;
        // 0x33e8f0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E8F4u;
        goto label_33e8f4;
    }
    ctx->pc = 0x33E8ECu;
    {
        const bool branch_taken_0x33e8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8ECu;
        // 0x33e8f0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e8ec) {
            ctx->pc = 0x33E994u;
            goto label_33e994;
        }
    }
    ctx->pc = 0x33E8F4u;
label_33e8f4:
    // 0x33e8f4: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33e8f8:
    // 0x33e8f8: 0x8e630f40  lw          $v1, 0xF40($s3)
    ctx->pc = 0x33e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3904)));
label_33e8fc:
    // 0x33e8fc: 0x18600028  blez        $v1, . + 4 + (0x28 << 2)
label_33e900:
    if (ctx->pc == 0x33E900u) {
        ctx->pc = 0x33E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8FCu;
        // 0x33e900: 0xae6209d8  sw          $v0, 0x9D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E904u;
        goto label_33e904;
    }
    ctx->pc = 0x33E8FCu;
    {
        const bool branch_taken_0x33e8fc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x33E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E8FCu;
        // 0x33e900: 0xae6209d8  sw          $v0, 0x9D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e8fc) {
            ctx->pc = 0x33E9A0u;
            goto label_33e9a0;
        }
    }
    ctx->pc = 0x33E904u;
label_33e904:
    // 0x33e904: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x33e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_33e908:
    // 0x33e908: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33e908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33e90c:
    // 0x33e90c: 0x24513420  addiu       $s1, $v0, 0x3420
    ctx->pc = 0x33e90cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 13344));
label_33e910:
    // 0x33e910: 0x24a5dc38  addiu       $a1, $a1, -0x23C8
    ctx->pc = 0x33e910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958136));
label_33e914:
    // 0x33e914: 0xc1eb932  jal         func_7AE4C8
label_33e918:
    if (ctx->pc == 0x33E918u) {
        ctx->pc = 0x33E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E914u;
        // 0x33e918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E91Cu;
        goto label_33e91c;
    }
    ctx->pc = 0x33E914u;
    SET_GPR_U32(ctx, 31, 0x33E91Cu);
    ctx->pc = 0x33E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E914u;
    // 0x33e918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33E914u, 0x33E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E91Cu;
label_33e91c:
    // 0x33e91c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_33e920:
    if (ctx->pc == 0x33E920u) {
        ctx->pc = 0x33E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E91Cu;
        // 0x33e920: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E924u;
        goto label_33e924;
    }
    ctx->pc = 0x33E91Cu;
    {
        const bool branch_taken_0x33e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E91Cu;
        // 0x33e920: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e91c) {
            ctx->pc = 0x33E98Cu;
            goto label_33e98c;
        }
    }
    ctx->pc = 0x33E924u;
label_33e924:
    // 0x33e924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33e924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33e928:
    // 0x33e928: 0xc1eb932  jal         func_7AE4C8
label_33e92c:
    if (ctx->pc == 0x33E92Cu) {
        ctx->pc = 0x33E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E928u;
        // 0x33e92c: 0x24a5dc40  addiu       $a1, $a1, -0x23C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E930u;
        goto label_33e930;
    }
    ctx->pc = 0x33E928u;
    SET_GPR_U32(ctx, 31, 0x33E930u);
    ctx->pc = 0x33E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E928u;
    // 0x33e92c: 0x24a5dc40  addiu       $a1, $a1, -0x23C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33E928u, 0x33E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E930u;
label_33e930:
    // 0x33e930: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_33e934:
    if (ctx->pc == 0x33E934u) {
        ctx->pc = 0x33E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E930u;
        // 0x33e934: 0x2632ffe0  addiu       $s2, $s1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E938u;
        goto label_33e938;
    }
    ctx->pc = 0x33E930u;
    {
        const bool branch_taken_0x33e930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E930u;
        // 0x33e934: 0x2632ffe0  addiu       $s2, $s1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e930) {
            ctx->pc = 0x33E98Cu;
            goto label_33e98c;
        }
    }
    ctx->pc = 0x33E938u;
label_33e938:
    // 0x33e938: 0x8e620a78  lw          $v0, 0xA78($s3)
    ctx->pc = 0x33e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2680)));
label_33e93c:
    // 0x33e93c: 0x8e630f40  lw          $v1, 0xF40($s3)
    ctx->pc = 0x33e93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3904)));
label_33e940:
    // 0x33e940: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x33e940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_33e944:
    // 0x33e944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33e948:
    // 0x33e948: 0x8e6509dc  lw          $a1, 0x9DC($s3)
    ctx->pc = 0x33e948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2524)));
label_33e94c:
    // 0x33e94c: 0xae640a74  sw          $a0, 0xA74($s3)
    ctx->pc = 0x33e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2676), GPR_U32(ctx, 4));
label_33e950:
    // 0x33e950: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_33e954:
    if (ctx->pc == 0x33E954u) {
        ctx->pc = 0x33E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E950u;
        // 0x33e954: 0xae620a78  sw          $v0, 0xA78($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E958u;
        goto label_33e958;
    }
    ctx->pc = 0x33E950u;
    {
        const bool branch_taken_0x33e950 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E950u;
        // 0x33e954: 0xae620a78  sw          $v0, 0xA78($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e950) {
            ctx->pc = 0x33E98Cu;
            goto label_33e98c;
        }
    }
    ctx->pc = 0x33E958u;
label_33e958:
    // 0x33e958: 0x26640df4  addiu       $a0, $s3, 0xDF4
    ctx->pc = 0x33e958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
label_33e95c:
    // 0x33e95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e960:
    // 0x33e960: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33e960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33e964:
    // 0x33e964: 0xc1eb53a  jal         func_7AD4E8
label_33e968:
    if (ctx->pc == 0x33E968u) {
        ctx->pc = 0x33E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E964u;
        // 0x33e968: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E96Cu;
        goto label_33e96c;
    }
    ctx->pc = 0x33E964u;
    SET_GPR_U32(ctx, 31, 0x33E96Cu);
    ctx->pc = 0x33E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E964u;
    // 0x33e968: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E964u, 0x33E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E96Cu;
label_33e96c:
    // 0x33e96c: 0x8e630a74  lw          $v1, 0xA74($s3)
    ctx->pc = 0x33e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2676)));
label_33e970:
    // 0x33e970: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33e970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33e974:
    // 0x33e974: 0xae700df4  sw          $s0, 0xDF4($s3)
    ctx->pc = 0x33e974u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 16));
label_33e978:
    // 0x33e978: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33e97c:
    // 0x33e97c: 0xae710e34  sw          $s1, 0xE34($s3)
    ctx->pc = 0x33e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3636), GPR_U32(ctx, 17));
label_33e980:
    // 0x33e980: 0x26650e3c  addiu       $a1, $s3, 0xE3C
    ctx->pc = 0x33e980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3644));
label_33e984:
    // 0x33e984: 0xc0cea2c  jal         func_33A8B0
label_33e988:
    if (ctx->pc == 0x33E988u) {
        ctx->pc = 0x33E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E984u;
        // 0x33e988: 0xae630e38  sw          $v1, 0xE38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3640), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E98Cu;
        goto label_33e98c;
    }
    ctx->pc = 0x33E984u;
    SET_GPR_U32(ctx, 31, 0x33E98Cu);
    ctx->pc = 0x33E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E984u;
    // 0x33e988: 0xae630e38  sw          $v1, 0xE38($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 3640), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A8B0u, 0x33E984u, 0x33E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E98Cu;
label_33e98c:
    // 0x33e98c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e990:
    // 0x33e990: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x33e990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_33e994:
    // 0x33e994: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e998:
    // 0x33e998: 0x10000035  b           . + 4 + (0x35 << 2)
label_33e99c:
    if (ctx->pc == 0x33E99Cu) {
        ctx->pc = 0x33E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E998u;
        // 0x33e99c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E9A0u;
        goto label_33e9a0;
    }
    ctx->pc = 0x33E998u;
    {
        const bool branch_taken_0x33e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E998u;
        // 0x33e99c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e998) {
            ctx->pc = 0x33EA70u;
            goto label_33ea70;
        }
    }
    ctx->pc = 0x33E9A0u;
label_33e9a0:
    // 0x33e9a0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e9a4:
    // 0x33e9a4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33e9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33e9a8:
    // 0x33e9a8: 0x10000031  b           . + 4 + (0x31 << 2)
label_33e9ac:
    if (ctx->pc == 0x33E9ACu) {
        ctx->pc = 0x33E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9A8u;
        // 0x33e9ac: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E9B0u;
        goto label_33e9b0;
    }
    ctx->pc = 0x33E9A8u;
    {
        const bool branch_taken_0x33e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9A8u;
        // 0x33e9ac: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e9a8) {
            ctx->pc = 0x33EA70u;
            goto label_33ea70;
        }
    }
    ctx->pc = 0x33E9B0u;
label_33e9b0:
    // 0x33e9b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e9b4:
    // 0x33e9b4: 0xae600f40  sw          $zero, 0xF40($s3)
    ctx->pc = 0x33e9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3904), GPR_U32(ctx, 0));
label_33e9b8:
    // 0x33e9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e9bc:
    // 0x33e9bc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x33e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_33e9c0:
    // 0x33e9c0: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33e9c4:
    // 0x33e9c4: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x33e9c4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_33e9c8:
    // 0x33e9c8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x33e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_33e9cc:
    // 0x33e9cc: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x33e9ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_33e9d0:
    // 0x33e9d0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33e9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33e9d4:
    // 0x33e9d4: 0x26660a28  addiu       $a2, $s3, 0xA28
    ctx->pc = 0x33e9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2600));
label_33e9d8:
    // 0x33e9d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33e9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e9dc:
    // 0x33e9dc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33e9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e9e0:
    // 0x33e9e0: 0x966409d0  lhu         $a0, 0x9D0($s3)
    ctx->pc = 0x33e9e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2512)));
label_33e9e4:
    // 0x33e9e4: 0xc209d98  jal         func_827660
label_33e9e8:
    if (ctx->pc == 0x33E9E8u) {
        ctx->pc = 0x33E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9E4u;
        // 0x33e9e8: 0x966509d2  lhu         $a1, 0x9D2($s3) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2514)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E9ECu;
        goto label_33e9ec;
    }
    ctx->pc = 0x33E9E4u;
    SET_GPR_U32(ctx, 31, 0x33E9ECu);
    ctx->pc = 0x33E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E9E4u;
    // 0x33e9e8: 0x966509d2  lhu         $a1, 0x9D2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2514)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33E9E4u, 0x33E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E9ECu;
label_33e9ec:
    // 0x33e9ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33e9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33e9f0:
    // 0x33e9f0: 0xc0ce8fc  jal         func_33A3F0
label_33e9f4:
    if (ctx->pc == 0x33E9F4u) {
        ctx->pc = 0x33E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9F0u;
        // 0x33e9f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E9F8u;
        goto label_33e9f8;
    }
    ctx->pc = 0x33E9F0u;
    SET_GPR_U32(ctx, 31, 0x33E9F8u);
    ctx->pc = 0x33E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E9F0u;
    // 0x33e9f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E9F0u, 0x33E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E9F8u;
label_33e9f8:
    // 0x33e9f8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_33e9fc:
    if (ctx->pc == 0x33E9FCu) {
        ctx->pc = 0x33E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9F8u;
        // 0x33e9fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA00u;
        goto label_33ea00;
    }
    ctx->pc = 0x33E9F8u;
    {
        const bool branch_taken_0x33e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E9F8u;
        // 0x33e9fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e9f8) {
            ctx->pc = 0x33EA74u;
            goto label_33ea74;
        }
    }
    ctx->pc = 0x33EA00u;
label_33ea00:
    // 0x33ea00: 0x8e620a78  lw          $v0, 0xA78($s3)
    ctx->pc = 0x33ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2680)));
label_33ea04:
    // 0x33ea04: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_33ea08:
    if (ctx->pc == 0x33EA08u) {
        ctx->pc = 0x33EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA04u;
        // 0x33ea08: 0xae6009d4  sw          $zero, 0x9D4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA0Cu;
        goto label_33ea0c;
    }
    ctx->pc = 0x33EA04u;
    {
        const bool branch_taken_0x33ea04 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x33EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA04u;
        // 0x33ea08: 0xae6009d4  sw          $zero, 0x9D4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ea04) {
            ctx->pc = 0x33EA14u;
            goto label_33ea14;
        }
    }
    ctx->pc = 0x33EA0Cu;
label_33ea0c:
    // 0x33ea0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_33ea10:
    if (ctx->pc == 0x33EA10u) {
        ctx->pc = 0x33EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA0Cu;
        // 0x33ea10: 0xae600f3c  sw          $zero, 0xF3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA14u;
        goto label_33ea14;
    }
    ctx->pc = 0x33EA0Cu;
    {
        const bool branch_taken_0x33ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA0Cu;
        // 0x33ea10: 0xae600f3c  sw          $zero, 0xF3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ea0c) {
            ctx->pc = 0x33EA1Cu;
            goto label_33ea1c;
        }
    }
    ctx->pc = 0x33EA14u;
label_33ea14:
    // 0x33ea14: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33ea18:
    // 0x33ea18: 0xae6209d8  sw          $v0, 0x9D8($s3)
    ctx->pc = 0x33ea18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 2));
label_33ea1c:
    // 0x33ea1c: 0x8e740f3c  lw          $s4, 0xF3C($s3)
    ctx->pc = 0x33ea1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33ea20:
    // 0x33ea20: 0x8e6209dc  lw          $v0, 0x9DC($s3)
    ctx->pc = 0x33ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2524)));
label_33ea24:
    // 0x33ea24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_33ea28:
    if (ctx->pc == 0x33EA28u) {
        ctx->pc = 0x33EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA24u;
        // 0x33ea28: 0xae7409d8  sw          $s4, 0x9D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA2Cu;
        goto label_33ea2c;
    }
    ctx->pc = 0x33EA24u;
    {
        const bool branch_taken_0x33ea24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA24u;
        // 0x33ea28: 0xae7409d8  sw          $s4, 0x9D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2520), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ea24) {
            ctx->pc = 0x33EA54u;
            goto label_33ea54;
        }
    }
    ctx->pc = 0x33EA2Cu;
label_33ea2c:
    // 0x33ea2c: 0x26700df4  addiu       $s0, $s3, 0xDF4
    ctx->pc = 0x33ea2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
label_33ea30:
    // 0x33ea30: 0x8e7209d4  lw          $s2, 0x9D4($s3)
    ctx->pc = 0x33ea30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2516)));
label_33ea34:
    // 0x33ea34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ea38:
    // 0x33ea38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ea3c:
    // 0x33ea3c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33ea3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33ea40:
    // 0x33ea40: 0xc1eb53a  jal         func_7AD4E8
label_33ea44:
    if (ctx->pc == 0x33EA44u) {
        ctx->pc = 0x33EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA40u;
        // 0x33ea44: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA48u;
        goto label_33ea48;
    }
    ctx->pc = 0x33EA40u;
    SET_GPR_U32(ctx, 31, 0x33EA48u);
    ctx->pc = 0x33EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EA40u;
    // 0x33ea44: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33EA40u, 0x33EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EA48u;
label_33ea48:
    // 0x33ea48: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x33ea48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_33ea4c:
    // 0x33ea4c: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x33ea4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_33ea50:
    // 0x33ea50: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33ea50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33ea54:
    // 0x33ea54: 0x8e6609bc  lw          $a2, 0x9BC($s3)
    ctx->pc = 0x33ea54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2492)));
label_33ea58:
    // 0x33ea58: 0x266509bc  addiu       $a1, $s3, 0x9BC
    ctx->pc = 0x33ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2492));
label_33ea5c:
    // 0x33ea5c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ea60:
    // 0x33ea60: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33ea60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33ea64:
    // 0x33ea64: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33ea68:
    // 0x33ea68: 0x60f809  jalr        $v1
label_33ea6c:
    if (ctx->pc == 0x33EA6Cu) {
        ctx->pc = 0x33EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA68u;
        // 0x33ea6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA70u;
        goto label_33ea70;
    }
    ctx->pc = 0x33EA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33EA70u);
        ctx->pc = 0x33EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA68u;
        // 0x33ea6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EA68u, 0x33EA70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33EA70u;
label_33ea70:
    // 0x33ea70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33ea70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33ea74:
    // 0x33ea74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33ea74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33ea78:
    // 0x33ea78: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33ea78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33ea7c:
    // 0x33ea7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33ea7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ea80:
    // 0x33ea80: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33ea80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ea84:
    // 0x33ea84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ea88:
    // 0x33ea88: 0x3e00008  jr          $ra
label_33ea8c:
    if (ctx->pc == 0x33EA8Cu) {
        ctx->pc = 0x33EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA88u;
        // 0x33ea8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EA90u;
        goto label_fallthrough_0x33ea88;
    }
    ctx->pc = 0x33EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EA88u;
        // 0x33ea8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33ea88:
    ctx->pc = 0x33EA90u;
}
