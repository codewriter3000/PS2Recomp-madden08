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

// Function: FUN_003ee598
// Address: 0x3ee598 - 0x3eeb0c
void FUN_003ee598_0x3ee598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ee598_0x3ee598");
#endif

    switch (ctx->pc) {
        case 0x3ee598u: goto label_3ee598;
        case 0x3ee59cu: goto label_3ee59c;
        case 0x3ee5a0u: goto label_3ee5a0;
        case 0x3ee5a4u: goto label_3ee5a4;
        case 0x3ee5a8u: goto label_3ee5a8;
        case 0x3ee5acu: goto label_3ee5ac;
        case 0x3ee5b0u: goto label_3ee5b0;
        case 0x3ee5b4u: goto label_3ee5b4;
        case 0x3ee5b8u: goto label_3ee5b8;
        case 0x3ee5bcu: goto label_3ee5bc;
        case 0x3ee5c0u: goto label_3ee5c0;
        case 0x3ee5c4u: goto label_3ee5c4;
        case 0x3ee5c8u: goto label_3ee5c8;
        case 0x3ee5ccu: goto label_3ee5cc;
        case 0x3ee5d0u: goto label_3ee5d0;
        case 0x3ee5d4u: goto label_3ee5d4;
        case 0x3ee5d8u: goto label_3ee5d8;
        case 0x3ee5dcu: goto label_3ee5dc;
        case 0x3ee5e0u: goto label_3ee5e0;
        case 0x3ee5e4u: goto label_3ee5e4;
        case 0x3ee5e8u: goto label_3ee5e8;
        case 0x3ee5ecu: goto label_3ee5ec;
        case 0x3ee5f0u: goto label_3ee5f0;
        case 0x3ee5f4u: goto label_3ee5f4;
        case 0x3ee5f8u: goto label_3ee5f8;
        case 0x3ee5fcu: goto label_3ee5fc;
        case 0x3ee600u: goto label_3ee600;
        case 0x3ee604u: goto label_3ee604;
        case 0x3ee608u: goto label_3ee608;
        case 0x3ee60cu: goto label_3ee60c;
        case 0x3ee610u: goto label_3ee610;
        case 0x3ee614u: goto label_3ee614;
        case 0x3ee618u: goto label_3ee618;
        case 0x3ee61cu: goto label_3ee61c;
        case 0x3ee620u: goto label_3ee620;
        case 0x3ee624u: goto label_3ee624;
        case 0x3ee628u: goto label_3ee628;
        case 0x3ee62cu: goto label_3ee62c;
        case 0x3ee630u: goto label_3ee630;
        case 0x3ee634u: goto label_3ee634;
        case 0x3ee638u: goto label_3ee638;
        case 0x3ee63cu: goto label_3ee63c;
        case 0x3ee640u: goto label_3ee640;
        case 0x3ee644u: goto label_3ee644;
        case 0x3ee648u: goto label_3ee648;
        case 0x3ee64cu: goto label_3ee64c;
        case 0x3ee650u: goto label_3ee650;
        case 0x3ee654u: goto label_3ee654;
        case 0x3ee658u: goto label_3ee658;
        case 0x3ee65cu: goto label_3ee65c;
        case 0x3ee660u: goto label_3ee660;
        case 0x3ee664u: goto label_3ee664;
        case 0x3ee668u: goto label_3ee668;
        case 0x3ee66cu: goto label_3ee66c;
        case 0x3ee670u: goto label_3ee670;
        case 0x3ee674u: goto label_3ee674;
        case 0x3ee678u: goto label_3ee678;
        case 0x3ee67cu: goto label_3ee67c;
        case 0x3ee680u: goto label_3ee680;
        case 0x3ee684u: goto label_3ee684;
        case 0x3ee688u: goto label_3ee688;
        case 0x3ee68cu: goto label_3ee68c;
        case 0x3ee690u: goto label_3ee690;
        case 0x3ee694u: goto label_3ee694;
        case 0x3ee698u: goto label_3ee698;
        case 0x3ee69cu: goto label_3ee69c;
        case 0x3ee6a0u: goto label_3ee6a0;
        case 0x3ee6a4u: goto label_3ee6a4;
        case 0x3ee6a8u: goto label_3ee6a8;
        case 0x3ee6acu: goto label_3ee6ac;
        case 0x3ee6b0u: goto label_3ee6b0;
        case 0x3ee6b4u: goto label_3ee6b4;
        case 0x3ee6b8u: goto label_3ee6b8;
        case 0x3ee6bcu: goto label_3ee6bc;
        case 0x3ee6c0u: goto label_3ee6c0;
        case 0x3ee6c4u: goto label_3ee6c4;
        case 0x3ee6c8u: goto label_3ee6c8;
        case 0x3ee6ccu: goto label_3ee6cc;
        case 0x3ee6d0u: goto label_3ee6d0;
        case 0x3ee6d4u: goto label_3ee6d4;
        case 0x3ee6d8u: goto label_3ee6d8;
        case 0x3ee6dcu: goto label_3ee6dc;
        case 0x3ee6e0u: goto label_3ee6e0;
        case 0x3ee6e4u: goto label_3ee6e4;
        case 0x3ee6e8u: goto label_3ee6e8;
        case 0x3ee6ecu: goto label_3ee6ec;
        case 0x3ee6f0u: goto label_3ee6f0;
        case 0x3ee6f4u: goto label_3ee6f4;
        case 0x3ee6f8u: goto label_3ee6f8;
        case 0x3ee6fcu: goto label_3ee6fc;
        case 0x3ee700u: goto label_3ee700;
        case 0x3ee704u: goto label_3ee704;
        case 0x3ee708u: goto label_3ee708;
        case 0x3ee70cu: goto label_3ee70c;
        case 0x3ee710u: goto label_3ee710;
        case 0x3ee714u: goto label_3ee714;
        case 0x3ee718u: goto label_3ee718;
        case 0x3ee71cu: goto label_3ee71c;
        case 0x3ee720u: goto label_3ee720;
        case 0x3ee724u: goto label_3ee724;
        case 0x3ee728u: goto label_3ee728;
        case 0x3ee72cu: goto label_3ee72c;
        case 0x3ee730u: goto label_3ee730;
        case 0x3ee734u: goto label_3ee734;
        case 0x3ee738u: goto label_3ee738;
        case 0x3ee73cu: goto label_3ee73c;
        case 0x3ee740u: goto label_3ee740;
        case 0x3ee744u: goto label_3ee744;
        case 0x3ee748u: goto label_3ee748;
        case 0x3ee74cu: goto label_3ee74c;
        case 0x3ee750u: goto label_3ee750;
        case 0x3ee754u: goto label_3ee754;
        case 0x3ee758u: goto label_3ee758;
        case 0x3ee75cu: goto label_3ee75c;
        case 0x3ee760u: goto label_3ee760;
        case 0x3ee764u: goto label_3ee764;
        case 0x3ee768u: goto label_3ee768;
        case 0x3ee76cu: goto label_3ee76c;
        case 0x3ee770u: goto label_3ee770;
        case 0x3ee774u: goto label_3ee774;
        case 0x3ee778u: goto label_3ee778;
        case 0x3ee77cu: goto label_3ee77c;
        case 0x3ee780u: goto label_3ee780;
        case 0x3ee784u: goto label_3ee784;
        case 0x3ee788u: goto label_3ee788;
        case 0x3ee78cu: goto label_3ee78c;
        case 0x3ee790u: goto label_3ee790;
        case 0x3ee794u: goto label_3ee794;
        case 0x3ee798u: goto label_3ee798;
        case 0x3ee79cu: goto label_3ee79c;
        case 0x3ee7a0u: goto label_3ee7a0;
        case 0x3ee7a4u: goto label_3ee7a4;
        case 0x3ee7a8u: goto label_3ee7a8;
        case 0x3ee7acu: goto label_3ee7ac;
        case 0x3ee7b0u: goto label_3ee7b0;
        case 0x3ee7b4u: goto label_3ee7b4;
        case 0x3ee7b8u: goto label_3ee7b8;
        case 0x3ee7bcu: goto label_3ee7bc;
        case 0x3ee7c0u: goto label_3ee7c0;
        case 0x3ee7c4u: goto label_3ee7c4;
        case 0x3ee7c8u: goto label_3ee7c8;
        case 0x3ee7ccu: goto label_3ee7cc;
        case 0x3ee7d0u: goto label_3ee7d0;
        case 0x3ee7d4u: goto label_3ee7d4;
        case 0x3ee7d8u: goto label_3ee7d8;
        case 0x3ee7dcu: goto label_3ee7dc;
        case 0x3ee7e0u: goto label_3ee7e0;
        case 0x3ee7e4u: goto label_3ee7e4;
        case 0x3ee7e8u: goto label_3ee7e8;
        case 0x3ee7ecu: goto label_3ee7ec;
        case 0x3ee7f0u: goto label_3ee7f0;
        case 0x3ee7f4u: goto label_3ee7f4;
        case 0x3ee7f8u: goto label_3ee7f8;
        case 0x3ee7fcu: goto label_3ee7fc;
        case 0x3ee800u: goto label_3ee800;
        case 0x3ee804u: goto label_3ee804;
        case 0x3ee808u: goto label_3ee808;
        case 0x3ee80cu: goto label_3ee80c;
        case 0x3ee810u: goto label_3ee810;
        case 0x3ee814u: goto label_3ee814;
        case 0x3ee818u: goto label_3ee818;
        case 0x3ee81cu: goto label_3ee81c;
        case 0x3ee820u: goto label_3ee820;
        case 0x3ee824u: goto label_3ee824;
        case 0x3ee828u: goto label_3ee828;
        case 0x3ee82cu: goto label_3ee82c;
        case 0x3ee830u: goto label_3ee830;
        case 0x3ee834u: goto label_3ee834;
        case 0x3ee838u: goto label_3ee838;
        case 0x3ee83cu: goto label_3ee83c;
        case 0x3ee840u: goto label_3ee840;
        case 0x3ee844u: goto label_3ee844;
        case 0x3ee848u: goto label_3ee848;
        case 0x3ee84cu: goto label_3ee84c;
        case 0x3ee850u: goto label_3ee850;
        case 0x3ee854u: goto label_3ee854;
        case 0x3ee858u: goto label_3ee858;
        case 0x3ee85cu: goto label_3ee85c;
        case 0x3ee860u: goto label_3ee860;
        case 0x3ee864u: goto label_3ee864;
        case 0x3ee868u: goto label_3ee868;
        case 0x3ee86cu: goto label_3ee86c;
        case 0x3ee870u: goto label_3ee870;
        case 0x3ee874u: goto label_3ee874;
        case 0x3ee878u: goto label_3ee878;
        case 0x3ee87cu: goto label_3ee87c;
        case 0x3ee880u: goto label_3ee880;
        case 0x3ee884u: goto label_3ee884;
        case 0x3ee888u: goto label_3ee888;
        case 0x3ee88cu: goto label_3ee88c;
        case 0x3ee890u: goto label_3ee890;
        case 0x3ee894u: goto label_3ee894;
        case 0x3ee898u: goto label_3ee898;
        case 0x3ee89cu: goto label_3ee89c;
        case 0x3ee8a0u: goto label_3ee8a0;
        case 0x3ee8a4u: goto label_3ee8a4;
        case 0x3ee8a8u: goto label_3ee8a8;
        case 0x3ee8acu: goto label_3ee8ac;
        case 0x3ee8b0u: goto label_3ee8b0;
        case 0x3ee8b4u: goto label_3ee8b4;
        case 0x3ee8b8u: goto label_3ee8b8;
        case 0x3ee8bcu: goto label_3ee8bc;
        case 0x3ee8c0u: goto label_3ee8c0;
        case 0x3ee8c4u: goto label_3ee8c4;
        case 0x3ee8c8u: goto label_3ee8c8;
        case 0x3ee8ccu: goto label_3ee8cc;
        case 0x3ee8d0u: goto label_3ee8d0;
        case 0x3ee8d4u: goto label_3ee8d4;
        case 0x3ee8d8u: goto label_3ee8d8;
        case 0x3ee8dcu: goto label_3ee8dc;
        case 0x3ee8e0u: goto label_3ee8e0;
        case 0x3ee8e4u: goto label_3ee8e4;
        case 0x3ee8e8u: goto label_3ee8e8;
        case 0x3ee8ecu: goto label_3ee8ec;
        case 0x3ee8f0u: goto label_3ee8f0;
        case 0x3ee8f4u: goto label_3ee8f4;
        case 0x3ee8f8u: goto label_3ee8f8;
        case 0x3ee8fcu: goto label_3ee8fc;
        case 0x3ee900u: goto label_3ee900;
        case 0x3ee904u: goto label_3ee904;
        case 0x3ee908u: goto label_3ee908;
        case 0x3ee90cu: goto label_3ee90c;
        case 0x3ee910u: goto label_3ee910;
        case 0x3ee914u: goto label_3ee914;
        case 0x3ee918u: goto label_3ee918;
        case 0x3ee91cu: goto label_3ee91c;
        case 0x3ee920u: goto label_3ee920;
        case 0x3ee924u: goto label_3ee924;
        case 0x3ee928u: goto label_3ee928;
        case 0x3ee92cu: goto label_3ee92c;
        case 0x3ee930u: goto label_3ee930;
        case 0x3ee934u: goto label_3ee934;
        case 0x3ee938u: goto label_3ee938;
        case 0x3ee93cu: goto label_3ee93c;
        case 0x3ee940u: goto label_3ee940;
        case 0x3ee944u: goto label_3ee944;
        case 0x3ee948u: goto label_3ee948;
        case 0x3ee94cu: goto label_3ee94c;
        case 0x3ee950u: goto label_3ee950;
        case 0x3ee954u: goto label_3ee954;
        case 0x3ee958u: goto label_3ee958;
        case 0x3ee95cu: goto label_3ee95c;
        case 0x3ee960u: goto label_3ee960;
        case 0x3ee964u: goto label_3ee964;
        case 0x3ee968u: goto label_3ee968;
        case 0x3ee96cu: goto label_3ee96c;
        case 0x3ee970u: goto label_3ee970;
        case 0x3ee974u: goto label_3ee974;
        case 0x3ee978u: goto label_3ee978;
        case 0x3ee97cu: goto label_3ee97c;
        case 0x3ee980u: goto label_3ee980;
        case 0x3ee984u: goto label_3ee984;
        case 0x3ee988u: goto label_3ee988;
        case 0x3ee98cu: goto label_3ee98c;
        case 0x3ee990u: goto label_3ee990;
        case 0x3ee994u: goto label_3ee994;
        case 0x3ee998u: goto label_3ee998;
        case 0x3ee99cu: goto label_3ee99c;
        case 0x3ee9a0u: goto label_3ee9a0;
        case 0x3ee9a4u: goto label_3ee9a4;
        case 0x3ee9a8u: goto label_3ee9a8;
        case 0x3ee9acu: goto label_3ee9ac;
        case 0x3ee9b0u: goto label_3ee9b0;
        case 0x3ee9b4u: goto label_3ee9b4;
        case 0x3ee9b8u: goto label_3ee9b8;
        case 0x3ee9bcu: goto label_3ee9bc;
        case 0x3ee9c0u: goto label_3ee9c0;
        case 0x3ee9c4u: goto label_3ee9c4;
        case 0x3ee9c8u: goto label_3ee9c8;
        case 0x3ee9ccu: goto label_3ee9cc;
        case 0x3ee9d0u: goto label_3ee9d0;
        case 0x3ee9d4u: goto label_3ee9d4;
        case 0x3ee9d8u: goto label_3ee9d8;
        case 0x3ee9dcu: goto label_3ee9dc;
        case 0x3ee9e0u: goto label_3ee9e0;
        case 0x3ee9e4u: goto label_3ee9e4;
        case 0x3ee9e8u: goto label_3ee9e8;
        case 0x3ee9ecu: goto label_3ee9ec;
        case 0x3ee9f0u: goto label_3ee9f0;
        case 0x3ee9f4u: goto label_3ee9f4;
        case 0x3ee9f8u: goto label_3ee9f8;
        case 0x3ee9fcu: goto label_3ee9fc;
        case 0x3eea00u: goto label_3eea00;
        case 0x3eea04u: goto label_3eea04;
        case 0x3eea08u: goto label_3eea08;
        case 0x3eea0cu: goto label_3eea0c;
        case 0x3eea10u: goto label_3eea10;
        case 0x3eea14u: goto label_3eea14;
        case 0x3eea18u: goto label_3eea18;
        case 0x3eea1cu: goto label_3eea1c;
        case 0x3eea20u: goto label_3eea20;
        case 0x3eea24u: goto label_3eea24;
        case 0x3eea28u: goto label_3eea28;
        case 0x3eea2cu: goto label_3eea2c;
        case 0x3eea30u: goto label_3eea30;
        case 0x3eea34u: goto label_3eea34;
        case 0x3eea38u: goto label_3eea38;
        case 0x3eea3cu: goto label_3eea3c;
        case 0x3eea40u: goto label_3eea40;
        case 0x3eea44u: goto label_3eea44;
        case 0x3eea48u: goto label_3eea48;
        case 0x3eea4cu: goto label_3eea4c;
        case 0x3eea50u: goto label_3eea50;
        case 0x3eea54u: goto label_3eea54;
        case 0x3eea58u: goto label_3eea58;
        case 0x3eea5cu: goto label_3eea5c;
        case 0x3eea60u: goto label_3eea60;
        case 0x3eea64u: goto label_3eea64;
        case 0x3eea68u: goto label_3eea68;
        case 0x3eea6cu: goto label_3eea6c;
        case 0x3eea70u: goto label_3eea70;
        case 0x3eea74u: goto label_3eea74;
        case 0x3eea78u: goto label_3eea78;
        case 0x3eea7cu: goto label_3eea7c;
        case 0x3eea80u: goto label_3eea80;
        case 0x3eea84u: goto label_3eea84;
        case 0x3eea88u: goto label_3eea88;
        case 0x3eea8cu: goto label_3eea8c;
        case 0x3eea90u: goto label_3eea90;
        case 0x3eea94u: goto label_3eea94;
        case 0x3eea98u: goto label_3eea98;
        case 0x3eea9cu: goto label_3eea9c;
        case 0x3eeaa0u: goto label_3eeaa0;
        case 0x3eeaa4u: goto label_3eeaa4;
        case 0x3eeaa8u: goto label_3eeaa8;
        case 0x3eeaacu: goto label_3eeaac;
        case 0x3eeab0u: goto label_3eeab0;
        case 0x3eeab4u: goto label_3eeab4;
        case 0x3eeab8u: goto label_3eeab8;
        case 0x3eeabcu: goto label_3eeabc;
        case 0x3eeac0u: goto label_3eeac0;
        case 0x3eeac4u: goto label_3eeac4;
        case 0x3eeac8u: goto label_3eeac8;
        case 0x3eeaccu: goto label_3eeacc;
        case 0x3eead0u: goto label_3eead0;
        case 0x3eead4u: goto label_3eead4;
        case 0x3eead8u: goto label_3eead8;
        case 0x3eeadcu: goto label_3eeadc;
        case 0x3eeae0u: goto label_3eeae0;
        case 0x3eeae4u: goto label_3eeae4;
        case 0x3eeae8u: goto label_3eeae8;
        case 0x3eeaecu: goto label_3eeaec;
        case 0x3eeaf0u: goto label_3eeaf0;
        case 0x3eeaf4u: goto label_3eeaf4;
        case 0x3eeaf8u: goto label_3eeaf8;
        case 0x3eeafcu: goto label_3eeafc;
        case 0x3eeb00u: goto label_3eeb00;
        case 0x3eeb04u: goto label_3eeb04;
        case 0x3eeb08u: goto label_3eeb08;
        default: break;
    }

    ctx->pc = 0x3ee598u;

