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

// Function: FUN_002fa098
// Address: 0x2fa098 - 0x2fa6b8
void FUN_002fa098_0x2fa098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fa098_0x2fa098");
#endif

    switch (ctx->pc) {
        case 0x2fa098u: goto label_2fa098;
        case 0x2fa09cu: goto label_2fa09c;
        case 0x2fa0a0u: goto label_2fa0a0;
        case 0x2fa0a4u: goto label_2fa0a4;
        case 0x2fa0a8u: goto label_2fa0a8;
        case 0x2fa0acu: goto label_2fa0ac;
        case 0x2fa0b0u: goto label_2fa0b0;
        case 0x2fa0b4u: goto label_2fa0b4;
        case 0x2fa0b8u: goto label_2fa0b8;
        case 0x2fa0bcu: goto label_2fa0bc;
        case 0x2fa0c0u: goto label_2fa0c0;
        case 0x2fa0c4u: goto label_2fa0c4;
        case 0x2fa0c8u: goto label_2fa0c8;
        case 0x2fa0ccu: goto label_2fa0cc;
        case 0x2fa0d0u: goto label_2fa0d0;
        case 0x2fa0d4u: goto label_2fa0d4;
        case 0x2fa0d8u: goto label_2fa0d8;
        case 0x2fa0dcu: goto label_2fa0dc;
        case 0x2fa0e0u: goto label_2fa0e0;
        case 0x2fa0e4u: goto label_2fa0e4;
        case 0x2fa0e8u: goto label_2fa0e8;
        case 0x2fa0ecu: goto label_2fa0ec;
        case 0x2fa0f0u: goto label_2fa0f0;
        case 0x2fa0f4u: goto label_2fa0f4;
        case 0x2fa0f8u: goto label_2fa0f8;
        case 0x2fa0fcu: goto label_2fa0fc;
        case 0x2fa100u: goto label_2fa100;
        case 0x2fa104u: goto label_2fa104;
        case 0x2fa108u: goto label_2fa108;
        case 0x2fa10cu: goto label_2fa10c;
        case 0x2fa110u: goto label_2fa110;
        case 0x2fa114u: goto label_2fa114;
        case 0x2fa118u: goto label_2fa118;
        case 0x2fa11cu: goto label_2fa11c;
        case 0x2fa120u: goto label_2fa120;
        case 0x2fa124u: goto label_2fa124;
        case 0x2fa128u: goto label_2fa128;
        case 0x2fa12cu: goto label_2fa12c;
        case 0x2fa130u: goto label_2fa130;
        case 0x2fa134u: goto label_2fa134;
        case 0x2fa138u: goto label_2fa138;
        case 0x2fa13cu: goto label_2fa13c;
        case 0x2fa140u: goto label_2fa140;
        case 0x2fa144u: goto label_2fa144;
        case 0x2fa148u: goto label_2fa148;
        case 0x2fa14cu: goto label_2fa14c;
        case 0x2fa150u: goto label_2fa150;
        case 0x2fa154u: goto label_2fa154;
        case 0x2fa158u: goto label_2fa158;
        case 0x2fa15cu: goto label_2fa15c;
        case 0x2fa160u: goto label_2fa160;
        case 0x2fa164u: goto label_2fa164;
        case 0x2fa168u: goto label_2fa168;
        case 0x2fa16cu: goto label_2fa16c;
        case 0x2fa170u: goto label_2fa170;
        case 0x2fa174u: goto label_2fa174;
        case 0x2fa178u: goto label_2fa178;
        case 0x2fa17cu: goto label_2fa17c;
        case 0x2fa180u: goto label_2fa180;
        case 0x2fa184u: goto label_2fa184;
        case 0x2fa188u: goto label_2fa188;
        case 0x2fa18cu: goto label_2fa18c;
        case 0x2fa190u: goto label_2fa190;
        case 0x2fa194u: goto label_2fa194;
        case 0x2fa198u: goto label_2fa198;
        case 0x2fa19cu: goto label_2fa19c;
        case 0x2fa1a0u: goto label_2fa1a0;
        case 0x2fa1a4u: goto label_2fa1a4;
        case 0x2fa1a8u: goto label_2fa1a8;
        case 0x2fa1acu: goto label_2fa1ac;
        case 0x2fa1b0u: goto label_2fa1b0;
        case 0x2fa1b4u: goto label_2fa1b4;
        case 0x2fa1b8u: goto label_2fa1b8;
        case 0x2fa1bcu: goto label_2fa1bc;
        case 0x2fa1c0u: goto label_2fa1c0;
        case 0x2fa1c4u: goto label_2fa1c4;
        case 0x2fa1c8u: goto label_2fa1c8;
        case 0x2fa1ccu: goto label_2fa1cc;
        case 0x2fa1d0u: goto label_2fa1d0;
        case 0x2fa1d4u: goto label_2fa1d4;
        case 0x2fa1d8u: goto label_2fa1d8;
        case 0x2fa1dcu: goto label_2fa1dc;
        case 0x2fa1e0u: goto label_2fa1e0;
        case 0x2fa1e4u: goto label_2fa1e4;
        case 0x2fa1e8u: goto label_2fa1e8;
        case 0x2fa1ecu: goto label_2fa1ec;
        case 0x2fa1f0u: goto label_2fa1f0;
        case 0x2fa1f4u: goto label_2fa1f4;
        case 0x2fa1f8u: goto label_2fa1f8;
        case 0x2fa1fcu: goto label_2fa1fc;
        case 0x2fa200u: goto label_2fa200;
        case 0x2fa204u: goto label_2fa204;
        case 0x2fa208u: goto label_2fa208;
        case 0x2fa20cu: goto label_2fa20c;
        case 0x2fa210u: goto label_2fa210;
        case 0x2fa214u: goto label_2fa214;
        case 0x2fa218u: goto label_2fa218;
        case 0x2fa21cu: goto label_2fa21c;
        case 0x2fa220u: goto label_2fa220;
        case 0x2fa224u: goto label_2fa224;
        case 0x2fa228u: goto label_2fa228;
        case 0x2fa22cu: goto label_2fa22c;
        case 0x2fa230u: goto label_2fa230;
        case 0x2fa234u: goto label_2fa234;
        case 0x2fa238u: goto label_2fa238;
        case 0x2fa23cu: goto label_2fa23c;
        case 0x2fa240u: goto label_2fa240;
        case 0x2fa244u: goto label_2fa244;
        case 0x2fa248u: goto label_2fa248;
        case 0x2fa24cu: goto label_2fa24c;
        case 0x2fa250u: goto label_2fa250;
        case 0x2fa254u: goto label_2fa254;
        case 0x2fa258u: goto label_2fa258;
        case 0x2fa25cu: goto label_2fa25c;
        case 0x2fa260u: goto label_2fa260;
        case 0x2fa264u: goto label_2fa264;
        case 0x2fa268u: goto label_2fa268;
        case 0x2fa26cu: goto label_2fa26c;
        case 0x2fa270u: goto label_2fa270;
        case 0x2fa274u: goto label_2fa274;
        case 0x2fa278u: goto label_2fa278;
        case 0x2fa27cu: goto label_2fa27c;
        case 0x2fa280u: goto label_2fa280;
        case 0x2fa284u: goto label_2fa284;
        case 0x2fa288u: goto label_2fa288;
        case 0x2fa28cu: goto label_2fa28c;
        case 0x2fa290u: goto label_2fa290;
        case 0x2fa294u: goto label_2fa294;
        case 0x2fa298u: goto label_2fa298;
        case 0x2fa29cu: goto label_2fa29c;
        case 0x2fa2a0u: goto label_2fa2a0;
        case 0x2fa2a4u: goto label_2fa2a4;
        case 0x2fa2a8u: goto label_2fa2a8;
        case 0x2fa2acu: goto label_2fa2ac;
        case 0x2fa2b0u: goto label_2fa2b0;
        case 0x2fa2b4u: goto label_2fa2b4;
        case 0x2fa2b8u: goto label_2fa2b8;
        case 0x2fa2bcu: goto label_2fa2bc;
        case 0x2fa2c0u: goto label_2fa2c0;
        case 0x2fa2c4u: goto label_2fa2c4;
        case 0x2fa2c8u: goto label_2fa2c8;
        case 0x2fa2ccu: goto label_2fa2cc;
        case 0x2fa2d0u: goto label_2fa2d0;
        case 0x2fa2d4u: goto label_2fa2d4;
        case 0x2fa2d8u: goto label_2fa2d8;
        case 0x2fa2dcu: goto label_2fa2dc;
        case 0x2fa2e0u: goto label_2fa2e0;
        case 0x2fa2e4u: goto label_2fa2e4;
        case 0x2fa2e8u: goto label_2fa2e8;
        case 0x2fa2ecu: goto label_2fa2ec;
        case 0x2fa2f0u: goto label_2fa2f0;
        case 0x2fa2f4u: goto label_2fa2f4;
        case 0x2fa2f8u: goto label_2fa2f8;
        case 0x2fa2fcu: goto label_2fa2fc;
        case 0x2fa300u: goto label_2fa300;
        case 0x2fa304u: goto label_2fa304;
        case 0x2fa308u: goto label_2fa308;
        case 0x2fa30cu: goto label_2fa30c;
        case 0x2fa310u: goto label_2fa310;
        case 0x2fa314u: goto label_2fa314;
        case 0x2fa318u: goto label_2fa318;
        case 0x2fa31cu: goto label_2fa31c;
        case 0x2fa320u: goto label_2fa320;
        case 0x2fa324u: goto label_2fa324;
        case 0x2fa328u: goto label_2fa328;
        case 0x2fa32cu: goto label_2fa32c;
        case 0x2fa330u: goto label_2fa330;
        case 0x2fa334u: goto label_2fa334;
        case 0x2fa338u: goto label_2fa338;
        case 0x2fa33cu: goto label_2fa33c;
        case 0x2fa340u: goto label_2fa340;
        case 0x2fa344u: goto label_2fa344;
        case 0x2fa348u: goto label_2fa348;
        case 0x2fa34cu: goto label_2fa34c;
        case 0x2fa350u: goto label_2fa350;
        case 0x2fa354u: goto label_2fa354;
        case 0x2fa358u: goto label_2fa358;
        case 0x2fa35cu: goto label_2fa35c;
        case 0x2fa360u: goto label_2fa360;
        case 0x2fa364u: goto label_2fa364;
        case 0x2fa368u: goto label_2fa368;
        case 0x2fa36cu: goto label_2fa36c;
        case 0x2fa370u: goto label_2fa370;
        case 0x2fa374u: goto label_2fa374;
        case 0x2fa378u: goto label_2fa378;
        case 0x2fa37cu: goto label_2fa37c;
        case 0x2fa380u: goto label_2fa380;
        case 0x2fa384u: goto label_2fa384;
        case 0x2fa388u: goto label_2fa388;
        case 0x2fa38cu: goto label_2fa38c;
        case 0x2fa390u: goto label_2fa390;
        case 0x2fa394u: goto label_2fa394;
        case 0x2fa398u: goto label_2fa398;
        case 0x2fa39cu: goto label_2fa39c;
        case 0x2fa3a0u: goto label_2fa3a0;
        case 0x2fa3a4u: goto label_2fa3a4;
        case 0x2fa3a8u: goto label_2fa3a8;
        case 0x2fa3acu: goto label_2fa3ac;
        case 0x2fa3b0u: goto label_2fa3b0;
        case 0x2fa3b4u: goto label_2fa3b4;
        case 0x2fa3b8u: goto label_2fa3b8;
        case 0x2fa3bcu: goto label_2fa3bc;
        case 0x2fa3c0u: goto label_2fa3c0;
        case 0x2fa3c4u: goto label_2fa3c4;
        case 0x2fa3c8u: goto label_2fa3c8;
        case 0x2fa3ccu: goto label_2fa3cc;
        case 0x2fa3d0u: goto label_2fa3d0;
        case 0x2fa3d4u: goto label_2fa3d4;
        case 0x2fa3d8u: goto label_2fa3d8;
        case 0x2fa3dcu: goto label_2fa3dc;
        case 0x2fa3e0u: goto label_2fa3e0;
        case 0x2fa3e4u: goto label_2fa3e4;
        case 0x2fa3e8u: goto label_2fa3e8;
        case 0x2fa3ecu: goto label_2fa3ec;
        case 0x2fa3f0u: goto label_2fa3f0;
        case 0x2fa3f4u: goto label_2fa3f4;
        case 0x2fa3f8u: goto label_2fa3f8;
        case 0x2fa3fcu: goto label_2fa3fc;
        case 0x2fa400u: goto label_2fa400;
        case 0x2fa404u: goto label_2fa404;
        case 0x2fa408u: goto label_2fa408;
        case 0x2fa40cu: goto label_2fa40c;
        case 0x2fa410u: goto label_2fa410;
        case 0x2fa414u: goto label_2fa414;
        case 0x2fa418u: goto label_2fa418;
        case 0x2fa41cu: goto label_2fa41c;
        case 0x2fa420u: goto label_2fa420;
        case 0x2fa424u: goto label_2fa424;
        case 0x2fa428u: goto label_2fa428;
        case 0x2fa42cu: goto label_2fa42c;
        case 0x2fa430u: goto label_2fa430;
        case 0x2fa434u: goto label_2fa434;
        case 0x2fa438u: goto label_2fa438;
        case 0x2fa43cu: goto label_2fa43c;
        case 0x2fa440u: goto label_2fa440;
        case 0x2fa444u: goto label_2fa444;
        case 0x2fa448u: goto label_2fa448;
        case 0x2fa44cu: goto label_2fa44c;
        case 0x2fa450u: goto label_2fa450;
        case 0x2fa454u: goto label_2fa454;
        case 0x2fa458u: goto label_2fa458;
        case 0x2fa45cu: goto label_2fa45c;
        case 0x2fa460u: goto label_2fa460;
        case 0x2fa464u: goto label_2fa464;
        case 0x2fa468u: goto label_2fa468;
        case 0x2fa46cu: goto label_2fa46c;
        case 0x2fa470u: goto label_2fa470;
        case 0x2fa474u: goto label_2fa474;
        case 0x2fa478u: goto label_2fa478;
        case 0x2fa47cu: goto label_2fa47c;
        case 0x2fa480u: goto label_2fa480;
        case 0x2fa484u: goto label_2fa484;
        case 0x2fa488u: goto label_2fa488;
        case 0x2fa48cu: goto label_2fa48c;
        case 0x2fa490u: goto label_2fa490;
        case 0x2fa494u: goto label_2fa494;
        case 0x2fa498u: goto label_2fa498;
        case 0x2fa49cu: goto label_2fa49c;
        case 0x2fa4a0u: goto label_2fa4a0;
        case 0x2fa4a4u: goto label_2fa4a4;
        case 0x2fa4a8u: goto label_2fa4a8;
        case 0x2fa4acu: goto label_2fa4ac;
        case 0x2fa4b0u: goto label_2fa4b0;
        case 0x2fa4b4u: goto label_2fa4b4;
        case 0x2fa4b8u: goto label_2fa4b8;
        case 0x2fa4bcu: goto label_2fa4bc;
        case 0x2fa4c0u: goto label_2fa4c0;
        case 0x2fa4c4u: goto label_2fa4c4;
        case 0x2fa4c8u: goto label_2fa4c8;
        case 0x2fa4ccu: goto label_2fa4cc;
        case 0x2fa4d0u: goto label_2fa4d0;
        case 0x2fa4d4u: goto label_2fa4d4;
        case 0x2fa4d8u: goto label_2fa4d8;
        case 0x2fa4dcu: goto label_2fa4dc;
        case 0x2fa4e0u: goto label_2fa4e0;
        case 0x2fa4e4u: goto label_2fa4e4;
        case 0x2fa4e8u: goto label_2fa4e8;
        case 0x2fa4ecu: goto label_2fa4ec;
        case 0x2fa4f0u: goto label_2fa4f0;
        case 0x2fa4f4u: goto label_2fa4f4;
        case 0x2fa4f8u: goto label_2fa4f8;
        case 0x2fa4fcu: goto label_2fa4fc;
        case 0x2fa500u: goto label_2fa500;
        case 0x2fa504u: goto label_2fa504;
        case 0x2fa508u: goto label_2fa508;
        case 0x2fa50cu: goto label_2fa50c;
        case 0x2fa510u: goto label_2fa510;
        case 0x2fa514u: goto label_2fa514;
        case 0x2fa518u: goto label_2fa518;
        case 0x2fa51cu: goto label_2fa51c;
        case 0x2fa520u: goto label_2fa520;
        case 0x2fa524u: goto label_2fa524;
        case 0x2fa528u: goto label_2fa528;
        case 0x2fa52cu: goto label_2fa52c;
        case 0x2fa530u: goto label_2fa530;
        case 0x2fa534u: goto label_2fa534;
        case 0x2fa538u: goto label_2fa538;
        case 0x2fa53cu: goto label_2fa53c;
        case 0x2fa540u: goto label_2fa540;
        case 0x2fa544u: goto label_2fa544;
        case 0x2fa548u: goto label_2fa548;
        case 0x2fa54cu: goto label_2fa54c;
        case 0x2fa550u: goto label_2fa550;
        case 0x2fa554u: goto label_2fa554;
        case 0x2fa558u: goto label_2fa558;
        case 0x2fa55cu: goto label_2fa55c;
        case 0x2fa560u: goto label_2fa560;
        case 0x2fa564u: goto label_2fa564;
        case 0x2fa568u: goto label_2fa568;
        case 0x2fa56cu: goto label_2fa56c;
        case 0x2fa570u: goto label_2fa570;
        case 0x2fa574u: goto label_2fa574;
        case 0x2fa578u: goto label_2fa578;
        case 0x2fa57cu: goto label_2fa57c;
        case 0x2fa580u: goto label_2fa580;
        case 0x2fa584u: goto label_2fa584;
        case 0x2fa588u: goto label_2fa588;
        case 0x2fa58cu: goto label_2fa58c;
        case 0x2fa590u: goto label_2fa590;
        case 0x2fa594u: goto label_2fa594;
        case 0x2fa598u: goto label_2fa598;
        case 0x2fa59cu: goto label_2fa59c;
        case 0x2fa5a0u: goto label_2fa5a0;
        case 0x2fa5a4u: goto label_2fa5a4;
        case 0x2fa5a8u: goto label_2fa5a8;
        case 0x2fa5acu: goto label_2fa5ac;
        case 0x2fa5b0u: goto label_2fa5b0;
        case 0x2fa5b4u: goto label_2fa5b4;
        case 0x2fa5b8u: goto label_2fa5b8;
        case 0x2fa5bcu: goto label_2fa5bc;
        case 0x2fa5c0u: goto label_2fa5c0;
        case 0x2fa5c4u: goto label_2fa5c4;
        case 0x2fa5c8u: goto label_2fa5c8;
        case 0x2fa5ccu: goto label_2fa5cc;
        case 0x2fa5d0u: goto label_2fa5d0;
        case 0x2fa5d4u: goto label_2fa5d4;
        case 0x2fa5d8u: goto label_2fa5d8;
        case 0x2fa5dcu: goto label_2fa5dc;
        case 0x2fa5e0u: goto label_2fa5e0;
        case 0x2fa5e4u: goto label_2fa5e4;
        case 0x2fa5e8u: goto label_2fa5e8;
        case 0x2fa5ecu: goto label_2fa5ec;
        case 0x2fa5f0u: goto label_2fa5f0;
        case 0x2fa5f4u: goto label_2fa5f4;
        case 0x2fa5f8u: goto label_2fa5f8;
        case 0x2fa5fcu: goto label_2fa5fc;
        case 0x2fa600u: goto label_2fa600;
        case 0x2fa604u: goto label_2fa604;
        case 0x2fa608u: goto label_2fa608;
        case 0x2fa60cu: goto label_2fa60c;
        case 0x2fa610u: goto label_2fa610;
        case 0x2fa614u: goto label_2fa614;
        case 0x2fa618u: goto label_2fa618;
        case 0x2fa61cu: goto label_2fa61c;
        case 0x2fa620u: goto label_2fa620;
        case 0x2fa624u: goto label_2fa624;
        case 0x2fa628u: goto label_2fa628;
        case 0x2fa62cu: goto label_2fa62c;
        case 0x2fa630u: goto label_2fa630;
        case 0x2fa634u: goto label_2fa634;
        case 0x2fa638u: goto label_2fa638;
        case 0x2fa63cu: goto label_2fa63c;
        case 0x2fa640u: goto label_2fa640;
        case 0x2fa644u: goto label_2fa644;
        case 0x2fa648u: goto label_2fa648;
        case 0x2fa64cu: goto label_2fa64c;
        case 0x2fa650u: goto label_2fa650;
        case 0x2fa654u: goto label_2fa654;
        case 0x2fa658u: goto label_2fa658;
        case 0x2fa65cu: goto label_2fa65c;
        case 0x2fa660u: goto label_2fa660;
        case 0x2fa664u: goto label_2fa664;
        case 0x2fa668u: goto label_2fa668;
        case 0x2fa66cu: goto label_2fa66c;
        case 0x2fa670u: goto label_2fa670;
        case 0x2fa674u: goto label_2fa674;
        case 0x2fa678u: goto label_2fa678;
        case 0x2fa67cu: goto label_2fa67c;
        case 0x2fa680u: goto label_2fa680;
        case 0x2fa684u: goto label_2fa684;
        case 0x2fa688u: goto label_2fa688;
        case 0x2fa68cu: goto label_2fa68c;
        case 0x2fa690u: goto label_2fa690;
        case 0x2fa694u: goto label_2fa694;
        case 0x2fa698u: goto label_2fa698;
        case 0x2fa69cu: goto label_2fa69c;
        case 0x2fa6a0u: goto label_2fa6a0;
        case 0x2fa6a4u: goto label_2fa6a4;
        case 0x2fa6a8u: goto label_2fa6a8;
        case 0x2fa6acu: goto label_2fa6ac;
        case 0x2fa6b0u: goto label_2fa6b0;
        case 0x2fa6b4u: goto label_2fa6b4;
        default: break;
    }

    ctx->pc = 0x2fa098u;

