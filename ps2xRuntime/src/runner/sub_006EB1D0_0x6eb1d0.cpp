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

// Function: sub_006EB1D0
// Address: 0x6eb1d0 - 0x6eb7e8
void sub_006EB1D0_0x6eb1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB1D0_0x6eb1d0");
#endif

    switch (ctx->pc) {
        case 0x6eb1d0u: goto label_6eb1d0;
        case 0x6eb1d4u: goto label_6eb1d4;
        case 0x6eb1d8u: goto label_6eb1d8;
        case 0x6eb1dcu: goto label_6eb1dc;
        case 0x6eb1e0u: goto label_6eb1e0;
        case 0x6eb1e4u: goto label_6eb1e4;
        case 0x6eb1e8u: goto label_6eb1e8;
        case 0x6eb1ecu: goto label_6eb1ec;
        case 0x6eb1f0u: goto label_6eb1f0;
        case 0x6eb1f4u: goto label_6eb1f4;
        case 0x6eb1f8u: goto label_6eb1f8;
        case 0x6eb1fcu: goto label_6eb1fc;
        case 0x6eb200u: goto label_6eb200;
        case 0x6eb204u: goto label_6eb204;
        case 0x6eb208u: goto label_6eb208;
        case 0x6eb20cu: goto label_6eb20c;
        case 0x6eb210u: goto label_6eb210;
        case 0x6eb214u: goto label_6eb214;
        case 0x6eb218u: goto label_6eb218;
        case 0x6eb21cu: goto label_6eb21c;
        case 0x6eb220u: goto label_6eb220;
        case 0x6eb224u: goto label_6eb224;
        case 0x6eb228u: goto label_6eb228;
        case 0x6eb22cu: goto label_6eb22c;
        case 0x6eb230u: goto label_6eb230;
        case 0x6eb234u: goto label_6eb234;
        case 0x6eb238u: goto label_6eb238;
        case 0x6eb23cu: goto label_6eb23c;
        case 0x6eb240u: goto label_6eb240;
        case 0x6eb244u: goto label_6eb244;
        case 0x6eb248u: goto label_6eb248;
        case 0x6eb24cu: goto label_6eb24c;
        case 0x6eb250u: goto label_6eb250;
        case 0x6eb254u: goto label_6eb254;
        case 0x6eb258u: goto label_6eb258;
        case 0x6eb25cu: goto label_6eb25c;
        case 0x6eb260u: goto label_6eb260;
        case 0x6eb264u: goto label_6eb264;
        case 0x6eb268u: goto label_6eb268;
        case 0x6eb26cu: goto label_6eb26c;
        case 0x6eb270u: goto label_6eb270;
        case 0x6eb274u: goto label_6eb274;
        case 0x6eb278u: goto label_6eb278;
        case 0x6eb27cu: goto label_6eb27c;
        case 0x6eb280u: goto label_6eb280;
        case 0x6eb284u: goto label_6eb284;
        case 0x6eb288u: goto label_6eb288;
        case 0x6eb28cu: goto label_6eb28c;
        case 0x6eb290u: goto label_6eb290;
        case 0x6eb294u: goto label_6eb294;
        case 0x6eb298u: goto label_6eb298;
        case 0x6eb29cu: goto label_6eb29c;
        case 0x6eb2a0u: goto label_6eb2a0;
        case 0x6eb2a4u: goto label_6eb2a4;
        case 0x6eb2a8u: goto label_6eb2a8;
        case 0x6eb2acu: goto label_6eb2ac;
        case 0x6eb2b0u: goto label_6eb2b0;
        case 0x6eb2b4u: goto label_6eb2b4;
        case 0x6eb2b8u: goto label_6eb2b8;
        case 0x6eb2bcu: goto label_6eb2bc;
        case 0x6eb2c0u: goto label_6eb2c0;
        case 0x6eb2c4u: goto label_6eb2c4;
        case 0x6eb2c8u: goto label_6eb2c8;
        case 0x6eb2ccu: goto label_6eb2cc;
        case 0x6eb2d0u: goto label_6eb2d0;
        case 0x6eb2d4u: goto label_6eb2d4;
        case 0x6eb2d8u: goto label_6eb2d8;
        case 0x6eb2dcu: goto label_6eb2dc;
        case 0x6eb2e0u: goto label_6eb2e0;
        case 0x6eb2e4u: goto label_6eb2e4;
        case 0x6eb2e8u: goto label_6eb2e8;
        case 0x6eb2ecu: goto label_6eb2ec;
        case 0x6eb2f0u: goto label_6eb2f0;
        case 0x6eb2f4u: goto label_6eb2f4;
        case 0x6eb2f8u: goto label_6eb2f8;
        case 0x6eb2fcu: goto label_6eb2fc;
        case 0x6eb300u: goto label_6eb300;
        case 0x6eb304u: goto label_6eb304;
        case 0x6eb308u: goto label_6eb308;
        case 0x6eb30cu: goto label_6eb30c;
        case 0x6eb310u: goto label_6eb310;
        case 0x6eb314u: goto label_6eb314;
        case 0x6eb318u: goto label_6eb318;
        case 0x6eb31cu: goto label_6eb31c;
        case 0x6eb320u: goto label_6eb320;
        case 0x6eb324u: goto label_6eb324;
        case 0x6eb328u: goto label_6eb328;
        case 0x6eb32cu: goto label_6eb32c;
        case 0x6eb330u: goto label_6eb330;
        case 0x6eb334u: goto label_6eb334;
        case 0x6eb338u: goto label_6eb338;
        case 0x6eb33cu: goto label_6eb33c;
        case 0x6eb340u: goto label_6eb340;
        case 0x6eb344u: goto label_6eb344;
        case 0x6eb348u: goto label_6eb348;
        case 0x6eb34cu: goto label_6eb34c;
        case 0x6eb350u: goto label_6eb350;
        case 0x6eb354u: goto label_6eb354;
        case 0x6eb358u: goto label_6eb358;
        case 0x6eb35cu: goto label_6eb35c;
        case 0x6eb360u: goto label_6eb360;
        case 0x6eb364u: goto label_6eb364;
        case 0x6eb368u: goto label_6eb368;
        case 0x6eb36cu: goto label_6eb36c;
        case 0x6eb370u: goto label_6eb370;
        case 0x6eb374u: goto label_6eb374;
        case 0x6eb378u: goto label_6eb378;
        case 0x6eb37cu: goto label_6eb37c;
        case 0x6eb380u: goto label_6eb380;
        case 0x6eb384u: goto label_6eb384;
        case 0x6eb388u: goto label_6eb388;
        case 0x6eb38cu: goto label_6eb38c;
        case 0x6eb390u: goto label_6eb390;
        case 0x6eb394u: goto label_6eb394;
        case 0x6eb398u: goto label_6eb398;
        case 0x6eb39cu: goto label_6eb39c;
        case 0x6eb3a0u: goto label_6eb3a0;
        case 0x6eb3a4u: goto label_6eb3a4;
        case 0x6eb3a8u: goto label_6eb3a8;
        case 0x6eb3acu: goto label_6eb3ac;
        case 0x6eb3b0u: goto label_6eb3b0;
        case 0x6eb3b4u: goto label_6eb3b4;
        case 0x6eb3b8u: goto label_6eb3b8;
        case 0x6eb3bcu: goto label_6eb3bc;
        case 0x6eb3c0u: goto label_6eb3c0;
        case 0x6eb3c4u: goto label_6eb3c4;
        case 0x6eb3c8u: goto label_6eb3c8;
        case 0x6eb3ccu: goto label_6eb3cc;
        case 0x6eb3d0u: goto label_6eb3d0;
        case 0x6eb3d4u: goto label_6eb3d4;
        case 0x6eb3d8u: goto label_6eb3d8;
        case 0x6eb3dcu: goto label_6eb3dc;
        case 0x6eb3e0u: goto label_6eb3e0;
        case 0x6eb3e4u: goto label_6eb3e4;
        case 0x6eb3e8u: goto label_6eb3e8;
        case 0x6eb3ecu: goto label_6eb3ec;
        case 0x6eb3f0u: goto label_6eb3f0;
        case 0x6eb3f4u: goto label_6eb3f4;
        case 0x6eb3f8u: goto label_6eb3f8;
        case 0x6eb3fcu: goto label_6eb3fc;
        case 0x6eb400u: goto label_6eb400;
        case 0x6eb404u: goto label_6eb404;
        case 0x6eb408u: goto label_6eb408;
        case 0x6eb40cu: goto label_6eb40c;
        case 0x6eb410u: goto label_6eb410;
        case 0x6eb414u: goto label_6eb414;
        case 0x6eb418u: goto label_6eb418;
        case 0x6eb41cu: goto label_6eb41c;
        case 0x6eb420u: goto label_6eb420;
        case 0x6eb424u: goto label_6eb424;
        case 0x6eb428u: goto label_6eb428;
        case 0x6eb42cu: goto label_6eb42c;
        case 0x6eb430u: goto label_6eb430;
        case 0x6eb434u: goto label_6eb434;
        case 0x6eb438u: goto label_6eb438;
        case 0x6eb43cu: goto label_6eb43c;
        case 0x6eb440u: goto label_6eb440;
        case 0x6eb444u: goto label_6eb444;
        case 0x6eb448u: goto label_6eb448;
        case 0x6eb44cu: goto label_6eb44c;
        case 0x6eb450u: goto label_6eb450;
        case 0x6eb454u: goto label_6eb454;
        case 0x6eb458u: goto label_6eb458;
        case 0x6eb45cu: goto label_6eb45c;
        case 0x6eb460u: goto label_6eb460;
        case 0x6eb464u: goto label_6eb464;
        case 0x6eb468u: goto label_6eb468;
        case 0x6eb46cu: goto label_6eb46c;
        case 0x6eb470u: goto label_6eb470;
        case 0x6eb474u: goto label_6eb474;
        case 0x6eb478u: goto label_6eb478;
        case 0x6eb47cu: goto label_6eb47c;
        case 0x6eb480u: goto label_6eb480;
        case 0x6eb484u: goto label_6eb484;
        case 0x6eb488u: goto label_6eb488;
        case 0x6eb48cu: goto label_6eb48c;
        case 0x6eb490u: goto label_6eb490;
        case 0x6eb494u: goto label_6eb494;
        case 0x6eb498u: goto label_6eb498;
        case 0x6eb49cu: goto label_6eb49c;
        case 0x6eb4a0u: goto label_6eb4a0;
        case 0x6eb4a4u: goto label_6eb4a4;
        case 0x6eb4a8u: goto label_6eb4a8;
        case 0x6eb4acu: goto label_6eb4ac;
        case 0x6eb4b0u: goto label_6eb4b0;
        case 0x6eb4b4u: goto label_6eb4b4;
        case 0x6eb4b8u: goto label_6eb4b8;
        case 0x6eb4bcu: goto label_6eb4bc;
        case 0x6eb4c0u: goto label_6eb4c0;
        case 0x6eb4c4u: goto label_6eb4c4;
        case 0x6eb4c8u: goto label_6eb4c8;
        case 0x6eb4ccu: goto label_6eb4cc;
        case 0x6eb4d0u: goto label_6eb4d0;
        case 0x6eb4d4u: goto label_6eb4d4;
        case 0x6eb4d8u: goto label_6eb4d8;
        case 0x6eb4dcu: goto label_6eb4dc;
        case 0x6eb4e0u: goto label_6eb4e0;
        case 0x6eb4e4u: goto label_6eb4e4;
        case 0x6eb4e8u: goto label_6eb4e8;
        case 0x6eb4ecu: goto label_6eb4ec;
        case 0x6eb4f0u: goto label_6eb4f0;
        case 0x6eb4f4u: goto label_6eb4f4;
        case 0x6eb4f8u: goto label_6eb4f8;
        case 0x6eb4fcu: goto label_6eb4fc;
        case 0x6eb500u: goto label_6eb500;
        case 0x6eb504u: goto label_6eb504;
        case 0x6eb508u: goto label_6eb508;
        case 0x6eb50cu: goto label_6eb50c;
        case 0x6eb510u: goto label_6eb510;
        case 0x6eb514u: goto label_6eb514;
        case 0x6eb518u: goto label_6eb518;
        case 0x6eb51cu: goto label_6eb51c;
        case 0x6eb520u: goto label_6eb520;
        case 0x6eb524u: goto label_6eb524;
        case 0x6eb528u: goto label_6eb528;
        case 0x6eb52cu: goto label_6eb52c;
        case 0x6eb530u: goto label_6eb530;
        case 0x6eb534u: goto label_6eb534;
        case 0x6eb538u: goto label_6eb538;
        case 0x6eb53cu: goto label_6eb53c;
        case 0x6eb540u: goto label_6eb540;
        case 0x6eb544u: goto label_6eb544;
        case 0x6eb548u: goto label_6eb548;
        case 0x6eb54cu: goto label_6eb54c;
        case 0x6eb550u: goto label_6eb550;
        case 0x6eb554u: goto label_6eb554;
        case 0x6eb558u: goto label_6eb558;
        case 0x6eb55cu: goto label_6eb55c;
        case 0x6eb560u: goto label_6eb560;
        case 0x6eb564u: goto label_6eb564;
        case 0x6eb568u: goto label_6eb568;
        case 0x6eb56cu: goto label_6eb56c;
        case 0x6eb570u: goto label_6eb570;
        case 0x6eb574u: goto label_6eb574;
        case 0x6eb578u: goto label_6eb578;
        case 0x6eb57cu: goto label_6eb57c;
        case 0x6eb580u: goto label_6eb580;
        case 0x6eb584u: goto label_6eb584;
        case 0x6eb588u: goto label_6eb588;
        case 0x6eb58cu: goto label_6eb58c;
        case 0x6eb590u: goto label_6eb590;
        case 0x6eb594u: goto label_6eb594;
        case 0x6eb598u: goto label_6eb598;
        case 0x6eb59cu: goto label_6eb59c;
        case 0x6eb5a0u: goto label_6eb5a0;
        case 0x6eb5a4u: goto label_6eb5a4;
        case 0x6eb5a8u: goto label_6eb5a8;
        case 0x6eb5acu: goto label_6eb5ac;
        case 0x6eb5b0u: goto label_6eb5b0;
        case 0x6eb5b4u: goto label_6eb5b4;
        case 0x6eb5b8u: goto label_6eb5b8;
        case 0x6eb5bcu: goto label_6eb5bc;
        case 0x6eb5c0u: goto label_6eb5c0;
        case 0x6eb5c4u: goto label_6eb5c4;
        case 0x6eb5c8u: goto label_6eb5c8;
        case 0x6eb5ccu: goto label_6eb5cc;
        case 0x6eb5d0u: goto label_6eb5d0;
        case 0x6eb5d4u: goto label_6eb5d4;
        case 0x6eb5d8u: goto label_6eb5d8;
        case 0x6eb5dcu: goto label_6eb5dc;
        case 0x6eb5e0u: goto label_6eb5e0;
        case 0x6eb5e4u: goto label_6eb5e4;
        case 0x6eb5e8u: goto label_6eb5e8;
        case 0x6eb5ecu: goto label_6eb5ec;
        case 0x6eb5f0u: goto label_6eb5f0;
        case 0x6eb5f4u: goto label_6eb5f4;
        case 0x6eb5f8u: goto label_6eb5f8;
        case 0x6eb5fcu: goto label_6eb5fc;
        case 0x6eb600u: goto label_6eb600;
        case 0x6eb604u: goto label_6eb604;
        case 0x6eb608u: goto label_6eb608;
        case 0x6eb60cu: goto label_6eb60c;
        case 0x6eb610u: goto label_6eb610;
        case 0x6eb614u: goto label_6eb614;
        case 0x6eb618u: goto label_6eb618;
        case 0x6eb61cu: goto label_6eb61c;
        case 0x6eb620u: goto label_6eb620;
        case 0x6eb624u: goto label_6eb624;
        case 0x6eb628u: goto label_6eb628;
        case 0x6eb62cu: goto label_6eb62c;
        case 0x6eb630u: goto label_6eb630;
        case 0x6eb634u: goto label_6eb634;
        case 0x6eb638u: goto label_6eb638;
        case 0x6eb63cu: goto label_6eb63c;
        case 0x6eb640u: goto label_6eb640;
        case 0x6eb644u: goto label_6eb644;
        case 0x6eb648u: goto label_6eb648;
        case 0x6eb64cu: goto label_6eb64c;
        case 0x6eb650u: goto label_6eb650;
        case 0x6eb654u: goto label_6eb654;
        case 0x6eb658u: goto label_6eb658;
        case 0x6eb65cu: goto label_6eb65c;
        case 0x6eb660u: goto label_6eb660;
        case 0x6eb664u: goto label_6eb664;
        case 0x6eb668u: goto label_6eb668;
        case 0x6eb66cu: goto label_6eb66c;
        case 0x6eb670u: goto label_6eb670;
        case 0x6eb674u: goto label_6eb674;
        case 0x6eb678u: goto label_6eb678;
        case 0x6eb67cu: goto label_6eb67c;
        case 0x6eb680u: goto label_6eb680;
        case 0x6eb684u: goto label_6eb684;
        case 0x6eb688u: goto label_6eb688;
        case 0x6eb68cu: goto label_6eb68c;
        case 0x6eb690u: goto label_6eb690;
        case 0x6eb694u: goto label_6eb694;
        case 0x6eb698u: goto label_6eb698;
        case 0x6eb69cu: goto label_6eb69c;
        case 0x6eb6a0u: goto label_6eb6a0;
        case 0x6eb6a4u: goto label_6eb6a4;
        case 0x6eb6a8u: goto label_6eb6a8;
        case 0x6eb6acu: goto label_6eb6ac;
        case 0x6eb6b0u: goto label_6eb6b0;
        case 0x6eb6b4u: goto label_6eb6b4;
        case 0x6eb6b8u: goto label_6eb6b8;
        case 0x6eb6bcu: goto label_6eb6bc;
        case 0x6eb6c0u: goto label_6eb6c0;
        case 0x6eb6c4u: goto label_6eb6c4;
        case 0x6eb6c8u: goto label_6eb6c8;
        case 0x6eb6ccu: goto label_6eb6cc;
        case 0x6eb6d0u: goto label_6eb6d0;
        case 0x6eb6d4u: goto label_6eb6d4;
        case 0x6eb6d8u: goto label_6eb6d8;
        case 0x6eb6dcu: goto label_6eb6dc;
        case 0x6eb6e0u: goto label_6eb6e0;
        case 0x6eb6e4u: goto label_6eb6e4;
        case 0x6eb6e8u: goto label_6eb6e8;
        case 0x6eb6ecu: goto label_6eb6ec;
        case 0x6eb6f0u: goto label_6eb6f0;
        case 0x6eb6f4u: goto label_6eb6f4;
        case 0x6eb6f8u: goto label_6eb6f8;
        case 0x6eb6fcu: goto label_6eb6fc;
        case 0x6eb700u: goto label_6eb700;
        case 0x6eb704u: goto label_6eb704;
        case 0x6eb708u: goto label_6eb708;
        case 0x6eb70cu: goto label_6eb70c;
        case 0x6eb710u: goto label_6eb710;
        case 0x6eb714u: goto label_6eb714;
        case 0x6eb718u: goto label_6eb718;
        case 0x6eb71cu: goto label_6eb71c;
        case 0x6eb720u: goto label_6eb720;
        case 0x6eb724u: goto label_6eb724;
        case 0x6eb728u: goto label_6eb728;
        case 0x6eb72cu: goto label_6eb72c;
        case 0x6eb730u: goto label_6eb730;
        case 0x6eb734u: goto label_6eb734;
        case 0x6eb738u: goto label_6eb738;
        case 0x6eb73cu: goto label_6eb73c;
        case 0x6eb740u: goto label_6eb740;
        case 0x6eb744u: goto label_6eb744;
        case 0x6eb748u: goto label_6eb748;
        case 0x6eb74cu: goto label_6eb74c;
        case 0x6eb750u: goto label_6eb750;
        case 0x6eb754u: goto label_6eb754;
        case 0x6eb758u: goto label_6eb758;
        case 0x6eb75cu: goto label_6eb75c;
        case 0x6eb760u: goto label_6eb760;
        case 0x6eb764u: goto label_6eb764;
        case 0x6eb768u: goto label_6eb768;
        case 0x6eb76cu: goto label_6eb76c;
        case 0x6eb770u: goto label_6eb770;
        case 0x6eb774u: goto label_6eb774;
        case 0x6eb778u: goto label_6eb778;
        case 0x6eb77cu: goto label_6eb77c;
        case 0x6eb780u: goto label_6eb780;
        case 0x6eb784u: goto label_6eb784;
        case 0x6eb788u: goto label_6eb788;
        case 0x6eb78cu: goto label_6eb78c;
        case 0x6eb790u: goto label_6eb790;
        case 0x6eb794u: goto label_6eb794;
        case 0x6eb798u: goto label_6eb798;
        case 0x6eb79cu: goto label_6eb79c;
        case 0x6eb7a0u: goto label_6eb7a0;
        case 0x6eb7a4u: goto label_6eb7a4;
        case 0x6eb7a8u: goto label_6eb7a8;
        case 0x6eb7acu: goto label_6eb7ac;
        case 0x6eb7b0u: goto label_6eb7b0;
        case 0x6eb7b4u: goto label_6eb7b4;
        case 0x6eb7b8u: goto label_6eb7b8;
        case 0x6eb7bcu: goto label_6eb7bc;
        case 0x6eb7c0u: goto label_6eb7c0;
        case 0x6eb7c4u: goto label_6eb7c4;
        case 0x6eb7c8u: goto label_6eb7c8;
        case 0x6eb7ccu: goto label_6eb7cc;
        case 0x6eb7d0u: goto label_6eb7d0;
        case 0x6eb7d4u: goto label_6eb7d4;
        case 0x6eb7d8u: goto label_6eb7d8;
        case 0x6eb7dcu: goto label_6eb7dc;
        case 0x6eb7e0u: goto label_6eb7e0;
        case 0x6eb7e4u: goto label_6eb7e4;
        default: break;
    }

    ctx->pc = 0x6eb1d0u;

