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

// Function: FUN_0080b6f8
// Address: 0x80b6f8 - 0x80bc38
void FUN_0080b6f8_0x80b6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080b6f8_0x80b6f8");
#endif

    switch (ctx->pc) {
        case 0x80b6f8u: goto label_80b6f8;
        case 0x80b6fcu: goto label_80b6fc;
        case 0x80b700u: goto label_80b700;
        case 0x80b704u: goto label_80b704;
        case 0x80b708u: goto label_80b708;
        case 0x80b70cu: goto label_80b70c;
        case 0x80b710u: goto label_80b710;
        case 0x80b714u: goto label_80b714;
        case 0x80b718u: goto label_80b718;
        case 0x80b71cu: goto label_80b71c;
        case 0x80b720u: goto label_80b720;
        case 0x80b724u: goto label_80b724;
        case 0x80b728u: goto label_80b728;
        case 0x80b72cu: goto label_80b72c;
        case 0x80b730u: goto label_80b730;
        case 0x80b734u: goto label_80b734;
        case 0x80b738u: goto label_80b738;
        case 0x80b73cu: goto label_80b73c;
        case 0x80b740u: goto label_80b740;
        case 0x80b744u: goto label_80b744;
        case 0x80b748u: goto label_80b748;
        case 0x80b74cu: goto label_80b74c;
        case 0x80b750u: goto label_80b750;
        case 0x80b754u: goto label_80b754;
        case 0x80b758u: goto label_80b758;
        case 0x80b75cu: goto label_80b75c;
        case 0x80b760u: goto label_80b760;
        case 0x80b764u: goto label_80b764;
        case 0x80b768u: goto label_80b768;
        case 0x80b76cu: goto label_80b76c;
        case 0x80b770u: goto label_80b770;
        case 0x80b774u: goto label_80b774;
        case 0x80b778u: goto label_80b778;
        case 0x80b77cu: goto label_80b77c;
        case 0x80b780u: goto label_80b780;
        case 0x80b784u: goto label_80b784;
        case 0x80b788u: goto label_80b788;
        case 0x80b78cu: goto label_80b78c;
        case 0x80b790u: goto label_80b790;
        case 0x80b794u: goto label_80b794;
        case 0x80b798u: goto label_80b798;
        case 0x80b79cu: goto label_80b79c;
        case 0x80b7a0u: goto label_80b7a0;
        case 0x80b7a4u: goto label_80b7a4;
        case 0x80b7a8u: goto label_80b7a8;
        case 0x80b7acu: goto label_80b7ac;
        case 0x80b7b0u: goto label_80b7b0;
        case 0x80b7b4u: goto label_80b7b4;
        case 0x80b7b8u: goto label_80b7b8;
        case 0x80b7bcu: goto label_80b7bc;
        case 0x80b7c0u: goto label_80b7c0;
        case 0x80b7c4u: goto label_80b7c4;
        case 0x80b7c8u: goto label_80b7c8;
        case 0x80b7ccu: goto label_80b7cc;
        case 0x80b7d0u: goto label_80b7d0;
        case 0x80b7d4u: goto label_80b7d4;
        case 0x80b7d8u: goto label_80b7d8;
        case 0x80b7dcu: goto label_80b7dc;
        case 0x80b7e0u: goto label_80b7e0;
        case 0x80b7e4u: goto label_80b7e4;
        case 0x80b7e8u: goto label_80b7e8;
        case 0x80b7ecu: goto label_80b7ec;
        case 0x80b7f0u: goto label_80b7f0;
        case 0x80b7f4u: goto label_80b7f4;
        case 0x80b7f8u: goto label_80b7f8;
        case 0x80b7fcu: goto label_80b7fc;
        case 0x80b800u: goto label_80b800;
        case 0x80b804u: goto label_80b804;
        case 0x80b808u: goto label_80b808;
        case 0x80b80cu: goto label_80b80c;
        case 0x80b810u: goto label_80b810;
        case 0x80b814u: goto label_80b814;
        case 0x80b818u: goto label_80b818;
        case 0x80b81cu: goto label_80b81c;
        case 0x80b820u: goto label_80b820;
        case 0x80b824u: goto label_80b824;
        case 0x80b828u: goto label_80b828;
        case 0x80b82cu: goto label_80b82c;
        case 0x80b830u: goto label_80b830;
        case 0x80b834u: goto label_80b834;
        case 0x80b838u: goto label_80b838;
        case 0x80b83cu: goto label_80b83c;
        case 0x80b840u: goto label_80b840;
        case 0x80b844u: goto label_80b844;
        case 0x80b848u: goto label_80b848;
        case 0x80b84cu: goto label_80b84c;
        case 0x80b850u: goto label_80b850;
        case 0x80b854u: goto label_80b854;
        case 0x80b858u: goto label_80b858;
        case 0x80b85cu: goto label_80b85c;
        case 0x80b860u: goto label_80b860;
        case 0x80b864u: goto label_80b864;
        case 0x80b868u: goto label_80b868;
        case 0x80b86cu: goto label_80b86c;
        case 0x80b870u: goto label_80b870;
        case 0x80b874u: goto label_80b874;
        case 0x80b878u: goto label_80b878;
        case 0x80b87cu: goto label_80b87c;
        case 0x80b880u: goto label_80b880;
        case 0x80b884u: goto label_80b884;
        case 0x80b888u: goto label_80b888;
        case 0x80b88cu: goto label_80b88c;
        case 0x80b890u: goto label_80b890;
        case 0x80b894u: goto label_80b894;
        case 0x80b898u: goto label_80b898;
        case 0x80b89cu: goto label_80b89c;
        case 0x80b8a0u: goto label_80b8a0;
        case 0x80b8a4u: goto label_80b8a4;
        case 0x80b8a8u: goto label_80b8a8;
        case 0x80b8acu: goto label_80b8ac;
        case 0x80b8b0u: goto label_80b8b0;
        case 0x80b8b4u: goto label_80b8b4;
        case 0x80b8b8u: goto label_80b8b8;
        case 0x80b8bcu: goto label_80b8bc;
        case 0x80b8c0u: goto label_80b8c0;
        case 0x80b8c4u: goto label_80b8c4;
        case 0x80b8c8u: goto label_80b8c8;
        case 0x80b8ccu: goto label_80b8cc;
        case 0x80b8d0u: goto label_80b8d0;
        case 0x80b8d4u: goto label_80b8d4;
        case 0x80b8d8u: goto label_80b8d8;
        case 0x80b8dcu: goto label_80b8dc;
        case 0x80b8e0u: goto label_80b8e0;
        case 0x80b8e4u: goto label_80b8e4;
        case 0x80b8e8u: goto label_80b8e8;
        case 0x80b8ecu: goto label_80b8ec;
        case 0x80b8f0u: goto label_80b8f0;
        case 0x80b8f4u: goto label_80b8f4;
        case 0x80b8f8u: goto label_80b8f8;
        case 0x80b8fcu: goto label_80b8fc;
        case 0x80b900u: goto label_80b900;
        case 0x80b904u: goto label_80b904;
        case 0x80b908u: goto label_80b908;
        case 0x80b90cu: goto label_80b90c;
        case 0x80b910u: goto label_80b910;
        case 0x80b914u: goto label_80b914;
        case 0x80b918u: goto label_80b918;
        case 0x80b91cu: goto label_80b91c;
        case 0x80b920u: goto label_80b920;
        case 0x80b924u: goto label_80b924;
        case 0x80b928u: goto label_80b928;
        case 0x80b92cu: goto label_80b92c;
        case 0x80b930u: goto label_80b930;
        case 0x80b934u: goto label_80b934;
        case 0x80b938u: goto label_80b938;
        case 0x80b93cu: goto label_80b93c;
        case 0x80b940u: goto label_80b940;
        case 0x80b944u: goto label_80b944;
        case 0x80b948u: goto label_80b948;
        case 0x80b94cu: goto label_80b94c;
        case 0x80b950u: goto label_80b950;
        case 0x80b954u: goto label_80b954;
        case 0x80b958u: goto label_80b958;
        case 0x80b95cu: goto label_80b95c;
        case 0x80b960u: goto label_80b960;
        case 0x80b964u: goto label_80b964;
        case 0x80b968u: goto label_80b968;
        case 0x80b96cu: goto label_80b96c;
        case 0x80b970u: goto label_80b970;
        case 0x80b974u: goto label_80b974;
        case 0x80b978u: goto label_80b978;
        case 0x80b97cu: goto label_80b97c;
        case 0x80b980u: goto label_80b980;
        case 0x80b984u: goto label_80b984;
        case 0x80b988u: goto label_80b988;
        case 0x80b98cu: goto label_80b98c;
        case 0x80b990u: goto label_80b990;
        case 0x80b994u: goto label_80b994;
        case 0x80b998u: goto label_80b998;
        case 0x80b99cu: goto label_80b99c;
        case 0x80b9a0u: goto label_80b9a0;
        case 0x80b9a4u: goto label_80b9a4;
        case 0x80b9a8u: goto label_80b9a8;
        case 0x80b9acu: goto label_80b9ac;
        case 0x80b9b0u: goto label_80b9b0;
        case 0x80b9b4u: goto label_80b9b4;
        case 0x80b9b8u: goto label_80b9b8;
        case 0x80b9bcu: goto label_80b9bc;
        case 0x80b9c0u: goto label_80b9c0;
        case 0x80b9c4u: goto label_80b9c4;
        case 0x80b9c8u: goto label_80b9c8;
        case 0x80b9ccu: goto label_80b9cc;
        case 0x80b9d0u: goto label_80b9d0;
        case 0x80b9d4u: goto label_80b9d4;
        case 0x80b9d8u: goto label_80b9d8;
        case 0x80b9dcu: goto label_80b9dc;
        case 0x80b9e0u: goto label_80b9e0;
        case 0x80b9e4u: goto label_80b9e4;
        case 0x80b9e8u: goto label_80b9e8;
        case 0x80b9ecu: goto label_80b9ec;
        case 0x80b9f0u: goto label_80b9f0;
        case 0x80b9f4u: goto label_80b9f4;
        case 0x80b9f8u: goto label_80b9f8;
        case 0x80b9fcu: goto label_80b9fc;
        case 0x80ba00u: goto label_80ba00;
        case 0x80ba04u: goto label_80ba04;
        case 0x80ba08u: goto label_80ba08;
        case 0x80ba0cu: goto label_80ba0c;
        case 0x80ba10u: goto label_80ba10;
        case 0x80ba14u: goto label_80ba14;
        case 0x80ba18u: goto label_80ba18;
        case 0x80ba1cu: goto label_80ba1c;
        case 0x80ba20u: goto label_80ba20;
        case 0x80ba24u: goto label_80ba24;
        case 0x80ba28u: goto label_80ba28;
        case 0x80ba2cu: goto label_80ba2c;
        case 0x80ba30u: goto label_80ba30;
        case 0x80ba34u: goto label_80ba34;
        case 0x80ba38u: goto label_80ba38;
        case 0x80ba3cu: goto label_80ba3c;
        case 0x80ba40u: goto label_80ba40;
        case 0x80ba44u: goto label_80ba44;
        case 0x80ba48u: goto label_80ba48;
        case 0x80ba4cu: goto label_80ba4c;
        case 0x80ba50u: goto label_80ba50;
        case 0x80ba54u: goto label_80ba54;
        case 0x80ba58u: goto label_80ba58;
        case 0x80ba5cu: goto label_80ba5c;
        case 0x80ba60u: goto label_80ba60;
        case 0x80ba64u: goto label_80ba64;
        case 0x80ba68u: goto label_80ba68;
        case 0x80ba6cu: goto label_80ba6c;
        case 0x80ba70u: goto label_80ba70;
        case 0x80ba74u: goto label_80ba74;
        case 0x80ba78u: goto label_80ba78;
        case 0x80ba7cu: goto label_80ba7c;
        case 0x80ba80u: goto label_80ba80;
        case 0x80ba84u: goto label_80ba84;
        case 0x80ba88u: goto label_80ba88;
        case 0x80ba8cu: goto label_80ba8c;
        case 0x80ba90u: goto label_80ba90;
        case 0x80ba94u: goto label_80ba94;
        case 0x80ba98u: goto label_80ba98;
        case 0x80ba9cu: goto label_80ba9c;
        case 0x80baa0u: goto label_80baa0;
        case 0x80baa4u: goto label_80baa4;
        case 0x80baa8u: goto label_80baa8;
        case 0x80baacu: goto label_80baac;
        case 0x80bab0u: goto label_80bab0;
        case 0x80bab4u: goto label_80bab4;
        case 0x80bab8u: goto label_80bab8;
        case 0x80babcu: goto label_80babc;
        case 0x80bac0u: goto label_80bac0;
        case 0x80bac4u: goto label_80bac4;
        case 0x80bac8u: goto label_80bac8;
        case 0x80baccu: goto label_80bacc;
        case 0x80bad0u: goto label_80bad0;
        case 0x80bad4u: goto label_80bad4;
        case 0x80bad8u: goto label_80bad8;
        case 0x80badcu: goto label_80badc;
        case 0x80bae0u: goto label_80bae0;
        case 0x80bae4u: goto label_80bae4;
        case 0x80bae8u: goto label_80bae8;
        case 0x80baecu: goto label_80baec;
        case 0x80baf0u: goto label_80baf0;
        case 0x80baf4u: goto label_80baf4;
        case 0x80baf8u: goto label_80baf8;
        case 0x80bafcu: goto label_80bafc;
        case 0x80bb00u: goto label_80bb00;
        case 0x80bb04u: goto label_80bb04;
        case 0x80bb08u: goto label_80bb08;
        case 0x80bb0cu: goto label_80bb0c;
        case 0x80bb10u: goto label_80bb10;
        case 0x80bb14u: goto label_80bb14;
        case 0x80bb18u: goto label_80bb18;
        case 0x80bb1cu: goto label_80bb1c;
        case 0x80bb20u: goto label_80bb20;
        case 0x80bb24u: goto label_80bb24;
        case 0x80bb28u: goto label_80bb28;
        case 0x80bb2cu: goto label_80bb2c;
        case 0x80bb30u: goto label_80bb30;
        case 0x80bb34u: goto label_80bb34;
        case 0x80bb38u: goto label_80bb38;
        case 0x80bb3cu: goto label_80bb3c;
        case 0x80bb40u: goto label_80bb40;
        case 0x80bb44u: goto label_80bb44;
        case 0x80bb48u: goto label_80bb48;
        case 0x80bb4cu: goto label_80bb4c;
        case 0x80bb50u: goto label_80bb50;
        case 0x80bb54u: goto label_80bb54;
        case 0x80bb58u: goto label_80bb58;
        case 0x80bb5cu: goto label_80bb5c;
        case 0x80bb60u: goto label_80bb60;
        case 0x80bb64u: goto label_80bb64;
        case 0x80bb68u: goto label_80bb68;
        case 0x80bb6cu: goto label_80bb6c;
        case 0x80bb70u: goto label_80bb70;
        case 0x80bb74u: goto label_80bb74;
        case 0x80bb78u: goto label_80bb78;
        case 0x80bb7cu: goto label_80bb7c;
        case 0x80bb80u: goto label_80bb80;
        case 0x80bb84u: goto label_80bb84;
        case 0x80bb88u: goto label_80bb88;
        case 0x80bb8cu: goto label_80bb8c;
        case 0x80bb90u: goto label_80bb90;
        case 0x80bb94u: goto label_80bb94;
        case 0x80bb98u: goto label_80bb98;
        case 0x80bb9cu: goto label_80bb9c;
        case 0x80bba0u: goto label_80bba0;
        case 0x80bba4u: goto label_80bba4;
        case 0x80bba8u: goto label_80bba8;
        case 0x80bbacu: goto label_80bbac;
        case 0x80bbb0u: goto label_80bbb0;
        case 0x80bbb4u: goto label_80bbb4;
        case 0x80bbb8u: goto label_80bbb8;
        case 0x80bbbcu: goto label_80bbbc;
        case 0x80bbc0u: goto label_80bbc0;
        case 0x80bbc4u: goto label_80bbc4;
        case 0x80bbc8u: goto label_80bbc8;
        case 0x80bbccu: goto label_80bbcc;
        case 0x80bbd0u: goto label_80bbd0;
        case 0x80bbd4u: goto label_80bbd4;
        case 0x80bbd8u: goto label_80bbd8;
        case 0x80bbdcu: goto label_80bbdc;
        case 0x80bbe0u: goto label_80bbe0;
        case 0x80bbe4u: goto label_80bbe4;
        case 0x80bbe8u: goto label_80bbe8;
        case 0x80bbecu: goto label_80bbec;
        case 0x80bbf0u: goto label_80bbf0;
        case 0x80bbf4u: goto label_80bbf4;
        case 0x80bbf8u: goto label_80bbf8;
        case 0x80bbfcu: goto label_80bbfc;
        case 0x80bc00u: goto label_80bc00;
        case 0x80bc04u: goto label_80bc04;
        case 0x80bc08u: goto label_80bc08;
        case 0x80bc0cu: goto label_80bc0c;
        case 0x80bc10u: goto label_80bc10;
        case 0x80bc14u: goto label_80bc14;
        case 0x80bc18u: goto label_80bc18;
        case 0x80bc1cu: goto label_80bc1c;
        case 0x80bc20u: goto label_80bc20;
        case 0x80bc24u: goto label_80bc24;
        case 0x80bc28u: goto label_80bc28;
        case 0x80bc2cu: goto label_80bc2c;
        case 0x80bc30u: goto label_80bc30;
        case 0x80bc34u: goto label_80bc34;
        default: break;
    }

    ctx->pc = 0x80b6f8u;