label_2fa098:
    // 0x2fa098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2fa098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2fa09c:
    // 0x2fa09c: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x2fa09cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2fa0a0:
    // 0x2fa0a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2fa0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2fa0a4:
    // 0x2fa0a4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2fa0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2fa0a8:
    // 0x2fa0a8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2fa0a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fa0ac:
    // 0x2fa0ac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2fa0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2fa0b0:
    // 0x2fa0b0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2fa0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2fa0b4:
    // 0x2fa0b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2fa0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2fa0b8:
    // 0x2fa0b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2fa0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2fa0bc:
    // 0x2fa0bc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2fa0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2fa0c0:
    // 0x2fa0c0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2fa0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2fa0c4:
    // 0x2fa0c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fa0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2fa0c8:
    // 0x2fa0c8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_2fa0cc:
    if (ctx->pc == 0x2FA0CCu) {
        ctx->pc = 0x2FA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0C8u;
        // 0x2fa0cc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA0D0u;
        goto label_2fa0d0;
    }
    ctx->pc = 0x2FA0C8u;
    {
        const bool branch_taken_0x2fa0c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0C8u;
        // 0x2fa0cc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa0c8) {
            ctx->pc = 0x2FA0DCu;
            goto label_2fa0dc;
        }
    }
    ctx->pc = 0x2FA0D0u;
