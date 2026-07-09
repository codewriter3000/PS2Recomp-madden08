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

// Function: sub_0033B830
// Address: 0x33b830 - 0x33bd00
void sub_0033B830_0x33b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033B830_0x33b830");
#endif

    switch (ctx->pc) {
        case 0x33b830u: goto label_33b830;
        case 0x33b834u: goto label_33b834;
        case 0x33b838u: goto label_33b838;
        case 0x33b83cu: goto label_33b83c;
        case 0x33b840u: goto label_33b840;
        case 0x33b844u: goto label_33b844;
        case 0x33b848u: goto label_33b848;
        case 0x33b84cu: goto label_33b84c;
        case 0x33b850u: goto label_33b850;
        case 0x33b854u: goto label_33b854;
        case 0x33b858u: goto label_33b858;
        case 0x33b85cu: goto label_33b85c;
        case 0x33b860u: goto label_33b860;
        case 0x33b864u: goto label_33b864;
        case 0x33b868u: goto label_33b868;
        case 0x33b86cu: goto label_33b86c;
        case 0x33b870u: goto label_33b870;
        case 0x33b874u: goto label_33b874;
        case 0x33b878u: goto label_33b878;
        case 0x33b87cu: goto label_33b87c;
        case 0x33b880u: goto label_33b880;
        case 0x33b884u: goto label_33b884;
        case 0x33b888u: goto label_33b888;
        case 0x33b88cu: goto label_33b88c;
        case 0x33b890u: goto label_33b890;
        case 0x33b894u: goto label_33b894;
        case 0x33b898u: goto label_33b898;
        case 0x33b89cu: goto label_33b89c;
        case 0x33b8a0u: goto label_33b8a0;
        case 0x33b8a4u: goto label_33b8a4;
        case 0x33b8a8u: goto label_33b8a8;
        case 0x33b8acu: goto label_33b8ac;
        case 0x33b8b0u: goto label_33b8b0;
        case 0x33b8b4u: goto label_33b8b4;
        case 0x33b8b8u: goto label_33b8b8;
        case 0x33b8bcu: goto label_33b8bc;
        case 0x33b8c0u: goto label_33b8c0;
        case 0x33b8c4u: goto label_33b8c4;
        case 0x33b8c8u: goto label_33b8c8;
        case 0x33b8ccu: goto label_33b8cc;
        case 0x33b8d0u: goto label_33b8d0;
        case 0x33b8d4u: goto label_33b8d4;
        case 0x33b8d8u: goto label_33b8d8;
        case 0x33b8dcu: goto label_33b8dc;
        case 0x33b8e0u: goto label_33b8e0;
        case 0x33b8e4u: goto label_33b8e4;
        case 0x33b8e8u: goto label_33b8e8;
        case 0x33b8ecu: goto label_33b8ec;
        case 0x33b8f0u: goto label_33b8f0;
        case 0x33b8f4u: goto label_33b8f4;
        case 0x33b8f8u: goto label_33b8f8;
        case 0x33b8fcu: goto label_33b8fc;
        case 0x33b900u: goto label_33b900;
        case 0x33b904u: goto label_33b904;
        case 0x33b908u: goto label_33b908;
        case 0x33b90cu: goto label_33b90c;
        case 0x33b910u: goto label_33b910;
        case 0x33b914u: goto label_33b914;
        case 0x33b918u: goto label_33b918;
        case 0x33b91cu: goto label_33b91c;
        case 0x33b920u: goto label_33b920;
        case 0x33b924u: goto label_33b924;
        case 0x33b928u: goto label_33b928;
        case 0x33b92cu: goto label_33b92c;
        case 0x33b930u: goto label_33b930;
        case 0x33b934u: goto label_33b934;
        case 0x33b938u: goto label_33b938;
        case 0x33b93cu: goto label_33b93c;
        case 0x33b940u: goto label_33b940;
        case 0x33b944u: goto label_33b944;
        case 0x33b948u: goto label_33b948;
        case 0x33b94cu: goto label_33b94c;
        case 0x33b950u: goto label_33b950;
        case 0x33b954u: goto label_33b954;
        case 0x33b958u: goto label_33b958;
        case 0x33b95cu: goto label_33b95c;
        case 0x33b960u: goto label_33b960;
        case 0x33b964u: goto label_33b964;
        case 0x33b968u: goto label_33b968;
        case 0x33b96cu: goto label_33b96c;
        case 0x33b970u: goto label_33b970;
        case 0x33b974u: goto label_33b974;
        case 0x33b978u: goto label_33b978;
        case 0x33b97cu: goto label_33b97c;
        case 0x33b980u: goto label_33b980;
        case 0x33b984u: goto label_33b984;
        case 0x33b988u: goto label_33b988;
        case 0x33b98cu: goto label_33b98c;
        case 0x33b990u: goto label_33b990;
        case 0x33b994u: goto label_33b994;
        case 0x33b998u: goto label_33b998;
        case 0x33b99cu: goto label_33b99c;
        case 0x33b9a0u: goto label_33b9a0;
        case 0x33b9a4u: goto label_33b9a4;
        case 0x33b9a8u: goto label_33b9a8;
        case 0x33b9acu: goto label_33b9ac;
        case 0x33b9b0u: goto label_33b9b0;
        case 0x33b9b4u: goto label_33b9b4;
        case 0x33b9b8u: goto label_33b9b8;
        case 0x33b9bcu: goto label_33b9bc;
        case 0x33b9c0u: goto label_33b9c0;
        case 0x33b9c4u: goto label_33b9c4;
        case 0x33b9c8u: goto label_33b9c8;
        case 0x33b9ccu: goto label_33b9cc;
        case 0x33b9d0u: goto label_33b9d0;
        case 0x33b9d4u: goto label_33b9d4;
        case 0x33b9d8u: goto label_33b9d8;
        case 0x33b9dcu: goto label_33b9dc;
        case 0x33b9e0u: goto label_33b9e0;
        case 0x33b9e4u: goto label_33b9e4;
        case 0x33b9e8u: goto label_33b9e8;
        case 0x33b9ecu: goto label_33b9ec;
        case 0x33b9f0u: goto label_33b9f0;
        case 0x33b9f4u: goto label_33b9f4;
        case 0x33b9f8u: goto label_33b9f8;
        case 0x33b9fcu: goto label_33b9fc;
        case 0x33ba00u: goto label_33ba00;
        case 0x33ba04u: goto label_33ba04;
        case 0x33ba08u: goto label_33ba08;
        case 0x33ba0cu: goto label_33ba0c;
        case 0x33ba10u: goto label_33ba10;
        case 0x33ba14u: goto label_33ba14;
        case 0x33ba18u: goto label_33ba18;
        case 0x33ba1cu: goto label_33ba1c;
        case 0x33ba20u: goto label_33ba20;
        case 0x33ba24u: goto label_33ba24;
        case 0x33ba28u: goto label_33ba28;
        case 0x33ba2cu: goto label_33ba2c;
        case 0x33ba30u: goto label_33ba30;
        case 0x33ba34u: goto label_33ba34;
        case 0x33ba38u: goto label_33ba38;
        case 0x33ba3cu: goto label_33ba3c;
        case 0x33ba40u: goto label_33ba40;
        case 0x33ba44u: goto label_33ba44;
        case 0x33ba48u: goto label_33ba48;
        case 0x33ba4cu: goto label_33ba4c;
        case 0x33ba50u: goto label_33ba50;
        case 0x33ba54u: goto label_33ba54;
        case 0x33ba58u: goto label_33ba58;
        case 0x33ba5cu: goto label_33ba5c;
        case 0x33ba60u: goto label_33ba60;
        case 0x33ba64u: goto label_33ba64;
        case 0x33ba68u: goto label_33ba68;
        case 0x33ba6cu: goto label_33ba6c;
        case 0x33ba70u: goto label_33ba70;
        case 0x33ba74u: goto label_33ba74;
        case 0x33ba78u: goto label_33ba78;
        case 0x33ba7cu: goto label_33ba7c;
        case 0x33ba80u: goto label_33ba80;
        case 0x33ba84u: goto label_33ba84;
        case 0x33ba88u: goto label_33ba88;
        case 0x33ba8cu: goto label_33ba8c;
        case 0x33ba90u: goto label_33ba90;
        case 0x33ba94u: goto label_33ba94;
        case 0x33ba98u: goto label_33ba98;
        case 0x33ba9cu: goto label_33ba9c;
        case 0x33baa0u: goto label_33baa0;
        case 0x33baa4u: goto label_33baa4;
        case 0x33baa8u: goto label_33baa8;
        case 0x33baacu: goto label_33baac;
        case 0x33bab0u: goto label_33bab0;
        case 0x33bab4u: goto label_33bab4;
        case 0x33bab8u: goto label_33bab8;
        case 0x33babcu: goto label_33babc;
        case 0x33bac0u: goto label_33bac0;
        case 0x33bac4u: goto label_33bac4;
        case 0x33bac8u: goto label_33bac8;
        case 0x33baccu: goto label_33bacc;
        case 0x33bad0u: goto label_33bad0;
        case 0x33bad4u: goto label_33bad4;
        case 0x33bad8u: goto label_33bad8;
        case 0x33badcu: goto label_33badc;
        case 0x33bae0u: goto label_33bae0;
        case 0x33bae4u: goto label_33bae4;
        case 0x33bae8u: goto label_33bae8;
        case 0x33baecu: goto label_33baec;
        case 0x33baf0u: goto label_33baf0;
        case 0x33baf4u: goto label_33baf4;
        case 0x33baf8u: goto label_33baf8;
        case 0x33bafcu: goto label_33bafc;
        case 0x33bb00u: goto label_33bb00;
        case 0x33bb04u: goto label_33bb04;
        case 0x33bb08u: goto label_33bb08;
        case 0x33bb0cu: goto label_33bb0c;
        case 0x33bb10u: goto label_33bb10;
        case 0x33bb14u: goto label_33bb14;
        case 0x33bb18u: goto label_33bb18;
        case 0x33bb1cu: goto label_33bb1c;
        case 0x33bb20u: goto label_33bb20;
        case 0x33bb24u: goto label_33bb24;
        case 0x33bb28u: goto label_33bb28;
        case 0x33bb2cu: goto label_33bb2c;
        case 0x33bb30u: goto label_33bb30;
        case 0x33bb34u: goto label_33bb34;
        case 0x33bb38u: goto label_33bb38;
        case 0x33bb3cu: goto label_33bb3c;
        case 0x33bb40u: goto label_33bb40;
        case 0x33bb44u: goto label_33bb44;
        case 0x33bb48u: goto label_33bb48;
        case 0x33bb4cu: goto label_33bb4c;
        case 0x33bb50u: goto label_33bb50;
        case 0x33bb54u: goto label_33bb54;
        case 0x33bb58u: goto label_33bb58;
        case 0x33bb5cu: goto label_33bb5c;
        case 0x33bb60u: goto label_33bb60;
        case 0x33bb64u: goto label_33bb64;
        case 0x33bb68u: goto label_33bb68;
        case 0x33bb6cu: goto label_33bb6c;
        case 0x33bb70u: goto label_33bb70;
        case 0x33bb74u: goto label_33bb74;
        case 0x33bb78u: goto label_33bb78;
        case 0x33bb7cu: goto label_33bb7c;
        case 0x33bb80u: goto label_33bb80;
        case 0x33bb84u: goto label_33bb84;
        case 0x33bb88u: goto label_33bb88;
        case 0x33bb8cu: goto label_33bb8c;
        case 0x33bb90u: goto label_33bb90;
        case 0x33bb94u: goto label_33bb94;
        case 0x33bb98u: goto label_33bb98;
        case 0x33bb9cu: goto label_33bb9c;
        case 0x33bba0u: goto label_33bba0;
        case 0x33bba4u: goto label_33bba4;
        case 0x33bba8u: goto label_33bba8;
        case 0x33bbacu: goto label_33bbac;
        case 0x33bbb0u: goto label_33bbb0;
        case 0x33bbb4u: goto label_33bbb4;
        case 0x33bbb8u: goto label_33bbb8;
        case 0x33bbbcu: goto label_33bbbc;
        case 0x33bbc0u: goto label_33bbc0;
        case 0x33bbc4u: goto label_33bbc4;
        case 0x33bbc8u: goto label_33bbc8;
        case 0x33bbccu: goto label_33bbcc;
        case 0x33bbd0u: goto label_33bbd0;
        case 0x33bbd4u: goto label_33bbd4;
        case 0x33bbd8u: goto label_33bbd8;
        case 0x33bbdcu: goto label_33bbdc;
        case 0x33bbe0u: goto label_33bbe0;
        case 0x33bbe4u: goto label_33bbe4;
        case 0x33bbe8u: goto label_33bbe8;
        case 0x33bbecu: goto label_33bbec;
        case 0x33bbf0u: goto label_33bbf0;
        case 0x33bbf4u: goto label_33bbf4;
        case 0x33bbf8u: goto label_33bbf8;
        case 0x33bbfcu: goto label_33bbfc;
        case 0x33bc00u: goto label_33bc00;
        case 0x33bc04u: goto label_33bc04;
        case 0x33bc08u: goto label_33bc08;
        case 0x33bc0cu: goto label_33bc0c;
        case 0x33bc10u: goto label_33bc10;
        case 0x33bc14u: goto label_33bc14;
        case 0x33bc18u: goto label_33bc18;
        case 0x33bc1cu: goto label_33bc1c;
        case 0x33bc20u: goto label_33bc20;
        case 0x33bc24u: goto label_33bc24;
        case 0x33bc28u: goto label_33bc28;
        case 0x33bc2cu: goto label_33bc2c;
        case 0x33bc30u: goto label_33bc30;
        case 0x33bc34u: goto label_33bc34;
        case 0x33bc38u: goto label_33bc38;
        case 0x33bc3cu: goto label_33bc3c;
        case 0x33bc40u: goto label_33bc40;
        case 0x33bc44u: goto label_33bc44;
        case 0x33bc48u: goto label_33bc48;
        case 0x33bc4cu: goto label_33bc4c;
        case 0x33bc50u: goto label_33bc50;
        case 0x33bc54u: goto label_33bc54;
        case 0x33bc58u: goto label_33bc58;
        case 0x33bc5cu: goto label_33bc5c;
        case 0x33bc60u: goto label_33bc60;
        case 0x33bc64u: goto label_33bc64;
        case 0x33bc68u: goto label_33bc68;
        case 0x33bc6cu: goto label_33bc6c;
        case 0x33bc70u: goto label_33bc70;
        case 0x33bc74u: goto label_33bc74;
        case 0x33bc78u: goto label_33bc78;
        case 0x33bc7cu: goto label_33bc7c;
        case 0x33bc80u: goto label_33bc80;
        case 0x33bc84u: goto label_33bc84;
        case 0x33bc88u: goto label_33bc88;
        case 0x33bc8cu: goto label_33bc8c;
        case 0x33bc90u: goto label_33bc90;
        case 0x33bc94u: goto label_33bc94;
        case 0x33bc98u: goto label_33bc98;
        case 0x33bc9cu: goto label_33bc9c;
        case 0x33bca0u: goto label_33bca0;
        case 0x33bca4u: goto label_33bca4;
        case 0x33bca8u: goto label_33bca8;
        case 0x33bcacu: goto label_33bcac;
        case 0x33bcb0u: goto label_33bcb0;
        case 0x33bcb4u: goto label_33bcb4;
        case 0x33bcb8u: goto label_33bcb8;
        case 0x33bcbcu: goto label_33bcbc;
        case 0x33bcc0u: goto label_33bcc0;
        case 0x33bcc4u: goto label_33bcc4;
        case 0x33bcc8u: goto label_33bcc8;
        case 0x33bcccu: goto label_33bccc;
        case 0x33bcd0u: goto label_33bcd0;
        case 0x33bcd4u: goto label_33bcd4;
        case 0x33bcd8u: goto label_33bcd8;
        case 0x33bcdcu: goto label_33bcdc;
        case 0x33bce0u: goto label_33bce0;
        case 0x33bce4u: goto label_33bce4;
        case 0x33bce8u: goto label_33bce8;
        case 0x33bcecu: goto label_33bcec;
        case 0x33bcf0u: goto label_33bcf0;
        case 0x33bcf4u: goto label_33bcf4;
        case 0x33bcf8u: goto label_33bcf8;
        case 0x33bcfcu: goto label_33bcfc;
        default: break;
    }

    ctx->pc = 0x33b830u;