label_3ee598:
    // 0x3ee598: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3ee598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3ee59c:
    // 0x3ee59c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ee59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ee5a0:
    // 0x3ee5a0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3ee5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3ee5a4:
    // 0x3ee5a4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3ee5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3ee5a8:
    // 0x3ee5a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ee5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ee5ac:
    // 0x3ee5ac: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3ee5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3ee5b0:
    // 0x3ee5b0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3ee5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3ee5b4:
    // 0x3ee5b4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3ee5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3ee5b8:
    // 0x3ee5b8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3ee5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3ee5bc:
    // 0x3ee5bc: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3ee5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3ee5c0:
    // 0x3ee5c0: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3ee5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3ee5c4:
    // 0x3ee5c4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3ee5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3ee5c8:
    // 0x3ee5c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3ee5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3ee5cc:
    // 0x3ee5cc: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x3ee5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_3ee5d0:
    // 0x3ee5d0: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x3ee5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3ee5d4:
    // 0x3ee5d4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x3ee5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_3ee5d8:
    // 0x3ee5d8: 0x14620140  bne         $v1, $v0, . + 4 + (0x140 << 2)
label_3ee5dc:
    if (ctx->pc == 0x3EE5DCu) {
        ctx->pc = 0x3EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5D8u;
        // 0x3ee5dc: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE5E0u;
        goto label_3ee5e0;
    }
    ctx->pc = 0x3EE5D8u;
    {
        const bool branch_taken_0x3ee5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5D8u;
        // 0x3ee5dc: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5d8) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE5E0u;
label_3ee5e0:
    // 0x3ee5e0: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x3ee5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_3ee5e4:
    // 0x3ee5e4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3ee5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee5e8:
    // 0x3ee5e8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ee5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ee5ec:
    // 0x3ee5ec: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_3ee5f0:
    if (ctx->pc == 0x3EE5F0u) {
        ctx->pc = 0x3EE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5ECu;
        // 0x3ee5f0: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE5F4u;
        goto label_3ee5f4;
    }
    ctx->pc = 0x3EE5ECu;
    {
        const bool branch_taken_0x3ee5ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5ECu;
        // 0x3ee5f0: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5ec) {
            ctx->pc = 0x3EE654u;
            goto label_3ee654;
        }
    }
    ctx->pc = 0x3EE5F4u;