label_6eb1d0:
    // 0x6eb1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6eb1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6eb1d4:
    // 0x6eb1d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6eb1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_6eb1d8:
    // 0x6eb1d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6eb1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_6eb1dc:
    // 0x6eb1dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eb1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6eb1e0:
    // 0x6eb1e0: 0xc1b6d78  jal         func_6DB5E0
label_6eb1e4:
    if (ctx->pc == 0x6EB1E4u) {
        ctx->pc = 0x6EB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB1E0u;
        // 0x6eb1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB1E8u;
        goto label_6eb1e8;
    }
    ctx->pc = 0x6EB1E0u;
    SET_GPR_U32(ctx, 31, 0x6EB1E8u);
    ctx->pc = 0x6EB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB1E0u;
    // 0x6eb1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5E0u, 0x6EB1E0u, 0x6EB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB1E8u;
label_6eb1e8:
    // 0x6eb1e8: 0xc19f9ac  jal         func_67E6B0
label_6eb1ec:
    if (ctx->pc == 0x6EB1ECu) {
        ctx->pc = 0x6EB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB1E8u;
        // 0x6eb1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB1F0u;
        goto label_6eb1f0;
    }
    ctx->pc = 0x6EB1E8u;
    SET_GPR_U32(ctx, 31, 0x6EB1F0u);
    ctx->pc = 0x6EB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB1E8u;
    // 0x6eb1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x6EB1E8u, 0x6EB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB1F0u;
label_6eb1f0:
    // 0x6eb1f0: 0xc19f9b8  jal         func_67E6E0
label_6eb1f4:
    if (ctx->pc == 0x6EB1F4u) {
        ctx->pc = 0x6EB1F8u;
        goto label_6eb1f8;
    }
    ctx->pc = 0x6EB1F0u;
    SET_GPR_U32(ctx, 31, 0x6EB1F8u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6EB1F0u, 0x6EB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB1F8u;
label_6eb1f8:
    // 0x6eb1f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_6eb1fc:
    if (ctx->pc == 0x6EB1FCu) {
        ctx->pc = 0x6EB200u;
        goto label_6eb200;
    }
    ctx->pc = 0x6EB1F8u;
    {
        const bool branch_taken_0x6eb1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb1f8) {
            ctx->pc = 0x6EB208u;
            goto label_6eb208;
        }
    }
    ctx->pc = 0x6EB200u;
label_6eb200:
    // 0x6eb200: 0xc19f9e0  jal         func_67E780
label_6eb204:
    if (ctx->pc == 0x6EB204u) {
        ctx->pc = 0x6EB208u;
        goto label_6eb208;
    }
    ctx->pc = 0x6EB200u;
    SET_GPR_U32(ctx, 31, 0x6EB208u);
    ctx->pc = 0x67E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E780u, 0x6EB200u, 0x6EB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB208u;
label_6eb208:
    // 0x6eb208: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6eb208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6eb20c:
    // 0x6eb20c: 0x8f84c68c  lw          $a0, -0x3974($gp)
    ctx->pc = 0x6eb20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952588)));
label_6eb210:
    // 0x6eb210: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6eb210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_6eb214:
    // 0x6eb214: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_6eb218:
    if (ctx->pc == 0x6EB218u) {
        ctx->pc = 0x6EB21Cu;
        goto label_6eb21c;
    }
    ctx->pc = 0x6EB214u;
    {
        const bool branch_taken_0x6eb214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6eb214) {
            ctx->pc = 0x6EB248u;
            goto label_6eb248;
        }
    }
    ctx->pc = 0x6EB21Cu;
label_6eb21c:
    // 0x6eb21c: 0xc151478  jal         func_5451E0