label_33b830:
    // 0x33b830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x33b830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_33b834:
    // 0x33b834: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x33b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_33b838:
    // 0x33b838: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x33b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_33b83c:
    // 0x33b83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33b83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33b840:
    // 0x33b840: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x33b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_33b844:
    // 0x33b844: 0x26110aa0  addiu       $s1, $s0, 0xAA0
    ctx->pc = 0x33b844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
label_33b848:
    // 0x33b848: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x33b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_33b84c:
    // 0x33b84c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x33b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33b850:
    // 0x33b850: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x33b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_33b854:
    // 0x33b854: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_33b858:
    // 0x33b858: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x33b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_33b85c:
    // 0x33b85c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x33b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_33b860:
    // 0x33b860: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33b860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_33b864:
    // 0x33b864: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x33b864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_33b868:
    // 0x33b868: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
label_33b86c:
    if (ctx->pc == 0x33B86Cu) {
        ctx->pc = 0x33B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B868u;
        // 0x33b86c: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B870u;
        goto label_33b870;
    }
    ctx->pc = 0x33B868u;
    {
        const bool branch_taken_0x33b868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x33B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B868u;
        // 0x33b86c: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b868) {
            ctx->pc = 0x33B8D0u;
            goto label_33b8d0;
        }
    }
    ctx->pc = 0x33B870u;