label_80b6f8:
    // 0x80b6f8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x80b6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_80b6fc:
    // 0x80b6fc: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x80b6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_80b700:
    // 0x80b700: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x80b700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_80b704:
    // 0x80b704: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80b704u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b708:
    // 0x80b708: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x80b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_80b70c:
    // 0x80b70c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x80b70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_80b710:
    // 0x80b710: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x80b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_80b714:
    // 0x80b714: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x80b714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_80b718:
    // 0x80b718: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x80b718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_80b71c:
    // 0x80b71c: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x80b71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_80b720:
    // 0x80b720: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x80b720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_80b724:
    // 0x80b724: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x80b724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_80b728:
    // 0x80b728: 0xafa40094  sw          $a0, 0x94($sp)
    ctx->pc = 0x80b728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4));
label_80b72c:
    // 0x80b72c: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x80b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
label_80b730:
    // 0x80b730: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80b730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80b734:
    // 0x80b734: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_80b738:
    if (ctx->pc == 0x80B738u) {
        ctx->pc = 0x80B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B734u;
        // 0x80b738: 0xafa6009c  sw          $a2, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B73Cu;
        goto label_80b73c;
    }
    ctx->pc = 0x80B734u;
    {
        const bool branch_taken_0x80b734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B734u;
        // 0x80b738: 0xafa6009c  sw          $a2, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b734) {
            ctx->pc = 0x80B7C4u;
            goto label_80b7c4;
        }
    }
    ctx->pc = 0x80B73Cu;