label_6eb220:
    if (ctx->pc == 0x6EB220u) {
        ctx->pc = 0x6EB224u;
        goto label_6eb224;
    }
    ctx->pc = 0x6EB21Cu;
    SET_GPR_U32(ctx, 31, 0x6EB224u);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6EB21Cu, 0x6EB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB224u;
label_6eb224:
    // 0x6eb224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eb224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eb228:
    // 0x6eb228: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6eb228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6eb22c:
    // 0x6eb22c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_6eb230:
    if (ctx->pc == 0x6EB230u) {
        ctx->pc = 0x6EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB22Cu;
        // 0x6eb230: 0x9390c68c  lbu         $s0, -0x3974($gp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB234u;
        goto label_6eb234;
    }
    ctx->pc = 0x6EB22Cu;
    {
        const bool branch_taken_0x6eb22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB22Cu;
        // 0x6eb230: 0x9390c68c  lbu         $s0, -0x3974($gp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb22c) {
            ctx->pc = 0x6EB248u;
            goto label_6eb248;
        }
    }
    ctx->pc = 0x6EB234u;
label_6eb234:
    // 0x6eb234: 0xc123e88  jal         func_48FA20
label_6eb238:
    if (ctx->pc == 0x6EB238u) {
        ctx->pc = 0x6EB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB234u;
        // 0x6eb238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB23Cu;
        goto label_6eb23c;
    }
    ctx->pc = 0x6EB234u;
    SET_GPR_U32(ctx, 31, 0x6EB23Cu);
    ctx->pc = 0x6EB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB234u;
    // 0x6eb238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6EB234u, 0x6EB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB23Cu;
label_6eb23c:
    // 0x6eb23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6eb23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6eb240:
    // 0x6eb240: 0xc12e6e8  jal         func_4B9BA0
label_6eb244:
    if (ctx->pc == 0x6EB244u) {
        ctx->pc = 0x6EB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB240u;
        // 0x6eb244: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB248u;
        goto label_6eb248;
    }
    ctx->pc = 0x6EB240u;
    SET_GPR_U32(ctx, 31, 0x6EB248u);
    ctx->pc = 0x6EB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB240u;
    // 0x6eb244: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9BA0u, 0x6EB240u, 0x6EB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB248u;
label_6eb248:
    // 0x6eb248: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6eb248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6eb24c:
    // 0x6eb24c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eb24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6eb250:
    // 0x6eb250: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6eb250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_6eb254:
    // 0x6eb254: 0x247056b0  addiu       $s0, $v1, 0x56B0
    ctx->pc = 0x6eb254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 22192));
label_6eb258:
    // 0x6eb258: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6eb258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6eb25c:
    // 0x6eb25c: 0xc1ba580  jal         func_6E9600
label_6eb260:
    if (ctx->pc == 0x6EB260u) {
        ctx->pc = 0x6EB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB25Cu;
        // 0x6eb260: 0xaf82c68c  sw          $v0, -0x3974($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB264u;
        goto label_6eb264;
    }
    ctx->pc = 0x6EB25Cu;
    SET_GPR_U32(ctx, 31, 0x6EB264u);
    ctx->pc = 0x6EB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB25Cu;
    // 0x6eb260: 0xaf82c68c  sw          $v0, -0x3974($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6EB25Cu, 0x6EB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB264u;
label_6eb264:
    // 0x6eb264: 0xc1ba5f6  jal         func_6E97D8
label_6eb268:
    if (ctx->pc == 0x6EB268u) {
        ctx->pc = 0x6EB26Cu;
        goto label_6eb26c;
    }
    ctx->pc = 0x6EB264u;
    SET_GPR_U32(ctx, 31, 0x6EB26Cu);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x6EB264u, 0x6EB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB26Cu;
label_6eb26c:
    // 0x6eb26c: 0xc1ba5a6  jal         func_6E9698
label_6eb270:
    if (ctx->pc == 0x6EB270u) {
        ctx->pc = 0x6EB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB26Cu;
        // 0x6eb270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB274u;
        goto label_6eb274;
    }
    ctx->pc = 0x6EB26Cu;
    SET_GPR_U32(ctx, 31, 0x6EB274u);
    ctx->pc = 0x6EB270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB26Cu;
    // 0x6eb270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6EB26Cu, 0x6EB274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB274u;
label_6eb274:
    // 0x6eb274: 0xc1ba5f8  jal         func_6E97E0
label_6eb278:
    if (ctx->pc == 0x6EB278u) {
        ctx->pc = 0x6EB27Cu;
        goto label_6eb27c;
    }
    ctx->pc = 0x6EB274u;
    SET_GPR_U32(ctx, 31, 0x6EB27Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6EB274u, 0x6EB27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB27Cu;
label_6eb27c:
    // 0x6eb27c: 0xc1ba5a6  jal         func_6E9698
label_6eb280:
    if (ctx->pc == 0x6EB280u) {
        ctx->pc = 0x6EB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB27Cu;
        // 0x6eb280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB284u;
        goto label_6eb284;
    }
    ctx->pc = 0x6EB27Cu;
    SET_GPR_U32(ctx, 31, 0x6EB284u);
    ctx->pc = 0x6EB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB27Cu;
    // 0x6eb280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6EB27Cu, 0x6EB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB284u;
label_6eb284:
    // 0x6eb284: 0xc1ba780  jal         func_6E9E00
label_6eb288:
    if (ctx->pc == 0x6EB288u) {
        ctx->pc = 0x6EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB284u;
        // 0x6eb288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB28Cu;
        goto label_6eb28c;
    }
    ctx->pc = 0x6EB284u;
    SET_GPR_U32(ctx, 31, 0x6EB28Cu);
    ctx->pc = 0x6EB288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB284u;
    // 0x6eb288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6EB284u, 0x6EB28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB28Cu;
label_6eb28c:
    // 0x6eb28c: 0xc1ba8c0  jal         func_6EA300
label_6eb290:
    if (ctx->pc == 0x6EB290u) {
        ctx->pc = 0x6EB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB28Cu;
        // 0x6eb290: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB294u;
        goto label_6eb294;
    }
    ctx->pc = 0x6EB28Cu;
    SET_GPR_U32(ctx, 31, 0x6EB294u);
    ctx->pc = 0x6EB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB28Cu;
    // 0x6eb290: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA300u, 0x6EB28Cu, 0x6EB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB294u;
label_6eb294:
    // 0x6eb294: 0xc14afd2  jal         func_52BF48
label_6eb298:
    if (ctx->pc == 0x6EB298u) {
        ctx->pc = 0x6EB298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB294u;
        // 0x6eb298: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB29Cu;
        goto label_6eb29c;
    }
    ctx->pc = 0x6EB294u;
    SET_GPR_U32(ctx, 31, 0x6EB29Cu);
    ctx->pc = 0x6EB298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB294u;
    // 0x6eb298: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BF48u, 0x6EB294u, 0x6EB29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB29Cu;
label_6eb29c:
    // 0x6eb29c: 0x9383c692  lbu         $v1, -0x396E($gp)
    ctx->pc = 0x6eb29cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952594)));
label_6eb2a0:
    // 0x6eb2a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6eb2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eb2a4:
    // 0x6eb2a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_6eb2a8:
    if (ctx->pc == 0x6EB2A8u) {
        ctx->pc = 0x6EB2ACu;
        goto label_6eb2ac;
    }
    ctx->pc = 0x6EB2A4u;
    {
        const bool branch_taken_0x6eb2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6eb2a4) {
            ctx->pc = 0x6EB2B4u;
            goto label_6eb2b4;
        }
    }
    ctx->pc = 0x6EB2ACu;
label_6eb2ac:
    // 0x6eb2ac: 0xc14d25c  jal         func_534970
label_6eb2b0:
    if (ctx->pc == 0x6EB2B0u) {
        ctx->pc = 0x6EB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB2ACu;
        // 0x6eb2b0: 0xa380c692  sb          $zero, -0x396E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952594), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB2B4u;
        goto label_6eb2b4;
    }
    ctx->pc = 0x6EB2ACu;
    SET_GPR_U32(ctx, 31, 0x6EB2B4u);
    ctx->pc = 0x6EB2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB2ACu;
    // 0x6eb2b0: 0xa380c692  sb          $zero, -0x396E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952594), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x6EB2ACu, 0x6EB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2B4u;
label_6eb2b4:
    // 0x6eb2b4: 0xc1bae00  jal         func_6EB800
label_6eb2b8:
    if (ctx->pc == 0x6EB2B8u) {
        ctx->pc = 0x6EB2BCu;
        goto label_6eb2bc;
    }
    ctx->pc = 0x6EB2B4u;
    SET_GPR_U32(ctx, 31, 0x6EB2BCu);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x6EB2B4u, 0x6EB2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2BCu;
label_6eb2bc:
    // 0x6eb2bc: 0xc11ad58  jal         func_46B560
label_6eb2c0:
    if (ctx->pc == 0x6EB2C0u) {
        ctx->pc = 0x6EB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB2BCu;
        // 0x6eb2c0: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB2C4u;
        goto label_6eb2c4;
    }
    ctx->pc = 0x6EB2BCu;
    SET_GPR_U32(ctx, 31, 0x6EB2C4u);
    ctx->pc = 0x6EB2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB2BCu;
    // 0x6eb2c0: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x6EB2BCu, 0x6EB2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2C4u;
label_6eb2c4:
    // 0x6eb2c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6eb2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_6eb2c8:
    // 0x6eb2c8: 0xc11ad9e  jal         func_46B678
label_6eb2cc:
    if (ctx->pc == 0x6EB2CCu) {
        ctx->pc = 0x6EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB2C8u;
        // 0x6eb2cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB2D0u;
        goto label_6eb2d0;
    }
    ctx->pc = 0x6EB2C8u;
    SET_GPR_U32(ctx, 31, 0x6EB2D0u);
    ctx->pc = 0x6EB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB2C8u;
    // 0x6eb2cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x6EB2C8u, 0x6EB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2D0u;
label_6eb2d0:
    // 0x6eb2d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eb2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eb2d4:
    // 0x6eb2d4: 0xc16375e  jal         func_58DD78
label_6eb2d8:
    if (ctx->pc == 0x6EB2D8u) {
        ctx->pc = 0x6EB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB2D4u;
        // 0x6eb2d8: 0xa20000bc  sb          $zero, 0xBC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB2DCu;
        goto label_6eb2dc;
    }
    ctx->pc = 0x6EB2D4u;
    SET_GPR_U32(ctx, 31, 0x6EB2DCu);
    ctx->pc = 0x6EB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB2D4u;
    // 0x6eb2d8: 0xa20000bc  sb          $zero, 0xBC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x6EB2D4u, 0x6EB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2DCu;
label_6eb2dc:
    // 0x6eb2dc: 0xc123e74  jal         func_48F9D0
label_6eb2e0:
    if (ctx->pc == 0x6EB2E0u) {
        ctx->pc = 0x6EB2E4u;
        goto label_6eb2e4;
    }
    ctx->pc = 0x6EB2DCu;
    SET_GPR_U32(ctx, 31, 0x6EB2E4u);
    ctx->pc = 0x48F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9D0u, 0x6EB2DCu, 0x6EB2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2E4u;
label_6eb2e4:
    // 0x6eb2e4: 0xc1c0e8a  jal         func_703A28
label_6eb2e8:
    if (ctx->pc == 0x6EB2E8u) {
        ctx->pc = 0x6EB2ECu;
        goto label_6eb2ec;
    }
    ctx->pc = 0x6EB2E4u;
    SET_GPR_U32(ctx, 31, 0x6EB2ECu);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x6EB2E4u, 0x6EB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2ECu;
label_6eb2ec:
    // 0x6eb2ec: 0xc12380c  jal         func_48E030
label_6eb2f0:
    if (ctx->pc == 0x6EB2F0u) {
        ctx->pc = 0x6EB2F4u;
        goto label_6eb2f4;
    }
    ctx->pc = 0x6EB2ECu;
    SET_GPR_U32(ctx, 31, 0x6EB2F4u);
    ctx->pc = 0x48E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E030u, 0x6EB2ECu, 0x6EB2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2F4u;
label_6eb2f4:
    // 0x6eb2f4: 0xc1d3fb8  jal         func_74FEE0
label_6eb2f8:
    if (ctx->pc == 0x6EB2F8u) {
        ctx->pc = 0x6EB2FCu;
        goto label_6eb2fc;
    }
    ctx->pc = 0x6EB2F4u;
    SET_GPR_U32(ctx, 31, 0x6EB2FCu);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x6EB2F4u, 0x6EB2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB2FCu;
label_6eb2fc:
    // 0x6eb2fc: 0xc1d3f48  jal         func_74FD20