label_33b870:
    // 0x33b870: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33b874:
    if (ctx->pc == 0x33B874u) {
        ctx->pc = 0x33B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B870u;
        // 0x33b874: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B878u;
        goto label_33b878;
    }
    ctx->pc = 0x33B870u;
    {
        const bool branch_taken_0x33b870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b870) {
            ctx->pc = 0x33B874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B870u;
            // 0x33b874: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B888u;
            goto label_33b888;
        }
    }
    ctx->pc = 0x33B878u;
label_33b878:
    // 0x33b878: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_33b87c:
    if (ctx->pc == 0x33B87Cu) {
        ctx->pc = 0x33B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B878u;
        // 0x33b87c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B880u;
        goto label_33b880;
    }
    ctx->pc = 0x33B878u;
    {
        const bool branch_taken_0x33b878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B878u;
        // 0x33b87c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b878) {
            ctx->pc = 0x33B8A0u;
            goto label_33b8a0;
        }
    }
    ctx->pc = 0x33B880u;
label_33b880:
    // 0x33b880: 0x10000114  b           . + 4 + (0x114 << 2)
label_33b884:
    if (ctx->pc == 0x33B884u) {
        ctx->pc = 0x33B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B880u;
        // 0x33b884: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B888u;
        goto label_33b888;
    }
    ctx->pc = 0x33B880u;
    {
        const bool branch_taken_0x33b880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B880u;
        // 0x33b884: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b880) {
            ctx->pc = 0x33BCD4u;
            goto label_33bcd4;
        }
    }
    ctx->pc = 0x33B888u;
label_33b888:
    // 0x33b888: 0x10620058  beq         $v1, $v0, . + 4 + (0x58 << 2)
label_33b88c:
    if (ctx->pc == 0x33B88Cu) {
        ctx->pc = 0x33B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B888u;
        // 0x33b88c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B890u;
        goto label_33b890;
    }
    ctx->pc = 0x33B888u;
    {
        const bool branch_taken_0x33b888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B888u;
        // 0x33b88c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b888) {
            ctx->pc = 0x33B9ECu;
            goto label_33b9ec;
        }
    }
    ctx->pc = 0x33B890u;
label_33b890:
    // 0x33b890: 0x106200dd  beq         $v1, $v0, . + 4 + (0xDD << 2)
label_33b894:
    if (ctx->pc == 0x33B894u) {
        ctx->pc = 0x33B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B890u;
        // 0x33b894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B898u;
        goto label_33b898;
    }
    ctx->pc = 0x33B890u;
    {
        const bool branch_taken_0x33b890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B890u;
        // 0x33b894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b890) {
            ctx->pc = 0x33BC08u;
            goto label_33bc08;
        }
    }
    ctx->pc = 0x33B898u;
label_33b898:
    // 0x33b898: 0x1000010e  b           . + 4 + (0x10E << 2)
label_33b89c:
    if (ctx->pc == 0x33B89Cu) {
        ctx->pc = 0x33B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B898u;
        // 0x33b89c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B8A0u;
        goto label_33b8a0;
    }
    ctx->pc = 0x33B898u;
    {
        const bool branch_taken_0x33b898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B898u;
        // 0x33b89c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b898) {
            ctx->pc = 0x33BCD4u;
            goto label_33bcd4;
        }
    }
    ctx->pc = 0x33B8A0u;
label_33b8a0:
    // 0x33b8a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33b8a4:
    // 0x33b8a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33b8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33b8a8:
    // 0x33b8a8: 0xae030ab8  sw          $v1, 0xAB8($s0)
    ctx->pc = 0x33b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 3));
label_33b8ac:
    // 0x33b8ac: 0xae020abc  sw          $v0, 0xABC($s0)
    ctx->pc = 0x33b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 2));
label_33b8b0:
    // 0x33b8b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x33b8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_33b8b4:
    // 0x33b8b4: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x33b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_33b8b8:
    // 0x33b8b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33b8b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b8bc:
    // 0x33b8bc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x33b8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_33b8c0:
    // 0x33b8c0: 0x8c6634f0  lw          $a2, 0x34F0($v1)
    ctx->pc = 0x33b8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13552)));
label_33b8c4:
    // 0x33b8c4: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33b8c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33b8c8:
    // 0x33b8c8: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_33b8cc:
    if (ctx->pc == 0x33B8CCu) {
        ctx->pc = 0x33B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8C8u;
        // 0x33b8cc: 0x96050ab6  lhu         $a1, 0xAB6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B8D0u;
        goto label_33b8d0;
    }
    ctx->pc = 0x33B8C8u;
    {
        const bool branch_taken_0x33b8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8C8u;
        // 0x33b8cc: 0x96050ab6  lhu         $a1, 0xAB6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b8c8) {
            ctx->pc = 0x33BBD8u;
            goto label_33bbd8;
        }
    }
    ctx->pc = 0x33B8D0u;
label_33b8d0:
    // 0x33b8d0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x33b8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33b8d4:
    // 0x33b8d4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33b8d8:
    if (ctx->pc == 0x33B8D8u) {
        ctx->pc = 0x33B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8D4u;
        // 0x33b8d8: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B8DCu;
        goto label_33b8dc;
    }
    ctx->pc = 0x33B8D4u;
    {
        const bool branch_taken_0x33b8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8D4u;
        // 0x33b8d8: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b8d4) {
            ctx->pc = 0x33B8ECu;
            goto label_33b8ec;
        }
    }
    ctx->pc = 0x33B8DCu;
label_33b8dc:
    // 0x33b8dc: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
label_33b8e0:
    if (ctx->pc == 0x33B8E0u) {
        ctx->pc = 0x33B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8DCu;
        // 0x33b8e0: 0x8e050f40  lw          $a1, 0xF40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B8E4u;
        goto label_33b8e4;
    }
    ctx->pc = 0x33B8DCu;
    {
        const bool branch_taken_0x33b8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33b8dc) {
            ctx->pc = 0x33B8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B8DCu;
            // 0x33b8e0: 0x8e050f40  lw          $a1, 0xF40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B934u;
            goto label_33b934;
        }
    }
    ctx->pc = 0x33B8E4u;
label_33b8e4:
    // 0x33b8e4: 0x100000fb  b           . + 4 + (0xFB << 2)
label_33b8e8:
    if (ctx->pc == 0x33B8E8u) {
        ctx->pc = 0x33B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8E4u;
        // 0x33b8e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B8ECu;
        goto label_33b8ec;
    }
    ctx->pc = 0x33B8E4u;
    {
        const bool branch_taken_0x33b8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8E4u;
        // 0x33b8e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b8e4) {
            ctx->pc = 0x33BCD4u;
            goto label_33bcd4;
        }
    }
    ctx->pc = 0x33B8ECu;
label_33b8ec:
    // 0x33b8ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33b8f0:
    // 0x33b8f0: 0x8e030acc  lw          $v1, 0xACC($s0)
    ctx->pc = 0x33b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2764)));
label_33b8f4:
    // 0x33b8f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33b8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33b8f8:
    // 0x33b8f8: 0xae000f40  sw          $zero, 0xF40($s0)
    ctx->pc = 0x33b8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3904), GPR_U32(ctx, 0));
label_33b8fc:
    // 0x33b8fc: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33b8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