label_80b73c:
    // 0x80b73c: 0x27b50080  addiu       $s5, $sp, 0x80
    ctx->pc = 0x80b73cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_80b740:
    // 0x80b740: 0x24960008  addiu       $s6, $a0, 0x8
    ctx->pc = 0x80b740u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_80b744:
    // 0x80b744: 0x249300f8  addiu       $s3, $a0, 0xF8
    ctx->pc = 0x80b744u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
label_80b748:
    // 0x80b748: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x80b748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b74c:
    // 0x80b74c: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x80b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_80b750:
    // 0x80b750: 0x2b41821  addu        $v1, $s5, $s4
    ctx->pc = 0x80b750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_80b754:
    // 0x80b754: 0x2623021  addu        $a2, $s3, $v0
    ctx->pc = 0x80b754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_80b758:
    // 0x80b758: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x80b758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_80b75c:
    // 0x80b75c: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x80b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_80b760:
    // 0x80b760: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x80b760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80b764:
    // 0x80b764: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x80b764u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80b768:
    // 0x80b768: 0x2c22821  addu        $a1, $s6, $v0
    ctx->pc = 0x80b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_80b76c:
    // 0x80b76c: 0xafb400b8  sw          $s4, 0xB8($sp)
    ctx->pc = 0x80b76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 20));
label_80b770:
    // 0x80b770: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80b770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b774:
    // 0x80b774: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x80b774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80b778:
    // 0x80b778: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x80b778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_80b77c:
    // 0x80b77c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x80b77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80b780:
    // 0x80b780: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x80b780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_80b784:
    // 0x80b784: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_80b788:
    if (ctx->pc == 0x80B788u) {
        ctx->pc = 0x80B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B784u;
        // 0x80b788: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B78Cu;
        goto label_80b78c;
    }
    ctx->pc = 0x80B784u;
    {
        const bool branch_taken_0x80b784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x80b784) {
            ctx->pc = 0x80B788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B784u;
            // 0x80b788: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B7A0u;
            goto label_80b7a0;
        }
    }
    ctx->pc = 0x80B78Cu;
label_80b78c:
    // 0x80b78c: 0x94c50000  lhu         $a1, 0x0($a2)
    ctx->pc = 0x80b78cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_80b790:
    // 0x80b790: 0xc2034d6  jal         func_80D358
label_80b794:
    if (ctx->pc == 0x80B794u) {
        ctx->pc = 0x80B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B790u;
        // 0x80b794: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B798u;
        goto label_80b798;
    }
    ctx->pc = 0x80B790u;
    SET_GPR_U32(ctx, 31, 0x80B798u);
    ctx->pc = 0x80B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B790u;
    // 0x80b794: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D358u, 0x80B790u, 0x80B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B798u;
label_80b798:
    // 0x80b798: 0x10000004  b           . + 4 + (0x4 << 2)
label_80b79c:
    if (ctx->pc == 0x80B79Cu) {
        ctx->pc = 0x80B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B798u;
        // 0x80b79c: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B7A0u;
        goto label_80b7a0;
    }
    ctx->pc = 0x80B798u;
    {
        const bool branch_taken_0x80b798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B798u;
        // 0x80b79c: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b798) {
            ctx->pc = 0x80B7ACu;
            goto label_80b7ac;
        }
    }
    ctx->pc = 0x80B7A0u;
label_80b7a0:
    // 0x80b7a0: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x80b7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_80b7a4:
    // 0x80b7a4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_80b7a8:
    if (ctx->pc == 0x80B7A8u) {
        ctx->pc = 0x80B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B7A4u;
        // 0x80b7a8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B7ACu;
        goto label_80b7ac;
    }
    ctx->pc = 0x80B7A4u;
    {
        const bool branch_taken_0x80b7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80b7a4) {
            ctx->pc = 0x80B7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B7A4u;
            // 0x80b7a8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b778;
        }
    }
    ctx->pc = 0x80B7ACu;