label_6eb300:
    if (ctx->pc == 0x6EB300u) {
        ctx->pc = 0x6EB304u;
        goto label_6eb304;
    }
    ctx->pc = 0x6EB2FCu;
    SET_GPR_U32(ctx, 31, 0x6EB304u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x6EB2FCu, 0x6EB304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB304u;
label_6eb304:
    // 0x6eb304: 0xc1d400e  jal         func_750038
label_6eb308:
    if (ctx->pc == 0x6EB308u) {
        ctx->pc = 0x6EB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB304u;
        // 0x6eb308: 0x9384c689  lbu         $a0, -0x3977($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952585)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB30Cu;
        goto label_6eb30c;
    }
    ctx->pc = 0x6EB304u;
    SET_GPR_U32(ctx, 31, 0x6EB30Cu);
    ctx->pc = 0x6EB308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB304u;
    // 0x6eb308: 0x9384c689  lbu         $a0, -0x3977($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952585)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x6EB304u, 0x6EB30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB30Cu;
label_6eb30c:
    // 0x6eb30c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x6eb30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
label_6eb310:
    // 0x6eb310: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x6eb310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_6eb314:
    // 0x6eb314: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eb314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eb318:
    // 0x6eb318: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_6eb31c:
    if (ctx->pc == 0x6EB31Cu) {
        ctx->pc = 0x6EB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB318u;
        // 0x6eb31c: 0x3c02000b  lui         $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB320u;
        goto label_6eb320;
    }
    ctx->pc = 0x6EB318u;
    {
        const bool branch_taken_0x6eb318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB318u;
        // 0x6eb31c: 0x3c02000b  lui         $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb318) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB320u;
label_6eb320:
    // 0x6eb320: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eb320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eb324:
    // 0x6eb324: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_6eb328:
    if (ctx->pc == 0x6EB328u) {
        ctx->pc = 0x6EB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB324u;
        // 0x6eb328: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB32Cu;
        goto label_6eb32c;
    }
    ctx->pc = 0x6EB324u;
    {
        const bool branch_taken_0x6eb324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB324u;
        // 0x6eb328: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb324) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB32Cu;
label_6eb32c:
    // 0x6eb32c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eb32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eb330:
    // 0x6eb330: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_6eb334:
    if (ctx->pc == 0x6EB334u) {
        ctx->pc = 0x6EB334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB330u;
        // 0x6eb334: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB338u;
        goto label_6eb338;
    }
    ctx->pc = 0x6EB330u;
    {
        const bool branch_taken_0x6eb330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB330u;
        // 0x6eb334: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb330) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB338u;
label_6eb338:
    // 0x6eb338: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x6eb338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
label_6eb33c:
    // 0x6eb33c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_6eb340:
    if (ctx->pc == 0x6EB340u) {
        ctx->pc = 0x6EB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB33Cu;
        // 0x6eb340: 0x3c02000d  lui         $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB344u;
        goto label_6eb344;
    }
    ctx->pc = 0x6EB33Cu;
    {
        const bool branch_taken_0x6eb33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB33Cu;
        // 0x6eb340: 0x3c02000d  lui         $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb33c) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB344u;
label_6eb344:
    // 0x6eb344: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x6eb344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_6eb348:
    // 0x6eb348: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_6eb34c:
    if (ctx->pc == 0x6EB34Cu) {
        ctx->pc = 0x6EB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB348u;
        // 0x6eb34c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB350u;
        goto label_6eb350;
    }
    ctx->pc = 0x6EB348u;
    {
        const bool branch_taken_0x6eb348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB348u;
        // 0x6eb34c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb348) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB350u;
label_6eb350:
    // 0x6eb350: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_6eb354:
    if (ctx->pc == 0x6EB354u) {
        ctx->pc = 0x6EB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB350u;
        // 0x6eb354: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB358u;
        goto label_6eb358;
    }
    ctx->pc = 0x6EB350u;
    {
        const bool branch_taken_0x6eb350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB350u;
        // 0x6eb354: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb350) {
            ctx->pc = 0x6EB360u;
            goto label_6eb360;
        }
    }
    ctx->pc = 0x6EB358u;
label_6eb358:
    // 0x6eb358: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_6eb35c:
    if (ctx->pc == 0x6EB35Cu) {
        ctx->pc = 0x6EB360u;
        goto label_6eb360;
    }
    ctx->pc = 0x6EB358u;
    {
        const bool branch_taken_0x6eb358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6eb358) {
            ctx->pc = 0x6EB3D8u;
            goto label_6eb3d8;
        }
    }
    ctx->pc = 0x6EB360u;
label_6eb360:
    // 0x6eb360: 0xc162a90  jal         func_58AA40
label_6eb364:
    if (ctx->pc == 0x6EB364u) {
        ctx->pc = 0x6EB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB360u;
        // 0x6eb364: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB368u;
        goto label_6eb368;
    }
    ctx->pc = 0x6EB360u;
    SET_GPR_U32(ctx, 31, 0x6EB368u);
    ctx->pc = 0x6EB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB360u;
    // 0x6eb364: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x6EB360u, 0x6EB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB368u;
label_6eb368:
    // 0x6eb368: 0xc16348c  jal         func_58D230
label_6eb36c:
    if (ctx->pc == 0x6EB36Cu) {
        ctx->pc = 0x6EB36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB368u;
        // 0x6eb36c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB370u;
        goto label_6eb370;
    }
    ctx->pc = 0x6EB368u;
    SET_GPR_U32(ctx, 31, 0x6EB370u);
    ctx->pc = 0x6EB36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB368u;
    // 0x6eb36c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x6EB368u, 0x6EB370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB370u;
label_6eb370:
    // 0x6eb370: 0xc1476a0  jal         func_51DA80
label_6eb374:
    if (ctx->pc == 0x6EB374u) {
        ctx->pc = 0x6EB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB370u;
        // 0x6eb374: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB378u;
        goto label_6eb378;
    }
    ctx->pc = 0x6EB370u;
    SET_GPR_U32(ctx, 31, 0x6EB378u);
    ctx->pc = 0x6EB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB370u;
    // 0x6eb374: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x6EB370u, 0x6EB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB378u;
label_6eb378:
    // 0x6eb378: 0xc1601e8  jal         func_5807A0
label_6eb37c:
    if (ctx->pc == 0x6EB37Cu) {
        ctx->pc = 0x6EB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB378u;
        // 0x6eb37c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB380u;
        goto label_6eb380;
    }
    ctx->pc = 0x6EB378u;
    SET_GPR_U32(ctx, 31, 0x6EB380u);
    ctx->pc = 0x6EB37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB378u;
    // 0x6eb37c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5807A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5807A0u, 0x6EB378u, 0x6EB380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB380u;
label_6eb380:
    // 0x6eb380: 0xc15f120  jal         func_57C480
label_6eb384:
    if (ctx->pc == 0x6EB384u) {
        ctx->pc = 0x6EB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB380u;
        // 0x6eb384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB388u;
        goto label_6eb388;
    }
    ctx->pc = 0x6EB380u;
    SET_GPR_U32(ctx, 31, 0x6EB388u);
    ctx->pc = 0x6EB384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB380u;
    // 0x6eb384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C480u, 0x6EB380u, 0x6EB388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB388u;
label_6eb388:
    // 0x6eb388: 0xc160ae2  jal         func_582B88
label_6eb38c:
    if (ctx->pc == 0x6EB38Cu) {
        ctx->pc = 0x6EB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB388u;
        // 0x6eb38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB390u;
        goto label_6eb390;
    }
    ctx->pc = 0x6EB388u;
    SET_GPR_U32(ctx, 31, 0x6EB390u);
    ctx->pc = 0x6EB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB388u;
    // 0x6eb38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x6EB388u, 0x6EB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB390u;
label_6eb390:
    // 0x6eb390: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eb390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eb394:
    // 0x6eb394: 0x8c8429c0  lw          $a0, 0x29C0($a0)
    ctx->pc = 0x6eb394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 10688)));
label_6eb398:
    // 0x6eb398: 0xc1527ae  jal         func_549EB8
label_6eb39c:
    if (ctx->pc == 0x6EB39Cu) {
        ctx->pc = 0x6EB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB398u;
        // 0x6eb39c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3A0u;
        goto label_6eb3a0;
    }
    ctx->pc = 0x6EB398u;
    SET_GPR_U32(ctx, 31, 0x6EB3A0u);
    ctx->pc = 0x6EB39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB398u;
    // 0x6eb39c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x6EB398u, 0x6EB3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3A0u;
label_6eb3a0:
    // 0x6eb3a0: 0xc162cc6  jal         func_58B318
label_6eb3a4:
    if (ctx->pc == 0x6EB3A4u) {
        ctx->pc = 0x6EB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3A0u;
        // 0x6eb3a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3A8u;
        goto label_6eb3a8;
    }
    ctx->pc = 0x6EB3A0u;
    SET_GPR_U32(ctx, 31, 0x6EB3A8u);
    ctx->pc = 0x6EB3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB3A0u;
    // 0x6eb3a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x6EB3A0u, 0x6EB3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3A8u;
label_6eb3a8:
    // 0x6eb3a8: 0xc15ec40  jal         func_57B100
label_6eb3ac:
    if (ctx->pc == 0x6EB3ACu) {
        ctx->pc = 0x6EB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3A8u;
        // 0x6eb3ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3B0u;
        goto label_6eb3b0;
    }
    ctx->pc = 0x6EB3A8u;
    SET_GPR_U32(ctx, 31, 0x6EB3B0u);
    ctx->pc = 0x6EB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB3A8u;
    // 0x6eb3ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B100u, 0x6EB3A8u, 0x6EB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3B0u;
label_6eb3b0:
    // 0x6eb3b0: 0xc1dabb2  jal         func_76AEC8
label_6eb3b4:
    if (ctx->pc == 0x6EB3B4u) {
        ctx->pc = 0x6EB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3B0u;
        // 0x6eb3b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3B8u;
        goto label_6eb3b8;
    }
    ctx->pc = 0x6EB3B0u;
    SET_GPR_U32(ctx, 31, 0x6EB3B8u);
    ctx->pc = 0x6EB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB3B0u;
    // 0x6eb3b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x6EB3B0u, 0x6EB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3B8u;
label_6eb3b8:
    // 0x6eb3b8: 0xc165096  jal         func_594258
label_6eb3bc:
    if (ctx->pc == 0x6EB3BCu) {
        ctx->pc = 0x6EB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3B8u;
        // 0x6eb3bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3C0u;
        goto label_6eb3c0;
    }
    ctx->pc = 0x6EB3B8u;
    SET_GPR_U32(ctx, 31, 0x6EB3C0u);
    ctx->pc = 0x6EB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB3B8u;
    // 0x6eb3bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x6EB3B8u, 0x6EB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3C0u;
label_6eb3c0:
    // 0x6eb3c0: 0xc154cd2  jal         func_553348
label_6eb3c4:
    if (ctx->pc == 0x6EB3C4u) {
        ctx->pc = 0x6EB3C8u;
        goto label_6eb3c8;
    }
    ctx->pc = 0x6EB3C0u;
    SET_GPR_U32(ctx, 31, 0x6EB3C8u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x6EB3C0u, 0x6EB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3C8u;
label_6eb3c8:
    // 0x6eb3c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_6eb3cc:
    if (ctx->pc == 0x6EB3CCu) {
        ctx->pc = 0x6EB3D0u;
        goto label_6eb3d0;
    }
    ctx->pc = 0x6EB3C8u;
    {
        const bool branch_taken_0x6eb3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb3c8) {
            ctx->pc = 0x6EB3D8u;
            goto label_6eb3d8;
        }
    }
    ctx->pc = 0x6EB3D0u;
label_6eb3d0:
    // 0x6eb3d0: 0xc1038d6  jal         func_40E358
label_6eb3d4:
    if (ctx->pc == 0x6EB3D4u) {
        ctx->pc = 0x6EB3D8u;
        goto label_6eb3d8;
    }
    ctx->pc = 0x6EB3D0u;
    SET_GPR_U32(ctx, 31, 0x6EB3D8u);
    ctx->pc = 0x40E358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E358u, 0x6EB3D0u, 0x6EB3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3D8u;
label_6eb3d8:
    // 0x6eb3d8: 0xc187e88  jal         func_61FA20
label_6eb3dc:
    if (ctx->pc == 0x6EB3DCu) {
        ctx->pc = 0x6EB3E0u;
        goto label_6eb3e0;
    }
    ctx->pc = 0x6EB3D8u;
    SET_GPR_U32(ctx, 31, 0x6EB3E0u);
    ctx->pc = 0x61FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61FA20u, 0x6EB3D8u, 0x6EB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3E0u;
label_6eb3e0:
    // 0x6eb3e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6eb3e4:
    if (ctx->pc == 0x6EB3E4u) {
        ctx->pc = 0x6EB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3E0u;
        // 0x6eb3e4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB3E8u;
        goto label_6eb3e8;
    }
    ctx->pc = 0x6EB3E0u;
    {
        const bool branch_taken_0x6eb3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB3E0u;
        // 0x6eb3e4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb3e0) {
            ctx->pc = 0x6EB3F4u;
            goto label_6eb3f4;
        }
    }
    ctx->pc = 0x6EB3E8u;