label_33b900:
    // 0x33b900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33b900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b904:
    // 0x33b904: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33b904u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33b908:
    // 0x33b908: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x33b908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_33b90c:
    // 0x33b90c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x33b90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33b910:
    // 0x33b910: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x33b910u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b914:
    // 0x33b914: 0xc209d98  jal         func_827660
label_33b918:
    if (ctx->pc == 0x33B918u) {
        ctx->pc = 0x33B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B914u;
        // 0x33b918: 0x96050ab6  lhu         $a1, 0xAB6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B91Cu;
        goto label_33b91c;
    }
    ctx->pc = 0x33B914u;
    SET_GPR_U32(ctx, 31, 0x33B91Cu);
    ctx->pc = 0x33B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B914u;
    // 0x33b918: 0x96050ab6  lhu         $a1, 0xAB6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33B914u, 0x33B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B91Cu;
label_33b91c:
    // 0x33b91c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33b91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b920:
    // 0x33b920: 0xc0ce8fc  jal         func_33A3F0
label_33b924:
    if (ctx->pc == 0x33B924u) {
        ctx->pc = 0x33B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B920u;
        // 0x33b924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B928u;
        goto label_33b928;
    }
    ctx->pc = 0x33B920u;
    SET_GPR_U32(ctx, 31, 0x33B928u);
    ctx->pc = 0x33B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B920u;
    // 0x33b924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33B920u, 0x33B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B928u;
label_33b928:
    // 0x33b928: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x33b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
label_33b92c:
    // 0x33b92c: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_33b930:
    if (ctx->pc == 0x33B930u) {
        ctx->pc = 0x33B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B92Cu;
        // 0x33b930: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B934u;
        goto label_33b934;
    }
    ctx->pc = 0x33B92Cu;
    {
        const bool branch_taken_0x33b92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B92Cu;
        // 0x33b930: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b92c) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33B934u;
label_33b934:
    // 0x33b934: 0x18a00029  blez        $a1, . + 4 + (0x29 << 2)
label_33b938:
    if (ctx->pc == 0x33B938u) {
        ctx->pc = 0x33B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B934u;
        // 0x33b938: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B93Cu;
        goto label_33b93c;
    }
    ctx->pc = 0x33B934u;
    {
        const bool branch_taken_0x33b934 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x33B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B934u;
        // 0x33b938: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b934) {
            ctx->pc = 0x33B9DCu;
            goto label_33b9dc;
        }
    }
    ctx->pc = 0x33B93Cu;
label_33b93c:
    // 0x33b93c: 0xae050ae8  sw          $a1, 0xAE8($s0)
    ctx->pc = 0x33b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2792), GPR_U32(ctx, 5));
label_33b940:
    // 0x33b940: 0xae090af4  sw          $t1, 0xAF4($s0)
    ctx->pc = 0x33b940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 9));
label_33b944:
    // 0x33b944: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33b944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33b948:
    // 0x33b948: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x33b948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33b94c:
    // 0x33b94c: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x33b94cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33b950:
    // 0x33b950: 0x2442db60  addiu       $v0, $v0, -0x24A0
    ctx->pc = 0x33b950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957920));
label_33b954:
    // 0x33b954: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x33b954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_33b958:
    // 0x33b958: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x33b958u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33b95c:
    // 0x33b95c: 0x240a0040  addiu       $t2, $zero, 0x40
    ctx->pc = 0x33b95cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_33b960:
    // 0x33b960: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x33b960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33b964:
    // 0x33b964: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x33b964u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_33b968:
    // 0x33b968: 0x85040008  lh          $a0, 0x8($t0)
    ctx->pc = 0x33b968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
label_33b96c:
    // 0x33b96c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x33b96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
label_33b970:
    // 0x33b970: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x33b970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_33b974:
    // 0x33b974: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x33b974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
label_33b978:
    // 0x33b978: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x33b978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_33b97c:
    // 0x33b97c: 0xacea0004  sw          $t2, 0x4($a3)
    ctx->pc = 0x33b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 10));
label_33b980:
    // 0x33b980: 0xafbd0018  sw          $sp, 0x18($sp)
    ctx->pc = 0x33b980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 29));
label_33b984:
    // 0x33b984: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x33b984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_33b988:
    // 0x33b988: 0x40f809  jalr        $v0
label_33b98c:
    if (ctx->pc == 0x33B98Cu) {
        ctx->pc = 0x33B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B988u;
        // 0x33b98c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B990u;
        goto label_33b990;
    }
    ctx->pc = 0x33B988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33B990u);
        ctx->pc = 0x33B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B988u;
        // 0x33b98c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B988u, 0x33B990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33B990u;
label_33b990:
    // 0x33b990: 0x8e060ae8  lw          $a2, 0xAE8($s0)
    ctx->pc = 0x33b990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2792)));
label_33b994:
    // 0x33b994: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b998:
    // 0x33b998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b99c:
    // 0x33b99c: 0xae020af0  sw          $v0, 0xAF0($s0)
    ctx->pc = 0x33b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2800), GPR_U32(ctx, 2));
label_33b9a0:
    // 0x33b9a0: 0xc1eb53a  jal         func_7AD4E8
label_33b9a4:
    if (ctx->pc == 0x33B9A4u) {
        ctx->pc = 0x33B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9A0u;
        // 0x33b9a4: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9A8u;
        goto label_33b9a8;
    }
    ctx->pc = 0x33B9A0u;
    SET_GPR_U32(ctx, 31, 0x33B9A8u);
    ctx->pc = 0x33B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B9A0u;
    // 0x33b9a4: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33B9A0u, 0x33B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9A8u;
label_33b9a8:
    // 0x33b9a8: 0x8e030acc  lw          $v1, 0xACC($s0)
    ctx->pc = 0x33b9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2764)));
label_33b9ac:
    // 0x33b9ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33b9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b9b0:
    // 0x33b9b0: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33b9b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33b9b4:
    // 0x33b9b4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x33b9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33b9b8:
    // 0x33b9b8: 0x96050ab6  lhu         $a1, 0xAB6($s0)
    ctx->pc = 0x33b9b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
label_33b9bc:
    // 0x33b9bc: 0x8e080ae8  lw          $t0, 0xAE8($s0)
    ctx->pc = 0x33b9bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2792)));
label_33b9c0:
    // 0x33b9c0: 0xc209d98  jal         func_827660
label_33b9c4:
    if (ctx->pc == 0x33B9C4u) {
        ctx->pc = 0x33B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9C0u;
        // 0x33b9c4: 0x8e090af0  lw          $t1, 0xAF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9C8u;
        goto label_33b9c8;
    }
    ctx->pc = 0x33B9C0u;
    SET_GPR_U32(ctx, 31, 0x33B9C8u);
    ctx->pc = 0x33B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B9C0u;
    // 0x33b9c4: 0x8e090af0  lw          $t1, 0xAF0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33B9C0u, 0x33B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9C8u;
label_33b9c8:
    // 0x33b9c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33b9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b9cc:
    // 0x33b9cc: 0xc0ce8fc  jal         func_33A3F0
label_33b9d0:
    if (ctx->pc == 0x33B9D0u) {
        ctx->pc = 0x33B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9CCu;
        // 0x33b9d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9D4u;
        goto label_33b9d4;
    }
    ctx->pc = 0x33B9CCu;
    SET_GPR_U32(ctx, 31, 0x33B9D4u);
    ctx->pc = 0x33B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B9CCu;
    // 0x33b9d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33B9CCu, 0x33B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9D4u;
label_33b9d4:
    // 0x33b9d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_33b9d8:
    if (ctx->pc == 0x33B9D8u) {
        ctx->pc = 0x33B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9D4u;
        // 0x33b9d8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9DCu;
        goto label_33b9dc;
    }
    ctx->pc = 0x33B9D4u;
    {
        const bool branch_taken_0x33b9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9D4u;
        // 0x33b9d8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b9d4) {
            ctx->pc = 0x33B9E0u;
            goto label_33b9e0;
        }
    }
    ctx->pc = 0x33B9DCu;
label_33b9dc:
    // 0x33b9dc: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33b9e0:
    // 0x33b9e0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x33b9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_33b9e4:
    // 0x33b9e4: 0x100000ba  b           . + 4 + (0xBA << 2)