label_80b7ac:
    // 0x80b7ac: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x80b7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80b7b0:
    // 0x80b7b0: 0x8fb400b8  lw          $s4, 0xB8($sp)
    ctx->pc = 0x80b7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_80b7b4:
    // 0x80b7b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80b7b8:
    // 0x80b7b8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80b7b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b7bc:
    // 0x80b7bc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_80b7c0:
    if (ctx->pc == 0x80B7C0u) {
        ctx->pc = 0x80B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B7BCu;
        // 0x80b7c0: 0x141040  sll         $v0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B7C4u;
        goto label_80b7c4;
    }
    ctx->pc = 0x80B7BCu;
    {
        const bool branch_taken_0x80b7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B7BCu;
        // 0x80b7c0: 0x141040  sll         $v0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b7bc) {
            ctx->pc = 0x80B750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b750;
        }
    }
    ctx->pc = 0x80B7C4u;
label_80b7c4:
    // 0x80b7c4: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x80b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80b7c8:
    // 0x80b7c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80b7c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b7cc:
    // 0x80b7cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80b7d0:
    // 0x80b7d0: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x80b7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_80b7d4:
    // 0x80b7d4: 0x104000d8  beqz        $v0, . + 4 + (0xD8 << 2)
label_80b7d8:
    if (ctx->pc == 0x80B7D8u) {
        ctx->pc = 0x80B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B7D4u;
        // 0x80b7d8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B7DCu;
        goto label_80b7dc;
    }
    ctx->pc = 0x80B7D4u;
    {
        const bool branch_taken_0x80b7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B7D4u;
        // 0x80b7d8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b7d4) {
            ctx->pc = 0x80BB38u;
            goto label_80bb38;
        }
    }
    ctx->pc = 0x80B7DCu;
label_80b7dc:
    // 0x80b7dc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x80b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_80b7e0:
    // 0x80b7e0: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x80b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_80b7e4:
    // 0x80b7e4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x80b7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_80b7e8:
    // 0x80b7e8: 0x248300f8  addiu       $v1, $a0, 0xF8
    ctx->pc = 0x80b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
label_80b7ec:
    // 0x80b7ec: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x80b7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_80b7f0:
    // 0x80b7f0: 0xafa500b4  sw          $a1, 0xB4($sp)
    ctx->pc = 0x80b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 5));
label_80b7f4:
    // 0x80b7f4: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x80b7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_80b7f8:
    // 0x80b7f8: 0x8fb20098  lw          $s2, 0x98($sp)
    ctx->pc = 0x80b7f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_80b7fc:
    // 0x80b7fc: 0x0  nop
    ctx->pc = 0x80b7fcu;
    // NOP
label_80b800:
    // 0x80b800: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x80b800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80b804:
    // 0x80b804: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x80b804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
label_80b808:
    // 0x80b808: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80b808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b80c:
    // 0x80b80c: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x80b80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_80b810:
    // 0x80b810: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80b810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80b814:
    // 0x80b814: 0x104500ad  beq         $v0, $a1, . + 4 + (0xAD << 2)
label_80b818:
    if (ctx->pc == 0x80B818u) {
        ctx->pc = 0x80B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B814u;
        // 0x80b818: 0xafa400b8  sw          $a0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B81Cu;
        goto label_80b81c;
    }
    ctx->pc = 0x80B814u;
    {
        const bool branch_taken_0x80b814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x80B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B814u;
        // 0x80b818: 0xafa400b8  sw          $a0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b814) {
            ctx->pc = 0x80BACCu;
            goto label_80bacc;
        }
    }
    ctx->pc = 0x80B81Cu;
label_80b81c:
    // 0x80b81c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x80b81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_80b820:
    // 0x80b820: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x80b820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_80b824:
    // 0x80b824: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x80b824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80b828:
    // 0x80b828: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x80b828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
label_80b82c:
    // 0x80b82c: 0x0  nop
    ctx->pc = 0x80b82cu;
    // NOP
label_80b830:
    // 0x80b830: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x80b830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80b834:
    // 0x80b834: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80b834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b838:
    // 0x80b838: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80b83c:
    // 0x80b83c: 0x1045000a  beq         $v0, $a1, . + 4 + (0xA << 2)
label_80b840:
    if (ctx->pc == 0x80B840u) {
        ctx->pc = 0x80B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B83Cu;
        // 0x80b840: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B844u;
        goto label_80b844;
    }
    ctx->pc = 0x80B83Cu;
    {
        const bool branch_taken_0x80b83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x80B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B83Cu;
        // 0x80b840: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b83c) {
            ctx->pc = 0x80B868u;
            goto label_80b868;
        }
    }
    ctx->pc = 0x80B844u;
label_80b844:
    // 0x80b844: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x80b844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_80b848:
    // 0x80b848: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80b848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80b84c:
    // 0x80b84c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x80b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_80b850:
    // 0x80b850: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_80b854:
    if (ctx->pc == 0x80B854u) {
        ctx->pc = 0x80B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B850u;
        // 0x80b854: 0x265e0010  addiu       $fp, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B858u;
        goto label_80b858;
    }
    ctx->pc = 0x80B850u;
    {
        const bool branch_taken_0x80b850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x80B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B850u;
        // 0x80b854: 0x265e0010  addiu       $fp, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b850) {
            ctx->pc = 0x80B868u;
            goto label_80b868;
        }
    }
    ctx->pc = 0x80B858u;
label_80b858:
    // 0x80b858: 0x14800097  bnez        $a0, . + 4 + (0x97 << 2)
label_80b85c:
    if (ctx->pc == 0x80B85Cu) {
        ctx->pc = 0x80B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B858u;
        // 0x80b85c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B860u;
        goto label_80b860;
    }
    ctx->pc = 0x80B858u;
    {
        const bool branch_taken_0x80b858 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B858u;
        // 0x80b85c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b858) {
            ctx->pc = 0x80BAB8u;
            goto label_80bab8;
        }
    }
    ctx->pc = 0x80B860u;
label_80b860:
    // 0x80b860: 0x56800096  bnel        $s4, $zero, . + 4 + (0x96 << 2)
label_80b864:
    if (ctx->pc == 0x80B864u) {
        ctx->pc = 0x80B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B860u;
        // 0x80b864: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B868u;
        goto label_80b868;
    }
    ctx->pc = 0x80B860u;
    {
        const bool branch_taken_0x80b860 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x80b860) {
            ctx->pc = 0x80B864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B860u;
            // 0x80b864: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BABCu;
            goto label_80babc;
        }
    }
    ctx->pc = 0x80B868u;
label_80b868:
    // 0x80b868: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x80b868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_80b86c:
    // 0x80b86c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x80b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80b870:
    // 0x80b870: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x80b870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_80b874:
    // 0x80b874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80b874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80b878:
    // 0x80b878: 0x247300f8  addiu       $s3, $v1, 0xF8
    ctx->pc = 0x80b878u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
label_80b87c:
    // 0x80b87c: 0x265e0010  addiu       $fp, $s2, 0x10
    ctx->pc = 0x80b87cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_80b880:
    // 0x80b880: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x80b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80b884:
    // 0x80b884: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x80b884u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_80b888:
    // 0x80b888: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x80b888u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_80b88c:
    // 0x80b88c: 0x1065008a  beq         $v1, $a1, . + 4 + (0x8A << 2)
label_80b890:
    if (ctx->pc == 0x80B890u) {
        ctx->pc = 0x80B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B88Cu;
        // 0x80b890: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B894u;
        goto label_80b894;
    }
    ctx->pc = 0x80B88Cu;
    {
        const bool branch_taken_0x80b88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x80B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B88Cu;
        // 0x80b890: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b88c) {
            ctx->pc = 0x80BAB8u;
            goto label_80bab8;
        }
    }
    ctx->pc = 0x80B894u;
label_80b894:
    // 0x80b894: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x80b894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_80b898:
    // 0x80b898: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x80b898u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_80b89c:
    // 0x80b89c: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x80b89cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80b8a0:
    // 0x80b8a0: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x80b8a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80b8a4:
    // 0x80b8a4: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x80b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