label_6eb3e8:
    // 0x6eb3e8: 0xc187e3e  jal         func_61F8F8
label_6eb3ec:
    if (ctx->pc == 0x6EB3ECu) {
        ctx->pc = 0x6EB3F0u;
        goto label_6eb3f0;
    }
    ctx->pc = 0x6EB3E8u;
    SET_GPR_U32(ctx, 31, 0x6EB3F0u);
    ctx->pc = 0x61F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F8F8u, 0x6EB3E8u, 0x6EB3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB3F0u;
label_6eb3f0:
    // 0x6eb3f0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6eb3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_6eb3f4:
    // 0x6eb3f4: 0x24507ca0  addiu       $s0, $v0, 0x7CA0
    ctx->pc = 0x6eb3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
label_6eb3f8:
    // 0x6eb3f8: 0x9203008d  lbu         $v1, 0x8D($s0)
    ctx->pc = 0x6eb3f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 141)));
label_6eb3fc:
    // 0x6eb3fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_6eb400:
    if (ctx->pc == 0x6EB400u) {
        ctx->pc = 0x6EB404u;
        goto label_6eb404;
    }
    ctx->pc = 0x6EB3FCu;
    {
        const bool branch_taken_0x6eb3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb3fc) {
            ctx->pc = 0x6EB40Cu;
            goto label_6eb40c;
        }
    }
    ctx->pc = 0x6EB404u;
label_6eb404:
    // 0x6eb404: 0xc105f68  jal         func_417DA0
label_6eb408:
    if (ctx->pc == 0x6EB408u) {
        ctx->pc = 0x6EB40Cu;
        goto label_6eb40c;
    }
    ctx->pc = 0x6EB404u;
    SET_GPR_U32(ctx, 31, 0x6EB40Cu);
    ctx->pc = 0x417DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DA0u, 0x6EB404u, 0x6EB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB40Cu;
label_6eb40c:
    // 0x6eb40c: 0xc18644a  jal         func_619128
label_6eb410:
    if (ctx->pc == 0x6EB410u) {
        ctx->pc = 0x6EB414u;
        goto label_6eb414;
    }
    ctx->pc = 0x6EB40Cu;
    SET_GPR_U32(ctx, 31, 0x6EB414u);
    ctx->pc = 0x619128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619128u, 0x6EB40Cu, 0x6EB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB414u;
label_6eb414:
    // 0x6eb414: 0xc186720  jal         func_619C80
label_6eb418:
    if (ctx->pc == 0x6EB418u) {
        ctx->pc = 0x6EB41Cu;
        goto label_6eb41c;
    }
    ctx->pc = 0x6EB414u;
    SET_GPR_U32(ctx, 31, 0x6EB41Cu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x6EB414u, 0x6EB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB41Cu;
label_6eb41c:
    // 0x6eb41c: 0xc176c0a  jal         func_5DB028
label_6eb420:
    if (ctx->pc == 0x6EB420u) {
        ctx->pc = 0x6EB424u;
        goto label_6eb424;
    }
    ctx->pc = 0x6EB41Cu;
    SET_GPR_U32(ctx, 31, 0x6EB424u);
    ctx->pc = 0x5DB028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB028u, 0x6EB41Cu, 0x6EB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB424u;
label_6eb424:
    // 0x6eb424: 0xc1b7392  jal         func_6DCE48
label_6eb428:
    if (ctx->pc == 0x6EB428u) {
        ctx->pc = 0x6EB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB424u;
        // 0x6eb428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB42Cu;
        goto label_6eb42c;
    }
    ctx->pc = 0x6EB424u;
    SET_GPR_U32(ctx, 31, 0x6EB42Cu);
    ctx->pc = 0x6EB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB424u;
    // 0x6eb428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE48u, 0x6EB424u, 0x6EB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB42Cu;
label_6eb42c:
    // 0x6eb42c: 0xc1ba80c  jal         func_6EA030
label_6eb430:
    if (ctx->pc == 0x6EB430u) {
        ctx->pc = 0x6EB434u;
        goto label_6eb434;
    }
    ctx->pc = 0x6EB42Cu;
    SET_GPR_U32(ctx, 31, 0x6EB434u);
    ctx->pc = 0x6EA030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA030u, 0x6EB42Cu, 0x6EB434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB434u;
label_6eb434:
    // 0x6eb434: 0x262356b0  addiu       $v1, $s1, 0x56B0
    ctx->pc = 0x6eb434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
label_6eb438:
    // 0x6eb438: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6eb438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6eb43c:
    // 0x6eb43c: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x6eb43cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_6eb440:
    // 0x6eb440: 0x1044000e  beq         $v0, $a0, . + 4 + (0xE << 2)
label_6eb444:
    if (ctx->pc == 0x6EB444u) {
        ctx->pc = 0x6EB448u;
        goto label_6eb448;
    }
    ctx->pc = 0x6EB440u;
    {
        const bool branch_taken_0x6eb440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6eb440) {
            ctx->pc = 0x6EB47Cu;
            goto label_6eb47c;
        }
    }
    ctx->pc = 0x6EB448u;
label_6eb448:
    // 0x6eb448: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x6eb448u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
label_6eb44c:
    // 0x6eb44c: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
label_6eb450:
    if (ctx->pc == 0x6EB450u) {
        ctx->pc = 0x6EB454u;
        goto label_6eb454;
    }
    ctx->pc = 0x6EB44Cu;
    {
        const bool branch_taken_0x6eb44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6eb44c) {
            ctx->pc = 0x6EB47Cu;
            goto label_6eb47c;
        }
    }
    ctx->pc = 0x6EB454u;
label_6eb454:
    // 0x6eb454: 0xc1bae2a  jal         func_6EB8A8
label_6eb458:
    if (ctx->pc == 0x6EB458u) {
        ctx->pc = 0x6EB45Cu;
        goto label_6eb45c;
    }
    ctx->pc = 0x6EB454u;
    SET_GPR_U32(ctx, 31, 0x6EB45Cu);
    ctx->pc = 0x6EB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8A8u, 0x6EB454u, 0x6EB45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB45Cu;
label_6eb45c:
    // 0x6eb45c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6eb45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6eb460:
    // 0x6eb460: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_6eb464:
    if (ctx->pc == 0x6EB464u) {
        ctx->pc = 0x6EB468u;
        goto label_6eb468;
    }
    ctx->pc = 0x6EB460u;
    {
        const bool branch_taken_0x6eb460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6eb460) {
            ctx->pc = 0x6EB47Cu;
            goto label_6eb47c;
        }
    }
    ctx->pc = 0x6EB468u;
label_6eb468:
    // 0x6eb468: 0x9202008d  lbu         $v0, 0x8D($s0)
    ctx->pc = 0x6eb468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 141)));
label_6eb46c:
    // 0x6eb46c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_6eb470:
    if (ctx->pc == 0x6EB470u) {
        ctx->pc = 0x6EB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB46Cu;
        // 0x6eb470: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB474u;
        goto label_6eb474;
    }
    ctx->pc = 0x6EB46Cu;
    {
        const bool branch_taken_0x6eb46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB46Cu;
        // 0x6eb470: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb46c) {
            ctx->pc = 0x6EB47Cu;
            goto label_6eb47c;
        }
    }
    ctx->pc = 0x6EB474u;
label_6eb474:
    // 0x6eb474: 0xc1c3e10  jal         func_70F840
label_6eb478:
    if (ctx->pc == 0x6EB478u) {
        ctx->pc = 0x6EB478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB474u;
        // 0x6eb478: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB47Cu;
        goto label_6eb47c;
    }
    ctx->pc = 0x6EB474u;
    SET_GPR_U32(ctx, 31, 0x6EB47Cu);
    ctx->pc = 0x6EB478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB474u;
    // 0x6eb478: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x6EB474u, 0x6EB47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB47Cu;
label_6eb47c:
    // 0x6eb47c: 0xc1c0a22  jal         func_702888
label_6eb480:
    if (ctx->pc == 0x6EB480u) {
        ctx->pc = 0x6EB484u;
        goto label_6eb484;
    }
    ctx->pc = 0x6EB47Cu;
    SET_GPR_U32(ctx, 31, 0x6EB484u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x6EB47Cu, 0x6EB484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB484u;
label_6eb484:
    // 0x6eb484: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_6eb488:
    if (ctx->pc == 0x6EB488u) {
        ctx->pc = 0x6EB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB484u;
        // 0x6eb488: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB48Cu;
        goto label_6eb48c;
    }
    ctx->pc = 0x6EB484u;
    {
        const bool branch_taken_0x6eb484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB484u;
        // 0x6eb488: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb484) {
            ctx->pc = 0x6EB4B4u;
            goto label_6eb4b4;
        }
    }
    ctx->pc = 0x6EB48Cu;
label_6eb48c:
    // 0x6eb48c: 0xc15709a  jal         func_55C268
label_6eb490:
    if (ctx->pc == 0x6EB490u) {
        ctx->pc = 0x6EB494u;
        goto label_6eb494;
    }
    ctx->pc = 0x6EB48Cu;
    SET_GPR_U32(ctx, 31, 0x6EB494u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EB48Cu, 0x6EB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB494u;
label_6eb494:
    // 0x6eb494: 0x8e2456b0  lw          $a0, 0x56B0($s1)
    ctx->pc = 0x6eb494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 22192)));
label_6eb498:
    // 0x6eb498: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_6eb49c:
    if (ctx->pc == 0x6EB49Cu) {
        ctx->pc = 0x6EB49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB498u;
        // 0x6eb49c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB4A0u;
        goto label_6eb4a0;
    }
    ctx->pc = 0x6EB498u;
    {
        const bool branch_taken_0x6eb498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB498u;
        // 0x6eb49c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb498) {
            ctx->pc = 0x6EB4B4u;
            goto label_6eb4b4;
        }
    }
    ctx->pc = 0x6EB4A0u;
label_6eb4a0:
    // 0x6eb4a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6eb4a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_6eb4a4:
    // 0x6eb4a4: 0xc157072  jal         func_55C1C8
label_6eb4a8:
    if (ctx->pc == 0x6EB4A8u) {
        ctx->pc = 0x6EB4ACu;
        goto label_6eb4ac;
    }
    ctx->pc = 0x6EB4A4u;
    SET_GPR_U32(ctx, 31, 0x6EB4ACu);
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x6EB4A4u, 0x6EB4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB4ACu;
label_6eb4ac:
    // 0x6eb4ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eb4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eb4b0:
    // 0x6eb4b0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eb4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6eb4b4:
    // 0x6eb4b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6eb4b8:
    if (ctx->pc == 0x6EB4B8u) {
        ctx->pc = 0x6EB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4B4u;
        // 0x6eb4b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB4BCu;
        goto label_6eb4bc;
    }
    ctx->pc = 0x6EB4B4u;
    {
        const bool branch_taken_0x6eb4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4B4u;
        // 0x6eb4b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb4b4) {
            ctx->pc = 0x6EB4C8u;
            goto label_6eb4c8;
        }
    }
    ctx->pc = 0x6EB4BCu;
label_6eb4bc:
    // 0x6eb4bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6eb4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6eb4c0:
    // 0x6eb4c0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6eb4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_6eb4c4:
    // 0x6eb4c4: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6eb4c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6eb4c8:
    // 0x6eb4c8: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
label_6eb4cc:
    if (ctx->pc == 0x6EB4CCu) {
        ctx->pc = 0x6EB4D0u;
        goto label_6eb4d0;
    }
    ctx->pc = 0x6EB4C8u;
    {
        const bool branch_taken_0x6eb4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb4c8) {
            ctx->pc = 0x6EB5A0u;
            goto label_6eb5a0;
        }
    }
    ctx->pc = 0x6EB4D0u;
label_6eb4d0:
    // 0x6eb4d0: 0xc1d1670  jal         func_7459C0
label_6eb4d4:
    if (ctx->pc == 0x6EB4D4u) {
        ctx->pc = 0x6EB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4D0u;
        // 0x6eb4d4: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB4D8u;
        goto label_6eb4d8;
    }
    ctx->pc = 0x6EB4D0u;
    SET_GPR_U32(ctx, 31, 0x6EB4D8u);
    ctx->pc = 0x6EB4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB4D0u;
    // 0x6eb4d4: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x6EB4D0u, 0x6EB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB4D8u;
label_6eb4d8:
    // 0x6eb4d8: 0xc151fb8  jal         func_547EE0
label_6eb4dc:
    if (ctx->pc == 0x6EB4DCu) {
        ctx->pc = 0x6EB4E0u;
        goto label_6eb4e0;
    }
    ctx->pc = 0x6EB4D8u;
    SET_GPR_U32(ctx, 31, 0x6EB4E0u);
    ctx->pc = 0x547EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547EE0u, 0x6EB4D8u, 0x6EB4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB4E0u;