label_33b9e8:
    if (ctx->pc == 0x33B9E8u) {
        ctx->pc = 0x33B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9E4u;
        // 0x33b9e8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9ECu;
        goto label_33b9ec;
    }
    ctx->pc = 0x33B9E4u;
    {
        const bool branch_taken_0x33b9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9E4u;
        // 0x33b9e8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b9e4) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33B9ECu;
label_33b9ec:
    // 0x33b9ec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x33b9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33b9f0:
    // 0x33b9f0: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x33b9f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_33b9f4:
    // 0x33b9f4: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
label_33b9f8:
    if (ctx->pc == 0x33B9F8u) {
        ctx->pc = 0x33B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9F4u;
        // 0x33b9f8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B9FCu;
        goto label_33b9fc;
    }
    ctx->pc = 0x33B9F4u;
    {
        const bool branch_taken_0x33b9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9F4u;
        // 0x33b9f8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b9f4) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33B9FCu;
label_33b9fc:
    // 0x33b9fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33ba00:
    // 0x33ba00: 0x2442db80  addiu       $v0, $v0, -0x2480
    ctx->pc = 0x33ba00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957952));
label_33ba04:
    // 0x33ba04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33ba08:
    // 0x33ba08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33ba08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33ba0c:
    // 0x33ba0c: 0x800008  jr          $a0
label_33ba10:
    if (ctx->pc == 0x33BA10u) {
        ctx->pc = 0x33BA14u;
        goto label_33ba14;
    }
    ctx->pc = 0x33BA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33BA14u: goto label_33ba14;
            case 0x33BA24u: goto label_33ba24;
            case 0x33BA60u: goto label_33ba60;
            case 0x33BA9Cu: goto label_33ba9c;
            case 0x33BBA8u: goto label_33bba8;
            case 0x33BCD0u: goto label_33bcd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BA0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33BA14u;
label_33ba14:
    // 0x33ba14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33ba18:
    // 0x33ba18: 0xae000f40  sw          $zero, 0xF40($s0)
    ctx->pc = 0x33ba18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3904), GPR_U32(ctx, 0));
label_33ba1c:
    // 0x33ba1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33ba1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33ba20:
    // 0x33ba20: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33ba20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
label_33ba24:
    // 0x33ba24: 0x8e020aec  lw          $v0, 0xAEC($s0)
    ctx->pc = 0x33ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2796)));
label_33ba28:
    // 0x33ba28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33ba28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ba2c:
    // 0x33ba2c: 0x8e060af0  lw          $a2, 0xAF0($s0)
    ctx->pc = 0x33ba2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2800)));
label_33ba30:
    // 0x33ba30: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x33ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_33ba34:
    // 0x33ba34: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33ba34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33ba38:
    // 0x33ba38: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x33ba38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_33ba3c:
    // 0x33ba3c: 0x96050ab6  lhu         $a1, 0xAB6($s0)
    ctx->pc = 0x33ba3cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
label_33ba40:
    // 0x33ba40: 0xc209e10  jal         func_827840
label_33ba44:
    if (ctx->pc == 0x33BA44u) {
        ctx->pc = 0x33BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA40u;
        // 0x33ba44: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA48u;
        goto label_33ba48;
    }
    ctx->pc = 0x33BA40u;
    SET_GPR_U32(ctx, 31, 0x33BA48u);
    ctx->pc = 0x33BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BA40u;
    // 0x33ba44: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x33BA40u, 0x33BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BA48u;
label_33ba48:
    // 0x33ba48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ba48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ba4c:
    // 0x33ba4c: 0xc0ce8fc  jal         func_33A3F0
label_33ba50:
    if (ctx->pc == 0x33BA50u) {
        ctx->pc = 0x33BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA4Cu;
        // 0x33ba50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA54u;
        goto label_33ba54;
    }
    ctx->pc = 0x33BA4Cu;
    SET_GPR_U32(ctx, 31, 0x33BA54u);
    ctx->pc = 0x33BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BA4Cu;
    // 0x33ba50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33BA4Cu, 0x33BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BA54u;
label_33ba54:
    // 0x33ba54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x33ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33ba58:
    // 0x33ba58: 0x1000009d  b           . + 4 + (0x9D << 2)
label_33ba5c:
    if (ctx->pc == 0x33BA5Cu) {
        ctx->pc = 0x33BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA58u;
        // 0x33ba5c: 0xae020aac  sw          $v0, 0xAAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA60u;
        goto label_33ba60;
    }
    ctx->pc = 0x33BA58u;
    {
        const bool branch_taken_0x33ba58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA58u;
        // 0x33ba5c: 0xae020aac  sw          $v0, 0xAAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ba58) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33BA60u;
label_33ba60:
    // 0x33ba60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33ba64:
    // 0x33ba64: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33ba64u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33ba68:
    // 0x33ba68: 0x8c4634f4  lw          $a2, 0x34F4($v0)
    ctx->pc = 0x33ba68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13556)));
label_33ba6c:
    // 0x33ba6c: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x33ba6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_33ba70:
    // 0x33ba70: 0x96050ab6  lhu         $a1, 0xAB6($s0)
    ctx->pc = 0x33ba70u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
label_33ba74:
    // 0x33ba74: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x33ba74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_33ba78:
    // 0x33ba78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33ba78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ba7c:
    // 0x33ba7c: 0xc209d98  jal         func_827660
label_33ba80:
    if (ctx->pc == 0x33BA80u) {
        ctx->pc = 0x33BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA7Cu;
        // 0x33ba80: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA84u;
        goto label_33ba84;
    }
    ctx->pc = 0x33BA7Cu;
    SET_GPR_U32(ctx, 31, 0x33BA84u);
    ctx->pc = 0x33BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BA7Cu;
    // 0x33ba80: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33BA7Cu, 0x33BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BA84u;
label_33ba84:
    // 0x33ba84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ba84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ba88:
    // 0x33ba88: 0xc0ce8fc  jal         func_33A3F0
label_33ba8c:
    if (ctx->pc == 0x33BA8Cu) {
        ctx->pc = 0x33BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA88u;
        // 0x33ba8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA90u;
        goto label_33ba90;
    }
    ctx->pc = 0x33BA88u;
    SET_GPR_U32(ctx, 31, 0x33BA90u);
    ctx->pc = 0x33BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BA88u;
    // 0x33ba8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33BA88u, 0x33BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BA90u;
label_33ba90:
    // 0x33ba90: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x33ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_33ba94:
    // 0x33ba94: 0x1000008e  b           . + 4 + (0x8E << 2)
label_33ba98:
    if (ctx->pc == 0x33BA98u) {
        ctx->pc = 0x33BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA94u;
        // 0x33ba98: 0xae020aac  sw          $v0, 0xAAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA9Cu;
        goto label_33ba9c;
    }
    ctx->pc = 0x33BA94u;
    {
        const bool branch_taken_0x33ba94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA94u;
        // 0x33ba98: 0xae020aac  sw          $v0, 0xAAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ba94) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33BA9Cu;
label_33ba9c:
    // 0x33ba9c: 0x8e030f3c  lw          $v1, 0xF3C($s0)
    ctx->pc = 0x33ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
label_33baa0:
    // 0x33baa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33baa4:
    // 0x33baa4: 0x5062003c  beql        $v1, $v0, . + 4 + (0x3C << 2)
label_33baa8:
    if (ctx->pc == 0x33BAA8u) {
        ctx->pc = 0x33BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAA4u;
        // 0x33baa8: 0x8e040f3c  lw          $a0, 0xF3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAACu;
        goto label_33baac;
    }
    ctx->pc = 0x33BAA4u;
    {
        const bool branch_taken_0x33baa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33baa4) {
            ctx->pc = 0x33BAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BAA4u;
            // 0x33baa8: 0x8e040f3c  lw          $a0, 0xF3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BB98u;
            goto label_33bb98;
        }
    }
    ctx->pc = 0x33BAACu;
label_33baac:
    // 0x33baac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33bab0:
    if (ctx->pc == 0x33BAB0u) {
        ctx->pc = 0x33BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAACu;
        // 0x33bab0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAB4u;
        goto label_33bab4;
    }
    ctx->pc = 0x33BAACu;
    {
        const bool branch_taken_0x33baac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAACu;
        // 0x33bab0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33baac) {
            ctx->pc = 0x33BABCu;
            goto label_33babc;
        }
    }
    ctx->pc = 0x33BAB4u;
label_33bab4:
    // 0x33bab4: 0x54620037  bnel        $v1, $v0, . + 4 + (0x37 << 2)