label_2fa0d0:
    // 0x2fa0d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa0d4:
    // 0x2fa0d4: 0x1000016c  b           . + 4 + (0x16C << 2)
label_2fa0d8:
    if (ctx->pc == 0x2FA0D8u) {
        ctx->pc = 0x2FA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0D4u;
        // 0x2fa0d8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA0DCu;
        goto label_2fa0dc;
    }
    ctx->pc = 0x2FA0D4u;
    {
        const bool branch_taken_0x2fa0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0D4u;
        // 0x2fa0d8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa0d4) {
            ctx->pc = 0x2FA688u;
            goto label_2fa688;
        }
    }
    ctx->pc = 0x2FA0DCu;
label_2fa0dc:
    // 0x2fa0dc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x2fa0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2fa0e0:
    // 0x2fa0e0: 0xc0b614a  jal         func_2D8528
label_2fa0e4:
    if (ctx->pc == 0x2FA0E4u) {
        ctx->pc = 0x2FA0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0E0u;
        // 0x2fa0e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA0E8u;
        goto label_2fa0e8;
    }
    ctx->pc = 0x2FA0E0u;
    SET_GPR_U32(ctx, 31, 0x2FA0E8u);
    ctx->pc = 0x2FA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0E0u;
    // 0x2fa0e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2FA0E0u, 0x2FA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0E8u;
label_2fa0e8:
    // 0x2fa0e8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fa0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fa0ec:
    // 0x2fa0ec: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2fa0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2fa0f0:
    // 0x2fa0f0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fa0f4:
    if (ctx->pc == 0x2FA0F4u) {
        ctx->pc = 0x2FA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0F0u;
        // 0x2fa0f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA0F8u;
        goto label_2fa0f8;
    }
    ctx->pc = 0x2FA0F0u;
    {
        const bool branch_taken_0x2fa0f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA0F0u;
        // 0x2fa0f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa0f0) {
            ctx->pc = 0x2FA160u;
            goto label_2fa160;
        }
    }
    ctx->pc = 0x2FA0F8u;
label_2fa0f8:
    // 0x2fa0f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fa0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fa0fc:
    // 0x2fa0fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa100:
    // 0x2fa100: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fa100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fa104:
    // 0x2fa104: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fa104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fa108:
    // 0x2fa108: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fa108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fa10c:
    // 0x2fa10c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fa10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fa110:
    // 0x2fa110: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2fa110u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2fa114:
    // 0x2fa114: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fa114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fa118:
    // 0x2fa118: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fa118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fa11c:
    // 0x2fa11c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fa11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fa120:
    // 0x2fa120: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fa120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fa124:
    // 0x2fa124: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fa128:
    if (ctx->pc == 0x2FA128u) {
        ctx->pc = 0x2FA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA124u;
        // 0x2fa128: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA12Cu;
        goto label_2fa12c;
    }
    ctx->pc = 0x2FA124u;
    {
        const bool branch_taken_0x2fa124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa124) {
            ctx->pc = 0x2FA128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA124u;
            // 0x2fa128: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA140u;
            goto label_2fa140;
        }
    }
    ctx->pc = 0x2FA12Cu;
label_2fa12c:
    // 0x2fa12c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fa12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fa130:
    // 0x2fa130: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fa130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fa134:
    // 0x2fa134: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fa134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fa138:
    // 0x2fa138: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fa13c:
    if (ctx->pc == 0x2FA13Cu) {
        ctx->pc = 0x2FA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA138u;
        // 0x2fa13c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA140u;
        goto label_2fa140;
    }
    ctx->pc = 0x2FA138u;
    {
        const bool branch_taken_0x2fa138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA138u;
        // 0x2fa13c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa138) {
            ctx->pc = 0x2FA154u;
            goto label_2fa154;
        }
    }
    ctx->pc = 0x2FA140u;
label_2fa140:
    // 0x2fa140: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fa140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fa144:
    // 0x2fa144: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fa144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fa148:
    // 0x2fa148: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fa148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fa14c:
    // 0x2fa14c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fa14cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fa150:
    // 0x2fa150: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fa150u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fa154:
    // 0x2fa154: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fa154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fa158:
    // 0x2fa158: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fa15c:
    if (ctx->pc == 0x2FA15Cu) {
        ctx->pc = 0x2FA15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA158u;
        // 0x2fa15c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA160u;
        goto label_2fa160;
    }
    ctx->pc = 0x2FA158u;
    {
        const bool branch_taken_0x2fa158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA158u;
        // 0x2fa15c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa158) {
            ctx->pc = 0x2FA194u;
            goto label_2fa194;
        }
    }
    ctx->pc = 0x2FA160u;
label_2fa160:
    // 0x2fa160: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa164:
    // 0x2fa164: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fa164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fa168:
    // 0x2fa168: 0x40f809  jalr        $v0
label_2fa16c:
    if (ctx->pc == 0x2FA16Cu) {
        ctx->pc = 0x2FA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA168u;
        // 0x2fa16c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA170u;
        goto label_2fa170;
    }
    ctx->pc = 0x2FA168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FA170u);
        ctx->pc = 0x2FA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA168u;
        // 0x2fa16c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA168u, 0x2FA170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA170u;
label_2fa170:
    // 0x2fa170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fa170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa174:
    // 0x2fa174: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2fa174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2fa178:
    // 0x2fa178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fa178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa17c:
    // 0x2fa17c: 0xc0ca318  jal         func_328C60
label_2fa180:
    if (ctx->pc == 0x2FA180u) {
        ctx->pc = 0x2FA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA17Cu;
        // 0x2fa180: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA184u;
        goto label_2fa184;
    }
    ctx->pc = 0x2FA17Cu;
    SET_GPR_U32(ctx, 31, 0x2FA184u);
    ctx->pc = 0x2FA180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA17Cu;
    // 0x2fa180: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FA17Cu, 0x2FA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA184u;
label_2fa184:
    // 0x2fa184: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fa184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fa188:
    // 0x2fa188: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fa188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fa18c:
    // 0x2fa18c: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2fa18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2fa190:
    // 0x2fa190: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fa190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fa194:
    // 0x2fa194: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fa194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fa198:
    // 0x2fa198: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fa198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fa19c:
    // 0x2fa19c: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2fa19cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2fa1a0:
    // 0x2fa1a0: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2fa1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2fa1a4:
    // 0x2fa1a4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2fa1a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa1a8:
    // 0x2fa1a8: 0xc0ca318  jal         func_328C60
label_2fa1ac:
    if (ctx->pc == 0x2FA1ACu) {
        ctx->pc = 0x2FA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA1A8u;
        // 0x2fa1ac: 0x2691001c  addiu       $s1, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA1B0u;
        goto label_2fa1b0;
    }
    ctx->pc = 0x2FA1A8u;
    SET_GPR_U32(ctx, 31, 0x2FA1B0u);
    ctx->pc = 0x2FA1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1A8u;
    // 0x2fa1ac: 0x2691001c  addiu       $s1, $s4, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FA1A8u, 0x2FA1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA1B0u;
label_2fa1b0:
    // 0x2fa1b0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2fa1b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_2fa1b4:
    // 0x2fa1b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa1b8:
    // 0x2fa1b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2fa1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2fa1bc:
    // 0x2fa1bc: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x2fa1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_2fa1c0:
    // 0x2fa1c0: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x2fa1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_2fa1c4:
    // 0x2fa1c4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x2fa1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_2fa1c8:
    // 0x2fa1c8: 0xc0c447a  jal         func_3111E8