label_80b8a8:
    // 0x80b8a8: 0x24b60008  addiu       $s6, $a1, 0x8
    ctx->pc = 0x80b8a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_80b8ac:
    // 0x80b8ac: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x80b8acu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_80b8b0:
    // 0x80b8b0: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x80b8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_80b8b4:
    // 0x80b8b4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x80b8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80b8b8:
    // 0x80b8b8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x80b8b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80b8bc:
    // 0x80b8bc: 0x8d250014  lw          $a1, 0x14($t1)
    ctx->pc = 0x80b8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_80b8c0:
    // 0x80b8c0: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x80b8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_80b8c4:
    // 0x80b8c4: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x80b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_80b8c8:
    // 0x80b8c8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80b8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_80b8cc:
    // 0x80b8cc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x80b8ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b8d0:
    // 0x80b8d0: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
label_80b8d4:
    if (ctx->pc == 0x80B8D4u) {
        ctx->pc = 0x80B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B8D0u;
        // 0x80b8d4: 0xa4a821  addu        $s5, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B8D8u;
        goto label_80b8d8;
    }
    ctx->pc = 0x80B8D0u;
    {
        const bool branch_taken_0x80b8d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B8D0u;
        // 0x80b8d4: 0xa4a821  addu        $s5, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b8d0) {
            ctx->pc = 0x80B960u;
            goto label_80b960;
        }
    }
    ctx->pc = 0x80B8D8u;
label_80b8d8:
    // 0x80b8d8: 0xe92821  addu        $a1, $a3, $t1
    ctx->pc = 0x80b8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_80b8dc:
    // 0x80b8dc: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80b8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80b8e0:
    // 0x80b8e0: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80b8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80b8e4:
    // 0x80b8e4: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80b8e8:
    // 0x80b8e8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b8e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b8ec:
    // 0x80b8ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_80b8f0:
    if (ctx->pc == 0x80B8F0u) {
        ctx->pc = 0x80B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B8ECu;
        // 0x80b8f0: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B8F4u;
        goto label_80b8f4;
    }
    ctx->pc = 0x80B8ECu;
    {
        const bool branch_taken_0x80b8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B8ECu;
        // 0x80b8f0: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b8ec) {
            ctx->pc = 0x80B90Cu;
            goto label_80b90c;
        }
    }
    ctx->pc = 0x80B8F4u;
label_80b8f4:
    // 0x80b8f4: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x80b8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_80b8f8:
    // 0x80b8f8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x80b8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_80b8fc:
    // 0x80b8fc: 0xc203c78  jal         func_80F1E0
label_80b900:
    if (ctx->pc == 0x80B900u) {
        ctx->pc = 0x80B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B8FCu;
        // 0x80b900: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B904u;
        goto label_80b904;
    }
    ctx->pc = 0x80B8FCu;
    SET_GPR_U32(ctx, 31, 0x80B904u);
    ctx->pc = 0x80B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B8FCu;
    // 0x80b900: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80B8FCu, 0x80B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B904u;
label_80b904:
    // 0x80b904: 0x10000012  b           . + 4 + (0x12 << 2)
label_80b908:
    if (ctx->pc == 0x80B908u) {
        ctx->pc = 0x80B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B904u;
        // 0x80b908: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B90Cu;
        goto label_80b90c;
    }
    ctx->pc = 0x80B904u;
    {
        const bool branch_taken_0x80b904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B904u;
        // 0x80b908: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b904) {
            ctx->pc = 0x80B950u;
            goto label_80b950;
        }
    }
    ctx->pc = 0x80B90Cu;
label_80b90c:
    // 0x80b90c: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80b90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b910:
    // 0x80b910: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80b914:
    if (ctx->pc == 0x80B914u) {
        ctx->pc = 0x80B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B910u;
        // 0x80b914: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B918u;
        goto label_80b918;
    }
    ctx->pc = 0x80B910u;
    {
        const bool branch_taken_0x80b910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B910u;
        // 0x80b914: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b910) {
            ctx->pc = 0x80B934u;
            goto label_80b934;
        }
    }
    ctx->pc = 0x80B918u;
label_80b918:
    // 0x80b918: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b91c:
    // 0x80b91c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b920:
    // 0x80b920: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x80b920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_80b924:
    // 0x80b924: 0xc203c3a  jal         func_80F0E8
label_80b928:
    if (ctx->pc == 0x80B928u) {
        ctx->pc = 0x80B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B924u;
        // 0x80b928: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B92Cu;
        goto label_80b92c;
    }
    ctx->pc = 0x80B924u;
    SET_GPR_U32(ctx, 31, 0x80B92Cu);
    ctx->pc = 0x80B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B924u;
    // 0x80b928: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80B924u, 0x80B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B92Cu;
label_80b92c:
    // 0x80b92c: 0x10000008  b           . + 4 + (0x8 << 2)
label_80b930:
    if (ctx->pc == 0x80B930u) {
        ctx->pc = 0x80B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B92Cu;
        // 0x80b930: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B934u;
        goto label_80b934;
    }
    ctx->pc = 0x80B92Cu;
    {
        const bool branch_taken_0x80b92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B92Cu;
        // 0x80b930: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b92c) {
            ctx->pc = 0x80B950u;
            goto label_80b950;
        }
    }
    ctx->pc = 0x80B934u;
label_80b934:
    // 0x80b934: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b938:
    // 0x80b938: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80b938u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80b93c:
    // 0x80b93c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b940:
    // 0x80b940: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80b940u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80b944:
    // 0x80b944: 0xc200c73  jal         func_8031CC
label_80b948:
    if (ctx->pc == 0x80B948u) {
        ctx->pc = 0x80B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B944u;
        // 0x80b948: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B94Cu;
        goto label_80b94c;
    }
    ctx->pc = 0x80B944u;
    SET_GPR_U32(ctx, 31, 0x80B94Cu);
    ctx->pc = 0x80B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B944u;
    // 0x80b948: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80B944u, 0x80B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B94Cu;
label_80b94c:
    // 0x80b94c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x80b94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_80b950:
    // 0x80b950: 0x265e0010  addiu       $fp, $s2, 0x10
    ctx->pc = 0x80b950u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_80b954:
    // 0x80b954: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80b954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80b958:
    // 0x80b958: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
label_80b95c:
    if (ctx->pc == 0x80B95Cu) {
        ctx->pc = 0x80B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B958u;
        // 0x80b95c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B960u;
        goto label_80b960;
    }
    ctx->pc = 0x80B958u;
    {
        const bool branch_taken_0x80b958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B958u;
        // 0x80b95c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b958) {
            ctx->pc = 0x80BAB8u;
            goto label_80bab8;
        }
    }
    ctx->pc = 0x80B960u;
label_80b960:
    // 0x80b960: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x80b960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_80b964:
    // 0x80b964: 0x101942  srl         $v1, $s0, 5
    ctx->pc = 0x80b964u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
label_80b968:
    // 0x80b968: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x80b968u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80b96c:
    // 0x80b96c: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x80b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_80b970:
    // 0x80b970: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80b970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80b974:
    // 0x80b974: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x80b974u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
label_80b978:
    // 0x80b978: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x80b978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_80b97c:
    // 0x80b97c: 0x265e0010  addiu       $fp, $s2, 0x10
    ctx->pc = 0x80b97cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_80b980:
    // 0x80b980: 0xafa300c4  sw          $v1, 0xC4($sp)
    ctx->pc = 0x80b980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
label_80b984:
    // 0x80b984: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_80b988:
    if (ctx->pc == 0x80B988u) {
        ctx->pc = 0x80B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B984u;
        // 0x80b988: 0xafb000c8  sw          $s0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B98Cu;
        goto label_80b98c;
    }
    ctx->pc = 0x80B984u;
    {
        const bool branch_taken_0x80b984 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B984u;
        // 0x80b988: 0xafb000c8  sw          $s0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b984) {
            ctx->pc = 0x80B9F4u;
            goto label_80b9f4;
        }
    }
    ctx->pc = 0x80B98Cu;