label_3ee5f4:
    // 0x3ee5f4: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3ee5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3ee5f8:
    // 0x3ee5f8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_3ee5fc:
    if (ctx->pc == 0x3EE5FCu) {
        ctx->pc = 0x3EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5F8u;
        // 0x3ee5fc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE600u;
        goto label_3ee600;
    }
    ctx->pc = 0x3EE5F8u;
    {
        const bool branch_taken_0x3ee5f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5F8u;
        // 0x3ee5fc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5f8) {
            ctx->pc = 0x3EE630u;
            goto label_3ee630;
        }
    }
    ctx->pc = 0x3EE600u;
label_3ee600:
    // 0x3ee600: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3ee604:
    if (ctx->pc == 0x3EE604u) {
        ctx->pc = 0x3EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE600u;
        // 0x3ee604: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE608u;
        goto label_3ee608;
    }
    ctx->pc = 0x3EE600u;
    {
        const bool branch_taken_0x3ee600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE600u;
        // 0x3ee604: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee600) {
            ctx->pc = 0x3EE630u;
            goto label_3ee630;
        }
    }
    ctx->pc = 0x3EE608u;
label_3ee608:
    // 0x3ee608: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3ee608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3ee60c:
    // 0x3ee60c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_3ee610:
    if (ctx->pc == 0x3EE610u) {
        ctx->pc = 0x3EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE60Cu;
        // 0x3ee610: 0x3c027576  lui         $v0, 0x7576 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30070 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE614u;
        goto label_3ee614;
    }
    ctx->pc = 0x3EE60Cu;
    {
        const bool branch_taken_0x3ee60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE60Cu;
        // 0x3ee610: 0x3c027576  lui         $v0, 0x7576 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee60c) {
            ctx->pc = 0x3EE628u;
            goto label_3ee628;
        }
    }
    ctx->pc = 0x3EE614u;
label_3ee614:
    // 0x3ee614: 0x34426977  ori         $v0, $v0, 0x6977
    ctx->pc = 0x3ee614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26999);
label_3ee618:
    // 0x3ee618: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_3ee61c:
    if (ctx->pc == 0x3EE61Cu) {
        ctx->pc = 0x3EE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE618u;
        // 0x3ee61c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE620u;
        goto label_3ee620;
    }
    ctx->pc = 0x3EE618u;
    {
        const bool branch_taken_0x3ee618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE618u;
        // 0x3ee61c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee618) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE620u;
label_3ee620:
    // 0x3ee620: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ee624:
    if (ctx->pc == 0x3EE624u) {
        ctx->pc = 0x3EE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE620u;
        // 0x3ee624: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE628u;
        goto label_3ee628;
    }
    ctx->pc = 0x3EE620u;
    {
        const bool branch_taken_0x3ee620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE620u;
        // 0x3ee624: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee620) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE628u;
label_3ee628:
    // 0x3ee628: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ee62c:
    if (ctx->pc == 0x3EE62Cu) {
        ctx->pc = 0x3EE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE628u;
        // 0x3ee62c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE630u;
        goto label_3ee630;
    }
    ctx->pc = 0x3EE628u;
    {
        const bool branch_taken_0x3ee628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE628u;
        // 0x3ee62c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee628) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE630u;
label_3ee630:
    // 0x3ee630: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3ee630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_3ee634:
    // 0x3ee634: 0xae420050  sw          $v0, 0x50($s2)
    ctx->pc = 0x3ee634u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 2));
label_3ee638:
    // 0x3ee638: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee63c:
    // 0x3ee63c: 0x10400127  beqz        $v0, . + 4 + (0x127 << 2)
label_3ee640:
    if (ctx->pc == 0x3EE640u) {
        ctx->pc = 0x3EE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE63Cu;
        // 0x3ee640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE644u;
        goto label_3ee644;
    }
    ctx->pc = 0x3EE63Cu;
    {
        const bool branch_taken_0x3ee63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE63Cu;
        // 0x3ee640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee63c) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE644u;
label_3ee644:
    // 0x3ee644: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x3ee644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_3ee648:
    // 0x3ee648: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3ee648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee64c:
    // 0x3ee64c: 0x1000007c  b           . + 4 + (0x7C << 2)
label_3ee650:
    if (ctx->pc == 0x3EE650u) {
        ctx->pc = 0x3EE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE64Cu;
        // 0x3ee650: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE654u;
        goto label_3ee654;
    }
    ctx->pc = 0x3EE64Cu;
    {
        const bool branch_taken_0x3ee64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE64Cu;
        // 0x3ee650: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee64c) {
            ctx->pc = 0x3EE840u;
            goto label_3ee840;
        }
    }
    ctx->pc = 0x3EE654u;
label_3ee654:
    // 0x3ee654: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee658:
    // 0x3ee658: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee65c:
    // 0x3ee65c: 0x24a517d0  addiu       $a1, $a1, 0x17D0
    ctx->pc = 0x3ee65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6096));
label_3ee660:
    // 0x3ee660: 0xc0f7284  jal         func_3DCA10
label_3ee664:
    if (ctx->pc == 0x3EE664u) {
        ctx->pc = 0x3EE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE660u;
        // 0x3ee664: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE668u;
        goto label_3ee668;
    }
    ctx->pc = 0x3EE660u;
    SET_GPR_U32(ctx, 31, 0x3EE668u);
    ctx->pc = 0x3EE664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE660u;
    // 0x3ee664: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE660u, 0x3EE668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE668u;
label_3ee668:
    // 0x3ee668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee66c:
    // 0x3ee66c: 0xc0f73f0  jal         func_3DCFC0