label_6eb4e0:
    // 0x6eb4e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eb4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eb4e4:
    // 0x6eb4e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6eb4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6eb4e8:
    // 0x6eb4e8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_6eb4ec:
    if (ctx->pc == 0x6EB4ECu) {
        ctx->pc = 0x6EB4F0u;
        goto label_6eb4f0;
    }
    ctx->pc = 0x6EB4E8u;
    {
        const bool branch_taken_0x6eb4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6eb4e8) {
            ctx->pc = 0x6EB50Cu;
            goto label_6eb50c;
        }
    }
    ctx->pc = 0x6EB4F0u;
label_6eb4f0:
    // 0x6eb4f0: 0xc1ec878  jal         func_7B21E0
label_6eb4f4:
    if (ctx->pc == 0x6EB4F4u) {
        ctx->pc = 0x6EB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4F0u;
        // 0x6eb4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB4F8u;
        goto label_6eb4f8;
    }
    ctx->pc = 0x6EB4F0u;
    SET_GPR_U32(ctx, 31, 0x6EB4F8u);
    ctx->pc = 0x6EB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB4F0u;
    // 0x6eb4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x6EB4F0u, 0x6EB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB4F8u;
label_6eb4f8:
    // 0x6eb4f8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_6eb4fc:
    if (ctx->pc == 0x6EB4FCu) {
        ctx->pc = 0x6EB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4F8u;
        // 0x6eb4fc: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB500u;
        goto label_6eb500;
    }
    ctx->pc = 0x6EB4F8u;
    {
        const bool branch_taken_0x6eb4f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6EB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB4F8u;
        // 0x6eb4fc: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb4f8) {
            ctx->pc = 0x6EB50Cu;
            goto label_6eb50c;
        }
    }
    ctx->pc = 0x6EB500u;
label_6eb500:
    // 0x6eb500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eb500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6eb504:
    // 0x6eb504: 0xc113974  jal         func_44E5D0
label_6eb508:
    if (ctx->pc == 0x6EB508u) {
        ctx->pc = 0x6EB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB504u;
        // 0x6eb508: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB50Cu;
        goto label_6eb50c;
    }
    ctx->pc = 0x6EB504u;
    SET_GPR_U32(ctx, 31, 0x6EB50Cu);
    ctx->pc = 0x6EB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB504u;
    // 0x6eb508: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5D0u, 0x6EB504u, 0x6EB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB50Cu;
label_6eb50c:
    // 0x6eb50c: 0xc1bac54  jal         func_6EB150
label_6eb510:
    if (ctx->pc == 0x6EB510u) {
        ctx->pc = 0x6EB514u;
        goto label_6eb514;
    }
    ctx->pc = 0x6EB50Cu;
    SET_GPR_U32(ctx, 31, 0x6EB514u);
    ctx->pc = 0x6EB150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB150u, 0x6EB50Cu, 0x6EB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB514u;
label_6eb514:
    // 0x6eb514: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_6eb518:
    if (ctx->pc == 0x6EB518u) {
        ctx->pc = 0x6EB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB514u;
        // 0x6eb518: 0x262256b0  addiu       $v0, $s1, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB51Cu;
        goto label_6eb51c;
    }
    ctx->pc = 0x6EB514u;
    {
        const bool branch_taken_0x6eb514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB514u;
        // 0x6eb518: 0x262256b0  addiu       $v0, $s1, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb514) {
            ctx->pc = 0x6EB58Cu;
            goto label_6eb58c;
        }
    }
    ctx->pc = 0x6EB51Cu;
label_6eb51c:
    // 0x6eb51c: 0xc1d11aa  jal         func_7446A8
label_6eb520:
    if (ctx->pc == 0x6EB520u) {
        ctx->pc = 0x6EB520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB51Cu;
        // 0x6eb520: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB524u;
        goto label_6eb524;
    }
    ctx->pc = 0x6EB51Cu;
    SET_GPR_U32(ctx, 31, 0x6EB524u);
    ctx->pc = 0x6EB520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB51Cu;
    // 0x6eb520: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7446A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7446A8u, 0x6EB51Cu, 0x6EB524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB524u;
label_6eb524:
    // 0x6eb524: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eb524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eb528:
    // 0x6eb528: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6eb528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6eb52c:
    // 0x6eb52c: 0xc1d114c  jal         func_744530
label_6eb530:
    if (ctx->pc == 0x6EB530u) {
        ctx->pc = 0x6EB530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB52Cu;
        // 0x6eb530: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB534u;
        goto label_6eb534;
    }
    ctx->pc = 0x6EB52Cu;
    SET_GPR_U32(ctx, 31, 0x6EB534u);
    ctx->pc = 0x6EB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB52Cu;
    // 0x6eb530: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744530u, 0x6EB52Cu, 0x6EB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB534u;
label_6eb534:
    // 0x6eb534: 0xc1d107e  jal         func_7441F8
label_6eb538:
    if (ctx->pc == 0x6EB538u) {
        ctx->pc = 0x6EB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB534u;
        // 0x6eb538: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB53Cu;
        goto label_6eb53c;
    }
    ctx->pc = 0x6EB534u;
    SET_GPR_U32(ctx, 31, 0x6EB53Cu);
    ctx->pc = 0x6EB538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB534u;
    // 0x6eb538: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7441F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7441F8u, 0x6EB534u, 0x6EB53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB53Cu;
label_6eb53c:
    // 0x6eb53c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6eb53cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6eb540:
    // 0x6eb540: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x6eb540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_6eb544:
    // 0x6eb544: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6eb544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6eb548:
    // 0x6eb548: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6eb548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_6eb54c:
    // 0x6eb54c: 0x8e10f12c  lw          $s0, -0xED4($s0)
    ctx->pc = 0x6eb54cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963500)));
label_6eb550:
    // 0x6eb550: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6eb550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6eb554:
    // 0x6eb554: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6eb554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6eb558:
    // 0x6eb558: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6eb558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6eb55c:
    // 0x6eb55c: 0x40f809  jalr        $v0
label_6eb560:
    if (ctx->pc == 0x6EB560u) {
        ctx->pc = 0x6EB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB55Cu;
        // 0x6eb560: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB564u;
        goto label_6eb564;
    }
    ctx->pc = 0x6EB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6EB564u);
        ctx->pc = 0x6EB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB55Cu;
        // 0x6eb560: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB55Cu, 0x6EB564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6EB564u;
label_6eb564:
    // 0x6eb564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6eb564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6eb568:
    // 0x6eb568: 0xc1d0c6c  jal         func_7431B0
label_6eb56c:
    if (ctx->pc == 0x6EB56Cu) {
        ctx->pc = 0x6EB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB568u;
        // 0x6eb56c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB570u;
        goto label_6eb570;
    }
    ctx->pc = 0x6EB568u;
    SET_GPR_U32(ctx, 31, 0x6EB570u);
    ctx->pc = 0x6EB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB568u;
    // 0x6eb56c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7431B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7431B0u, 0x6EB568u, 0x6EB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB570u;
label_6eb570:
    // 0x6eb570: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_6eb574:
    if (ctx->pc == 0x6EB574u) {
        ctx->pc = 0x6EB574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB570u;
        // 0x6eb574: 0x262256b0  addiu       $v0, $s1, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB578u;
        goto label_6eb578;
    }
    ctx->pc = 0x6EB570u;
    {
        const bool branch_taken_0x6eb570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB570u;
        // 0x6eb574: 0x262256b0  addiu       $v0, $s1, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb570) {
            ctx->pc = 0x6EB58Cu;
            goto label_6eb58c;
        }
    }
    ctx->pc = 0x6EB578u;
label_6eb578:
    // 0x6eb578: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eb578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eb57c:
    // 0x6eb57c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6eb57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6eb580:
    // 0x6eb580: 0xc1d100c  jal         func_744030
label_6eb584:
    if (ctx->pc == 0x6EB584u) {
        ctx->pc = 0x6EB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB580u;
        // 0x6eb584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB588u;
        goto label_6eb588;
    }
    ctx->pc = 0x6EB580u;
    SET_GPR_U32(ctx, 31, 0x6EB588u);
    ctx->pc = 0x6EB584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB580u;
    // 0x6eb584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744030u, 0x6EB580u, 0x6EB588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB588u;
label_6eb588:
    // 0x6eb588: 0x262256b0  addiu       $v0, $s1, 0x56B0
    ctx->pc = 0x6eb588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
label_6eb58c:
    // 0x6eb58c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eb58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eb590:
    // 0x6eb590: 0x8c84ebcc  lw          $a0, -0x1434($a0)
    ctx->pc = 0x6eb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294962124)));
label_6eb594:
    // 0x6eb594: 0x9446000a  lhu         $a2, 0xA($v0)
    ctx->pc = 0x6eb594u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_6eb598:
    // 0x6eb598: 0xc114060  jal         func_450180
label_6eb59c:
    if (ctx->pc == 0x6EB59Cu) {
        ctx->pc = 0x6EB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB598u;
        // 0x6eb59c: 0x94450008  lhu         $a1, 0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5A0u;
        goto label_6eb5a0;
    }
    ctx->pc = 0x6EB598u;
    SET_GPR_U32(ctx, 31, 0x6EB5A0u);
    ctx->pc = 0x6EB59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB598u;
    // 0x6eb59c: 0x94450008  lhu         $a1, 0x8($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450180u, 0x6EB598u, 0x6EB5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5A0u;
label_6eb5a0:
    // 0x6eb5a0: 0xc1ba836  jal         func_6EA0D8
label_6eb5a4:
    if (ctx->pc == 0x6EB5A4u) {
        ctx->pc = 0x6EB5A8u;
        goto label_6eb5a8;
    }
    ctx->pc = 0x6EB5A0u;
    SET_GPR_U32(ctx, 31, 0x6EB5A8u);
    ctx->pc = 0x6EA0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA0D8u, 0x6EB5A0u, 0x6EB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5A8u;
label_6eb5a8:
    // 0x6eb5a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eb5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eb5ac:
    // 0x6eb5ac: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6eb5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_6eb5b0:
    // 0x6eb5b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6eb5b4:
    if (ctx->pc == 0x6EB5B4u) {
        ctx->pc = 0x6EB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5B0u;
        // 0x6eb5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5B8u;
        goto label_6eb5b8;
    }
    ctx->pc = 0x6EB5B0u;
    {
        const bool branch_taken_0x6eb5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5B0u;
        // 0x6eb5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb5b0) {
            ctx->pc = 0x6EB5C8u;
            goto label_6eb5c8;
        }
    }
    ctx->pc = 0x6EB5B8u;
label_6eb5b8:
    // 0x6eb5b8: 0xc1037c6  jal         func_40DF18
label_6eb5bc:
    if (ctx->pc == 0x6EB5BCu) {
        ctx->pc = 0x6EB5C0u;
        goto label_6eb5c0;
    }
    ctx->pc = 0x6EB5B8u;
    SET_GPR_U32(ctx, 31, 0x6EB5C0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EB5B8u, 0x6EB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5C0u;
label_6eb5c0:
    // 0x6eb5c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_6eb5c4:
    if (ctx->pc == 0x6EB5C4u) {
        ctx->pc = 0x6EB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5C0u;
        // 0x6eb5c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5C8u;
        goto label_6eb5c8;
    }
    ctx->pc = 0x6EB5C0u;
    {
        const bool branch_taken_0x6eb5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5C0u;
        // 0x6eb5c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb5c0) {
            ctx->pc = 0x6EB5CCu;
            goto label_6eb5cc;
        }
    }
    ctx->pc = 0x6EB5C8u;
label_6eb5c8:
    // 0x6eb5c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6eb5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6eb5cc:
    // 0x6eb5cc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_6eb5d0:
    if (ctx->pc == 0x6EB5D0u) {
        ctx->pc = 0x6EB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5CCu;
        // 0x6eb5d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5D4u;
        goto label_6eb5d4;
    }
    ctx->pc = 0x6EB5CCu;
    {
        const bool branch_taken_0x6eb5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb5cc) {
            ctx->pc = 0x6EB5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EB5CCu;
            // 0x6eb5d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EB5E4u;
            goto label_6eb5e4;
        }
    }
    ctx->pc = 0x6EB5D4u;
label_6eb5d4:
    // 0x6eb5d4: 0xc10370a  jal         func_40DC28
label_6eb5d8:
    if (ctx->pc == 0x6EB5D8u) {
        ctx->pc = 0x6EB5DCu;
        goto label_6eb5dc;
    }
    ctx->pc = 0x6EB5D4u;
    SET_GPR_U32(ctx, 31, 0x6EB5DCu);
    ctx->pc = 0x40DC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DC28u, 0x6EB5D4u, 0x6EB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5DCu;
label_6eb5dc:
    // 0x6eb5dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6eb5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_6eb5e0:
    // 0x6eb5e0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6eb5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_6eb5e4:
    // 0x6eb5e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x6eb5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_6eb5e8:
    // 0x6eb5e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6eb5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6eb5ec:
    // 0x6eb5ec: 0xc11e48e  jal         func_479238