label_2fa1cc:
    if (ctx->pc == 0x2FA1CCu) {
        ctx->pc = 0x2FA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA1C8u;
        // 0x2fa1cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA1D0u;
        goto label_2fa1d0;
    }
    ctx->pc = 0x2FA1C8u;
    SET_GPR_U32(ctx, 31, 0x2FA1D0u);
    ctx->pc = 0x2FA1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1C8u;
    // 0x2fa1cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2FA1C8u, 0x2FA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA1D0u;
label_2fa1d0:
    // 0x2fa1d0: 0xa2800018  sb          $zero, 0x18($s4)
    ctx->pc = 0x2fa1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)GPR_U32(ctx, 0));
label_2fa1d4:
    // 0x2fa1d4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2fa1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2fa1d8:
    // 0x2fa1d8: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x2fa1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2fa1dc:
    // 0x2fa1dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa1e0:
    // 0x2fa1e0: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x2fa1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2fa1e4:
    // 0x2fa1e4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x2fa1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_2fa1e8:
    // 0x2fa1e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fa1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fa1ec:
    // 0x2fa1ec: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x2fa1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_2fa1f0:
    // 0x2fa1f0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2fa1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2fa1f4:
    // 0x2fa1f4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2fa1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2fa1f8:
    // 0x2fa1f8: 0xc0c9d28  jal         func_3274A0
label_2fa1fc:
    if (ctx->pc == 0x2FA1FCu) {
        ctx->pc = 0x2FA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA1F8u;
        // 0x2fa1fc: 0xae830018  sw          $v1, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA200u;
        goto label_2fa200;
    }
    ctx->pc = 0x2FA1F8u;
    SET_GPR_U32(ctx, 31, 0x2FA200u);
    ctx->pc = 0x2FA1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1F8u;
    // 0x2fa1fc: 0xae830018  sw          $v1, 0x18($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2FA1F8u, 0x2FA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA200u;
label_2fa200:
    // 0x2fa200: 0x3c030111  lui         $v1, 0x111
    ctx->pc = 0x2fa200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)273 << 16));
label_2fa204:
    // 0x2fa204: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x2fa204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_2fa208:
    // 0x2fa208: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2fa208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_2fa20c:
    // 0x2fa20c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2fa20cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2fa210:
    // 0x2fa210: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x2fa210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_2fa214:
    // 0x2fa214: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fa214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fa218:
    // 0x2fa218: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x2fa218u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_2fa21c:
    // 0x2fa21c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x2fa21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_2fa220:
    // 0x2fa220: 0xc0ca3f4  jal         func_328FD0
label_2fa224:
    if (ctx->pc == 0x2FA224u) {
        ctx->pc = 0x2FA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA220u;
        // 0x2fa224: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA228u;
        goto label_2fa228;
    }
    ctx->pc = 0x2FA220u;
    SET_GPR_U32(ctx, 31, 0x2FA228u);
    ctx->pc = 0x2FA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA220u;
    // 0x2fa224: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FA220u, 0x2FA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA228u;
label_2fa228:
    // 0x2fa228: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2fa22c:
    if (ctx->pc == 0x2FA22Cu) {
        ctx->pc = 0x2FA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA228u;
        // 0x2fa22c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA230u;
        goto label_2fa230;
    }
    ctx->pc = 0x2FA228u;
    {
        const bool branch_taken_0x2fa228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA228u;
        // 0x2fa22c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa228) {
            ctx->pc = 0x2FA238u;
            goto label_2fa238;
        }
    }
    ctx->pc = 0x2FA230u;
label_2fa230:
    // 0x2fa230: 0xc0c5c68  jal         func_3171A0
label_2fa234:
    if (ctx->pc == 0x2FA234u) {
        ctx->pc = 0x2FA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA230u;
        // 0x2fa234: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA238u;
        goto label_2fa238;
    }
    ctx->pc = 0x2FA230u;
    SET_GPR_U32(ctx, 31, 0x2FA238u);
    ctx->pc = 0x2FA234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA230u;
    // 0x2fa234: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2FA230u, 0x2FA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA238u;
label_2fa238:
    // 0x2fa238: 0xc0ca3f4  jal         func_328FD0
label_2fa23c:
    if (ctx->pc == 0x2FA23Cu) {
        ctx->pc = 0x2FA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA238u;
        // 0x2fa23c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA240u;
        goto label_2fa240;
    }
    ctx->pc = 0x2FA238u;
    SET_GPR_U32(ctx, 31, 0x2FA240u);
    ctx->pc = 0x2FA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA238u;
    // 0x2fa23c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FA238u, 0x2FA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA240u;
label_2fa240:
    // 0x2fa240: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_2fa244:
    if (ctx->pc == 0x2FA244u) {
        ctx->pc = 0x2FA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA240u;
        // 0x2fa244: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA248u;
        goto label_2fa248;
    }
    ctx->pc = 0x2FA240u;
    {
        const bool branch_taken_0x2fa240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA240u;
        // 0x2fa244: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa240) {
            ctx->pc = 0x2FA2DCu;
            goto label_2fa2dc;
        }
    }
    ctx->pc = 0x2FA248u;
label_2fa248:
    // 0x2fa248: 0xc0c9d28  jal         func_3274A0
label_2fa24c:
    if (ctx->pc == 0x2FA24Cu) {
        ctx->pc = 0x2FA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA248u;
        // 0x2fa24c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA250u;
        goto label_2fa250;
    }
    ctx->pc = 0x2FA248u;
    SET_GPR_U32(ctx, 31, 0x2FA250u);
    ctx->pc = 0x2FA24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA248u;
    // 0x2fa24c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2FA248u, 0x2FA250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA250u;
label_2fa250:
    // 0x2fa250: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2fa250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa254:
    // 0x2fa254: 0xc0c5c68  jal         func_3171A0
label_2fa258:
    if (ctx->pc == 0x2FA258u) {
        ctx->pc = 0x2FA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA254u;
        // 0x2fa258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA25Cu;
        goto label_2fa25c;
    }
    ctx->pc = 0x2FA254u;
    SET_GPR_U32(ctx, 31, 0x2FA25Cu);
    ctx->pc = 0x2FA258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA254u;
    // 0x2fa258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2FA254u, 0x2FA25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA25Cu;
label_2fa25c:
    // 0x2fa25c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa260:
    // 0x2fa260: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa264:
    // 0x2fa264: 0xc0c9e2e  jal         func_3278B8
label_2fa268:
    if (ctx->pc == 0x2FA268u) {
        ctx->pc = 0x2FA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA264u;
        // 0x2fa268: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA26Cu;
        goto label_2fa26c;
    }
    ctx->pc = 0x2FA264u;
    SET_GPR_U32(ctx, 31, 0x2FA26Cu);
    ctx->pc = 0x2FA268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA264u;
    // 0x2fa268: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA264u, 0x2FA26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA26Cu;
label_2fa26c:
    // 0x2fa26c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2fa270:
    if (ctx->pc == 0x2FA270u) {
        ctx->pc = 0x2FA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA26Cu;
        // 0x2fa270: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA274u;
        goto label_2fa274;
    }
    ctx->pc = 0x2FA26Cu;
    {
        const bool branch_taken_0x2fa26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa26c) {
            ctx->pc = 0x2FA270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA26Cu;
            // 0x2fa270: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA2C8u;
            goto label_2fa2c8;
        }
    }
    ctx->pc = 0x2FA274u;
label_2fa274:
    // 0x2fa274: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa278:
    // 0x2fa278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa27c:
    // 0x2fa27c: 0xc0c9e2e  jal         func_3278B8
label_2fa280:
    if (ctx->pc == 0x2FA280u) {
        ctx->pc = 0x2FA280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA27Cu;
        // 0x2fa280: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA284u;
        goto label_2fa284;
    }
    ctx->pc = 0x2FA27Cu;
    SET_GPR_U32(ctx, 31, 0x2FA284u);
    ctx->pc = 0x2FA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA27Cu;
    // 0x2fa280: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA27Cu, 0x2FA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA284u;
label_2fa284:
    // 0x2fa284: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fa288:
    if (ctx->pc == 0x2FA288u) {
        ctx->pc = 0x2FA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA284u;
        // 0x2fa288: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA28Cu;
        goto label_2fa28c;
    }
    ctx->pc = 0x2FA284u;
    {
        const bool branch_taken_0x2fa284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA284u;
        // 0x2fa288: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa284) {
            ctx->pc = 0x2FA294u;
            goto label_2fa294;
        }
    }
    ctx->pc = 0x2FA28Cu;
label_2fa28c:
    // 0x2fa28c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fa290:
    if (ctx->pc == 0x2FA290u) {
        ctx->pc = 0x2FA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA28Cu;
        // 0x2fa290: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA294u;
        goto label_2fa294;
    }
    ctx->pc = 0x2FA28Cu;
    {
        const bool branch_taken_0x2fa28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA28Cu;
        // 0x2fa290: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa28c) {
            ctx->pc = 0x2FA2C8u;
            goto label_2fa2c8;
        }
    }
    ctx->pc = 0x2FA294u;
label_2fa294:
    // 0x2fa294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa298:
    // 0x2fa298: 0xc0c9e2e  jal         func_3278B8
label_2fa29c:
    if (ctx->pc == 0x2FA29Cu) {
        ctx->pc = 0x2FA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA298u;
        // 0x2fa29c: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2A0u;
        goto label_2fa2a0;
    }
    ctx->pc = 0x2FA298u;
    SET_GPR_U32(ctx, 31, 0x2FA2A0u);
    ctx->pc = 0x2FA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA298u;
    // 0x2fa29c: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA298u, 0x2FA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA2A0u;
label_2fa2a0:
    // 0x2fa2a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2fa2a4:
    if (ctx->pc == 0x2FA2A4u) {
        ctx->pc = 0x2FA2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2A0u;
        // 0x2fa2a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2A8u;
        goto label_2fa2a8;
    }
    ctx->pc = 0x2FA2A0u;
    {
        const bool branch_taken_0x2fa2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2A0u;
        // 0x2fa2a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa2a0) {
            ctx->pc = 0x2FA2C4u;
            goto label_2fa2c4;
        }
    }
    ctx->pc = 0x2FA2A8u;