label_3ee670:
    if (ctx->pc == 0x3EE670u) {
        ctx->pc = 0x3EE670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE66Cu;
        // 0x3ee670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE674u;
        goto label_3ee674;
    }
    ctx->pc = 0x3EE66Cu;
    SET_GPR_U32(ctx, 31, 0x3EE674u);
    ctx->pc = 0x3EE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE66Cu;
    // 0x3ee670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE66Cu, 0x3EE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE674u;
label_3ee674:
    // 0x3ee674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ee674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee678:
    // 0x3ee678: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
label_3ee67c:
    if (ctx->pc == 0x3EE67Cu) {
        ctx->pc = 0x3EE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE678u;
        // 0x3ee67c: 0x3c056c72  lui         $a1, 0x6C72 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE680u;
        goto label_3ee680;
    }
    ctx->pc = 0x3EE678u;
    {
        const bool branch_taken_0x3ee678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ee678) {
            ctx->pc = 0x3EE67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE678u;
            // 0x3ee67c: 0x3c056c72  lui         $a1, 0x6C72 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE694u;
            goto label_3ee694;
        }
    }
    ctx->pc = 0x3EE680u;
label_3ee680:
    // 0x3ee680: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x3ee680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_3ee684:
    // 0x3ee684: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee684u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee688:
    // 0x3ee688: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x3ee688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
label_3ee68c:
    // 0x3ee68c: 0x1000003d  b           . + 4 + (0x3D << 2)
label_3ee690:
    if (ctx->pc == 0x3EE690u) {
        ctx->pc = 0x3EE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE68Cu;
        // 0x3ee690: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE694u;
        goto label_3ee694;
    }
    ctx->pc = 0x3EE68Cu;
    {
        const bool branch_taken_0x3ee68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE68Cu;
        // 0x3ee690: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee68c) {
            ctx->pc = 0x3EE784u;
            goto label_3ee784;
        }
    }
    ctx->pc = 0x3EE694u;
label_3ee694:
    // 0x3ee694: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x3ee694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3ee698:
    // 0x3ee698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee69c:
    // 0x3ee69c: 0xc115b48  jal         func_456D20
label_3ee6a0:
    if (ctx->pc == 0x3EE6A0u) {
        ctx->pc = 0x3EE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE69Cu;
        // 0x3ee6a0: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6A4u;
        goto label_3ee6a4;
    }
    ctx->pc = 0x3EE69Cu;
    SET_GPR_U32(ctx, 31, 0x3EE6A4u);
    ctx->pc = 0x3EE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE69Cu;
    // 0x3ee6a0: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EE69Cu, 0x3EE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE6A4u;
label_3ee6a4:
    // 0x3ee6a4: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_3ee6a8:
    if (ctx->pc == 0x3EE6A8u) {
        ctx->pc = 0x3EE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6A4u;
        // 0x3ee6a8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6ACu;
        goto label_3ee6ac;
    }
    ctx->pc = 0x3EE6A4u;
    {
        const bool branch_taken_0x3ee6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6A4u;
        // 0x3ee6a8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6a4) {
            ctx->pc = 0x3EE820u;
            goto label_3ee820;
        }
    }
    ctx->pc = 0x3EE6ACu;
label_3ee6ac:
    // 0x3ee6ac: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee6b0:
    // 0x3ee6b0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee6b4:
    // 0x3ee6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ee6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6b8:
    // 0x3ee6b8: 0x24a517d8  addiu       $a1, $a1, 0x17D8
    ctx->pc = 0x3ee6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6104));
label_3ee6bc:
    // 0x3ee6bc: 0xc0f7284  jal         func_3DCA10
label_3ee6c0:
    if (ctx->pc == 0x3EE6C0u) {
        ctx->pc = 0x3EE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6BCu;
        // 0x3ee6c0: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6C4u;
        goto label_3ee6c4;
    }
    ctx->pc = 0x3EE6BCu;
    SET_GPR_U32(ctx, 31, 0x3EE6C4u);
    ctx->pc = 0x3EE6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE6BCu;
    // 0x3ee6c0: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE6BCu, 0x3EE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE6C4u;
label_3ee6c4:
    // 0x3ee6c4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee6c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6c8:
    // 0x3ee6c8: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
label_3ee6cc:
    if (ctx->pc == 0x3EE6CCu) {
        ctx->pc = 0x3EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6C8u;
        // 0x3ee6cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6D0u;
        goto label_3ee6d0;
    }
    ctx->pc = 0x3EE6C8u;
    {
        const bool branch_taken_0x3ee6c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6C8u;
        // 0x3ee6cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6c8) {
            ctx->pc = 0x3EE720u;
            goto label_3ee720;
        }
    }
    ctx->pc = 0x3EE6D0u;
label_3ee6d0:
    // 0x3ee6d0: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee6d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee6d4:
    // 0x3ee6d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ee6d8:
    if (ctx->pc == 0x3EE6D8u) {
        ctx->pc = 0x3EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6D4u;
        // 0x3ee6d8: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6DCu;
        goto label_3ee6dc;
    }
    ctx->pc = 0x3EE6D4u;
    {
        const bool branch_taken_0x3ee6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6D4u;
        // 0x3ee6d8: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6d4) {
            ctx->pc = 0x3EE6F0u;
            goto label_3ee6f0;
        }
    }
    ctx->pc = 0x3EE6DCu;
label_3ee6dc:
    // 0x3ee6dc: 0x0  nop
    ctx->pc = 0x3ee6dcu;
    // NOP
label_3ee6e0:
    // 0x3ee6e0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x3ee6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ee6e4:
    // 0x3ee6e4: 0x458823  subu        $s1, $v0, $a1
    ctx->pc = 0x3ee6e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3ee6e8:
    // 0x3ee6e8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3ee6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3ee6ec:
    // 0x3ee6ec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3ee6ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3ee6f0:
    // 0x3ee6f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6f4:
    // 0x3ee6f4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ee6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6f8:
    // 0x3ee6f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ee6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6fc:
    // 0x3ee6fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ee6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee700:
    // 0x3ee700: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3ee700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ee704:
    // 0x3ee704: 0xc0f7b0c  jal         func_3DEC30
label_3ee708:
    if (ctx->pc == 0x3EE708u) {
        ctx->pc = 0x3EE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE704u;
        // 0x3ee708: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE70Cu;
        goto label_3ee70c;
    }
    ctx->pc = 0x3EE704u;
    SET_GPR_U32(ctx, 31, 0x3EE70Cu);
    ctx->pc = 0x3EE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE704u;
    // 0x3ee708: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EE704u, 0x3EE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE70Cu;
label_3ee70c:
    // 0x3ee70c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee710:
    // 0x3ee710: 0x4a1fff3  bgez        $a1, . + 4 + (-0xD << 2)
label_3ee714:
    if (ctx->pc == 0x3EE714u) {
        ctx->pc = 0x3EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE710u;
        // 0x3ee714: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE718u;
        goto label_3ee718;
    }
    ctx->pc = 0x3EE710u;
    {
        const bool branch_taken_0x3ee710 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE710u;
        // 0x3ee714: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee710) {
            ctx->pc = 0x3EE6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee6e0;
        }
    }
    ctx->pc = 0x3EE718u;
label_3ee718:
    // 0x3ee718: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3ee71c:
    if (ctx->pc == 0x3EE71Cu) {
        ctx->pc = 0x3EE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE718u;
        // 0x3ee71c: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE720u;
        goto label_3ee720;
    }
    ctx->pc = 0x3EE718u;
    {
        const bool branch_taken_0x3ee718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE718u;
        // 0x3ee71c: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee718) {
            ctx->pc = 0x3EE784u;
            goto label_3ee784;
        }
    }
    ctx->pc = 0x3EE720u;
label_3ee720:
    // 0x3ee720: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee720u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee724:
    // 0x3ee724: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ee728:
    if (ctx->pc == 0x3EE728u) {
        ctx->pc = 0x3EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE724u;
        // 0x3ee728: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE72Cu;
        goto label_3ee72c;
    }
    ctx->pc = 0x3EE724u;
    {
        const bool branch_taken_0x3ee724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE724u;
        // 0x3ee728: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee724) {
            ctx->pc = 0x3EE758u;
            goto label_3ee758;
        }
    }
    ctx->pc = 0x3EE72Cu;
label_3ee72c:
    // 0x3ee72c: 0x0  nop
    ctx->pc = 0x3ee72cu;
    // NOP
label_3ee730:
    // 0x3ee730: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ee730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee734:
    // 0x3ee734: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ee734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ee738:
    // 0x3ee738: 0xc0f75f4  jal         func_3DD7D0
label_3ee73c:
    if (ctx->pc == 0x3EE73Cu) {
        ctx->pc = 0x3EE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE738u;
        // 0x3ee73c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE740u;
        goto label_3ee740;
    }
    ctx->pc = 0x3EE738u;
    SET_GPR_U32(ctx, 31, 0x3EE740u);
    ctx->pc = 0x3EE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE738u;
    // 0x3ee73c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EE738u, 0x3EE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE740u;