label_80b98c:
    // 0x80b98c: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x80b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_80b990:
    // 0x80b990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80b990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b994:
    // 0x80b994: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x80b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_80b998:
    // 0x80b998: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x80b998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80b99c:
    // 0x80b99c: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
label_80b9a0:
    if (ctx->pc == 0x80B9A0u) {
        ctx->pc = 0x80B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B99Cu;
        // 0x80b9a0: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B9A4u;
        goto label_80b9a4;
    }
    ctx->pc = 0x80B99Cu;
    {
        const bool branch_taken_0x80b99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x80B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B99Cu;
        // 0x80b9a0: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b99c) {
            ctx->pc = 0x80B9B0u;
            goto label_80b9b0;
        }
    }
    ctx->pc = 0x80B9A4u;
label_80b9a4:
    // 0x80b9a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80b9a8:
    // 0x80b9a8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80b9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80b9ac:
    // 0x80b9ac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x80b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_80b9b0:
    // 0x80b9b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x80b9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b9b4:
    // 0x80b9b4: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x80b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
label_80b9b8:
    // 0x80b9b8: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x80b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_80b9bc:
    // 0x80b9bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80b9c0:
    // 0x80b9c0: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x80b9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80b9c4:
    // 0x80b9c4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_80b9c8:
    if (ctx->pc == 0x80B9C8u) {
        ctx->pc = 0x80B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B9C4u;
        // 0x80b9c8: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B9CCu;
        goto label_80b9cc;
    }
    ctx->pc = 0x80B9C4u;
    {
        const bool branch_taken_0x80b9c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B9C4u;
        // 0x80b9c8: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b9c4) {
            ctx->pc = 0x80B9F8u;
            goto label_80b9f8;
        }
    }
    ctx->pc = 0x80B9CCu;
label_80b9cc:
    // 0x80b9cc: 0x2719821  addu        $s3, $s3, $s1
    ctx->pc = 0x80b9ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_80b9d0:
    // 0x80b9d0: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x80b9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80b9d4:
    // 0x80b9d4: 0x0  nop
    ctx->pc = 0x80b9d4u;
    // NOP
label_80b9d8:
    // 0x80b9d8: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x80b9d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_80b9dc:
    // 0x80b9dc: 0xc200f9e  jal         func_803E78
label_80b9e0:
    if (ctx->pc == 0x80B9E0u) {
        ctx->pc = 0x80B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B9DCu;
        // 0x80b9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B9E4u;
        goto label_80b9e4;
    }
    ctx->pc = 0x80B9DCu;
    SET_GPR_U32(ctx, 31, 0x80B9E4u);
    ctx->pc = 0x80B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B9DCu;
    // 0x80b9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803E78u, 0x80B9DCu, 0x80B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B9E4u;
label_80b9e4:
    // 0x80b9e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x80b9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_80b9e8:
    // 0x80b9e8: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80b9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b9ec:
    // 0x80b9ec: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_80b9f0:
    if (ctx->pc == 0x80B9F0u) {
        ctx->pc = 0x80B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B9ECu;
        // 0x80b9f0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B9F4u;
        goto label_80b9f4;
    }
    ctx->pc = 0x80B9ECu;
    {
        const bool branch_taken_0x80b9ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B9ECu;
        // 0x80b9f0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b9ec) {
            ctx->pc = 0x80B9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b9d8;
        }
    }
    ctx->pc = 0x80B9F4u;
label_80b9f4:
    // 0x80b9f4: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x80b9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_80b9f8:
    // 0x80b9f8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x80b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80b9fc:
    // 0x80b9fc: 0x2c51821  addu        $v1, $s6, $a1
    ctx->pc = 0x80b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
label_80ba00:
    // 0x80ba00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x80ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80ba04:
    // 0x80ba04: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80ba08:
    // 0x80ba08: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x80ba08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_80ba0c:
    // 0x80ba0c: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80ba0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80ba10:
    // 0x80ba10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80ba14:
    // 0x80ba14: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80ba18:
    // 0x80ba18: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80ba18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ba1c:
    // 0x80ba1c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_80ba20:
    if (ctx->pc == 0x80BA20u) {
        ctx->pc = 0x80BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA1Cu;
        // 0x80ba20: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA24u;
        goto label_80ba24;
    }
    ctx->pc = 0x80BA1Cu;
    {
        const bool branch_taken_0x80ba1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80ba1c) {
            ctx->pc = 0x80BA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BA1Cu;
            // 0x80ba20: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BA8Cu;
            goto label_80ba8c;
        }
    }
    ctx->pc = 0x80BA24u;
label_80ba24:
    // 0x80ba24: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_80ba28:
    if (ctx->pc == 0x80BA28u) {
        ctx->pc = 0x80BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA24u;
        // 0x80ba28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA2Cu;
        goto label_80ba2c;
    }
    ctx->pc = 0x80BA24u;
    {
        const bool branch_taken_0x80ba24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA24u;
        // 0x80ba28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ba24) {
            ctx->pc = 0x80BA54u;
            goto label_80ba54;
        }
    }
    ctx->pc = 0x80BA2Cu;
label_80ba2c:
    // 0x80ba2c: 0xc1eb99e  jal         func_7AE678
label_80ba30:
    if (ctx->pc == 0x80BA30u) {
        ctx->pc = 0x80BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA2Cu;
        // 0x80ba30: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA34u;
        goto label_80ba34;
    }
    ctx->pc = 0x80BA2Cu;
    SET_GPR_U32(ctx, 31, 0x80BA34u);
    ctx->pc = 0x80BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BA2Cu;
    // 0x80ba30: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80BA2Cu, 0x80BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BA34u;
label_80ba34:
    // 0x80ba34: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80ba34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80ba38:
    // 0x80ba38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80ba38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80ba3c:
    // 0x80ba3c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x80ba3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80ba40:
    // 0x80ba40: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80ba40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80ba44:
    // 0x80ba44: 0xc203c1e  jal         func_80F078
label_80ba48:
    if (ctx->pc == 0x80BA48u) {
        ctx->pc = 0x80BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA44u;
        // 0x80ba48: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA4Cu;
        goto label_80ba4c;
    }
    ctx->pc = 0x80BA44u;
    SET_GPR_U32(ctx, 31, 0x80BA4Cu);
    ctx->pc = 0x80BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BA44u;
    // 0x80ba48: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80BA44u, 0x80BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BA4Cu;
label_80ba4c:
    // 0x80ba4c: 0x1000000f  b           . + 4 + (0xF << 2)
label_80ba50:
    if (ctx->pc == 0x80BA50u) {
        ctx->pc = 0x80BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA4Cu;
        // 0x80ba50: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA54u;
        goto label_80ba54;
    }
    ctx->pc = 0x80BA4Cu;
    {
        const bool branch_taken_0x80ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA4Cu;
        // 0x80ba50: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ba4c) {
            ctx->pc = 0x80BA8Cu;
            goto label_80ba8c;
        }
    }
    ctx->pc = 0x80BA54u;
label_80ba54:
    // 0x80ba54: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_80ba58:
    if (ctx->pc == 0x80BA58u) {
        ctx->pc = 0x80BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA54u;
        // 0x80ba58: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA5Cu;
        goto label_80ba5c;
    }
    ctx->pc = 0x80BA54u;
    {
        const bool branch_taken_0x80ba54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA54u;
        // 0x80ba58: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ba54) {
            ctx->pc = 0x80BA78u;
            goto label_80ba78;
        }
    }
    ctx->pc = 0x80BA5Cu;