label_33bab8:
    if (ctx->pc == 0x33BAB8u) {
        ctx->pc = 0x33BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAB4u;
        // 0x33bab8: 0x8e040f3c  lw          $a0, 0xF3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BABCu;
        goto label_33babc;
    }
    ctx->pc = 0x33BAB4u;
    {
        const bool branch_taken_0x33bab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33bab4) {
            ctx->pc = 0x33BAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BAB4u;
            // 0x33bab8: 0x8e040f3c  lw          $a0, 0xF3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BB94u;
            goto label_33bb94;
        }
    }
    ctx->pc = 0x33BABCu;
label_33babc:
    // 0x33babc: 0x8e060f40  lw          $a2, 0xF40($s0)
    ctx->pc = 0x33babcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3904)));
label_33bac0:
    // 0x33bac0: 0x18c00031  blez        $a2, . + 4 + (0x31 << 2)
label_33bac4:
    if (ctx->pc == 0x33BAC4u) {
        ctx->pc = 0x33BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAC0u;
        // 0x33bac4: 0x26170aa0  addiu       $s7, $s0, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAC8u;
        goto label_33bac8;
    }
    ctx->pc = 0x33BAC0u;
    {
        const bool branch_taken_0x33bac0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x33BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAC0u;
        // 0x33bac4: 0x26170aa0  addiu       $s7, $s0, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bac0) {
            ctx->pc = 0x33BB88u;
            goto label_33bb88;
        }
    }
    ctx->pc = 0x33BAC8u;
label_33bac8:
    // 0x33bac8: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x33bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_33bacc:
    // 0x33bacc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33baccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33bad0:
    // 0x33bad0: 0x22fc2  srl         $a1, $v0, 31
    ctx->pc = 0x33bad0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_33bad4:
    // 0x33bad4: 0x8c64d74c  lw          $a0, -0x28B4($v1)
    ctx->pc = 0x33bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956876)));
label_33bad8:
    // 0x33bad8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x33bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_33badc:
    // 0x33badc: 0x8e030adc  lw          $v1, 0xADC($s0)
    ctx->pc = 0x33badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2780)));
label_33bae0:
    // 0x33bae0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x33bae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_33bae4:
    // 0x33bae4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33bae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bae8:
    // 0x33bae8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x33bae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_33baec:
    // 0x33baec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33baecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33baf0:
    // 0x33baf0: 0x18c00025  blez        $a2, . + 4 + (0x25 << 2)
label_33baf4:
    if (ctx->pc == 0x33BAF4u) {
        ctx->pc = 0x33BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAF0u;
        // 0x33baf4: 0xae030adc  sw          $v1, 0xADC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAF8u;
        goto label_33baf8;
    }
    ctx->pc = 0x33BAF0u;
    {
        const bool branch_taken_0x33baf0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x33BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAF0u;
        // 0x33baf4: 0xae030adc  sw          $v1, 0xADC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33baf0) {
            ctx->pc = 0x33BB88u;
            goto label_33bb88;
        }
    }
    ctx->pc = 0x33BAF8u;
label_33baf8:
    // 0x33baf8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33bafc:
    // 0x33bafc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x33bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_33bb00:
    // 0x33bb00: 0x8c52d748  lw          $s2, -0x28B8($v0)
    ctx->pc = 0x33bb00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956872)));
label_33bb04:
    // 0x33bb04: 0x24713420  addiu       $s1, $v1, 0x3420
    ctx->pc = 0x33bb04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 13344));
label_33bb08:
    // 0x33bb08: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x33bb08u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_33bb0c:
    // 0x33bb0c: 0x3c150018  lui         $s5, 0x18
    ctx->pc = 0x33bb0cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)24 << 16));
label_33bb10:
    // 0x33bb10: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x33bb10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33bb14:
    // 0x33bb14: 0x0  nop
    ctx->pc = 0x33bb14u;
    // NOP
label_33bb18:
    // 0x33bb18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33bb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33bb1c:
    // 0x33bb1c: 0xc1eb932  jal         func_7AE4C8
label_33bb20:
    if (ctx->pc == 0x33BB20u) {
        ctx->pc = 0x33BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB1Cu;
        // 0x33bb20: 0x26c5db70  addiu       $a1, $s6, -0x2490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB24u;
        goto label_33bb24;
    }
    ctx->pc = 0x33BB1Cu;
    SET_GPR_U32(ctx, 31, 0x33BB24u);
    ctx->pc = 0x33BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB1Cu;
    // 0x33bb20: 0x26c5db70  addiu       $a1, $s6, -0x2490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33BB1Cu, 0x33BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB24u;
label_33bb24:
    // 0x33bb24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33bb28:
    if (ctx->pc == 0x33BB28u) {
        ctx->pc = 0x33BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB24u;
        // 0x33bb28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB2Cu;
        goto label_33bb2c;
    }
    ctx->pc = 0x33BB24u;
    {
        const bool branch_taken_0x33bb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB24u;
        // 0x33bb28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bb24) {
            ctx->pc = 0x33BB60u;
            goto label_33bb60;
        }
    }
    ctx->pc = 0x33BB2Cu;
label_33bb2c:
    // 0x33bb2c: 0xc1eb932  jal         func_7AE4C8
label_33bb30:
    if (ctx->pc == 0x33BB30u) {
        ctx->pc = 0x33BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB2Cu;
        // 0x33bb30: 0x26a5db78  addiu       $a1, $s5, -0x2488 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB34u;
        goto label_33bb34;
    }
    ctx->pc = 0x33BB2Cu;
    SET_GPR_U32(ctx, 31, 0x33BB34u);
    ctx->pc = 0x33BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB2Cu;
    // 0x33bb30: 0x26a5db78  addiu       $a1, $s5, -0x2488 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33BB2Cu, 0x33BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB34u;
label_33bb34:
    // 0x33bb34: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_33bb38:
    if (ctx->pc == 0x33BB38u) {
        ctx->pc = 0x33BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB34u;
        // 0x33bb38: 0x8e050ac4  lw          $a1, 0xAC4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2756)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB3Cu;
        goto label_33bb3c;
    }
    ctx->pc = 0x33BB34u;
    {
        const bool branch_taken_0x33bb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bb34) {
            ctx->pc = 0x33BB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BB34u;
            // 0x33bb38: 0x8e050ac4  lw          $a1, 0xAC4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2756)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BB64u;
            goto label_33bb64;
        }
    }
    ctx->pc = 0x33BB3Cu;
label_33bb3c:
    // 0x33bb3c: 0x8e22fff0  lw          $v0, -0x10($s1)
    ctx->pc = 0x33bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
label_33bb40:
    // 0x33bb40: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_33bb44:
    if (ctx->pc == 0x33BB44u) {
        ctx->pc = 0x33BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB40u;
        // 0x33bb44: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB48u;
        goto label_33bb48;
    }
    ctx->pc = 0x33BB40u;
    {
        const bool branch_taken_0x33bb40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bb40) {
            ctx->pc = 0x33BB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BB40u;
            // 0x33bb44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BB48u;
            goto label_33bb48;
        }
    }
    ctx->pc = 0x33BB48u;
label_33bb48:
    // 0x33bb48: 0x8e030adc  lw          $v1, 0xADC($s0)
    ctx->pc = 0x33bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2780)));
label_33bb4c:
    // 0x33bb4c: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x33bb4cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_33bb50:
    // 0x33bb50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x33bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_33bb54:
    // 0x33bb54: 0x1012  mflo        $v0
    ctx->pc = 0x33bb54u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_33bb58:
    // 0x33bb58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33bb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33bb5c:
    // 0x33bb5c: 0xae030adc  sw          $v1, 0xADC($s0)
    ctx->pc = 0x33bb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2780), GPR_U32(ctx, 3));
label_33bb60:
    // 0x33bb60: 0x8e050ac4  lw          $a1, 0xAC4($s0)
    ctx->pc = 0x33bb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2756)));
label_33bb64:
    // 0x33bb64: 0xc1eb932  jal         func_7AE4C8
label_33bb68:
    if (ctx->pc == 0x33BB68u) {
        ctx->pc = 0x33BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB64u;
        // 0x33bb68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB6Cu;
        goto label_33bb6c;
    }
    ctx->pc = 0x33BB64u;
    SET_GPR_U32(ctx, 31, 0x33BB6Cu);
    ctx->pc = 0x33BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB64u;
    // 0x33bb68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33BB64u, 0x33BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB6Cu;