label_3ee740:
    // 0x3ee740: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3ee740u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3ee744:
    // 0x3ee744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee748:
    // 0x3ee748: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x3ee748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3ee74c:
    // 0x3ee74c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x3ee74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ee750:
    // 0x3ee750: 0x458823  subu        $s1, $v0, $a1
    ctx->pc = 0x3ee750u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3ee754:
    // 0x3ee754: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3ee754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3ee758:
    // 0x3ee758: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3ee758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_3ee75c:
    // 0x3ee75c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3ee75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee760:
    // 0x3ee760: 0x249317e0  addiu       $s3, $a0, 0x17E0
    ctx->pc = 0x3ee760u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 6112));
label_3ee764:
    // 0x3ee764: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3ee764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ee768:
    // 0x3ee768: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3ee768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3ee76c:
    // 0x3ee76c: 0xc0f72ce  jal         func_3DCB38
label_3ee770:
    if (ctx->pc == 0x3EE770u) {
        ctx->pc = 0x3EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE76Cu;
        // 0x3ee770: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE774u;
        goto label_3ee774;
    }
    ctx->pc = 0x3EE76Cu;
    SET_GPR_U32(ctx, 31, 0x3EE774u);
    ctx->pc = 0x3EE770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE76Cu;
    // 0x3ee770: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3EE76Cu, 0x3EE774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE774u;
label_3ee774:
    // 0x3ee774: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee774u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee778:
    // 0x3ee778: 0x56e0ffed  bnel        $s7, $zero, . + 4 + (-0x13 << 2)
label_3ee77c:
    if (ctx->pc == 0x3EE77Cu) {
        ctx->pc = 0x3EE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE778u;
        // 0x3ee77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE780u;
        goto label_3ee780;
    }
    ctx->pc = 0x3EE778u;
    {
        const bool branch_taken_0x3ee778 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ee778) {
            ctx->pc = 0x3EE77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE778u;
            // 0x3ee77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee730;
        }
    }
    ctx->pc = 0x3EE780u;
label_3ee780:
    // 0x3ee780: 0xae56005c  sw          $s6, 0x5C($s2)
    ctx->pc = 0x3ee780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
label_3ee784:
    // 0x3ee784: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee788:
    // 0x3ee788: 0x268517e8  addiu       $a1, $s4, 0x17E8
    ctx->pc = 0x3ee788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6120));
label_3ee78c:
    // 0x3ee78c: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x3ee78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3ee790:
    // 0x3ee790: 0xc0f7284  jal         func_3DCA10
label_3ee794:
    if (ctx->pc == 0x3EE794u) {
        ctx->pc = 0x3EE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE790u;
        // 0x3ee794: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE798u;
        goto label_3ee798;
    }
    ctx->pc = 0x3EE790u;
    SET_GPR_U32(ctx, 31, 0x3EE798u);
    ctx->pc = 0x3EE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE790u;
    // 0x3ee794: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE790u, 0x3EE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE798u;
label_3ee798:
    // 0x3ee798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee79c:
    // 0x3ee79c: 0xc0f73f0  jal         func_3DCFC0
label_3ee7a0:
    if (ctx->pc == 0x3EE7A0u) {
        ctx->pc = 0x3EE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE79Cu;
        // 0x3ee7a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7A4u;
        goto label_3ee7a4;
    }
    ctx->pc = 0x3EE79Cu;
    SET_GPR_U32(ctx, 31, 0x3EE7A4u);
    ctx->pc = 0x3EE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE79Cu;
    // 0x3ee7a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE79Cu, 0x3EE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7A4u;
label_3ee7a4:
    // 0x3ee7a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee7a8:
    // 0x3ee7a8: 0x26a517f0  addiu       $a1, $s5, 0x17F0
    ctx->pc = 0x3ee7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 6128));
label_3ee7ac:
    // 0x3ee7ac: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee7b0:
    // 0x3ee7b0: 0xc0f7284  jal         func_3DCA10
label_3ee7b4:
    if (ctx->pc == 0x3EE7B4u) {
        ctx->pc = 0x3EE7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7B0u;
        // 0x3ee7b4: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7B8u;
        goto label_3ee7b8;
    }
    ctx->pc = 0x3EE7B0u;
    SET_GPR_U32(ctx, 31, 0x3EE7B8u);
    ctx->pc = 0x3EE7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7B0u;
    // 0x3ee7b4: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE7B0u, 0x3EE7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7B8u;
label_3ee7b8:
    // 0x3ee7b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7bc:
    // 0x3ee7bc: 0xc0f73f0  jal         func_3DCFC0
label_3ee7c0:
    if (ctx->pc == 0x3EE7C0u) {
        ctx->pc = 0x3EE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7BCu;
        // 0x3ee7c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7C4u;
        goto label_3ee7c4;
    }
    ctx->pc = 0x3EE7BCu;
    SET_GPR_U32(ctx, 31, 0x3EE7C4u);
    ctx->pc = 0x3EE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7BCu;
    // 0x3ee7c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE7BCu, 0x3EE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7C4u;
label_3ee7c4:
    // 0x3ee7c4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee7c8:
    // 0x3ee7c8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3ee7c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7cc:
    // 0x3ee7cc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ee7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ee7d0:
    // 0x3ee7d0: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee7d4:
    // 0x3ee7d4: 0xc0f7284  jal         func_3DCA10
label_3ee7d8:
    if (ctx->pc == 0x3EE7D8u) {
        ctx->pc = 0x3EE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7D4u;
        // 0x3ee7d8: 0x244517f8  addiu       $a1, $v0, 0x17F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7DCu;
        goto label_3ee7dc;
    }
    ctx->pc = 0x3EE7D4u;
    SET_GPR_U32(ctx, 31, 0x3EE7DCu);
    ctx->pc = 0x3EE7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7D4u;
    // 0x3ee7d8: 0x244517f8  addiu       $a1, $v0, 0x17F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE7D4u, 0x3EE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7DCu;
label_3ee7dc:
    // 0x3ee7dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7e0:
    // 0x3ee7e0: 0xc0f73f0  jal         func_3DCFC0
label_3ee7e4:
    if (ctx->pc == 0x3EE7E4u) {
        ctx->pc = 0x3EE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7E0u;
        // 0x3ee7e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7E8u;
        goto label_3ee7e8;
    }
    ctx->pc = 0x3EE7E0u;
    SET_GPR_U32(ctx, 31, 0x3EE7E8u);
    ctx->pc = 0x3EE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7E0u;
    // 0x3ee7e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE7E0u, 0x3EE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7E8u;
label_3ee7e8:
    // 0x3ee7e8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x3ee7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3ee7ec:
    // 0x3ee7ec: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3ee7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3ee7f0:
    // 0x3ee7f0: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3ee7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3ee7f4:
    // 0x3ee7f4: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ee7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3ee7f8:
    // 0x3ee7f8: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x3ee7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_3ee7fc:
    // 0x3ee7fc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x3ee7fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
label_3ee800:
    // 0x3ee800: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x3ee800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3ee804:
    // 0x3ee804: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x3ee804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3ee808:
    // 0x3ee808: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x3ee808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3ee80c:
    // 0x3ee80c: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x3ee80cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3ee810:
    // 0x3ee810: 0xc115b48  jal         func_456D20
label_3ee814:
    if (ctx->pc == 0x3EE814u) {
        ctx->pc = 0x3EE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE810u;
        // 0x3ee814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE818u;
        goto label_3ee818;
    }
    ctx->pc = 0x3EE810u;
    SET_GPR_U32(ctx, 31, 0x3EE818u);
    ctx->pc = 0x3EE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE810u;
    // 0x3ee814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EE810u, 0x3EE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE818u;
label_3ee818:
    // 0x3ee818: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3ee81c:
    if (ctx->pc == 0x3EE81Cu) {
        ctx->pc = 0x3EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE818u;
        // 0x3ee81c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE820u;
        goto label_3ee820;
    }
    ctx->pc = 0x3EE818u;
    {
        const bool branch_taken_0x3ee818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE818u;
        // 0x3ee81c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee818) {
            ctx->pc = 0x3EE854u;
            goto label_3ee854;
        }
    }
    ctx->pc = 0x3EE820u;
label_3ee820:
    // 0x3ee820: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x3ee820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3ee824:
    // 0x3ee824: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee828:
    // 0x3ee828: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
label_3ee82c:
    if (ctx->pc == 0x3EE82Cu) {
        ctx->pc = 0x3EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE828u;
        // 0x3ee82c: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE830u;
        goto label_3ee830;
    }
    ctx->pc = 0x3EE828u;
    {
        const bool branch_taken_0x3ee828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE828u;
        // 0x3ee82c: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee828) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE830u;
label_3ee830:
    // 0x3ee830: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3ee830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee834:
    // 0x3ee834: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x3ee834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_3ee838:
    // 0x3ee838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ee83c:
    // 0x3ee83c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3ee83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee840:
    // 0x3ee840: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee844:
    // 0x3ee844: 0x40f809  jalr        $v0
label_3ee848:
    if (ctx->pc == 0x3EE848u) {
        ctx->pc = 0x3EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE844u;
        // 0x3ee848: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE84Cu;
        goto label_3ee84c;
    }
    ctx->pc = 0x3EE844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EE84Cu);
        ctx->pc = 0x3EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE844u;
        // 0x3ee848: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE844u, 0x3EE84Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EE84Cu;