label_80ba5c:
    // 0x80ba5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80ba60:
    // 0x80ba60: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ba64:
    // 0x80ba64: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x80ba64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80ba68:
    // 0x80ba68: 0xc203c1e  jal         func_80F078
label_80ba6c:
    if (ctx->pc == 0x80BA6Cu) {
        ctx->pc = 0x80BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA68u;
        // 0x80ba6c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA70u;
        goto label_80ba70;
    }
    ctx->pc = 0x80BA68u;
    SET_GPR_U32(ctx, 31, 0x80BA70u);
    ctx->pc = 0x80BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BA68u;
    // 0x80ba6c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80BA68u, 0x80BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BA70u;
label_80ba70:
    // 0x80ba70: 0x10000006  b           . + 4 + (0x6 << 2)
label_80ba74:
    if (ctx->pc == 0x80BA74u) {
        ctx->pc = 0x80BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA70u;
        // 0x80ba74: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA78u;
        goto label_80ba78;
    }
    ctx->pc = 0x80BA70u;
    {
        const bool branch_taken_0x80ba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA70u;
        // 0x80ba74: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ba70) {
            ctx->pc = 0x80BA8Cu;
            goto label_80ba8c;
        }
    }
    ctx->pc = 0x80BA78u;
label_80ba78:
    // 0x80ba78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80ba78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80ba7c:
    // 0x80ba7c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ba80:
    // 0x80ba80: 0xc200c5c  jal         func_803170
label_80ba84:
    if (ctx->pc == 0x80BA84u) {
        ctx->pc = 0x80BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BA80u;
        // 0x80ba84: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BA88u;
        goto label_80ba88;
    }
    ctx->pc = 0x80BA80u;
    SET_GPR_U32(ctx, 31, 0x80BA88u);
    ctx->pc = 0x80BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BA80u;
    // 0x80ba84: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80BA80u, 0x80BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BA88u;
label_80ba88:
    // 0x80ba88: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x80ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_80ba8c:
    // 0x80ba8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80ba90:
    // 0x80ba90: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x80ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_80ba94:
    // 0x80ba94: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x80ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_80ba98:
    // 0x80ba98: 0x652004  sllv        $a0, $a1, $v1
    ctx->pc = 0x80ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
label_80ba9c:
    // 0x80ba9c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x80ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_80baa0:
    // 0x80baa0: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x80baa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_80baa4:
    // 0x80baa4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x80baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_80baa8:
    // 0x80baa8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x80baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_80baac:
    // 0x80baac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80baacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80bab0:
    // 0x80bab0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x80bab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_80bab4:
    // 0x80bab4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x80bab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_80bab8:
    // 0x80bab8: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x80bab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80babc:
    // 0x80babc: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x80babcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_80bac0:
    // 0x80bac0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80bac4:
    // 0x80bac4: 0x1444ff5a  bne         $v0, $a0, . + 4 + (-0xA6 << 2)
label_80bac8:
    if (ctx->pc == 0x80BAC8u) {
        ctx->pc = 0x80BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAC4u;
        // 0x80bac8: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BACCu;
        goto label_80bacc;
    }
    ctx->pc = 0x80BAC4u;
    {
        const bool branch_taken_0x80bac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x80BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAC4u;
        // 0x80bac8: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bac4) {
            ctx->pc = 0x80B830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b830;
        }
    }
    ctx->pc = 0x80BACCu;
label_80bacc:
    // 0x80bacc: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x80baccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_80bad0:
    // 0x80bad0: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_80bad4:
    if (ctx->pc == 0x80BAD4u) {
        ctx->pc = 0x80BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAD0u;
        // 0x80bad4: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BAD8u;
        goto label_80bad8;
    }
    ctx->pc = 0x80BAD0u;
    {
        const bool branch_taken_0x80bad0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAD0u;
        // 0x80bad4: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bad0) {
            ctx->pc = 0x80BB1Cu;
            goto label_80bb1c;
        }
    }
    ctx->pc = 0x80BAD8u;
label_80bad8:
    // 0x80bad8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x80bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_80badc:
    // 0x80badc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x80badcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80bae0:
    // 0x80bae0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80bae4:
    // 0x80bae4: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x80bae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_80bae8:
    // 0x80bae8: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_80baec:
    if (ctx->pc == 0x80BAECu) {
        ctx->pc = 0x80BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAE8u;
        // 0x80baec: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BAF0u;
        goto label_80baf0;
    }
    ctx->pc = 0x80BAE8u;
    {
        const bool branch_taken_0x80bae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BAE8u;
        // 0x80baec: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bae8) {
            ctx->pc = 0x80BB1Cu;
            goto label_80bb1c;
        }
    }
    ctx->pc = 0x80BAF0u;
label_80baf0:
    // 0x80baf0: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x80baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_80baf4:
    // 0x80baf4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x80baf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80baf8:
    // 0x80baf8: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x80baf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80bafc:
    // 0x80bafc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x80bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80bb00:
    // 0x80bb00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80bb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80bb04:
    // 0x80bb04: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x80bb04u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_80bb08:
    // 0x80bb08: 0xc200fd8  jal         func_803F60
label_80bb0c:
    if (ctx->pc == 0x80BB0Cu) {
        ctx->pc = 0x80BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB08u;
        // 0x80bb0c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB10u;
        goto label_80bb10;
    }
    ctx->pc = 0x80BB08u;
    SET_GPR_U32(ctx, 31, 0x80BB10u);
    ctx->pc = 0x80BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BB08u;
    // 0x80bb0c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803F60u, 0x80BB08u, 0x80BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BB10u;
label_80bb10:
    // 0x80bb10: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80bb10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80bb14:
    // 0x80bb14: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_80bb18:
    if (ctx->pc == 0x80BB18u) {
        ctx->pc = 0x80BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB14u;
        // 0x80bb18: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB1Cu;
        goto label_80bb1c;
    }
    ctx->pc = 0x80BB14u;
    {
        const bool branch_taken_0x80bb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bb14) {
            ctx->pc = 0x80BB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BB14u;
            // 0x80bb18: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bb00;
        }
    }
    ctx->pc = 0x80BB1Cu;
label_80bb1c:
    // 0x80bb1c: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x80bb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80bb20:
    // 0x80bb20: 0x8fb400b8  lw          $s4, 0xB8($sp)
    ctx->pc = 0x80bb20u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_80bb24:
    // 0x80bb24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80bb28:
    // 0x80bb28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x80bb28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80bb2c:
    // 0x80bb2c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80bb2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80bb30:
    // 0x80bb30: 0x5440ff33  bnel        $v0, $zero, . + 4 + (-0xCD << 2)
label_80bb34:
    if (ctx->pc == 0x80BB34u) {
        ctx->pc = 0x80BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB30u;
        // 0x80bb34: 0x8fb20098  lw          $s2, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB38u;
        goto label_80bb38;
    }
    ctx->pc = 0x80BB30u;
    {
        const bool branch_taken_0x80bb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bb30) {
            ctx->pc = 0x80BB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BB30u;
            // 0x80bb34: 0x8fb20098  lw          $s2, 0x98($sp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b800;
        }
    }
    ctx->pc = 0x80BB38u;
label_80bb38:
    // 0x80bb38: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x80bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_80bb3c:
    // 0x80bb3c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_80bb40:
    if (ctx->pc == 0x80BB40u) {
        ctx->pc = 0x80BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB3Cu;
        // 0x80bb40: 0x2b82b  sltu        $s7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB44u;
        goto label_80bb44;
    }
    ctx->pc = 0x80BB3Cu;
    {
        const bool branch_taken_0x80bb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB3Cu;
        // 0x80bb40: 0x2b82b  sltu        $s7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bb3c) {
            ctx->pc = 0x80BC04u;
            goto label_80bc04;
        }
    }
    ctx->pc = 0x80BB44u;
label_80bb44:
    // 0x80bb44: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