label_2fa2a8:
    // 0x2fa2a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa2ac:
    // 0x2fa2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa2b0:
    // 0x2fa2b0: 0xc0c9e2e  jal         func_3278B8
label_2fa2b4:
    if (ctx->pc == 0x2FA2B4u) {
        ctx->pc = 0x2FA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2B0u;
        // 0x2fa2b4: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2B8u;
        goto label_2fa2b8;
    }
    ctx->pc = 0x2FA2B0u;
    SET_GPR_U32(ctx, 31, 0x2FA2B8u);
    ctx->pc = 0x2FA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA2B0u;
    // 0x2fa2b4: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA2B0u, 0x2FA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA2B8u;
label_2fa2b8:
    // 0x2fa2b8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2fa2bc:
    if (ctx->pc == 0x2FA2BCu) {
        ctx->pc = 0x2FA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2B8u;
        // 0x2fa2bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2C0u;
        goto label_2fa2c0;
    }
    ctx->pc = 0x2FA2B8u;
    {
        const bool branch_taken_0x2fa2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2B8u;
        // 0x2fa2bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa2b8) {
            ctx->pc = 0x2FA2C4u;
            goto label_2fa2c4;
        }
    }
    ctx->pc = 0x2FA2C0u;
label_2fa2c0:
    // 0x2fa2c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fa2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fa2c4:
    // 0x2fa2c4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2fa2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_2fa2c8:
    // 0x2fa2c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa2cc:
    // 0x2fa2cc: 0xc0c9d42  jal         func_327508
label_2fa2d0:
    if (ctx->pc == 0x2FA2D0u) {
        ctx->pc = 0x2FA2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2CCu;
        // 0x2fa2d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2D4u;
        goto label_2fa2d4;
    }
    ctx->pc = 0x2FA2CCu;
    SET_GPR_U32(ctx, 31, 0x2FA2D4u);
    ctx->pc = 0x2FA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA2CCu;
    // 0x2fa2d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2FA2CCu, 0x2FA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA2D4u;
label_2fa2d4:
    // 0x2fa2d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_2fa2d8:
    if (ctx->pc == 0x2FA2D8u) {
        ctx->pc = 0x2FA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2D4u;
        // 0x2fa2d8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2DCu;
        goto label_2fa2dc;
    }
    ctx->pc = 0x2FA2D4u;
    {
        const bool branch_taken_0x2fa2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2D4u;
        // 0x2fa2d8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa2d4) {
            ctx->pc = 0x2FA2E4u;
            goto label_2fa2e4;
        }
    }
    ctx->pc = 0x2FA2DCu;
label_2fa2dc:
    // 0x2fa2dc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2fa2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_2fa2e0:
    // 0x2fa2e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa2e4:
    // 0x2fa2e4: 0x24427340  addiu       $v0, $v0, 0x7340
    ctx->pc = 0x2fa2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
label_2fa2e8:
    // 0x2fa2e8: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x2fa2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_2fa2ec:
    // 0x2fa2ec: 0x8ed50048  lw          $s5, 0x48($s6)
    ctx->pc = 0x2fa2ecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2fa2f0:
    // 0x2fa2f0: 0x8ea20068  lw          $v0, 0x68($s5)
    ctx->pc = 0x2fa2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 104)));
label_2fa2f4:
    // 0x2fa2f4: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_2fa2f8:
    if (ctx->pc == 0x2FA2F8u) {
        ctx->pc = 0x2FA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA2F4u;
        // 0x2fa2f8: 0x8ec20048  lw          $v0, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA2FCu;
        goto label_2fa2fc;
    }
    ctx->pc = 0x2FA2F4u;
    {
        const bool branch_taken_0x2fa2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa2f4) {
            ctx->pc = 0x2FA2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA2F4u;
            // 0x2fa2f8: 0x8ec20048  lw          $v0, 0x48($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA418u;
            goto label_2fa418;
        }
    }
    ctx->pc = 0x2FA2FCu;
label_2fa2fc:
    // 0x2fa2fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa300:
    // 0x2fa300: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2fa300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2fa304:
    // 0x2fa304: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fa304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fa308:
    // 0x2fa308: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2fa308u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_2fa30c:
    // 0x2fa30c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2fa30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2fa310:
    // 0x2fa310: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2fa310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2fa314:
    // 0x2fa314: 0x40f809  jalr        $v0
label_2fa318:
    if (ctx->pc == 0x2FA318u) {
        ctx->pc = 0x2FA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA314u;
        // 0x2fa318: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA31Cu;
        goto label_2fa31c;
    }
    ctx->pc = 0x2FA314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FA31Cu);
        ctx->pc = 0x2FA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA314u;
        // 0x2fa318: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA314u, 0x2FA31Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA31Cu;
label_2fa31c:
    // 0x2fa31c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2fa31cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_2fa320:
    // 0x2fa320: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fa320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa324:
    // 0x2fa324: 0x8ef343dc  lw          $s3, 0x43DC($s7)
    ctx->pc = 0x2fa324u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 17372)));
label_2fa328:
    // 0x2fa328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fa328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fa32c:
    // 0x2fa32c: 0xc0c9d28  jal         func_3274A0
label_2fa330:
    if (ctx->pc == 0x2FA330u) {
        ctx->pc = 0x2FA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA32Cu;
        // 0x2fa330: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA334u;
        goto label_2fa334;
    }
    ctx->pc = 0x2FA32Cu;
    SET_GPR_U32(ctx, 31, 0x2FA334u);
    ctx->pc = 0x2FA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA32Cu;
    // 0x2fa330: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2FA32Cu, 0x2FA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA334u;
label_2fa334:
    // 0x2fa334: 0xe6540004  swc1        $f20, 0x4($s2)
    ctx->pc = 0x2fa334u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_2fa338:
    // 0x2fa338: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fa338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fa33c:
    // 0x2fa33c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x2fa33cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_2fa340:
    // 0x2fa340: 0xae51001c  sw          $s1, 0x1C($s2)
    ctx->pc = 0x2fa340u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 17));
label_2fa344:
    // 0x2fa344: 0xae570010  sw          $s7, 0x10($s2)
    ctx->pc = 0x2fa344u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 23));
label_2fa348:
    // 0x2fa348: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x2fa348u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
label_2fa34c:
    // 0x2fa34c: 0xc0ca3f4  jal         func_328FD0
label_2fa350:
    if (ctx->pc == 0x2FA350u) {
        ctx->pc = 0x2FA350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA34Cu;
        // 0x2fa350: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA354u;
        goto label_2fa354;
    }
    ctx->pc = 0x2FA34Cu;
    SET_GPR_U32(ctx, 31, 0x2FA354u);
    ctx->pc = 0x2FA350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA34Cu;
    // 0x2fa350: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FA34Cu, 0x2FA354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA354u;
label_2fa354:
    // 0x2fa354: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2fa358:
    if (ctx->pc == 0x2FA358u) {
        ctx->pc = 0x2FA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA354u;
        // 0x2fa358: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA35Cu;
        goto label_2fa35c;
    }
    ctx->pc = 0x2FA354u;
    {
        const bool branch_taken_0x2fa354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA354u;
        // 0x2fa358: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa354) {
            ctx->pc = 0x2FA364u;
            goto label_2fa364;
        }
    }
    ctx->pc = 0x2FA35Cu;
label_2fa35c:
    // 0x2fa35c: 0xc0c5c68  jal         func_3171A0
label_2fa360:
    if (ctx->pc == 0x2FA360u) {
        ctx->pc = 0x2FA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA35Cu;
        // 0x2fa360: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA364u;
        goto label_2fa364;
    }
    ctx->pc = 0x2FA35Cu;
    SET_GPR_U32(ctx, 31, 0x2FA364u);
    ctx->pc = 0x2FA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA35Cu;
    // 0x2fa360: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2FA35Cu, 0x2FA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA364u;
label_2fa364:
    // 0x2fa364: 0xc0ca3f4  jal         func_328FD0
label_2fa368:
    if (ctx->pc == 0x2FA368u) {
        ctx->pc = 0x2FA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA364u;
        // 0x2fa368: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA36Cu;
        goto label_2fa36c;
    }
    ctx->pc = 0x2FA364u;
    SET_GPR_U32(ctx, 31, 0x2FA36Cu);
    ctx->pc = 0x2FA368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA364u;
    // 0x2fa368: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FA364u, 0x2FA36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA36Cu;
label_2fa36c:
    // 0x2fa36c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_2fa370:
    if (ctx->pc == 0x2FA370u) {
        ctx->pc = 0x2FA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA36Cu;
        // 0x2fa370: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA374u;
        goto label_2fa374;
    }
    ctx->pc = 0x2FA36Cu;
    {
        const bool branch_taken_0x2fa36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA36Cu;
        // 0x2fa370: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa36c) {
            ctx->pc = 0x2FA40Cu;
            goto label_2fa40c;
        }
    }
    ctx->pc = 0x2FA374u;
label_2fa374:
    // 0x2fa374: 0xc0c9d28  jal         func_3274A0
label_2fa378:
    if (ctx->pc == 0x2FA378u) {
        ctx->pc = 0x2FA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA374u;
        // 0x2fa378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA37Cu;
        goto label_2fa37c;
    }
    ctx->pc = 0x2FA374u;
    SET_GPR_U32(ctx, 31, 0x2FA37Cu);
    ctx->pc = 0x2FA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA374u;
    // 0x2fa378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2FA374u, 0x2FA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA37Cu;
label_2fa37c:
    // 0x2fa37c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2fa37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa380:
    // 0x2fa380: 0xc0c5c68  jal         func_3171A0
label_2fa384:
    if (ctx->pc == 0x2FA384u) {
        ctx->pc = 0x2FA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA380u;
        // 0x2fa384: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA388u;
        goto label_2fa388;
    }
    ctx->pc = 0x2FA380u;
    SET_GPR_U32(ctx, 31, 0x2FA388u);
    ctx->pc = 0x2FA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA380u;
    // 0x2fa384: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2FA380u, 0x2FA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA388u;
label_2fa388:
    // 0x2fa388: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa38c:
    // 0x2fa38c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa390:
    // 0x2fa390: 0xc0c9e2e  jal         func_3278B8