label_3ee84c:
    // 0x3ee84c: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_3ee850:
    if (ctx->pc == 0x3EE850u) {
        ctx->pc = 0x3EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE84Cu;
        // 0x3ee850: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE854u;
        goto label_3ee854;
    }
    ctx->pc = 0x3EE84Cu;
    {
        const bool branch_taken_0x3ee84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE84Cu;
        // 0x3ee850: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee84c) {
            ctx->pc = 0x3EEAE0u;
            goto label_3eeae0;
        }
    }
    ctx->pc = 0x3EE854u;
label_3ee854:
    // 0x3ee854: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3ee854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee858:
    // 0x3ee858: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x3ee858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
label_3ee85c:
    // 0x3ee85c: 0x3d01018  mult        $v0, $fp, $s0
    ctx->pc = 0x3ee85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3ee860:
    // 0x3ee860: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x3ee860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3ee864:
    // 0x3ee864: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee868:
    // 0x3ee868: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x3ee868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3ee86c:
    // 0x3ee86c: 0x24a51800  addiu       $a1, $a1, 0x1800
    ctx->pc = 0x3ee86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6144));
label_3ee870:
    // 0x3ee870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ee870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee874:
    // 0x3ee874: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3ee874u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee878:
    // 0x3ee878: 0xae440034  sw          $a0, 0x34($s2)
    ctx->pc = 0x3ee878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 4));
label_3ee87c:
    // 0x3ee87c: 0x75a021  addu        $s4, $v1, $s5
    ctx->pc = 0x3ee87cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_3ee880:
    // 0x3ee880: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee884:
    // 0x3ee884: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x3ee884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_3ee888:
    // 0x3ee888: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee88c:
    // 0x3ee88c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ee88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ee890:
    // 0x3ee890: 0xc0f7284  jal         func_3DCA10
label_3ee894:
    if (ctx->pc == 0x3EE894u) {
        ctx->pc = 0x3EE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE890u;
        // 0x3ee894: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE898u;
        goto label_3ee898;
    }
    ctx->pc = 0x3EE890u;
    SET_GPR_U32(ctx, 31, 0x3EE898u);
    ctx->pc = 0x3EE894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE890u;
    // 0x3ee894: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE890u, 0x3EE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE898u;
label_3ee898:
    // 0x3ee898: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee89c:
    // 0x3ee89c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee8a0:
    // 0x3ee8a0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee8a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8a4:
    // 0x3ee8a4: 0x24a51808  addiu       $a1, $a1, 0x1808
    ctx->pc = 0x3ee8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6152));
label_3ee8a8:
    // 0x3ee8a8: 0xc0f7284  jal         func_3DCA10
label_3ee8ac:
    if (ctx->pc == 0x3EE8ACu) {
        ctx->pc = 0x3EE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8A8u;
        // 0x3ee8ac: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8B0u;
        goto label_3ee8b0;
    }
    ctx->pc = 0x3EE8A8u;
    SET_GPR_U32(ctx, 31, 0x3EE8B0u);
    ctx->pc = 0x3EE8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8A8u;
    // 0x3ee8ac: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE8A8u, 0x3EE8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE8B0u;
label_3ee8b0:
    // 0x3ee8b0: 0x1000007d  b           . + 4 + (0x7D << 2)
label_3ee8b4:
    if (ctx->pc == 0x3EE8B4u) {
        ctx->pc = 0x3EE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B0u;
        // 0x3ee8b4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8B8u;
        goto label_3ee8b8;
    }
    ctx->pc = 0x3EE8B0u;
    {
        const bool branch_taken_0x3ee8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B0u;
        // 0x3ee8b4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8b0) {
            ctx->pc = 0x3EEAA8u;
            goto label_3eeaa8;
        }
    }
    ctx->pc = 0x3EE8B8u;
label_3ee8b8:
    // 0x3ee8b8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_3ee8bc:
    if (ctx->pc == 0x3EE8BCu) {
        ctx->pc = 0x3EE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B8u;
        // 0x3ee8bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8C0u;
        goto label_3ee8c0;
    }
    ctx->pc = 0x3EE8B8u;
    {
        const bool branch_taken_0x3ee8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B8u;
        // 0x3ee8bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8b8) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE8C0u;
label_3ee8c0:
    // 0x3ee8c0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3ee8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3ee8c4:
    // 0x3ee8c4: 0x24421810  addiu       $v0, $v0, 0x1810
    ctx->pc = 0x3ee8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6160));
label_3ee8c8:
    // 0x3ee8c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ee8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ee8cc:
    // 0x3ee8cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ee8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ee8d0:
    // 0x3ee8d0: 0x800008  jr          $a0
label_3ee8d4:
    if (ctx->pc == 0x3EE8D4u) {
        ctx->pc = 0x3EE8D8u;
        goto label_3ee8d8;
    }
    ctx->pc = 0x3EE8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE8D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3EE8D8u;
label_3ee8d8:
    // 0x3ee8d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8dc:
    // 0x3ee8dc: 0xc1eba78  jal         func_7AE9E0
label_3ee8e0:
    if (ctx->pc == 0x3EE8E0u) {
        ctx->pc = 0x3EE8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8DCu;
        // 0x3ee8e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8E4u;
        goto label_3ee8e4;
    }
    ctx->pc = 0x3EE8DCu;
    SET_GPR_U32(ctx, 31, 0x3EE8E4u);
    ctx->pc = 0x3EE8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8DCu;
    // 0x3ee8e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE8DCu, 0x3EE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE8E4u;
label_3ee8e4:
    // 0x3ee8e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8e8:
    // 0x3ee8e8: 0xc0fb948  jal         func_3EE520
label_3ee8ec:
    if (ctx->pc == 0x3EE8ECu) {
        ctx->pc = 0x3EE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8E8u;
        // 0x3ee8ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8F0u;
        goto label_3ee8f0;
    }
    ctx->pc = 0x3EE8E8u;
    SET_GPR_U32(ctx, 31, 0x3EE8F0u);
    ctx->pc = 0x3EE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8E8u;
    // 0x3ee8ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE520u, 0x3EE8E8u, 0x3EE8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE8F0u;
label_3ee8f0:
    // 0x3ee8f0: 0x10000038  b           . + 4 + (0x38 << 2)
label_3ee8f4:
    if (ctx->pc == 0x3EE8F4u) {
        ctx->pc = 0x3EE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8F0u;
        // 0x3ee8f4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8F8u;
        goto label_3ee8f8;
    }
    ctx->pc = 0x3EE8F0u;
    {
        const bool branch_taken_0x3ee8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8F0u;
        // 0x3ee8f4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8f0) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE8F8u;
label_3ee8f8:
    // 0x3ee8f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8fc:
    // 0x3ee8fc: 0xc1eba78  jal         func_7AE9E0
label_3ee900:
    if (ctx->pc == 0x3EE900u) {
        ctx->pc = 0x3EE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8FCu;
        // 0x3ee900: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE904u;
        goto label_3ee904;
    }
    ctx->pc = 0x3EE8FCu;
    SET_GPR_U32(ctx, 31, 0x3EE904u);
    ctx->pc = 0x3EE900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8FCu;
    // 0x3ee900: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE8FCu, 0x3EE904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE904u;
label_3ee904:
    // 0x3ee904: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3ee904u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee908:
    // 0x3ee908: 0xaeb40004  sw          $s4, 0x4($s5)
    ctx->pc = 0x3ee908u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 20));
label_3ee90c:
    // 0x3ee90c: 0x10000031  b           . + 4 + (0x31 << 2)