label_6eb5f0:
    if (ctx->pc == 0x6EB5F0u) {
        ctx->pc = 0x6EB5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5ECu;
        // 0x6eb5f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5F4u;
        goto label_6eb5f4;
    }
    ctx->pc = 0x6EB5ECu;
    SET_GPR_U32(ctx, 31, 0x6EB5F4u);
    ctx->pc = 0x6EB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB5ECu;
    // 0x6eb5f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x6EB5ECu, 0x6EB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5F4u;
label_6eb5f4:
    // 0x6eb5f4: 0xc1a0076  jal         func_6801D8
label_6eb5f8:
    if (ctx->pc == 0x6EB5F8u) {
        ctx->pc = 0x6EB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB5F4u;
        // 0x6eb5f8: 0x9384c688  lbu         $a0, -0x3978($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB5FCu;
        goto label_6eb5fc;
    }
    ctx->pc = 0x6EB5F4u;
    SET_GPR_U32(ctx, 31, 0x6EB5FCu);
    ctx->pc = 0x6EB5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB5F4u;
    // 0x6eb5f8: 0x9384c688  lbu         $a0, -0x3978($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x6EB5F4u, 0x6EB5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB5FCu;
label_6eb5fc:
    // 0x6eb5fc: 0xc1ba8da  jal         func_6EA368
label_6eb600:
    if (ctx->pc == 0x6EB600u) {
        ctx->pc = 0x6EB604u;
        goto label_6eb604;
    }
    ctx->pc = 0x6EB5FCu;
    SET_GPR_U32(ctx, 31, 0x6EB604u);
    ctx->pc = 0x6EA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA368u, 0x6EB5FCu, 0x6EB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB604u;
label_6eb604:
    // 0x6eb604: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6eb608:
    // 0x6eb608: 0x244256b0  addiu       $v0, $v0, 0x56B0
    ctx->pc = 0x6eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
label_6eb60c:
    // 0x6eb60c: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x6eb60cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_6eb610:
    // 0x6eb610: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6eb610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6eb614:
    // 0x6eb614: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_6eb618:
    if (ctx->pc == 0x6EB618u) {
        ctx->pc = 0x6EB618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB614u;
        // 0x6eb618: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB61Cu;
        goto label_6eb61c;
    }
    ctx->pc = 0x6EB614u;
    {
        const bool branch_taken_0x6eb614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb614) {
            ctx->pc = 0x6EB618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EB614u;
            // 0x6eb618: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EB628u;
            goto label_6eb628;
        }
    }
    ctx->pc = 0x6EB61Cu;
label_6eb61c:
    // 0x6eb61c: 0x40f809  jalr        $v0
label_6eb620:
    if (ctx->pc == 0x6EB620u) {
        ctx->pc = 0x6EB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB61Cu;
        // 0x6eb620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB624u;
        goto label_6eb624;
    }
    ctx->pc = 0x6EB61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6EB624u);
        ctx->pc = 0x6EB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB61Cu;
        // 0x6eb620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB61Cu, 0x6EB624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6EB624u;
label_6eb624:
    // 0x6eb624: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6eb624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6eb628:
    // 0x6eb628: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
label_6eb62c:
    if (ctx->pc == 0x6EB62Cu) {
        ctx->pc = 0x6EB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB628u;
        // 0x6eb62c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB630u;
        goto label_6eb630;
    }
    ctx->pc = 0x6EB628u;
    {
        const bool branch_taken_0x6eb628 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6EB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB628u;
        // 0x6eb62c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb628) {
            ctx->pc = 0x6EB610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eb610;
        }
    }
    ctx->pc = 0x6EB630u;
label_6eb630:
    // 0x6eb630: 0xc1c0a22  jal         func_702888
label_6eb634:
    if (ctx->pc == 0x6EB634u) {
        ctx->pc = 0x6EB638u;
        goto label_6eb638;
    }
    ctx->pc = 0x6EB630u;
    SET_GPR_U32(ctx, 31, 0x6EB638u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x6EB630u, 0x6EB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB638u;
label_6eb638:
    // 0x6eb638: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_6eb63c:
    if (ctx->pc == 0x6EB63Cu) {
        ctx->pc = 0x6EB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB638u;
        // 0x6eb63c: 0x9382c693  lbu         $v0, -0x396D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952595)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB640u;
        goto label_6eb640;
    }
    ctx->pc = 0x6EB638u;
    {
        const bool branch_taken_0x6eb638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB638u;
        // 0x6eb63c: 0x9382c693  lbu         $v0, -0x396D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952595)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb638) {
            ctx->pc = 0x6EB698u;
            goto label_6eb698;
        }
    }
    ctx->pc = 0x6EB640u;
label_6eb640:
    // 0x6eb640: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eb640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eb644:
    // 0x6eb644: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6eb644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_6eb648:
    // 0x6eb648: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6eb64c:
    if (ctx->pc == 0x6EB64Cu) {
        ctx->pc = 0x6EB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB648u;
        // 0x6eb64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB650u;
        goto label_6eb650;
    }
    ctx->pc = 0x6EB648u;
    {
        const bool branch_taken_0x6eb648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB648u;
        // 0x6eb64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb648) {
            ctx->pc = 0x6EB660u;
            goto label_6eb660;
        }
    }
    ctx->pc = 0x6EB650u;
label_6eb650:
    // 0x6eb650: 0xc1037c6  jal         func_40DF18
label_6eb654:
    if (ctx->pc == 0x6EB654u) {
        ctx->pc = 0x6EB658u;
        goto label_6eb658;
    }
    ctx->pc = 0x6EB650u;
    SET_GPR_U32(ctx, 31, 0x6EB658u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EB650u, 0x6EB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB658u;
label_6eb658:
    // 0x6eb658: 0x10000002  b           . + 4 + (0x2 << 2)
label_6eb65c:
    if (ctx->pc == 0x6EB65Cu) {
        ctx->pc = 0x6EB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB658u;
        // 0x6eb65c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB660u;
        goto label_6eb660;
    }
    ctx->pc = 0x6EB658u;
    {
        const bool branch_taken_0x6eb658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB658u;
        // 0x6eb65c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb658) {
            ctx->pc = 0x6EB664u;
            goto label_6eb664;
        }
    }
    ctx->pc = 0x6EB660u;
label_6eb660:
    // 0x6eb660: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6eb660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6eb664:
    // 0x6eb664: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6eb668:
    if (ctx->pc == 0x6EB668u) {
        ctx->pc = 0x6EB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB664u;
        // 0x6eb668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB66Cu;
        goto label_6eb66c;
    }
    ctx->pc = 0x6EB664u;
    {
        const bool branch_taken_0x6eb664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB664u;
        // 0x6eb668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb664) {
            ctx->pc = 0x6EB680u;
            goto label_6eb680;
        }
    }
    ctx->pc = 0x6EB66Cu;
label_6eb66c:
    // 0x6eb66c: 0xc1a0d20  jal         func_683480
label_6eb670:
    if (ctx->pc == 0x6EB670u) {
        ctx->pc = 0x6EB674u;
        goto label_6eb674;
    }
    ctx->pc = 0x6EB66Cu;
    SET_GPR_U32(ctx, 31, 0x6EB674u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EB66Cu, 0x6EB674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB674u;
label_6eb674:
    // 0x6eb674: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6eb674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6eb678:
    // 0x6eb678: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_6eb67c:
    if (ctx->pc == 0x6EB67Cu) {
        ctx->pc = 0x6EB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB678u;
        // 0x6eb67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB680u;
        goto label_6eb680;
    }
    ctx->pc = 0x6EB678u;
    {
        const bool branch_taken_0x6eb678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6EB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB678u;
        // 0x6eb67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb678) {
            ctx->pc = 0x6EB694u;
            goto label_6eb694;
        }
    }
    ctx->pc = 0x6EB680u;
label_6eb680:
    // 0x6eb680: 0xc16a252  jal         func_5A8948
label_6eb684:
    if (ctx->pc == 0x6EB684u) {
        ctx->pc = 0x6EB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB680u;
        // 0x6eb684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB688u;
        goto label_6eb688;
    }
    ctx->pc = 0x6EB680u;
    SET_GPR_U32(ctx, 31, 0x6EB688u);
    ctx->pc = 0x6EB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB680u;
    // 0x6eb684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6EB680u, 0x6EB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB688u;
label_6eb688:
    // 0x6eb688: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eb688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eb68c:
    // 0x6eb68c: 0xc16a252  jal         func_5A8948
label_6eb690:
    if (ctx->pc == 0x6EB690u) {
        ctx->pc = 0x6EB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB68Cu;
        // 0x6eb690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB694u;
        goto label_6eb694;
    }
    ctx->pc = 0x6EB68Cu;
    SET_GPR_U32(ctx, 31, 0x6EB694u);
    ctx->pc = 0x6EB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB68Cu;
    // 0x6eb690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6EB68Cu, 0x6EB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB694u;
label_6eb694:
    // 0x6eb694: 0x9382c693  lbu         $v0, -0x396D($gp)
    ctx->pc = 0x6eb694u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952595)));
label_6eb698:
    // 0x6eb698: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6eb69c:
    if (ctx->pc == 0x6EB69Cu) {
        ctx->pc = 0x6EB6A0u;
        goto label_6eb6a0;
    }
    ctx->pc = 0x6EB698u;
    {
        const bool branch_taken_0x6eb698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eb698) {
            ctx->pc = 0x6EB6ACu;
            goto label_6eb6ac;
        }
    }
    ctx->pc = 0x6EB6A0u;
label_6eb6a0:
    // 0x6eb6a0: 0xc1782ca  jal         func_5E0B28
label_6eb6a4:
    if (ctx->pc == 0x6EB6A4u) {
        ctx->pc = 0x6EB6A8u;
        goto label_6eb6a8;
    }
    ctx->pc = 0x6EB6A0u;
    SET_GPR_U32(ctx, 31, 0x6EB6A8u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x6EB6A0u, 0x6EB6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6A8u;
label_6eb6a8:
    // 0x6eb6a8: 0xa380c693  sb          $zero, -0x396D($gp)
    ctx->pc = 0x6eb6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952595), (uint8_t)GPR_U32(ctx, 0));
label_6eb6ac:
    // 0x6eb6ac: 0xc15709a  jal         func_55C268
label_6eb6b0:
    if (ctx->pc == 0x6EB6B0u) {
        ctx->pc = 0x6EB6B4u;
        goto label_6eb6b4;
    }
    ctx->pc = 0x6EB6ACu;
    SET_GPR_U32(ctx, 31, 0x6EB6B4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EB6ACu, 0x6EB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6B4u;
label_6eb6b4:
    // 0x6eb6b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6eb6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6eb6b8:
    // 0x6eb6b8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_6eb6bc:
    if (ctx->pc == 0x6EB6BCu) {
        ctx->pc = 0x6EB6C0u;
        goto label_6eb6c0;
    }
    ctx->pc = 0x6EB6B8u;
    {
        const bool branch_taken_0x6eb6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6eb6b8) {
            ctx->pc = 0x6EB6D0u;
            goto label_6eb6d0;
        }
    }
    ctx->pc = 0x6EB6C0u;
label_6eb6c0:
    // 0x6eb6c0: 0xc15c660  jal         func_571980