label_2fa394:
    if (ctx->pc == 0x2FA394u) {
        ctx->pc = 0x2FA394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA390u;
        // 0x2fa394: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA398u;
        goto label_2fa398;
    }
    ctx->pc = 0x2FA390u;
    SET_GPR_U32(ctx, 31, 0x2FA398u);
    ctx->pc = 0x2FA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA390u;
    // 0x2fa394: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA390u, 0x2FA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA398u;
label_2fa398:
    // 0x2fa398: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_2fa39c:
    if (ctx->pc == 0x2FA39Cu) {
        ctx->pc = 0x2FA39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA398u;
        // 0x2fa39c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3A0u;
        goto label_2fa3a0;
    }
    ctx->pc = 0x2FA398u;
    {
        const bool branch_taken_0x2fa398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa398) {
            ctx->pc = 0x2FA39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA398u;
            // 0x2fa39c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA3F8u;
            goto label_2fa3f8;
        }
    }
    ctx->pc = 0x2FA3A0u;
label_2fa3a0:
    // 0x2fa3a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa3a4:
    // 0x2fa3a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa3a8:
    // 0x2fa3a8: 0xc0c9e2e  jal         func_3278B8
label_2fa3ac:
    if (ctx->pc == 0x2FA3ACu) {
        ctx->pc = 0x2FA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3A8u;
        // 0x2fa3ac: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3B0u;
        goto label_2fa3b0;
    }
    ctx->pc = 0x2FA3A8u;
    SET_GPR_U32(ctx, 31, 0x2FA3B0u);
    ctx->pc = 0x2FA3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3A8u;
    // 0x2fa3ac: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA3A8u, 0x2FA3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3B0u;
label_2fa3b0:
    // 0x2fa3b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fa3b4:
    if (ctx->pc == 0x2FA3B4u) {
        ctx->pc = 0x2FA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3B0u;
        // 0x2fa3b4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3B8u;
        goto label_2fa3b8;
    }
    ctx->pc = 0x2FA3B0u;
    {
        const bool branch_taken_0x2fa3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3B0u;
        // 0x2fa3b4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa3b0) {
            ctx->pc = 0x2FA3C0u;
            goto label_2fa3c0;
        }
    }
    ctx->pc = 0x2FA3B8u;
label_2fa3b8:
    // 0x2fa3b8: 0x1000000f  b           . + 4 + (0xF << 2)
label_2fa3bc:
    if (ctx->pc == 0x2FA3BCu) {
        ctx->pc = 0x2FA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3B8u;
        // 0x2fa3bc: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3C0u;
        goto label_2fa3c0;
    }
    ctx->pc = 0x2FA3B8u;
    {
        const bool branch_taken_0x2fa3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3B8u;
        // 0x2fa3bc: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa3b8) {
            ctx->pc = 0x2FA3F8u;
            goto label_2fa3f8;
        }
    }
    ctx->pc = 0x2FA3C0u;
label_2fa3c0:
    // 0x2fa3c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa3c4:
    // 0x2fa3c4: 0xc0c9e2e  jal         func_3278B8
label_2fa3c8:
    if (ctx->pc == 0x2FA3C8u) {
        ctx->pc = 0x2FA3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3C4u;
        // 0x2fa3c8: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3CCu;
        goto label_2fa3cc;
    }
    ctx->pc = 0x2FA3C4u;
    SET_GPR_U32(ctx, 31, 0x2FA3CCu);
    ctx->pc = 0x2FA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3C4u;
    // 0x2fa3c8: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA3C4u, 0x2FA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3CCu;
label_2fa3cc:
    // 0x2fa3cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fa3d0:
    if (ctx->pc == 0x2FA3D0u) {
        ctx->pc = 0x2FA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3CCu;
        // 0x2fa3d0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3D4u;
        goto label_2fa3d4;
    }
    ctx->pc = 0x2FA3CCu;
    {
        const bool branch_taken_0x2fa3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3CCu;
        // 0x2fa3d0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa3cc) {
            ctx->pc = 0x2FA3DCu;
            goto label_2fa3dc;
        }
    }
    ctx->pc = 0x2FA3D4u;
label_2fa3d4:
    // 0x2fa3d4: 0x10000008  b           . + 4 + (0x8 << 2)
label_2fa3d8:
    if (ctx->pc == 0x2FA3D8u) {
        ctx->pc = 0x2FA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3D4u;
        // 0x2fa3d8: 0xae57000c  sw          $s7, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3DCu;
        goto label_2fa3dc;
    }
    ctx->pc = 0x2FA3D4u;
    {
        const bool branch_taken_0x2fa3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3D4u;
        // 0x2fa3d8: 0xae57000c  sw          $s7, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa3d4) {
            ctx->pc = 0x2FA3F8u;
            goto label_2fa3f8;
        }
    }
    ctx->pc = 0x2FA3DCu;
label_2fa3dc:
    // 0x2fa3dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa3e0:
    // 0x2fa3e0: 0xc0c9e2e  jal         func_3278B8
label_2fa3e4:
    if (ctx->pc == 0x2FA3E4u) {
        ctx->pc = 0x2FA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3E0u;
        // 0x2fa3e4: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3E8u;
        goto label_2fa3e8;
    }
    ctx->pc = 0x2FA3E0u;
    SET_GPR_U32(ctx, 31, 0x2FA3E8u);
    ctx->pc = 0x2FA3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3E0u;
    // 0x2fa3e4: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2FA3E0u, 0x2FA3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3E8u;
label_2fa3e8:
    // 0x2fa3e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2fa3ec:
    if (ctx->pc == 0x2FA3ECu) {
        ctx->pc = 0x2FA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3E8u;
        // 0x2fa3ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA3F0u;
        goto label_2fa3f0;
    }
    ctx->pc = 0x2FA3E8u;
    {
        const bool branch_taken_0x2fa3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3E8u;
        // 0x2fa3ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa3e8) {
            ctx->pc = 0x2FA3F4u;
            goto label_2fa3f4;
        }
    }
    ctx->pc = 0x2FA3F0u;
label_2fa3f0:
    // 0x2fa3f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fa3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fa3f4:
    // 0x2fa3f4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x2fa3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_2fa3f8:
    // 0x2fa3f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa3fc:
    // 0x2fa3fc: 0xc0c9d42  jal         func_327508
label_2fa400:
    if (ctx->pc == 0x2FA400u) {
        ctx->pc = 0x2FA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA3FCu;
        // 0x2fa400: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA404u;
        goto label_2fa404;
    }
    ctx->pc = 0x2FA3FCu;
    SET_GPR_U32(ctx, 31, 0x2FA404u);
    ctx->pc = 0x2FA400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3FCu;
    // 0x2fa400: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2FA3FCu, 0x2FA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA404u;
label_2fa404:
    // 0x2fa404: 0x10000003  b           . + 4 + (0x3 << 2)
label_2fa408:
    if (ctx->pc == 0x2FA408u) {
        ctx->pc = 0x2FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA404u;
        // 0x2fa408: 0xaeb20068  sw          $s2, 0x68($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 104), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA40Cu;
        goto label_2fa40c;
    }
    ctx->pc = 0x2FA404u;
    {
        const bool branch_taken_0x2fa404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA404u;
        // 0x2fa408: 0xaeb20068  sw          $s2, 0x68($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 104), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa404) {
            ctx->pc = 0x2FA414u;
            goto label_2fa414;
        }
    }
    ctx->pc = 0x2FA40Cu;
label_2fa40c:
    // 0x2fa40c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x2fa40cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_2fa410:
    // 0x2fa410: 0xaeb20068  sw          $s2, 0x68($s5)
    ctx->pc = 0x2fa410u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 104), GPR_U32(ctx, 18));
label_2fa414:
    // 0x2fa414: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2fa414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2fa418:
    // 0x2fa418: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2fa418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fa41c:
    // 0x2fa41c: 0x8c500068  lw          $s0, 0x68($v0)
    ctx->pc = 0x2fa41cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_2fa420:
    // 0x2fa420: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2fa420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2fa424:
    // 0x2fa424: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_2fa428:
    if (ctx->pc == 0x2FA428u) {
        ctx->pc = 0x2FA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA424u;
        // 0x2fa428: 0x2691001c  addiu       $s1, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA42Cu;
        goto label_2fa42c;
    }
    ctx->pc = 0x2FA424u;
    {
        const bool branch_taken_0x2fa424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA424u;
        // 0x2fa428: 0x2691001c  addiu       $s1, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa424) {
            ctx->pc = 0x2FA430u;
            goto label_2fa430;
        }
    }
    ctx->pc = 0x2FA42Cu;
label_2fa42c:
    // 0x2fa42c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x2fa42cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_2fa430:
    // 0x2fa430: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2fa430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fa434:
    // 0x2fa434: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2fa434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2fa438:
    // 0x2fa438: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_2fa43c:
    if (ctx->pc == 0x2FA43Cu) {
        ctx->pc = 0x2FA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA438u;
        // 0x2fa43c: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA440u;
        goto label_2fa440;
    }
    ctx->pc = 0x2FA438u;
    {
        const bool branch_taken_0x2fa438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fa438) {
            ctx->pc = 0x2FA43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA438u;
            // 0x2fa43c: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA440u;
            goto label_2fa440;
        }
    }
    ctx->pc = 0x2FA440u;
label_2fa440:
    // 0x2fa440: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa444:
    // 0x2fa444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fa444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa448:
    // 0x2fa448: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2fa448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fa44c:
    // 0x2fa44c: 0xc0c9ee0  jal         func_327B80
label_2fa450:
    if (ctx->pc == 0x2FA450u) {
        ctx->pc = 0x2FA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA44Cu;
        // 0x2fa450: 0x24a58750  addiu       $a1, $a1, -0x78B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA454u;
        goto label_2fa454;
    }
    ctx->pc = 0x2FA44Cu;
    SET_GPR_U32(ctx, 31, 0x2FA454u);
    ctx->pc = 0x2FA450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA44Cu;
    // 0x2fa450: 0x24a58750  addiu       $a1, $a1, -0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327B80u, 0x2FA44Cu, 0x2FA454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA454u;