label_3ee910:
    if (ctx->pc == 0x3EE910u) {
        ctx->pc = 0x3EE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE90Cu;
        // 0x3ee910: 0xaebe0008  sw          $fp, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE914u;
        goto label_3ee914;
    }
    ctx->pc = 0x3EE90Cu;
    {
        const bool branch_taken_0x3ee90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE90Cu;
        // 0x3ee910: 0xaebe0008  sw          $fp, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee90c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE914u;
label_3ee914:
    // 0x3ee914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee918:
    // 0x3ee918: 0xc1eba78  jal         func_7AE9E0
label_3ee91c:
    if (ctx->pc == 0x3EE91Cu) {
        ctx->pc = 0x3EE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE918u;
        // 0x3ee91c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE920u;
        goto label_3ee920;
    }
    ctx->pc = 0x3EE918u;
    SET_GPR_U32(ctx, 31, 0x3EE920u);
    ctx->pc = 0x3EE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE918u;
    // 0x3ee91c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE918u, 0x3EE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE920u;
label_3ee920:
    // 0x3ee920: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee924:
    // 0x3ee924: 0xc0fb948  jal         func_3EE520
label_3ee928:
    if (ctx->pc == 0x3EE928u) {
        ctx->pc = 0x3EE928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE924u;
        // 0x3ee928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE92Cu;
        goto label_3ee92c;
    }
    ctx->pc = 0x3EE924u;
    SET_GPR_U32(ctx, 31, 0x3EE92Cu);
    ctx->pc = 0x3EE928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE924u;
    // 0x3ee928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE520u, 0x3EE924u, 0x3EE92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE92Cu;
label_3ee92c:
    // 0x3ee92c: 0x10000029  b           . + 4 + (0x29 << 2)
label_3ee930:
    if (ctx->pc == 0x3EE930u) {
        ctx->pc = 0x3EE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE92Cu;
        // 0x3ee930: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE934u;
        goto label_3ee934;
    }
    ctx->pc = 0x3EE92Cu;
    {
        const bool branch_taken_0x3ee92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE92Cu;
        // 0x3ee930: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee92c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE934u;
label_3ee934:
    // 0x3ee934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee938:
    // 0x3ee938: 0xc1eba78  jal         func_7AE9E0
label_3ee93c:
    if (ctx->pc == 0x3EE93Cu) {
        ctx->pc = 0x3EE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE938u;
        // 0x3ee93c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE940u;
        goto label_3ee940;
    }
    ctx->pc = 0x3EE938u;
    SET_GPR_U32(ctx, 31, 0x3EE940u);
    ctx->pc = 0x3EE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE938u;
    // 0x3ee93c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE938u, 0x3EE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE940u;
label_3ee940:
    // 0x3ee940: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3ee940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3ee944:
    // 0x3ee944: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x3ee944u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
label_3ee948:
    // 0x3ee948: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x3ee948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3ee94c:
    // 0x3ee94c: 0x10000021  b           . + 4 + (0x21 << 2)
label_3ee950:
    if (ctx->pc == 0x3EE950u) {
        ctx->pc = 0x3EE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE94Cu;
        // 0x3ee950: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE954u;
        goto label_3ee954;
    }
    ctx->pc = 0x3EE94Cu;
    {
        const bool branch_taken_0x3ee94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE94Cu;
        // 0x3ee950: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee94c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE954u;
label_3ee954:
    // 0x3ee954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee958:
    // 0x3ee958: 0xc1eba78  jal         func_7AE9E0
label_3ee95c:
    if (ctx->pc == 0x3EE95Cu) {
        ctx->pc = 0x3EE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE958u;
        // 0x3ee95c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE960u;
        goto label_3ee960;
    }
    ctx->pc = 0x3EE958u;
    SET_GPR_U32(ctx, 31, 0x3EE960u);
    ctx->pc = 0x3EE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE958u;
    // 0x3ee95c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE958u, 0x3EE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE960u;
label_3ee960:
    // 0x3ee960: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee964:
    // 0x3ee964: 0xc0fb948  jal         func_3EE520
label_3ee968:
    if (ctx->pc == 0x3EE968u) {
        ctx->pc = 0x3EE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE964u;
        // 0x3ee968: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE96Cu;
        goto label_3ee96c;
    }
    ctx->pc = 0x3EE964u;
    SET_GPR_U32(ctx, 31, 0x3EE96Cu);
    ctx->pc = 0x3EE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE964u;
    // 0x3ee968: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE520u, 0x3EE964u, 0x3EE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE96Cu;
label_3ee96c:
    // 0x3ee96c: 0x10000019  b           . + 4 + (0x19 << 2)
label_3ee970:
    if (ctx->pc == 0x3EE970u) {
        ctx->pc = 0x3EE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE96Cu;
        // 0x3ee970: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE974u;
        goto label_3ee974;
    }
    ctx->pc = 0x3EE96Cu;
    {
        const bool branch_taken_0x3ee96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE96Cu;
        // 0x3ee970: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee96c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE974u;
label_3ee974:
    // 0x3ee974: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee978:
    // 0x3ee978: 0xc1eba78  jal         func_7AE9E0
label_3ee97c:
    if (ctx->pc == 0x3EE97Cu) {
        ctx->pc = 0x3EE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE978u;
        // 0x3ee97c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE980u;
        goto label_3ee980;
    }
    ctx->pc = 0x3EE978u;
    SET_GPR_U32(ctx, 31, 0x3EE980u);
    ctx->pc = 0x3EE97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE978u;
    // 0x3ee97c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE978u, 0x3EE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE980u;
label_3ee980:
    // 0x3ee980: 0x10000014  b           . + 4 + (0x14 << 2)
label_3ee984:
    if (ctx->pc == 0x3EE984u) {
        ctx->pc = 0x3EE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE980u;
        // 0x3ee984: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE988u;
        goto label_3ee988;
    }
    ctx->pc = 0x3EE980u;
    {
        const bool branch_taken_0x3ee980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE980u;
        // 0x3ee984: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee980) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE988u;
label_3ee988:
    // 0x3ee988: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee98c:
    // 0x3ee98c: 0xc1eba78  jal         func_7AE9E0
label_3ee990:
    if (ctx->pc == 0x3EE990u) {
        ctx->pc = 0x3EE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE98Cu;
        // 0x3ee990: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE994u;
        goto label_3ee994;
    }
    ctx->pc = 0x3EE98Cu;
    SET_GPR_U32(ctx, 31, 0x3EE994u);
    ctx->pc = 0x3EE990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE98Cu;
    // 0x3ee990: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE98Cu, 0x3EE994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE994u;
label_3ee994:
    // 0x3ee994: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x3ee994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3ee998:
    // 0x3ee998: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x3ee998u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ee99c:
    // 0x3ee99c: 0x1000000d  b           . + 4 + (0xD << 2)
label_3ee9a0:
    if (ctx->pc == 0x3EE9A0u) {
        ctx->pc = 0x3EE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE99Cu;
        // 0x3ee9a0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9A4u;
        goto label_3ee9a4;
    }
    ctx->pc = 0x3EE99Cu;
    {
        const bool branch_taken_0x3ee99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE99Cu;
        // 0x3ee9a0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee99c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE9A4u;
label_3ee9a4:
    // 0x3ee9a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9a8:
    // 0x3ee9a8: 0xc1eba78  jal         func_7AE9E0
label_3ee9ac:
    if (ctx->pc == 0x3EE9ACu) {
        ctx->pc = 0x3EE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9A8u;
        // 0x3ee9ac: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9B0u;
        goto label_3ee9b0;
    }
    ctx->pc = 0x3EE9A8u;
    SET_GPR_U32(ctx, 31, 0x3EE9B0u);
    ctx->pc = 0x3EE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE9A8u;
    // 0x3ee9ac: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE9A8u, 0x3EE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE9B0u;
label_3ee9b0:
    // 0x3ee9b0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x3ee9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3ee9b4:
    // 0x3ee9b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3ee9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3ee9b8:
    // 0x3ee9b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3ee9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3ee9bc:
    // 0x3ee9bc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x3ee9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_3ee9c0:
    // 0x3ee9c0: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x3ee9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
label_3ee9c4:
    // 0x3ee9c4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3ee9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3ee9c8:
    // 0x3ee9c8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3ee9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3ee9cc:
    // 0x3ee9cc: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x3ee9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
label_3ee9d0:
    // 0x3ee9d0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x3ee9d0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ee9d4:
    // 0x3ee9d4: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
label_3ee9d8:
    if (ctx->pc == 0x3EE9D8u) {
        ctx->pc = 0x3EE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9D4u;
        // 0x3ee9d8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9DCu;
        goto label_3ee9dc;
    }
    ctx->pc = 0x3EE9D4u;
    {
        const bool branch_taken_0x3ee9d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9D4u;
        // 0x3ee9d8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee9d4) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EE9DCu;
label_3ee9dc:
    // 0x3ee9dc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3ee9e0:
    if (ctx->pc == 0x3EE9E0u) {
        ctx->pc = 0x3EE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9DCu;
        // 0x3ee9e0: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9E4u;
        goto label_3ee9e4;
    }
    ctx->pc = 0x3EE9DCu;
    {
        const bool branch_taken_0x3ee9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9DCu;
        // 0x3ee9e0: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee9dc) {
            ctx->pc = 0x3EEA30u;
            goto label_3eea30;
        }
    }
    ctx->pc = 0x3EE9E4u;
label_3ee9e4:
    // 0x3ee9e4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x3ee9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3ee9e8:
    // 0x3ee9e8: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x3ee9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3ee9ec:
    // 0x3ee9ec: 0x246717e0  addiu       $a3, $v1, 0x17E0
    ctx->pc = 0x3ee9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3ee9f0:
    // 0x3ee9f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9f4:
    // 0x3ee9f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9f8:
    // 0x3ee9f8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3ee9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3ee9fc:
    // 0x3ee9fc: 0xc0f7b0c  jal         func_3DEC30
label_3eea00:
    if (ctx->pc == 0x3EEA00u) {
        ctx->pc = 0x3EEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9FCu;
        // 0x3eea00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA04u;
        goto label_3eea04;
    }
    ctx->pc = 0x3EE9FCu;
    SET_GPR_U32(ctx, 31, 0x3EEA04u);
    ctx->pc = 0x3EEA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE9FCu;
    // 0x3eea00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EE9FCu, 0x3EEA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEA04u;
label_3eea04:
    // 0x3eea04: 0x83a30040  lb          $v1, 0x40($sp)
    ctx->pc = 0x3eea04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_3eea08:
    // 0x3eea08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_3eea0c:
    if (ctx->pc == 0x3EEA0Cu) {
        ctx->pc = 0x3EEA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA08u;
        // 0x3eea0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA10u;
        goto label_3eea10;
    }
    ctx->pc = 0x3EEA08u;
    {
        const bool branch_taken_0x3eea08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA08u;
        // 0x3eea0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea08) {
            ctx->pc = 0x3EEA18u;
            goto label_3eea18;
        }
    }
    ctx->pc = 0x3EEA10u;
label_3eea10:
    // 0x3eea10: 0x10000004  b           . + 4 + (0x4 << 2)
label_3eea14:
    if (ctx->pc == 0x3EEA14u) {
        ctx->pc = 0x3EEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA10u;
        // 0x3eea14: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA18u;
        goto label_3eea18;
    }
    ctx->pc = 0x3EEA10u;
    {
        const bool branch_taken_0x3eea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA10u;
        // 0x3eea14: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea10) {
            ctx->pc = 0x3EEA24u;
            goto label_3eea24;
        }
    }
    ctx->pc = 0x3EEA18u;
label_3eea18:
    // 0x3eea18: 0xc0f755e  jal         func_3DD578
label_3eea1c:
    if (ctx->pc == 0x3EEA1Cu) {
        ctx->pc = 0x3EEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA18u;
        // 0x3eea1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA20u;
        goto label_3eea20;
    }
    ctx->pc = 0x3EEA18u;
    SET_GPR_U32(ctx, 31, 0x3EEA20u);
    ctx->pc = 0x3EEA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEA18u;
    // 0x3eea1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3EEA18u, 0x3EEA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEA20u;
label_3eea20:
    // 0x3eea20: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x3eea20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3eea24:
    // 0x3eea24: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x3eea24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3eea28:
    // 0x3eea28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3eea28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3eea2c:
    // 0x3eea2c: 0xafa40064  sw          $a0, 0x64($sp)
    ctx->pc = 0x3eea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
label_3eea30:
    // 0x3eea30: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x3eea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3eea34:
    // 0x3eea34: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x3eea34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3eea38:
    // 0x3eea38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3eea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3eea3c:
    // 0x3eea3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3eea40:
    if (ctx->pc == 0x3EEA40u) {
        ctx->pc = 0x3EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA3Cu;
        // 0x3eea40: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA44u;
        goto label_3eea44;
    }
    ctx->pc = 0x3EEA3Cu;
    {
        const bool branch_taken_0x3eea3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA3Cu;
        // 0x3eea40: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea3c) {
            ctx->pc = 0x3EEA4Cu;
            goto label_3eea4c;
        }
    }
    ctx->pc = 0x3EEA44u;
label_3eea44:
    // 0x3eea44: 0x10000017  b           . + 4 + (0x17 << 2)
label_3eea48:
    if (ctx->pc == 0x3EEA48u) {
        ctx->pc = 0x3EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA44u;
        // 0x3eea48: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA4Cu;
        goto label_3eea4c;
    }
    ctx->pc = 0x3EEA44u;
    {
        const bool branch_taken_0x3eea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA44u;
        // 0x3eea48: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea44) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EEA4Cu;
label_3eea4c:
    // 0x3eea4c: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x3eea4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_3eea50:
    // 0x3eea50: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
label_3eea54:
    if (ctx->pc == 0x3EEA54u) {
        ctx->pc = 0x3EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA50u;
        // 0x3eea54: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA58u;
        goto label_3eea58;
    }
    ctx->pc = 0x3EEA50u;
    {
        const bool branch_taken_0x3eea50 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA50u;
        // 0x3eea54: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea50) {
            ctx->pc = 0x3EEA60u;
            goto label_3eea60;
        }
    }
    ctx->pc = 0x3EEA58u;
label_3eea58:
    // 0x3eea58: 0x10000012  b           . + 4 + (0x12 << 2)
label_3eea5c:
    if (ctx->pc == 0x3EEA5Cu) {
        ctx->pc = 0x3EEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA58u;
        // 0x3eea5c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA60u;
        goto label_3eea60;
    }
    ctx->pc = 0x3EEA58u;
    {
        const bool branch_taken_0x3eea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA58u;
        // 0x3eea5c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea58) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EEA60u;
label_3eea60:
    // 0x3eea60: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x3eea60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3eea64:
    // 0x3eea64: 0x26b5000c  addiu       $s5, $s5, 0xC
    ctx->pc = 0x3eea64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
label_3eea68:
    // 0x3eea68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3eea68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3eea6c:
    // 0x3eea6c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_3eea70:
    if (ctx->pc == 0x3EEA70u) {
        ctx->pc = 0x3EEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA6Cu;
        // 0x3eea70: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA74u;
        goto label_3eea74;
    }
    ctx->pc = 0x3EEA6Cu;
    {
        const bool branch_taken_0x3eea6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA6Cu;
        // 0x3eea70: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea6c) {
            ctx->pc = 0x3EEAA0u;
            goto label_3eeaa0;
        }
    }
    ctx->pc = 0x3EEA74u;
label_3eea74:
    // 0x3eea74: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x3eea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_3eea78:
    // 0x3eea78: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3eea78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3eea7c:
    // 0x3eea7c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3eea7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_3eea80:
    // 0x3eea80: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_3eea84:
    if (ctx->pc == 0x3EEA84u) {
        ctx->pc = 0x3EEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA80u;
        // 0x3eea84: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA88u;
        goto label_3eea88;
    }
    ctx->pc = 0x3EEA80u;
    {
        const bool branch_taken_0x3eea80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA80u;
        // 0x3eea84: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea80) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EEA88u;
label_3eea88:
    // 0x3eea88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eea8c:
    // 0x3eea8c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3eea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3eea90:
    // 0x3eea90: 0x60f809  jalr        $v1
label_3eea94:
    if (ctx->pc == 0x3EEA94u) {
        ctx->pc = 0x3EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA90u;
        // 0x3eea94: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA98u;
        goto label_3eea98;
    }
    ctx->pc = 0x3EEA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EEA98u);
        ctx->pc = 0x3EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA90u;
        // 0x3eea94: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEA90u, 0x3EEA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEA98u;
label_3eea98:
    // 0x3eea98: 0x10000011  b           . + 4 + (0x11 << 2)
label_3eea9c:
    if (ctx->pc == 0x3EEA9Cu) {
        ctx->pc = 0x3EEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA98u;
        // 0x3eea9c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEAA0u;
        goto label_3eeaa0;
    }
    ctx->pc = 0x3EEA98u;
    {
        const bool branch_taken_0x3eea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA98u;
        // 0x3eea9c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea98) {
            ctx->pc = 0x3EEAE0u;
            goto label_3eeae0;
        }
    }
    ctx->pc = 0x3EEAA0u;
label_3eeaa0:
    // 0x3eeaa0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3eeaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eeaa4:
    // 0x3eeaa4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3eeaa4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3eeaa8:
    // 0x3eeaa8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eeaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eeaac:
    // 0x3eeaac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3eeaacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab0:
    // 0x3eeab0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3eeab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab4:
    // 0x3eeab4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eeab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab8:
    // 0x3eeab8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3eeab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3eeabc:
    // 0x3eeabc: 0x244717e0  addiu       $a3, $v0, 0x17E0
    ctx->pc = 0x3eeabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 6112));