label_6eb6c4:
    if (ctx->pc == 0x6EB6C4u) {
        ctx->pc = 0x6EB6C8u;
        goto label_6eb6c8;
    }
    ctx->pc = 0x6EB6C0u;
    SET_GPR_U32(ctx, 31, 0x6EB6C8u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x6EB6C0u, 0x6EB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6C8u;
label_6eb6c8:
    // 0x6eb6c8: 0xc159a62  jal         func_566988
label_6eb6cc:
    if (ctx->pc == 0x6EB6CCu) {
        ctx->pc = 0x6EB6D0u;
        goto label_6eb6d0;
    }
    ctx->pc = 0x6EB6C8u;
    SET_GPR_U32(ctx, 31, 0x6EB6D0u);
    ctx->pc = 0x566988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566988u, 0x6EB6C8u, 0x6EB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6D0u;
label_6eb6d0:
    // 0x6eb6d0: 0xc15709a  jal         func_55C268
label_6eb6d4:
    if (ctx->pc == 0x6EB6D4u) {
        ctx->pc = 0x6EB6D8u;
        goto label_6eb6d8;
    }
    ctx->pc = 0x6EB6D0u;
    SET_GPR_U32(ctx, 31, 0x6EB6D8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EB6D0u, 0x6EB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6D8u;
label_6eb6d8:
    // 0x6eb6d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6eb6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eb6dc:
    // 0x6eb6dc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_6eb6e0:
    if (ctx->pc == 0x6EB6E0u) {
        ctx->pc = 0x6EB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB6DCu;
        // 0x6eb6e0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB6E4u;
        goto label_6eb6e4;
    }
    ctx->pc = 0x6EB6DCu;
    {
        const bool branch_taken_0x6eb6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6EB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB6DCu;
        // 0x6eb6e0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb6dc) {
            ctx->pc = 0x6EB6FCu;
            goto label_6eb6fc;
        }
    }
    ctx->pc = 0x6EB6E4u;
label_6eb6e4:
    // 0x6eb6e4: 0xc1286f6  jal         func_4A1BD8
label_6eb6e8:
    if (ctx->pc == 0x6EB6E8u) {
        ctx->pc = 0x6EB6ECu;
        goto label_6eb6ec;
    }
    ctx->pc = 0x6EB6E4u;
    SET_GPR_U32(ctx, 31, 0x6EB6ECu);
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x6EB6E4u, 0x6EB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6ECu;
label_6eb6ec:
    // 0x6eb6ec: 0xc128720  jal         func_4A1C80
label_6eb6f0:
    if (ctx->pc == 0x6EB6F0u) {
        ctx->pc = 0x6EB6F4u;
        goto label_6eb6f4;
    }
    ctx->pc = 0x6EB6ECu;
    SET_GPR_U32(ctx, 31, 0x6EB6F4u);
    ctx->pc = 0x4A1C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1C80u, 0x6EB6ECu, 0x6EB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB6F4u;
label_6eb6f4:
    // 0x6eb6f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eb6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eb6f8:
    // 0x6eb6f8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6eb6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_6eb6fc:
    // 0x6eb6fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6eb700:
    if (ctx->pc == 0x6EB700u) {
        ctx->pc = 0x6EB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB6FCu;
        // 0x6eb700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB704u;
        goto label_6eb704;
    }
    ctx->pc = 0x6EB6FCu;
    {
        const bool branch_taken_0x6eb6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB6FCu;
        // 0x6eb700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb6fc) {
            ctx->pc = 0x6EB714u;
            goto label_6eb714;
        }
    }
    ctx->pc = 0x6EB704u;
label_6eb704:
    // 0x6eb704: 0xc1037c6  jal         func_40DF18
label_6eb708:
    if (ctx->pc == 0x6EB708u) {
        ctx->pc = 0x6EB70Cu;
        goto label_6eb70c;
    }
    ctx->pc = 0x6EB704u;
    SET_GPR_U32(ctx, 31, 0x6EB70Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EB704u, 0x6EB70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB70Cu;
label_6eb70c:
    // 0x6eb70c: 0x10000002  b           . + 4 + (0x2 << 2)
label_6eb710:
    if (ctx->pc == 0x6EB710u) {
        ctx->pc = 0x6EB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB70Cu;
        // 0x6eb710: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB714u;
        goto label_6eb714;
    }
    ctx->pc = 0x6EB70Cu;
    {
        const bool branch_taken_0x6eb70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB70Cu;
        // 0x6eb710: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb70c) {
            ctx->pc = 0x6EB718u;
            goto label_6eb718;
        }
    }
    ctx->pc = 0x6EB714u;
label_6eb714:
    // 0x6eb714: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6eb714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6eb718:
    // 0x6eb718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6eb718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eb71c:
    // 0x6eb71c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_6eb720:
    if (ctx->pc == 0x6EB720u) {
        ctx->pc = 0x6EB724u;
        goto label_6eb724;
    }
    ctx->pc = 0x6EB71Cu;
    {
        const bool branch_taken_0x6eb71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6eb71c) {
            ctx->pc = 0x6EB740u;
            goto label_6eb740;
        }
    }
    ctx->pc = 0x6EB724u;
label_6eb724:
    // 0x6eb724: 0xc1a0d20  jal         func_683480
label_6eb728:
    if (ctx->pc == 0x6EB728u) {
        ctx->pc = 0x6EB72Cu;
        goto label_6eb72c;
    }
    ctx->pc = 0x6EB724u;
    SET_GPR_U32(ctx, 31, 0x6EB72Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EB724u, 0x6EB72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB72Cu;
label_6eb72c:
    // 0x6eb72c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6eb72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6eb730:
    // 0x6eb730: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_6eb734:
    if (ctx->pc == 0x6EB734u) {
        ctx->pc = 0x6EB738u;
        goto label_6eb738;
    }
    ctx->pc = 0x6EB730u;
    {
        const bool branch_taken_0x6eb730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6eb730) {
            ctx->pc = 0x6EB740u;
            goto label_6eb740;
        }
    }
    ctx->pc = 0x6EB738u;
label_6eb738:
    // 0x6eb738: 0xc110444  jal         func_441110
label_6eb73c:
    if (ctx->pc == 0x6EB73Cu) {
        ctx->pc = 0x6EB740u;
        goto label_6eb740;
    }
    ctx->pc = 0x6EB738u;
    SET_GPR_U32(ctx, 31, 0x6EB740u);
    ctx->pc = 0x441110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441110u, 0x6EB738u, 0x6EB740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB740u;
label_6eb740:
    // 0x6eb740: 0xc1598c4  jal         func_566310
label_6eb744:
    if (ctx->pc == 0x6EB744u) {
        ctx->pc = 0x6EB748u;
        goto label_6eb748;
    }
    ctx->pc = 0x6EB740u;
    SET_GPR_U32(ctx, 31, 0x6EB748u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x6EB740u, 0x6EB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB748u;
label_6eb748:
    // 0x6eb748: 0x9382c695  lbu         $v0, -0x396B($gp)
    ctx->pc = 0x6eb748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952597)));
label_6eb74c:
    // 0x6eb74c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_6eb750:
    if (ctx->pc == 0x6EB750u) {
        ctx->pc = 0x6EB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB74Cu;
        // 0x6eb750: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB754u;
        goto label_6eb754;
    }
    ctx->pc = 0x6EB74Cu;
    {
        const bool branch_taken_0x6eb74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB74Cu;
        // 0x6eb750: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb74c) {
            ctx->pc = 0x6EB79Cu;
            goto label_6eb79c;
        }
    }
    ctx->pc = 0x6EB754u;
label_6eb754:
    // 0x6eb754: 0xc1782c2  jal         func_5E0B08
label_6eb758:
    if (ctx->pc == 0x6EB758u) {
        ctx->pc = 0x6EB75Cu;
        goto label_6eb75c;
    }
    ctx->pc = 0x6EB754u;
    SET_GPR_U32(ctx, 31, 0x6EB75Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x6EB754u, 0x6EB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB75Cu;
label_6eb75c:
    // 0x6eb75c: 0xc1a037e  jal         func_680DF8
label_6eb760:
    if (ctx->pc == 0x6EB760u) {
        ctx->pc = 0x6EB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB75Cu;
        // 0x6eb760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB764u;
        goto label_6eb764;
    }
    ctx->pc = 0x6EB75Cu;
    SET_GPR_U32(ctx, 31, 0x6EB764u);
    ctx->pc = 0x6EB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB75Cu;
    // 0x6eb760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x6EB75Cu, 0x6EB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB764u;
label_6eb764:
    // 0x6eb764: 0x8f84c698  lw          $a0, -0x3968($gp)
    ctx->pc = 0x6eb764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952600)));
label_6eb768:
    // 0x6eb768: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6eb768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_6eb76c:
    // 0x6eb76c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_6eb770:
    if (ctx->pc == 0x6EB770u) {
        ctx->pc = 0x6EB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB76Cu;
        // 0x6eb770: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB774u;
        goto label_6eb774;
    }
    ctx->pc = 0x6EB76Cu;
    {
        const bool branch_taken_0x6eb76c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB76Cu;
        // 0x6eb770: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb76c) {
            ctx->pc = 0x6EB79Cu;
            goto label_6eb79c;
        }
    }
    ctx->pc = 0x6EB774u;
label_6eb774:
    // 0x6eb774: 0xc1a083c  jal         func_6820F0
label_6eb778:
    if (ctx->pc == 0x6EB778u) {
        ctx->pc = 0x6EB77Cu;
        goto label_6eb77c;
    }
    ctx->pc = 0x6EB774u;
    SET_GPR_U32(ctx, 31, 0x6EB77Cu);
    ctx->pc = 0x6820F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820F0u, 0x6EB774u, 0x6EB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB77Cu;
label_6eb77c:
    // 0x6eb77c: 0x8f82c698  lw          $v0, -0x3968($gp)
    ctx->pc = 0x6eb77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952600)));
label_6eb780:
    // 0x6eb780: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6eb780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_6eb784:
    // 0x6eb784: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_6eb788:
    if (ctx->pc == 0x6EB788u) {
        ctx->pc = 0x6EB788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB784u;
        // 0x6eb788: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB78Cu;
        goto label_6eb78c;
    }
    ctx->pc = 0x6EB784u;
    {
        const bool branch_taken_0x6eb784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB784u;
        // 0x6eb788: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb784) {
            ctx->pc = 0x6EB79Cu;
            goto label_6eb79c;
        }
    }
    ctx->pc = 0x6EB78Cu;
label_6eb78c:
    // 0x6eb78c: 0xc163352  jal         func_58CD48
label_6eb790:
    if (ctx->pc == 0x6EB790u) {
        ctx->pc = 0x6EB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB78Cu;
        // 0x6eb790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB794u;
        goto label_6eb794;
    }
    ctx->pc = 0x6EB78Cu;
    SET_GPR_U32(ctx, 31, 0x6EB794u);
    ctx->pc = 0x6EB790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB78Cu;
    // 0x6eb790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x6EB78Cu, 0x6EB794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB794u;
label_6eb794:
    // 0x6eb794: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eb794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eb798:
    // 0x6eb798: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eb798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6eb79c:
    // 0x6eb79c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6eb7a0:
    if (ctx->pc == 0x6EB7A0u) {
        ctx->pc = 0x6EB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB79Cu;
        // 0x6eb7a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB7A4u;
        goto label_6eb7a4;
    }
    ctx->pc = 0x6EB79Cu;
    {
        const bool branch_taken_0x6eb79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB79Cu;
        // 0x6eb7a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb79c) {
            ctx->pc = 0x6EB7B0u;
            goto label_6eb7b0;
        }
    }
    ctx->pc = 0x6EB7A4u;
label_6eb7a4:
    // 0x6eb7a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6eb7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6eb7a8:
    // 0x6eb7a8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6eb7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_6eb7ac:
    // 0x6eb7ac: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6eb7acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6eb7b0:
    // 0x6eb7b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_6eb7b4:
    if (ctx->pc == 0x6EB7B4u) {
        ctx->pc = 0x6EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7B0u;
        // 0x6eb7b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB7B8u;
        goto label_6eb7b8;
    }
    ctx->pc = 0x6EB7B0u;
    {
        const bool branch_taken_0x6eb7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7B0u;
        // 0x6eb7b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb7b0) {
            ctx->pc = 0x6EB7D4u;
            goto label_6eb7d4;
        }
    }
    ctx->pc = 0x6EB7B8u;
label_6eb7b8:
    // 0x6eb7b8: 0xc1d0dc0  jal         func_743700
label_6eb7bc:
    if (ctx->pc == 0x6EB7BCu) {
        ctx->pc = 0x6EB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7B8u;
        // 0x6eb7bc: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB7C0u;
        goto label_6eb7c0;
    }
    ctx->pc = 0x6EB7B8u;
    SET_GPR_U32(ctx, 31, 0x6EB7C0u);
    ctx->pc = 0x6EB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB7B8u;
    // 0x6eb7bc: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x6EB7B8u, 0x6EB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB7C0u;
label_6eb7c0:
    // 0x6eb7c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eb7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eb7c4:
    // 0x6eb7c4: 0x8c84a4f8  lw          $a0, -0x5B08($a0)
    ctx->pc = 0x6eb7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294943992)));
label_6eb7c8:
    // 0x6eb7c8: 0xc1d13e4  jal         func_744F90
label_6eb7cc:
    if (ctx->pc == 0x6EB7CCu) {
        ctx->pc = 0x6EB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7C8u;
        // 0x6eb7cc: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB7D0u;
        goto label_6eb7d0;
    }
    ctx->pc = 0x6EB7C8u;
    SET_GPR_U32(ctx, 31, 0x6EB7D0u);
    ctx->pc = 0x6EB7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB7C8u;
    // 0x6eb7cc: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F90u, 0x6EB7C8u, 0x6EB7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB7D0u;
label_6eb7d0:
    // 0x6eb7d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6eb7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6eb7d4:
    // 0x6eb7d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6eb7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6eb7d8:
    // 0x6eb7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eb7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6eb7dc:
    // 0x6eb7dc: 0x3e00008  jr          $ra
label_6eb7e0:
    if (ctx->pc == 0x6EB7E0u) {
        ctx->pc = 0x6EB7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7DCu;
        // 0x6eb7e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EB7E4u;
        goto label_6eb7e4;
    }
    ctx->pc = 0x6EB7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB7DCu;
        // 0x6eb7e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB7E4u;
label_6eb7e4:
    // 0x6eb7e4: 0x0  nop
    ctx->pc = 0x6eb7e4u;
    // NOP
}