label_2fa454:
    // 0x2fa454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fa458:
    if (ctx->pc == 0x2FA458u) {
        ctx->pc = 0x2FA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA454u;
        // 0x2fa458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA45Cu;
        goto label_2fa45c;
    }
    ctx->pc = 0x2FA454u;
    {
        const bool branch_taken_0x2fa454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA454u;
        // 0x2fa458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa454) {
            ctx->pc = 0x2FA464u;
            goto label_2fa464;
        }
    }
    ctx->pc = 0x2FA45Cu;
label_2fa45c:
    // 0x2fa45c: 0xc0c9d5e  jal         func_327578
label_2fa460:
    if (ctx->pc == 0x2FA460u) {
        ctx->pc = 0x2FA460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA45Cu;
        // 0x2fa460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA464u;
        goto label_2fa464;
    }
    ctx->pc = 0x2FA45Cu;
    SET_GPR_U32(ctx, 31, 0x2FA464u);
    ctx->pc = 0x2FA460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA45Cu;
    // 0x2fa460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2FA45Cu, 0x2FA464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA464u;
label_2fa464:
    // 0x2fa464: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2fa464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fa468:
    // 0x2fa468: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2fa468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2fa46c:
    // 0x2fa46c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fa46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fa470:
    // 0x2fa470: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2fa470u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fa474:
    // 0x2fa474: 0x0  nop
    ctx->pc = 0x2fa474u;
    // NOP
label_2fa478:
    // 0x2fa478: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_2fa47c:
    if (ctx->pc == 0x2FA47Cu) {
        ctx->pc = 0x2FA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA478u;
        // 0x2fa47c: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA480u;
        goto label_2fa480;
    }
    ctx->pc = 0x2FA478u;
    {
        const bool branch_taken_0x2fa478 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fa478) {
            ctx->pc = 0x2FA47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA478u;
            // 0x2fa47c: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA480u;
            goto label_2fa480;
        }
    }
    ctx->pc = 0x2FA480u;
label_2fa480:
    // 0x2fa480: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2fa480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2fa484:
    // 0x2fa484: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fa484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2fa488:
    // 0x2fa488: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_2fa48c:
    if (ctx->pc == 0x2FA48Cu) {
        ctx->pc = 0x2FA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA488u;
        // 0x2fa48c: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA490u;
        goto label_2fa490;
    }
    ctx->pc = 0x2FA488u;
    {
        const bool branch_taken_0x2fa488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fa488) {
            ctx->pc = 0x2FA48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA488u;
            // 0x2fa48c: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA490u;
            goto label_2fa490;
        }
    }
    ctx->pc = 0x2FA490u;
label_2fa490:
    // 0x2fa490: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2fa490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2fa494:
    // 0x2fa494: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2fa494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2fa498:
    // 0x2fa498: 0x54460001  bnel        $v0, $a2, . + 4 + (0x1 << 2)
label_2fa49c:
    if (ctx->pc == 0x2FA49Cu) {
        ctx->pc = 0x2FA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA498u;
        // 0x2fa49c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA4A0u;
        goto label_2fa4a0;
    }
    ctx->pc = 0x2FA498u;
    {
        const bool branch_taken_0x2fa498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2fa498) {
            ctx->pc = 0x2FA49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA498u;
            // 0x2fa49c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA4A0u;
            goto label_2fa4a0;
        }
    }
    ctx->pc = 0x2FA4A0u;
label_2fa4a0:
    // 0x2fa4a0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2fa4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2fa4a4:
    // 0x2fa4a4: 0x54460001  bnel        $v0, $a2, . + 4 + (0x1 << 2)
label_2fa4a8:
    if (ctx->pc == 0x2FA4A8u) {
        ctx->pc = 0x2FA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4A4u;
        // 0x2fa4a8: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA4ACu;
        goto label_2fa4ac;
    }
    ctx->pc = 0x2FA4A4u;
    {
        const bool branch_taken_0x2fa4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2fa4a4) {
            ctx->pc = 0x2FA4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA4A4u;
            // 0x2fa4a8: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA4ACu;
            goto label_2fa4ac;
        }
    }
    ctx->pc = 0x2FA4ACu;
label_2fa4ac:
    // 0x2fa4ac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2fa4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2fa4b0:
    // 0x2fa4b0: 0x54860001  bnel        $a0, $a2, . + 4 + (0x1 << 2)
label_2fa4b4:
    if (ctx->pc == 0x2FA4B4u) {
        ctx->pc = 0x2FA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4B0u;
        // 0x2fa4b4: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA4B8u;
        goto label_2fa4b8;
    }
    ctx->pc = 0x2FA4B0u;
    {
        const bool branch_taken_0x2fa4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x2fa4b0) {
            ctx->pc = 0x2FA4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA4B0u;
            // 0x2fa4b4: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA4B8u;
            goto label_2fa4b8;
        }
    }
    ctx->pc = 0x2FA4B8u;
label_2fa4b8:
    // 0x2fa4b8: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x2fa4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_2fa4bc:
    // 0x2fa4bc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x2fa4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_2fa4c0:
    // 0x2fa4c0: 0x641024  and         $v0, $v1, $a0
    ctx->pc = 0x2fa4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2fa4c4:
    // 0x2fa4c4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_2fa4c8:
    if (ctx->pc == 0x2FA4C8u) {
        ctx->pc = 0x2FA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4C4u;
        // 0x2fa4c8: 0x3c040100  lui         $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA4CCu;
        goto label_2fa4cc;
    }
    ctx->pc = 0x2FA4C4u;
    {
        const bool branch_taken_0x2fa4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa4c4) {
            ctx->pc = 0x2FA4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA4C4u;
            // 0x2fa4c8: 0x3c040100  lui         $a0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA4DCu;
            goto label_2fa4dc;
        }
    }
    ctx->pc = 0x2FA4CCu;
label_2fa4cc:
    // 0x2fa4cc: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x2fa4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_2fa4d0:
    // 0x2fa4d0: 0xae82002c  sw          $v0, 0x2C($s4)
    ctx->pc = 0x2fa4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
label_2fa4d4:
    // 0x2fa4d4: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x2fa4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_2fa4d8:
    // 0x2fa4d8: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x2fa4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
label_2fa4dc:
    // 0x2fa4dc: 0x641024  and         $v0, $v1, $a0
    ctx->pc = 0x2fa4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2fa4e0:
    // 0x2fa4e0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2fa4e4:
    if (ctx->pc == 0x2FA4E4u) {
        ctx->pc = 0x2FA4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4E0u;
        // 0x2fa4e4: 0x8e83002c  lw          $v1, 0x2C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA4E8u;
        goto label_2fa4e8;
    }
    ctx->pc = 0x2FA4E0u;
    {
        const bool branch_taken_0x2fa4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa4e0) {
            ctx->pc = 0x2FA4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA4E0u;
            // 0x2fa4e4: 0x8e83002c  lw          $v1, 0x2C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA4F4u;
            goto label_2fa4f4;
        }
    }
    ctx->pc = 0x2FA4E8u;
label_2fa4e8:
    // 0x2fa4e8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x2fa4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_2fa4ec:
    // 0x2fa4ec: 0xae82002c  sw          $v0, 0x2C($s4)
    ctx->pc = 0x2fa4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
label_2fa4f0:
    // 0x2fa4f0: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x2fa4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_2fa4f4:
    // 0x2fa4f4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2fa4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_2fa4f8:
    // 0x2fa4f8: 0x641024  and         $v0, $v1, $a0
    ctx->pc = 0x2fa4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2fa4fc:
    // 0x2fa4fc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2fa500:
    if (ctx->pc == 0x2FA500u) {
        ctx->pc = 0x2FA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4FCu;
        // 0x2fa500: 0x8e820024  lw          $v0, 0x24($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA504u;
        goto label_2fa504;
    }
    ctx->pc = 0x2FA4FCu;
    {
        const bool branch_taken_0x2fa4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa4fc) {
            ctx->pc = 0x2FA500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA4FCu;
            // 0x2fa500: 0x8e820024  lw          $v0, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA510u;
            goto label_2fa510;
        }
    }
    ctx->pc = 0x2FA504u;
label_2fa504:
    // 0x2fa504: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x2fa504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_2fa508:
    // 0x2fa508: 0xae82002c  sw          $v0, 0x2C($s4)
    ctx->pc = 0x2fa508u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
label_2fa50c:
    // 0x2fa50c: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x2fa50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_2fa510:
    // 0x2fa510: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
label_2fa514:
    if (ctx->pc == 0x2FA514u) {
        ctx->pc = 0x2FA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA510u;
        // 0x2fa514: 0x8ec20048  lw          $v0, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA518u;
        goto label_2fa518;
    }
    ctx->pc = 0x2FA510u;
    {
        const bool branch_taken_0x2fa510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2FA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA510u;
        // 0x2fa514: 0x8ec20048  lw          $v0, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa510) {
            ctx->pc = 0x2FA52Cu;
            goto label_2fa52c;
        }
    }
    ctx->pc = 0x2FA518u;
label_2fa518:
    // 0x2fa518: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x2fa518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
label_2fa51c:
    // 0x2fa51c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2fa51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2fa520:
    // 0x2fa520: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2fa520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_2fa524:
    // 0x2fa524: 0xae830024  sw          $v1, 0x24($s4)
    ctx->pc = 0x2fa524u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 3));