label_3eeac0:
    // 0x3eeac0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3eeac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3eeac4:
    // 0x3eeac4: 0xc0f7b0c  jal         func_3DEC30
label_3eeac8:
    if (ctx->pc == 0x3EEAC8u) {
        ctx->pc = 0x3EEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAC4u;
        // 0x3eeac8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEACCu;
        goto label_3eeacc;
    }
    ctx->pc = 0x3EEAC4u;
    SET_GPR_U32(ctx, 31, 0x3EEACCu);
    ctx->pc = 0x3EEAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEAC4u;
    // 0x3eeac8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EEAC4u, 0x3EEACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEACCu;
label_3eeacc:
    // 0x3eeacc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_3eead0:
    if (ctx->pc == 0x3EEAD0u) {
        ctx->pc = 0x3EEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEACCu;
        // 0x3eead0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEAD4u;
        goto label_3eead4;
    }
    ctx->pc = 0x3EEACCu;
    {
        const bool branch_taken_0x3eeacc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3EEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEACCu;
        // 0x3eead0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eeacc) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EEAD4u;
label_3eead4:
    // 0x3eead4: 0x1440ff78  bnez        $v0, . + 4 + (-0x88 << 2)
label_3eead8:
    if (ctx->pc == 0x3EEAD8u) {
        ctx->pc = 0x3EEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAD4u;
        // 0x3eead8: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEADCu;
        goto label_3eeadc;
    }
    ctx->pc = 0x3EEAD4u;
    {
        const bool branch_taken_0x3eead4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAD4u;
        // 0x3eead8: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eead4) {
            ctx->pc = 0x3EE8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee8b8;
        }
    }
    ctx->pc = 0x3EEADCu;
label_3eeadc:
    // 0x3eeadc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3eeadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3eeae0:
    // 0x3eeae0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3eeae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3eeae4:
    // 0x3eeae4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3eeae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3eeae8:
    // 0x3eeae8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3eeae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3eeaec:
    // 0x3eeaec: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3eeaecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3eeaf0:
    // 0x3eeaf0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3eeaf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3eeaf4:
    // 0x3eeaf4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3eeaf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eeaf8:
    // 0x3eeaf8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3eeaf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eeafc:
    // 0x3eeafc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3eeafcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eeb00:
    // 0x3eeb00: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3eeb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3eeb04:
    // 0x3eeb04: 0x3e00008  jr          $ra
label_3eeb08:
    if (ctx->pc == 0x3EEB08u) {
        ctx->pc = 0x3EEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB04u;
        // 0x3eeb08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB0Cu;
        goto label_fallthrough_0x3eeb04;
    }
    ctx->pc = 0x3EEB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB04u;
        // 0x3eeb08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eeb04:
    ctx->pc = 0x3EEB0Cu;
}