label_80bb48:
    if (ctx->pc == 0x80BB48u) {
        ctx->pc = 0x80BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB44u;
        // 0x80bb48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB4Cu;
        goto label_80bb4c;
    }
    ctx->pc = 0x80BB44u;
    {
        const bool branch_taken_0x80bb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB44u;
        // 0x80bb48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bb44) {
            ctx->pc = 0x80BC04u;
            goto label_80bc04;
        }
    }
    ctx->pc = 0x80BB4Cu;
label_80bb4c:
    // 0x80bb4c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x80bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80bb50:
    // 0x80bb50: 0x27b50080  addiu       $s5, $sp, 0x80
    ctx->pc = 0x80bb50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_80bb54:
    // 0x80bb54: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x80bb54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80bb58:
    // 0x80bb58: 0x24730008  addiu       $s3, $v1, 0x8
    ctx->pc = 0x80bb58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_80bb5c:
    // 0x80bb5c: 0x247200f8  addiu       $s2, $v1, 0xF8
    ctx->pc = 0x80bb5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
label_80bb60:
    // 0x80bb60: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x80bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80bb64:
    // 0x80bb64: 0x0  nop
    ctx->pc = 0x80bb64u;
    // NOP
label_80bb68:
    // 0x80bb68: 0x2b41821  addu        $v1, $s5, $s4
    ctx->pc = 0x80bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_80bb6c:
    // 0x80bb6c: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x80bb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
label_80bb70:
    // 0x80bb70: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80bb70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_80bb74:
    // 0x80bb74: 0x145e001e  bne         $v0, $fp, . + 4 + (0x1E << 2)
label_80bb78:
    if (ctx->pc == 0x80BB78u) {
        ctx->pc = 0x80BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB74u;
        // 0x80bb78: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BB7Cu;
        goto label_80bb7c;
    }
    ctx->pc = 0x80BB74u;
    {
        const bool branch_taken_0x80bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x80BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BB74u;
        // 0x80bb78: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bb74) {
            ctx->pc = 0x80BBF0u;
            goto label_80bbf0;
        }
    }
    ctx->pc = 0x80BB7Cu;
label_80bb7c:
    // 0x80bb7c: 0x143080  sll         $a2, $s4, 2
    ctx->pc = 0x80bb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_80bb80:
    // 0x80bb80: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x80bb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80bb84:
    // 0x80bb84: 0x2661821  addu        $v1, $s3, $a2
    ctx->pc = 0x80bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
label_80bb88:
    // 0x80bb88: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x80bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_80bb8c:
    // 0x80bb8c: 0x24b60008  addiu       $s6, $a1, 0x8
    ctx->pc = 0x80bb8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_80bb90:
    // 0x80bb90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x80bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80bb94:
    // 0x80bb94: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x80bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_80bb98:
    // 0x80bb98: 0x2c68821  addu        $s1, $s6, $a2
    ctx->pc = 0x80bb98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
label_80bb9c:
    // 0x80bb9c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x80bb9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_80bba0:
    // 0x80bba0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80bba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80bba4:
    // 0x80bba4: 0xc2034d6  jal         func_80D358
label_80bba8:
    if (ctx->pc == 0x80BBA8u) {
        ctx->pc = 0x80BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBA4u;
        // 0x80bba8: 0x8c860010  lw          $a2, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BBACu;
        goto label_80bbac;
    }
    ctx->pc = 0x80BBA4u;
    SET_GPR_U32(ctx, 31, 0x80BBACu);
    ctx->pc = 0x80BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BBA4u;
    // 0x80bba8: 0x8c860010  lw          $a2, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D358u, 0x80BBA4u, 0x80BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BBACu;
label_80bbac:
    // 0x80bbac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80bbb0:
    // 0x80bbb0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x80bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_80bbb4:
    // 0x80bbb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x80bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80bbb8:
    // 0x80bbb8: 0x8c490030  lw          $t1, 0x30($v0)
    ctx->pc = 0x80bbb8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_80bbbc:
    // 0x80bbbc: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
label_80bbc0:
    if (ctx->pc == 0x80BBC0u) {
        ctx->pc = 0x80BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBBCu;
        // 0x80bbc0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BBC4u;
        goto label_80bbc4;
    }
    ctx->pc = 0x80BBBCu;
    {
        const bool branch_taken_0x80bbbc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBBCu;
        // 0x80bbc0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bbbc) {
            ctx->pc = 0x80BBDCu;
            goto label_80bbdc;
        }
    }
    ctx->pc = 0x80BBC4u;
label_80bbc4:
    // 0x80bbc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80bbc8:
    // 0x80bbc8: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x80bbc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_80bbcc:
    // 0x80bbcc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x80bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80bbd0:
    // 0x80bbd0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x80bbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_80bbd4:
    // 0x80bbd4: 0x120f809  jalr        $t1
label_80bbd8:
    if (ctx->pc == 0x80BBD8u) {
        ctx->pc = 0x80BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBD4u;
        // 0x80bbd8: 0x8c67000c  lw          $a3, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BBDCu;
        goto label_80bbdc;
    }
    ctx->pc = 0x80BBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x80BBDCu);
        ctx->pc = 0x80BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBD4u;
        // 0x80bbd8: 0x8c67000c  lw          $a3, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BBD4u, 0x80BBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80BBDCu;
label_80bbdc:
    // 0x80bbdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x80bbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80bbe0:
    // 0x80bbe0: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x80bbe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_80bbe4:
    // 0x80bbe4: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_80bbe8:
    if (ctx->pc == 0x80BBE8u) {
        ctx->pc = 0x80BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBE4u;
        // 0x80bbe8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BBECu;
        goto label_80bbec;
    }
    ctx->pc = 0x80BBE4u;
    {
        const bool branch_taken_0x80bbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bbe4) {
            ctx->pc = 0x80BBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BBE4u;
            // 0x80bbe8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bbb0;
        }
    }
    ctx->pc = 0x80BBECu;
label_80bbec:
    // 0x80bbec: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x80bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_80bbf0:
    // 0x80bbf0: 0x8fb400b8  lw          $s4, 0xB8($sp)
    ctx->pc = 0x80bbf0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_80bbf4:
    // 0x80bbf4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80bbf8:
    // 0x80bbf8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80bbf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80bbfc:
    // 0x80bbfc: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_80bc00:
    if (ctx->pc == 0x80BC00u) {
        ctx->pc = 0x80BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBFCu;
        // 0x80bc00: 0x26840001  addiu       $a0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BC04u;
        goto label_80bc04;
    }
    ctx->pc = 0x80BBFCu;
    {
        const bool branch_taken_0x80bbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BBFCu;
        // 0x80bc00: 0x26840001  addiu       $a0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bbfc) {
            ctx->pc = 0x80BB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bb68;
        }
    }
    ctx->pc = 0x80BC04u;
label_80bc04:
    // 0x80bc04: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x80bc04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_80bc08:
    // 0x80bc08: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x80bc08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_80bc0c:
    // 0x80bc0c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x80bc0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_80bc10:
    // 0x80bc10: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x80bc10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_80bc14:
    // 0x80bc14: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x80bc14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_80bc18:
    // 0x80bc18: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x80bc18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_80bc1c:
    // 0x80bc1c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x80bc1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_80bc20:
    // 0x80bc20: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x80bc20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_80bc24:
    // 0x80bc24: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x80bc24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_80bc28:
    // 0x80bc28: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x80bc28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_80bc2c:
    // 0x80bc2c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x80bc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_80bc30:
    // 0x80bc30: 0x3e00008  jr          $ra
label_80bc34:
    if (ctx->pc == 0x80BC34u) {
        ctx->pc = 0x80BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC30u;
        // 0x80bc34: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BC38u;
        goto label_fallthrough_0x80bc30;
    }
    ctx->pc = 0x80BC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC30u;
        // 0x80bc34: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x80bc30:
    ctx->pc = 0x80BC38u;
}