label_33bb6c:
    // 0x33bb6c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_33bb70:
    if (ctx->pc == 0x33BB70u) {
        ctx->pc = 0x33BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB6Cu;
        // 0x33bb70: 0xae140af8  sw          $s4, 0xAF8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2808), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB74u;
        goto label_33bb74;
    }
    ctx->pc = 0x33BB6Cu;
    {
        const bool branch_taken_0x33bb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bb6c) {
            ctx->pc = 0x33BB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BB6Cu;
            // 0x33bb70: 0xae140af8  sw          $s4, 0xAF8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2808), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BB74u;
            goto label_33bb74;
        }
    }
    ctx->pc = 0x33BB74u;
label_33bb74:
    // 0x33bb74: 0x8e020f40  lw          $v0, 0xF40($s0)
    ctx->pc = 0x33bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3904)));
label_33bb78:
    // 0x33bb78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33bb78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_33bb7c:
    // 0x33bb7c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x33bb7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_33bb80:
    // 0x33bb80: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_33bb84:
    if (ctx->pc == 0x33BB84u) {
        ctx->pc = 0x33BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB80u;
        // 0x33bb84: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB88u;
        goto label_33bb88;
    }
    ctx->pc = 0x33BB80u;
    {
        const bool branch_taken_0x33bb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB80u;
        // 0x33bb84: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bb80) {
            ctx->pc = 0x33BB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33bb18;
        }
    }
    ctx->pc = 0x33BB88u;
label_33bb88:
    // 0x33bb88: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x33bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_33bb8c:
    // 0x33bb8c: 0x10000050  b           . + 4 + (0x50 << 2)
label_33bb90:
    if (ctx->pc == 0x33BB90u) {
        ctx->pc = 0x33BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB8Cu;
        // 0x33bb90: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB94u;
        goto label_33bb94;
    }
    ctx->pc = 0x33BB8Cu;
    {
        const bool branch_taken_0x33bb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB8Cu;
        // 0x33bb90: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bb8c) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33BB94u;
label_33bb94:
    // 0x33bb94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33bb98:
    // 0x33bb98: 0xae020ab8  sw          $v0, 0xAB8($s0)
    ctx->pc = 0x33bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 2));
label_33bb9c:
    // 0x33bb9c: 0x26030aa0  addiu       $v1, $s0, 0xAA0
    ctx->pc = 0x33bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
label_33bba0:
    // 0x33bba0: 0x10000015  b           . + 4 + (0x15 << 2)
label_33bba4:
    if (ctx->pc == 0x33BBA4u) {
        ctx->pc = 0x33BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBA0u;
        // 0x33bba4: 0xae040abc  sw          $a0, 0xABC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBA8u;
        goto label_33bba8;
    }
    ctx->pc = 0x33BBA0u;
    {
        const bool branch_taken_0x33bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBA0u;
        // 0x33bba4: 0xae040abc  sw          $a0, 0xABC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bba0) {
            ctx->pc = 0x33BBF8u;
            goto label_33bbf8;
        }
    }
    ctx->pc = 0x33BBA8u;
label_33bba8:
    // 0x33bba8: 0x8e020aec  lw          $v0, 0xAEC($s0)
    ctx->pc = 0x33bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2796)));
label_33bbac:
    // 0x33bbac: 0x8e030ae8  lw          $v1, 0xAE8($s0)
    ctx->pc = 0x33bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2792)));
label_33bbb0:
    // 0x33bbb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_33bbb4:
    // 0x33bbb4: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x33bbb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_33bbb8:
    // 0x33bbb8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_33bbbc:
    if (ctx->pc == 0x33BBBCu) {
        ctx->pc = 0x33BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBB8u;
        // 0x33bbbc: 0xae020aec  sw          $v0, 0xAEC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2796), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBC0u;
        goto label_33bbc0;
    }
    ctx->pc = 0x33BBB8u;
    {
        const bool branch_taken_0x33bbb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBB8u;
        // 0x33bbbc: 0xae020aec  sw          $v0, 0xAEC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2796), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bbb8) {
            ctx->pc = 0x33BBF4u;
            goto label_33bbf4;
        }
    }
    ctx->pc = 0x33BBC0u;
label_33bbc0:
    // 0x33bbc0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33bbc4:
    // 0x33bbc4: 0x96040ab4  lhu         $a0, 0xAB4($s0)
    ctx->pc = 0x33bbc4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2740)));
label_33bbc8:
    // 0x33bbc8: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x33bbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_33bbcc:
    // 0x33bbcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33bbccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bbd0:
    // 0x33bbd0: 0x96050ab6  lhu         $a1, 0xAB6($s0)
    ctx->pc = 0x33bbd0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2742)));
label_33bbd4:
    // 0x33bbd4: 0xae000aac  sw          $zero, 0xAAC($s0)
    ctx->pc = 0x33bbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2732), GPR_U32(ctx, 0));
label_33bbd8:
    // 0x33bbd8: 0xc209e10  jal         func_827840
label_33bbdc:
    if (ctx->pc == 0x33BBDCu) {
        ctx->pc = 0x33BBE0u;
        goto label_33bbe0;
    }
    ctx->pc = 0x33BBD8u;
    SET_GPR_U32(ctx, 31, 0x33BBE0u);
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x33BBD8u, 0x33BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BBE0u;
label_33bbe0:
    // 0x33bbe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bbe4:
    // 0x33bbe4: 0xc0ce8fc  jal         func_33A3F0
label_33bbe8:
    if (ctx->pc == 0x33BBE8u) {
        ctx->pc = 0x33BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBE4u;
        // 0x33bbe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBECu;
        goto label_33bbec;
    }
    ctx->pc = 0x33BBE4u;
    SET_GPR_U32(ctx, 31, 0x33BBECu);
    ctx->pc = 0x33BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BBE4u;
    // 0x33bbe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33BBE4u, 0x33BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BBECu;
label_33bbec:
    // 0x33bbec: 0x10000039  b           . + 4 + (0x39 << 2)
label_33bbf0:
    if (ctx->pc == 0x33BBF0u) {
        ctx->pc = 0x33BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBECu;
        // 0x33bbf0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBF4u;
        goto label_33bbf4;
    }
    ctx->pc = 0x33BBECu;
    {
        const bool branch_taken_0x33bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBECu;
        // 0x33bbf0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bbec) {
            ctx->pc = 0x33BCD4u;
            goto label_33bcd4;
        }
    }
    ctx->pc = 0x33BBF4u;
label_33bbf4:
    // 0x33bbf4: 0x26030aa0  addiu       $v1, $s0, 0xAA0
    ctx->pc = 0x33bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
label_33bbf8:
    // 0x33bbf8: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33bbfc:
    // 0x33bbfc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33bbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33bc00:
    // 0x33bc00: 0x10000033  b           . + 4 + (0x33 << 2)
label_33bc04:
    if (ctx->pc == 0x33BC04u) {
        ctx->pc = 0x33BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC00u;
        // 0x33bc04: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC08u;
        goto label_33bc08;
    }
    ctx->pc = 0x33BC00u;
    {
        const bool branch_taken_0x33bc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC00u;
        // 0x33bc04: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc00) {
            ctx->pc = 0x33BCD0u;
            goto label_33bcd0;
        }
    }
    ctx->pc = 0x33BC08u;
label_33bc08:
    // 0x33bc08: 0x8a020ab7  lwl         $v0, 0xAB7($s0)
    ctx->pc = 0x33bc08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2743); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33bc0c:
    // 0x33bc0c: 0x9a020ab4  lwr         $v0, 0xAB4($s0)
    ctx->pc = 0x33bc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2740); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33bc10:
    // 0x33bc10: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33bc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33bc14:
    // 0x33bc14: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33bc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33bc18:
    // 0x33bc18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33bc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33bc1c:
    // 0x33bc1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33bc1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bc20:
    // 0x33bc20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33bc20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bc24:
    // 0x33bc24: 0xc0ce996  jal         func_33A658
label_33bc28:
    if (ctx->pc == 0x33BC28u) {
        ctx->pc = 0x33BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC24u;
        // 0x33bc28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC2Cu;
        goto label_33bc2c;
    }
    ctx->pc = 0x33BC24u;
    SET_GPR_U32(ctx, 31, 0x33BC2Cu);
    ctx->pc = 0x33BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC24u;
    // 0x33bc28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33BC24u, 0x33BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC2Cu;