label_2fa528:
    // 0x2fa528: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2fa528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2fa52c:
    // 0x2fa52c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2fa52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fa530:
    // 0x2fa530: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2fa530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2fa534:
    // 0x2fa534: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2fa534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2fa538:
    // 0x2fa538: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2fa538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2fa53c:
    // 0x2fa53c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2fa53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2fa540:
    // 0x2fa540: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2fa540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fa544:
    // 0x2fa544: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_2fa548:
    if (ctx->pc == 0x2FA548u) {
        ctx->pc = 0x2FA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA544u;
        // 0x2fa548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA54Cu;
        goto label_2fa54c;
    }
    ctx->pc = 0x2FA544u;
    {
        const bool branch_taken_0x2fa544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA544u;
        // 0x2fa548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa544) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA54Cu;
label_2fa54c:
    // 0x2fa54c: 0x10a60029  beq         $a1, $a2, . + 4 + (0x29 << 2)
label_2fa550:
    if (ctx->pc == 0x2FA550u) {
        ctx->pc = 0x2FA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA54Cu;
        // 0x2fa550: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA554u;
        goto label_2fa554;
    }
    ctx->pc = 0x2FA54Cu;
    {
        const bool branch_taken_0x2fa54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2FA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA54Cu;
        // 0x2fa550: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa54c) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA554u;
label_2fa554:
    // 0x2fa554: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x2fa554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2fa558:
    // 0x2fa558: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2fa558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fa55c:
    // 0x2fa55c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fa55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fa560:
    // 0x2fa560: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2fa560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fa564:
    // 0x2fa564: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2fa564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fa568:
    // 0x2fa568: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
label_2fa56c:
    if (ctx->pc == 0x2FA56Cu) {
        ctx->pc = 0x2FA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA568u;
        // 0x2fa56c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA570u;
        goto label_2fa570;
    }
    ctx->pc = 0x2FA568u;
    {
        const bool branch_taken_0x2fa568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2FA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA568u;
        // 0x2fa56c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa568) {
            ctx->pc = 0x2FA5F4u;
            goto label_2fa5f4;
        }
    }
    ctx->pc = 0x2FA570u;
label_2fa570:
    // 0x2fa570: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2fa570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fa574:
    // 0x2fa574: 0xc0c81fc  jal         func_3207F0
label_2fa578:
    if (ctx->pc == 0x2FA578u) {
        ctx->pc = 0x2FA578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA574u;
        // 0x2fa578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA57Cu;
        goto label_2fa57c;
    }
    ctx->pc = 0x2FA574u;
    SET_GPR_U32(ctx, 31, 0x2FA57Cu);
    ctx->pc = 0x2FA578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA574u;
    // 0x2fa578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2FA574u, 0x2FA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA57Cu;
label_2fa57c:
    // 0x2fa57c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2fa57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa580:
    // 0x2fa580: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2fa580u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2fa584:
    // 0x2fa584: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fa584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2fa588:
    // 0x2fa588: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2fa588u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2fa58c:
    // 0x2fa58c: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x2fa58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_2fa590:
    // 0x2fa590: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa594:
    // 0x2fa594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa598:
    // 0x2fa598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa59c:
    // 0x2fa59c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa5a0:
    if (ctx->pc == 0x2FA5A0u) {
        ctx->pc = 0x2FA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA59Cu;
        // 0x2fa5a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA5A4u;
        goto label_2fa5a4;
    }
    ctx->pc = 0x2FA59Cu;
    {
        const bool branch_taken_0x2fa59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA59Cu;
        // 0x2fa5a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa59c) {
            ctx->pc = 0x2FA5B8u;
            goto label_2fa5b8;
        }
    }
    ctx->pc = 0x2FA5A4u;
label_2fa5a4:
    // 0x2fa5a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa5a8:
    // 0x2fa5a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa5ac:
    // 0x2fa5ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa5b0:
    // 0x2fa5b0: 0xa0f809  jalr        $a1
label_2fa5b4:
    if (ctx->pc == 0x2FA5B4u) {
        ctx->pc = 0x2FA5B8u;
        goto label_2fa5b8;
    }
    ctx->pc = 0x2FA5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA5B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA5B0u, 0x2FA5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA5B8u;
label_2fa5b8:
    // 0x2fa5b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2fa5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa5bc:
    // 0x2fa5bc: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x2fa5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
label_2fa5c0:
    // 0x2fa5c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fa5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa5c4:
    // 0x2fa5c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa5c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa5c8:
    // 0x2fa5c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa5cc:
    // 0x2fa5cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa5d0:
    // 0x2fa5d0: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
label_2fa5d4:
    if (ctx->pc == 0x2FA5D4u) {
        ctx->pc = 0x2FA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5D0u;
        // 0x2fa5d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA5D8u;
        goto label_2fa5d8;
    }
    ctx->pc = 0x2FA5D0u;
    {
        const bool branch_taken_0x2fa5d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5D0u;
        // 0x2fa5d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5d0) {
            ctx->pc = 0x2FA66Cu;
            goto label_2fa66c;
        }
    }
    ctx->pc = 0x2FA5D8u;
label_2fa5d8:
    // 0x2fa5d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa5dc:
    // 0x2fa5dc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa5e0:
    // 0x2fa5e0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa5e4:
    // 0x2fa5e4: 0xa0f809  jalr        $a1
label_2fa5e8:
    if (ctx->pc == 0x2FA5E8u) {
        ctx->pc = 0x2FA5ECu;
        goto label_2fa5ec;
    }
    ctx->pc = 0x2FA5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA5ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA5E4u, 0x2FA5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA5ECu;
label_2fa5ec:
    // 0x2fa5ec: 0x10000020  b           . + 4 + (0x20 << 2)
label_2fa5f0:
    if (ctx->pc == 0x2FA5F0u) {
        ctx->pc = 0x2FA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5ECu;
        // 0x2fa5f0: 0x8ec40048  lw          $a0, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA5F4u;
        goto label_2fa5f4;
    }
    ctx->pc = 0x2FA5ECu;
    {
        const bool branch_taken_0x2fa5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5ECu;
        // 0x2fa5f0: 0x8ec40048  lw          $a0, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa5ec) {
            ctx->pc = 0x2FA670u;
            goto label_2fa670;
        }
    }
    ctx->pc = 0x2FA5F4u;
label_2fa5f4:
    // 0x2fa5f4: 0xc0c81fc  jal         func_3207F0
label_2fa5f8:
    if (ctx->pc == 0x2FA5F8u) {
        ctx->pc = 0x2FA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA5F4u;
        // 0x2fa5f8: 0x26458750  addiu       $a1, $s2, -0x78B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA5FCu;
        goto label_2fa5fc;
    }
    ctx->pc = 0x2FA5F4u;
    SET_GPR_U32(ctx, 31, 0x2FA5FCu);
    ctx->pc = 0x2FA5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA5F4u;
    // 0x2fa5f8: 0x26458750  addiu       $a1, $s2, -0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2FA5F4u, 0x2FA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5FCu;
label_2fa5fc:
    // 0x2fa5fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2fa5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa600:
    // 0x2fa600: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2fa600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2fa604:
    // 0x2fa604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fa604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2fa608:
    // 0x2fa608: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2fa608u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2fa60c:
    // 0x2fa60c: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x2fa60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_2fa610:
    // 0x2fa610: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa610u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa614:
    // 0x2fa614: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa618:
    // 0x2fa618: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa61c:
    // 0x2fa61c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa620:
    if (ctx->pc == 0x2FA620u) {
        ctx->pc = 0x2FA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA61Cu;
        // 0x2fa620: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA624u;
        goto label_2fa624;
    }
    ctx->pc = 0x2FA61Cu;
    {
        const bool branch_taken_0x2fa61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA61Cu;
        // 0x2fa620: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa61c) {
            ctx->pc = 0x2FA638u;
            goto label_2fa638;
        }
    }
    ctx->pc = 0x2FA624u;
label_2fa624:
    // 0x2fa624: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa628:
    // 0x2fa628: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa62c:
    // 0x2fa62c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa630:
    // 0x2fa630: 0xa0f809  jalr        $a1
label_2fa634:
    if (ctx->pc == 0x2FA634u) {
        ctx->pc = 0x2FA638u;
        goto label_2fa638;
    }
    ctx->pc = 0x2FA630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA638u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA630u, 0x2FA638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA638u;
label_2fa638:
    // 0x2fa638: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2fa638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa63c:
    // 0x2fa63c: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x2fa63cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
label_2fa640:
    // 0x2fa640: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fa640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa644:
    // 0x2fa644: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa644u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa648:
    // 0x2fa648: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa64c:
    // 0x2fa64c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa650:
    // 0x2fa650: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa654:
    if (ctx->pc == 0x2FA654u) {
        ctx->pc = 0x2FA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA650u;
        // 0x2fa654: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA658u;
        goto label_2fa658;
    }
    ctx->pc = 0x2FA650u;
    {
        const bool branch_taken_0x2fa650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA650u;
        // 0x2fa654: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa650) {
            ctx->pc = 0x2FA66Cu;
            goto label_2fa66c;
        }
    }
    ctx->pc = 0x2FA658u;
label_2fa658:
    // 0x2fa658: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa65c:
    // 0x2fa65c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa660:
    // 0x2fa660: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa664:
    // 0x2fa664: 0xa0f809  jalr        $a1
label_2fa668:
    if (ctx->pc == 0x2FA668u) {
        ctx->pc = 0x2FA66Cu;
        goto label_2fa66c;
    }
    ctx->pc = 0x2FA664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA66Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA664u, 0x2FA66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA66Cu;
label_2fa66c:
    // 0x2fa66c: 0x8ec40048  lw          $a0, 0x48($s6)
    ctx->pc = 0x2fa66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2fa670:
    // 0x2fa670: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2fa670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fa674:
    // 0x2fa674: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x2fa674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_2fa678:
    // 0x2fa678: 0xae830028  sw          $v1, 0x28($s4)
    ctx->pc = 0x2fa678u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 3));
label_2fa67c:
    // 0x2fa67c: 0x8ec40048  lw          $a0, 0x48($s6)
    ctx->pc = 0x2fa67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2fa680:
    // 0x2fa680: 0xc4800060  lwc1        $f0, 0x60($a0)
    ctx->pc = 0x2fa680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fa684:
    // 0x2fa684: 0xe6800020  swc1        $f0, 0x20($s4)
    ctx->pc = 0x2fa684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
label_2fa688:
    // 0x2fa688: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2fa688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fa68c:
    // 0x2fa68c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2fa68cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fa690:
    // 0x2fa690: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2fa690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fa694:
    // 0x2fa694: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2fa694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fa698:
    // 0x2fa698: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2fa698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fa69c:
    // 0x2fa69c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2fa69cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fa6a0:
    // 0x2fa6a0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2fa6a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fa6a4:
    // 0x2fa6a4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2fa6a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fa6a8:
    // 0x2fa6a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fa6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2fa6ac:
    // 0x2fa6ac: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x2fa6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fa6b0:
    // 0x2fa6b0: 0x3e00008  jr          $ra
label_2fa6b4:
    if (ctx->pc == 0x2FA6B4u) {
        ctx->pc = 0x2FA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6B0u;
        // 0x2fa6b4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA6B8u;
        goto label_fallthrough_0x2fa6b0;
    }
    ctx->pc = 0x2FA6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6B0u;
        // 0x2fa6b4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fa6b0:
    ctx->pc = 0x2FA6B8u;
}