label_33bc2c:
    // 0x33bc2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x33bc2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33bc30:
    // 0x33bc30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33bc34:
    // 0x33bc34: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_33bc38:
    if (ctx->pc == 0x33BC38u) {
        ctx->pc = 0x33BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC34u;
        // 0x33bc38: 0x8e040ad0  lw          $a0, 0xAD0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC3Cu;
        goto label_33bc3c;
    }
    ctx->pc = 0x33BC34u;
    {
        const bool branch_taken_0x33bc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33bc34) {
            ctx->pc = 0x33BC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BC34u;
            // 0x33bc38: 0x8e040ad0  lw          $a0, 0xAD0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BC48u;
            goto label_33bc48;
        }
    }
    ctx->pc = 0x33BC3Cu;
label_33bc3c:
    // 0x33bc3c: 0xae030abc  sw          $v1, 0xABC($s0)
    ctx->pc = 0x33bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 3));
label_33bc40:
    // 0x33bc40: 0x10000011  b           . + 4 + (0x11 << 2)
label_33bc44:
    if (ctx->pc == 0x33BC44u) {
        ctx->pc = 0x33BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC40u;
        // 0x33bc44: 0xae030ab8  sw          $v1, 0xAB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC48u;
        goto label_33bc48;
    }
    ctx->pc = 0x33BC40u;
    {
        const bool branch_taken_0x33bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC40u;
        // 0x33bc44: 0xae030ab8  sw          $v1, 0xAB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc40) {
            ctx->pc = 0x33BC88u;
            goto label_33bc88;
        }
    }
    ctx->pc = 0x33BC48u;
label_33bc48:
    // 0x33bc48: 0x8e030adc  lw          $v1, 0xADC($s0)
    ctx->pc = 0x33bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2780)));
label_33bc4c:
    // 0x33bc4c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x33bc4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_33bc50:
    // 0x33bc50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33bc54:
    if (ctx->pc == 0x33BC54u) {
        ctx->pc = 0x33BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC50u;
        // 0x33bc54: 0xae000ab8  sw          $zero, 0xAB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC58u;
        goto label_33bc58;
    }
    ctx->pc = 0x33BC50u;
    {
        const bool branch_taken_0x33bc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC50u;
        // 0x33bc54: 0xae000ab8  sw          $zero, 0xAB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc50) {
            ctx->pc = 0x33BC60u;
            goto label_33bc60;
        }
    }
    ctx->pc = 0x33BC58u;
label_33bc58:
    // 0x33bc58: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x33bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_33bc5c:
    // 0x33bc5c: 0xae020ae0  sw          $v0, 0xAE0($s0)
    ctx->pc = 0x33bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2784), GPR_U32(ctx, 2));
label_33bc60:
    // 0x33bc60: 0x8e030ae0  lw          $v1, 0xAE0($s0)
    ctx->pc = 0x33bc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2784)));
label_33bc64:
    // 0x33bc64: 0x8e020ad4  lw          $v0, 0xAD4($s0)
    ctx->pc = 0x33bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2772)));
label_33bc68:
    // 0x33bc68: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x33bc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_33bc6c:
    // 0x33bc6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33bc70:
    if (ctx->pc == 0x33BC70u) {
        ctx->pc = 0x33BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC6Cu;
        // 0x33bc70: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC74u;
        goto label_33bc74;
    }
    ctx->pc = 0x33BC6Cu;
    {
        const bool branch_taken_0x33bc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC6Cu;
        // 0x33bc70: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc6c) {
            ctx->pc = 0x33BC84u;
            goto label_33bc84;
        }
    }
    ctx->pc = 0x33BC74u;
label_33bc74:
    // 0x33bc74: 0x8e030ad0  lw          $v1, 0xAD0($s0)
    ctx->pc = 0x33bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2768)));
label_33bc78:
    // 0x33bc78: 0xae020abc  sw          $v0, 0xABC($s0)
    ctx->pc = 0x33bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 2));
label_33bc7c:
    // 0x33bc7c: 0x10000002  b           . + 4 + (0x2 << 2)
label_33bc80:
    if (ctx->pc == 0x33BC80u) {
        ctx->pc = 0x33BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC7Cu;
        // 0x33bc80: 0xae030ae4  sw          $v1, 0xAE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2788), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC84u;
        goto label_33bc84;
    }
    ctx->pc = 0x33BC7Cu;
    {
        const bool branch_taken_0x33bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC7Cu;
        // 0x33bc80: 0xae030ae4  sw          $v1, 0xAE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2788), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc7c) {
            ctx->pc = 0x33BC88u;
            goto label_33bc88;
        }
    }
    ctx->pc = 0x33BC84u;
label_33bc84:
    // 0x33bc84: 0xae000abc  sw          $zero, 0xABC($s0)
    ctx->pc = 0x33bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 0));
label_33bc88:
    // 0x33bc88: 0x8e050af0  lw          $a1, 0xAF0($s0)
    ctx->pc = 0x33bc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2800)));
label_33bc8c:
    // 0x33bc8c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_33bc90:
    if (ctx->pc == 0x33BC90u) {
        ctx->pc = 0x33BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC8Cu;
        // 0x33bc90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC94u;
        goto label_33bc94;
    }
    ctx->pc = 0x33BC8Cu;
    {
        const bool branch_taken_0x33bc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC8Cu;
        // 0x33bc90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bc8c) {
            ctx->pc = 0x33BCB4u;
            goto label_33bcb4;
        }
    }
    ctx->pc = 0x33BC94u;
label_33bc94:
    // 0x33bc94: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x33bc94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33bc98:
    // 0x33bc98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33bc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33bc9c:
    // 0x33bc9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33bc9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33bca0:
    // 0x33bca0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33bca4:
    // 0x33bca4: 0x60f809  jalr        $v1
label_33bca8:
    if (ctx->pc == 0x33BCA8u) {
        ctx->pc = 0x33BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCA4u;
        // 0x33bca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BCACu;
        goto label_33bcac;
    }
    ctx->pc = 0x33BCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33BCACu);
        ctx->pc = 0x33BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCA4u;
        // 0x33bca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BCA4u, 0x33BCACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33BCACu;
label_33bcac:
    // 0x33bcac: 0xae000af0  sw          $zero, 0xAF0($s0)
    ctx->pc = 0x33bcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2800), GPR_U32(ctx, 0));
label_33bcb0:
    // 0x33bcb0: 0xae000ae8  sw          $zero, 0xAE8($s0)
    ctx->pc = 0x33bcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2792), GPR_U32(ctx, 0));
label_33bcb4:
    // 0x33bcb4: 0x8e060aa0  lw          $a2, 0xAA0($s0)
    ctx->pc = 0x33bcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2720)));
label_33bcb8:
    // 0x33bcb8: 0x26050aa0  addiu       $a1, $s0, 0xAA0
    ctx->pc = 0x33bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
label_33bcbc:
    // 0x33bcbc: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33bcc0:
    // 0x33bcc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33bcc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33bcc4:
    // 0x33bcc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33bcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33bcc8:
    // 0x33bcc8: 0x60f809  jalr        $v1
label_33bccc:
    if (ctx->pc == 0x33BCCCu) {
        ctx->pc = 0x33BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCC8u;
        // 0x33bccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BCD0u;
        goto label_33bcd0;
    }
    ctx->pc = 0x33BCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33BCD0u);
        ctx->pc = 0x33BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCC8u;
        // 0x33bccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BCC8u, 0x33BCD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33BCD0u;
label_33bcd0:
    // 0x33bcd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x33bcd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_33bcd4:
    // 0x33bcd4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x33bcd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33bcd8:
    // 0x33bcd8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x33bcd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33bcdc:
    // 0x33bcdc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x33bcdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33bce0:
    // 0x33bce0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x33bce0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33bce4:
    // 0x33bce4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33bce4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33bce8:
    // 0x33bce8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x33bce8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33bcec:
    // 0x33bcec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x33bcecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33bcf0:
    // 0x33bcf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33bcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_33bcf4:
    // 0x33bcf4: 0x3e00008  jr          $ra
label_33bcf8:
    if (ctx->pc == 0x33BCF8u) {
        ctx->pc = 0x33BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCF4u;
        // 0x33bcf8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BCFCu;
        goto label_33bcfc;
    }
    ctx->pc = 0x33BCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BCF4u;
        // 0x33bcf8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33BCFCu;
label_33bcfc:
    // 0x33bcfc: 0x0  nop
    ctx->pc = 0x33bcfcu;
    // NOP
}
