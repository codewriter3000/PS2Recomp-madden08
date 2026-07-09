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

// Function: sub_00660EE0
// Address: 0x660ee0 - 0x661bc0
void sub_00660EE0_0x660ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00660EE0_0x660ee0");
#endif

    switch (ctx->pc) {
        case 0x660ee0u: goto label_660ee0;
        case 0x660ee4u: goto label_660ee4;
        case 0x660ee8u: goto label_660ee8;
        case 0x660eecu: goto label_660eec;
        case 0x660ef0u: goto label_660ef0;
        case 0x660ef4u: goto label_660ef4;
        case 0x660ef8u: goto label_660ef8;
        case 0x660efcu: goto label_660efc;
        case 0x660f00u: goto label_660f00;
        case 0x660f04u: goto label_660f04;
        case 0x660f08u: goto label_660f08;
        case 0x660f0cu: goto label_660f0c;
        case 0x660f10u: goto label_660f10;
        case 0x660f14u: goto label_660f14;
        case 0x660f18u: goto label_660f18;
        case 0x660f1cu: goto label_660f1c;
        case 0x660f20u: goto label_660f20;
        case 0x660f24u: goto label_660f24;
        case 0x660f28u: goto label_660f28;
        case 0x660f2cu: goto label_660f2c;
        case 0x660f30u: goto label_660f30;
        case 0x660f34u: goto label_660f34;
        case 0x660f38u: goto label_660f38;
        case 0x660f3cu: goto label_660f3c;
        case 0x660f40u: goto label_660f40;
        case 0x660f44u: goto label_660f44;
        case 0x660f48u: goto label_660f48;
        case 0x660f4cu: goto label_660f4c;
        case 0x660f50u: goto label_660f50;
        case 0x660f54u: goto label_660f54;
        case 0x660f58u: goto label_660f58;
        case 0x660f5cu: goto label_660f5c;
        case 0x660f60u: goto label_660f60;
        case 0x660f64u: goto label_660f64;
        case 0x660f68u: goto label_660f68;
        case 0x660f6cu: goto label_660f6c;
        case 0x660f70u: goto label_660f70;
        case 0x660f74u: goto label_660f74;
        case 0x660f78u: goto label_660f78;
        case 0x660f7cu: goto label_660f7c;
        case 0x660f80u: goto label_660f80;
        case 0x660f84u: goto label_660f84;
        case 0x660f88u: goto label_660f88;
        case 0x660f8cu: goto label_660f8c;
        case 0x660f90u: goto label_660f90;
        case 0x660f94u: goto label_660f94;
        case 0x660f98u: goto label_660f98;
        case 0x660f9cu: goto label_660f9c;
        case 0x660fa0u: goto label_660fa0;
        case 0x660fa4u: goto label_660fa4;
        case 0x660fa8u: goto label_660fa8;
        case 0x660facu: goto label_660fac;
        case 0x660fb0u: goto label_660fb0;
        case 0x660fb4u: goto label_660fb4;
        case 0x660fb8u: goto label_660fb8;
        case 0x660fbcu: goto label_660fbc;
        case 0x660fc0u: goto label_660fc0;
        case 0x660fc4u: goto label_660fc4;
        case 0x660fc8u: goto label_660fc8;
        case 0x660fccu: goto label_660fcc;
        case 0x660fd0u: goto label_660fd0;
        case 0x660fd4u: goto label_660fd4;
        case 0x660fd8u: goto label_660fd8;
        case 0x660fdcu: goto label_660fdc;
        case 0x660fe0u: goto label_660fe0;
        case 0x660fe4u: goto label_660fe4;
        case 0x660fe8u: goto label_660fe8;
        case 0x660fecu: goto label_660fec;
        case 0x660ff0u: goto label_660ff0;
        case 0x660ff4u: goto label_660ff4;
        case 0x660ff8u: goto label_660ff8;
        case 0x660ffcu: goto label_660ffc;
        case 0x661000u: goto label_661000;
        case 0x661004u: goto label_661004;
        case 0x661008u: goto label_661008;
        case 0x66100cu: goto label_66100c;
        case 0x661010u: goto label_661010;
        case 0x661014u: goto label_661014;
        case 0x661018u: goto label_661018;
        case 0x66101cu: goto label_66101c;
        case 0x661020u: goto label_661020;
        case 0x661024u: goto label_661024;
        case 0x661028u: goto label_661028;
        case 0x66102cu: goto label_66102c;
        case 0x661030u: goto label_661030;
        case 0x661034u: goto label_661034;
        case 0x661038u: goto label_661038;
        case 0x66103cu: goto label_66103c;
        case 0x661040u: goto label_661040;
        case 0x661044u: goto label_661044;
        case 0x661048u: goto label_661048;
        case 0x66104cu: goto label_66104c;
        case 0x661050u: goto label_661050;
        case 0x661054u: goto label_661054;
        case 0x661058u: goto label_661058;
        case 0x66105cu: goto label_66105c;
        case 0x661060u: goto label_661060;
        case 0x661064u: goto label_661064;
        case 0x661068u: goto label_661068;
        case 0x66106cu: goto label_66106c;
        case 0x661070u: goto label_661070;
        case 0x661074u: goto label_661074;
        case 0x661078u: goto label_661078;
        case 0x66107cu: goto label_66107c;
        case 0x661080u: goto label_661080;
        case 0x661084u: goto label_661084;
        case 0x661088u: goto label_661088;
        case 0x66108cu: goto label_66108c;
        case 0x661090u: goto label_661090;
        case 0x661094u: goto label_661094;
        case 0x661098u: goto label_661098;
        case 0x66109cu: goto label_66109c;
        case 0x6610a0u: goto label_6610a0;
        case 0x6610a4u: goto label_6610a4;
        case 0x6610a8u: goto label_6610a8;
        case 0x6610acu: goto label_6610ac;
        case 0x6610b0u: goto label_6610b0;
        case 0x6610b4u: goto label_6610b4;
        case 0x6610b8u: goto label_6610b8;
        case 0x6610bcu: goto label_6610bc;
        case 0x6610c0u: goto label_6610c0;
        case 0x6610c4u: goto label_6610c4;
        case 0x6610c8u: goto label_6610c8;
        case 0x6610ccu: goto label_6610cc;
        case 0x6610d0u: goto label_6610d0;
        case 0x6610d4u: goto label_6610d4;
        case 0x6610d8u: goto label_6610d8;
        case 0x6610dcu: goto label_6610dc;
        case 0x6610e0u: goto label_6610e0;
        case 0x6610e4u: goto label_6610e4;
        case 0x6610e8u: goto label_6610e8;
        case 0x6610ecu: goto label_6610ec;
        case 0x6610f0u: goto label_6610f0;
        case 0x6610f4u: goto label_6610f4;
        case 0x6610f8u: goto label_6610f8;
        case 0x6610fcu: goto label_6610fc;
        case 0x661100u: goto label_661100;
        case 0x661104u: goto label_661104;
        case 0x661108u: goto label_661108;
        case 0x66110cu: goto label_66110c;
        case 0x661110u: goto label_661110;
        case 0x661114u: goto label_661114;
        case 0x661118u: goto label_661118;
        case 0x66111cu: goto label_66111c;
        case 0x661120u: goto label_661120;
        case 0x661124u: goto label_661124;
        case 0x661128u: goto label_661128;
        case 0x66112cu: goto label_66112c;
        case 0x661130u: goto label_661130;
        case 0x661134u: goto label_661134;
        case 0x661138u: goto label_661138;
        case 0x66113cu: goto label_66113c;
        case 0x661140u: goto label_661140;
        case 0x661144u: goto label_661144;
        case 0x661148u: goto label_661148;
        case 0x66114cu: goto label_66114c;
        case 0x661150u: goto label_661150;
        case 0x661154u: goto label_661154;
        case 0x661158u: goto label_661158;
        case 0x66115cu: goto label_66115c;
        case 0x661160u: goto label_661160;
        case 0x661164u: goto label_661164;
        case 0x661168u: goto label_661168;
        case 0x66116cu: goto label_66116c;
        case 0x661170u: goto label_661170;
        case 0x661174u: goto label_661174;
        case 0x661178u: goto label_661178;
        case 0x66117cu: goto label_66117c;
        case 0x661180u: goto label_661180;
        case 0x661184u: goto label_661184;
        case 0x661188u: goto label_661188;
        case 0x66118cu: goto label_66118c;
        case 0x661190u: goto label_661190;
        case 0x661194u: goto label_661194;
        case 0x661198u: goto label_661198;
        case 0x66119cu: goto label_66119c;
        case 0x6611a0u: goto label_6611a0;
        case 0x6611a4u: goto label_6611a4;
        case 0x6611a8u: goto label_6611a8;
        case 0x6611acu: goto label_6611ac;
        case 0x6611b0u: goto label_6611b0;
        case 0x6611b4u: goto label_6611b4;
        case 0x6611b8u: goto label_6611b8;
        case 0x6611bcu: goto label_6611bc;
        case 0x6611c0u: goto label_6611c0;
        case 0x6611c4u: goto label_6611c4;
        case 0x6611c8u: goto label_6611c8;
        case 0x6611ccu: goto label_6611cc;
        case 0x6611d0u: goto label_6611d0;
        case 0x6611d4u: goto label_6611d4;
        case 0x6611d8u: goto label_6611d8;
        case 0x6611dcu: goto label_6611dc;
        case 0x6611e0u: goto label_6611e0;
        case 0x6611e4u: goto label_6611e4;
        case 0x6611e8u: goto label_6611e8;
        case 0x6611ecu: goto label_6611ec;
        case 0x6611f0u: goto label_6611f0;
        case 0x6611f4u: goto label_6611f4;
        case 0x6611f8u: goto label_6611f8;
        case 0x6611fcu: goto label_6611fc;
        case 0x661200u: goto label_661200;
        case 0x661204u: goto label_661204;
        case 0x661208u: goto label_661208;
        case 0x66120cu: goto label_66120c;
        case 0x661210u: goto label_661210;
        case 0x661214u: goto label_661214;
        case 0x661218u: goto label_661218;
        case 0x66121cu: goto label_66121c;
        case 0x661220u: goto label_661220;
        case 0x661224u: goto label_661224;
        case 0x661228u: goto label_661228;
        case 0x66122cu: goto label_66122c;
        case 0x661230u: goto label_661230;
        case 0x661234u: goto label_661234;
        case 0x661238u: goto label_661238;
        case 0x66123cu: goto label_66123c;
        case 0x661240u: goto label_661240;
        case 0x661244u: goto label_661244;
        case 0x661248u: goto label_661248;
        case 0x66124cu: goto label_66124c;
        case 0x661250u: goto label_661250;
        case 0x661254u: goto label_661254;
        case 0x661258u: goto label_661258;
        case 0x66125cu: goto label_66125c;
        case 0x661260u: goto label_661260;
        case 0x661264u: goto label_661264;
        case 0x661268u: goto label_661268;
        case 0x66126cu: goto label_66126c;
        case 0x661270u: goto label_661270;
        case 0x661274u: goto label_661274;
        case 0x661278u: goto label_661278;
        case 0x66127cu: goto label_66127c;
        case 0x661280u: goto label_661280;
        case 0x661284u: goto label_661284;
        case 0x661288u: goto label_661288;
        case 0x66128cu: goto label_66128c;
        case 0x661290u: goto label_661290;
        case 0x661294u: goto label_661294;
        case 0x661298u: goto label_661298;
        case 0x66129cu: goto label_66129c;
        case 0x6612a0u: goto label_6612a0;
        case 0x6612a4u: goto label_6612a4;
        case 0x6612a8u: goto label_6612a8;
        case 0x6612acu: goto label_6612ac;
        case 0x6612b0u: goto label_6612b0;
        case 0x6612b4u: goto label_6612b4;
        case 0x6612b8u: goto label_6612b8;
        case 0x6612bcu: goto label_6612bc;
        case 0x6612c0u: goto label_6612c0;
        case 0x6612c4u: goto label_6612c4;
        case 0x6612c8u: goto label_6612c8;
        case 0x6612ccu: goto label_6612cc;
        case 0x6612d0u: goto label_6612d0;
        case 0x6612d4u: goto label_6612d4;
        case 0x6612d8u: goto label_6612d8;
        case 0x6612dcu: goto label_6612dc;
        case 0x6612e0u: goto label_6612e0;
        case 0x6612e4u: goto label_6612e4;
        case 0x6612e8u: goto label_6612e8;
        case 0x6612ecu: goto label_6612ec;
        case 0x6612f0u: goto label_6612f0;
        case 0x6612f4u: goto label_6612f4;
        case 0x6612f8u: goto label_6612f8;
        case 0x6612fcu: goto label_6612fc;
        case 0x661300u: goto label_661300;
        case 0x661304u: goto label_661304;
        case 0x661308u: goto label_661308;
        case 0x66130cu: goto label_66130c;
        case 0x661310u: goto label_661310;
        case 0x661314u: goto label_661314;
        case 0x661318u: goto label_661318;
        case 0x66131cu: goto label_66131c;
        case 0x661320u: goto label_661320;
        case 0x661324u: goto label_661324;
        case 0x661328u: goto label_661328;
        case 0x66132cu: goto label_66132c;
        case 0x661330u: goto label_661330;
        case 0x661334u: goto label_661334;
        case 0x661338u: goto label_661338;
        case 0x66133cu: goto label_66133c;
        case 0x661340u: goto label_661340;
        case 0x661344u: goto label_661344;
        case 0x661348u: goto label_661348;
        case 0x66134cu: goto label_66134c;
        case 0x661350u: goto label_661350;
        case 0x661354u: goto label_661354;
        case 0x661358u: goto label_661358;
        case 0x66135cu: goto label_66135c;
        case 0x661360u: goto label_661360;
        case 0x661364u: goto label_661364;
        case 0x661368u: goto label_661368;
        case 0x66136cu: goto label_66136c;
        case 0x661370u: goto label_661370;
        case 0x661374u: goto label_661374;
        case 0x661378u: goto label_661378;
        case 0x66137cu: goto label_66137c;
        case 0x661380u: goto label_661380;
        case 0x661384u: goto label_661384;
        case 0x661388u: goto label_661388;
        case 0x66138cu: goto label_66138c;
        case 0x661390u: goto label_661390;
        case 0x661394u: goto label_661394;
        case 0x661398u: goto label_661398;
        case 0x66139cu: goto label_66139c;
        case 0x6613a0u: goto label_6613a0;
        case 0x6613a4u: goto label_6613a4;
        case 0x6613a8u: goto label_6613a8;
        case 0x6613acu: goto label_6613ac;
        case 0x6613b0u: goto label_6613b0;
        case 0x6613b4u: goto label_6613b4;
        case 0x6613b8u: goto label_6613b8;
        case 0x6613bcu: goto label_6613bc;
        case 0x6613c0u: goto label_6613c0;
        case 0x6613c4u: goto label_6613c4;
        case 0x6613c8u: goto label_6613c8;
        case 0x6613ccu: goto label_6613cc;
        case 0x6613d0u: goto label_6613d0;
        case 0x6613d4u: goto label_6613d4;
        case 0x6613d8u: goto label_6613d8;
        case 0x6613dcu: goto label_6613dc;
        case 0x6613e0u: goto label_6613e0;
        case 0x6613e4u: goto label_6613e4;
        case 0x6613e8u: goto label_6613e8;
        case 0x6613ecu: goto label_6613ec;
        case 0x6613f0u: goto label_6613f0;
        case 0x6613f4u: goto label_6613f4;
        case 0x6613f8u: goto label_6613f8;
        case 0x6613fcu: goto label_6613fc;
        case 0x661400u: goto label_661400;
        case 0x661404u: goto label_661404;
        case 0x661408u: goto label_661408;
        case 0x66140cu: goto label_66140c;
        case 0x661410u: goto label_661410;
        case 0x661414u: goto label_661414;
        case 0x661418u: goto label_661418;
        case 0x66141cu: goto label_66141c;
        case 0x661420u: goto label_661420;
        case 0x661424u: goto label_661424;
        case 0x661428u: goto label_661428;
        case 0x66142cu: goto label_66142c;
        case 0x661430u: goto label_661430;
        case 0x661434u: goto label_661434;
        case 0x661438u: goto label_661438;
        case 0x66143cu: goto label_66143c;
        case 0x661440u: goto label_661440;
        case 0x661444u: goto label_661444;
        case 0x661448u: goto label_661448;
        case 0x66144cu: goto label_66144c;
        case 0x661450u: goto label_661450;
        case 0x661454u: goto label_661454;
        case 0x661458u: goto label_661458;
        case 0x66145cu: goto label_66145c;
        case 0x661460u: goto label_661460;
        case 0x661464u: goto label_661464;
        case 0x661468u: goto label_661468;
        case 0x66146cu: goto label_66146c;
        case 0x661470u: goto label_661470;
        case 0x661474u: goto label_661474;
        case 0x661478u: goto label_661478;
        case 0x66147cu: goto label_66147c;
        case 0x661480u: goto label_661480;
        case 0x661484u: goto label_661484;
        case 0x661488u: goto label_661488;
        case 0x66148cu: goto label_66148c;
        case 0x661490u: goto label_661490;
        case 0x661494u: goto label_661494;
        case 0x661498u: goto label_661498;
        case 0x66149cu: goto label_66149c;
        case 0x6614a0u: goto label_6614a0;
        case 0x6614a4u: goto label_6614a4;
        case 0x6614a8u: goto label_6614a8;
        case 0x6614acu: goto label_6614ac;
        case 0x6614b0u: goto label_6614b0;
        case 0x6614b4u: goto label_6614b4;
        case 0x6614b8u: goto label_6614b8;
        case 0x6614bcu: goto label_6614bc;
        case 0x6614c0u: goto label_6614c0;
        case 0x6614c4u: goto label_6614c4;
        case 0x6614c8u: goto label_6614c8;
        case 0x6614ccu: goto label_6614cc;
        case 0x6614d0u: goto label_6614d0;
        case 0x6614d4u: goto label_6614d4;
        case 0x6614d8u: goto label_6614d8;
        case 0x6614dcu: goto label_6614dc;
        case 0x6614e0u: goto label_6614e0;
        case 0x6614e4u: goto label_6614e4;
        case 0x6614e8u: goto label_6614e8;
        case 0x6614ecu: goto label_6614ec;
        case 0x6614f0u: goto label_6614f0;
        case 0x6614f4u: goto label_6614f4;
        case 0x6614f8u: goto label_6614f8;
        case 0x6614fcu: goto label_6614fc;
        case 0x661500u: goto label_661500;
        case 0x661504u: goto label_661504;
        case 0x661508u: goto label_661508;
        case 0x66150cu: goto label_66150c;
        case 0x661510u: goto label_661510;
        case 0x661514u: goto label_661514;
        case 0x661518u: goto label_661518;
        case 0x66151cu: goto label_66151c;
        case 0x661520u: goto label_661520;
        case 0x661524u: goto label_661524;
        case 0x661528u: goto label_661528;
        case 0x66152cu: goto label_66152c;
        case 0x661530u: goto label_661530;
        case 0x661534u: goto label_661534;
        case 0x661538u: goto label_661538;
        case 0x66153cu: goto label_66153c;
        case 0x661540u: goto label_661540;
        case 0x661544u: goto label_661544;
        case 0x661548u: goto label_661548;
        case 0x66154cu: goto label_66154c;
        case 0x661550u: goto label_661550;
        case 0x661554u: goto label_661554;
        case 0x661558u: goto label_661558;
        case 0x66155cu: goto label_66155c;
        case 0x661560u: goto label_661560;
        case 0x661564u: goto label_661564;
        case 0x661568u: goto label_661568;
        case 0x66156cu: goto label_66156c;
        case 0x661570u: goto label_661570;
        case 0x661574u: goto label_661574;
        case 0x661578u: goto label_661578;
        case 0x66157cu: goto label_66157c;
        case 0x661580u: goto label_661580;
        case 0x661584u: goto label_661584;
        case 0x661588u: goto label_661588;
        case 0x66158cu: goto label_66158c;
        case 0x661590u: goto label_661590;
        case 0x661594u: goto label_661594;
        case 0x661598u: goto label_661598;
        case 0x66159cu: goto label_66159c;
        case 0x6615a0u: goto label_6615a0;
        case 0x6615a4u: goto label_6615a4;
        case 0x6615a8u: goto label_6615a8;
        case 0x6615acu: goto label_6615ac;
        case 0x6615b0u: goto label_6615b0;
        case 0x6615b4u: goto label_6615b4;
        case 0x6615b8u: goto label_6615b8;
        case 0x6615bcu: goto label_6615bc;
        case 0x6615c0u: goto label_6615c0;
        case 0x6615c4u: goto label_6615c4;
        case 0x6615c8u: goto label_6615c8;
        case 0x6615ccu: goto label_6615cc;
        case 0x6615d0u: goto label_6615d0;
        case 0x6615d4u: goto label_6615d4;
        case 0x6615d8u: goto label_6615d8;
        case 0x6615dcu: goto label_6615dc;
        case 0x6615e0u: goto label_6615e0;
        case 0x6615e4u: goto label_6615e4;
        case 0x6615e8u: goto label_6615e8;
        case 0x6615ecu: goto label_6615ec;
        case 0x6615f0u: goto label_6615f0;
        case 0x6615f4u: goto label_6615f4;
        case 0x6615f8u: goto label_6615f8;
        case 0x6615fcu: goto label_6615fc;
        case 0x661600u: goto label_661600;
        case 0x661604u: goto label_661604;
        case 0x661608u: goto label_661608;
        case 0x66160cu: goto label_66160c;
        case 0x661610u: goto label_661610;
        case 0x661614u: goto label_661614;
        case 0x661618u: goto label_661618;
        case 0x66161cu: goto label_66161c;
        case 0x661620u: goto label_661620;
        case 0x661624u: goto label_661624;
        case 0x661628u: goto label_661628;
        case 0x66162cu: goto label_66162c;
        case 0x661630u: goto label_661630;
        case 0x661634u: goto label_661634;
        case 0x661638u: goto label_661638;
        case 0x66163cu: goto label_66163c;
        case 0x661640u: goto label_661640;
        case 0x661644u: goto label_661644;
        case 0x661648u: goto label_661648;
        case 0x66164cu: goto label_66164c;
        case 0x661650u: goto label_661650;
        case 0x661654u: goto label_661654;
        case 0x661658u: goto label_661658;
        case 0x66165cu: goto label_66165c;
        case 0x661660u: goto label_661660;
        case 0x661664u: goto label_661664;
        case 0x661668u: goto label_661668;
        case 0x66166cu: goto label_66166c;
        case 0x661670u: goto label_661670;
        case 0x661674u: goto label_661674;
        case 0x661678u: goto label_661678;
        case 0x66167cu: goto label_66167c;
        case 0x661680u: goto label_661680;
        case 0x661684u: goto label_661684;
        case 0x661688u: goto label_661688;
        case 0x66168cu: goto label_66168c;
        case 0x661690u: goto label_661690;
        case 0x661694u: goto label_661694;
        case 0x661698u: goto label_661698;
        case 0x66169cu: goto label_66169c;
        case 0x6616a0u: goto label_6616a0;
        case 0x6616a4u: goto label_6616a4;
        case 0x6616a8u: goto label_6616a8;
        case 0x6616acu: goto label_6616ac;
        case 0x6616b0u: goto label_6616b0;
        case 0x6616b4u: goto label_6616b4;
        case 0x6616b8u: goto label_6616b8;
        case 0x6616bcu: goto label_6616bc;
        case 0x6616c0u: goto label_6616c0;
        case 0x6616c4u: goto label_6616c4;
        case 0x6616c8u: goto label_6616c8;
        case 0x6616ccu: goto label_6616cc;
        case 0x6616d0u: goto label_6616d0;
        case 0x6616d4u: goto label_6616d4;
        case 0x6616d8u: goto label_6616d8;
        case 0x6616dcu: goto label_6616dc;
        case 0x6616e0u: goto label_6616e0;
        case 0x6616e4u: goto label_6616e4;
        case 0x6616e8u: goto label_6616e8;
        case 0x6616ecu: goto label_6616ec;
        case 0x6616f0u: goto label_6616f0;
        case 0x6616f4u: goto label_6616f4;
        case 0x6616f8u: goto label_6616f8;
        case 0x6616fcu: goto label_6616fc;
        case 0x661700u: goto label_661700;
        case 0x661704u: goto label_661704;
        case 0x661708u: goto label_661708;
        case 0x66170cu: goto label_66170c;
        case 0x661710u: goto label_661710;
        case 0x661714u: goto label_661714;
        case 0x661718u: goto label_661718;
        case 0x66171cu: goto label_66171c;
        case 0x661720u: goto label_661720;
        case 0x661724u: goto label_661724;
        case 0x661728u: goto label_661728;
        case 0x66172cu: goto label_66172c;
        case 0x661730u: goto label_661730;
        case 0x661734u: goto label_661734;
        case 0x661738u: goto label_661738;
        case 0x66173cu: goto label_66173c;
        case 0x661740u: goto label_661740;
        case 0x661744u: goto label_661744;
        case 0x661748u: goto label_661748;
        case 0x66174cu: goto label_66174c;
        case 0x661750u: goto label_661750;
        case 0x661754u: goto label_661754;
        case 0x661758u: goto label_661758;
        case 0x66175cu: goto label_66175c;
        case 0x661760u: goto label_661760;
        case 0x661764u: goto label_661764;
        case 0x661768u: goto label_661768;
        case 0x66176cu: goto label_66176c;
        case 0x661770u: goto label_661770;
        case 0x661774u: goto label_661774;
        case 0x661778u: goto label_661778;
        case 0x66177cu: goto label_66177c;
        case 0x661780u: goto label_661780;
        case 0x661784u: goto label_661784;
        case 0x661788u: goto label_661788;
        case 0x66178cu: goto label_66178c;
        case 0x661790u: goto label_661790;
        case 0x661794u: goto label_661794;
        case 0x661798u: goto label_661798;
        case 0x66179cu: goto label_66179c;
        case 0x6617a0u: goto label_6617a0;
        case 0x6617a4u: goto label_6617a4;
        case 0x6617a8u: goto label_6617a8;
        case 0x6617acu: goto label_6617ac;
        case 0x6617b0u: goto label_6617b0;
        case 0x6617b4u: goto label_6617b4;
        case 0x6617b8u: goto label_6617b8;
        case 0x6617bcu: goto label_6617bc;
        case 0x6617c0u: goto label_6617c0;
        case 0x6617c4u: goto label_6617c4;
        case 0x6617c8u: goto label_6617c8;
        case 0x6617ccu: goto label_6617cc;
        case 0x6617d0u: goto label_6617d0;
        case 0x6617d4u: goto label_6617d4;
        case 0x6617d8u: goto label_6617d8;
        case 0x6617dcu: goto label_6617dc;
        case 0x6617e0u: goto label_6617e0;
        case 0x6617e4u: goto label_6617e4;
        case 0x6617e8u: goto label_6617e8;
        case 0x6617ecu: goto label_6617ec;
        case 0x6617f0u: goto label_6617f0;
        case 0x6617f4u: goto label_6617f4;
        case 0x6617f8u: goto label_6617f8;
        case 0x6617fcu: goto label_6617fc;
        case 0x661800u: goto label_661800;
        case 0x661804u: goto label_661804;
        case 0x661808u: goto label_661808;
        case 0x66180cu: goto label_66180c;
        case 0x661810u: goto label_661810;
        case 0x661814u: goto label_661814;
        case 0x661818u: goto label_661818;
        case 0x66181cu: goto label_66181c;
        case 0x661820u: goto label_661820;
        case 0x661824u: goto label_661824;
        case 0x661828u: goto label_661828;
        case 0x66182cu: goto label_66182c;
        case 0x661830u: goto label_661830;
        case 0x661834u: goto label_661834;
        case 0x661838u: goto label_661838;
        case 0x66183cu: goto label_66183c;
        case 0x661840u: goto label_661840;
        case 0x661844u: goto label_661844;
        case 0x661848u: goto label_661848;
        case 0x66184cu: goto label_66184c;
        case 0x661850u: goto label_661850;
        case 0x661854u: goto label_661854;
        case 0x661858u: goto label_661858;
        case 0x66185cu: goto label_66185c;
        case 0x661860u: goto label_661860;
        case 0x661864u: goto label_661864;
        case 0x661868u: goto label_661868;
        case 0x66186cu: goto label_66186c;
        case 0x661870u: goto label_661870;
        case 0x661874u: goto label_661874;
        case 0x661878u: goto label_661878;
        case 0x66187cu: goto label_66187c;
        case 0x661880u: goto label_661880;
        case 0x661884u: goto label_661884;
        case 0x661888u: goto label_661888;
        case 0x66188cu: goto label_66188c;
        case 0x661890u: goto label_661890;
        case 0x661894u: goto label_661894;
        case 0x661898u: goto label_661898;
        case 0x66189cu: goto label_66189c;
        case 0x6618a0u: goto label_6618a0;
        case 0x6618a4u: goto label_6618a4;
        case 0x6618a8u: goto label_6618a8;
        case 0x6618acu: goto label_6618ac;
        case 0x6618b0u: goto label_6618b0;
        case 0x6618b4u: goto label_6618b4;
        case 0x6618b8u: goto label_6618b8;
        case 0x6618bcu: goto label_6618bc;
        case 0x6618c0u: goto label_6618c0;
        case 0x6618c4u: goto label_6618c4;
        case 0x6618c8u: goto label_6618c8;
        case 0x6618ccu: goto label_6618cc;
        case 0x6618d0u: goto label_6618d0;
        case 0x6618d4u: goto label_6618d4;
        case 0x6618d8u: goto label_6618d8;
        case 0x6618dcu: goto label_6618dc;
        case 0x6618e0u: goto label_6618e0;
        case 0x6618e4u: goto label_6618e4;
        case 0x6618e8u: goto label_6618e8;
        case 0x6618ecu: goto label_6618ec;
        case 0x6618f0u: goto label_6618f0;
        case 0x6618f4u: goto label_6618f4;
        case 0x6618f8u: goto label_6618f8;
        case 0x6618fcu: goto label_6618fc;
        case 0x661900u: goto label_661900;
        case 0x661904u: goto label_661904;
        case 0x661908u: goto label_661908;
        case 0x66190cu: goto label_66190c;
        case 0x661910u: goto label_661910;
        case 0x661914u: goto label_661914;
        case 0x661918u: goto label_661918;
        case 0x66191cu: goto label_66191c;
        case 0x661920u: goto label_661920;
        case 0x661924u: goto label_661924;
        case 0x661928u: goto label_661928;
        case 0x66192cu: goto label_66192c;
        case 0x661930u: goto label_661930;
        case 0x661934u: goto label_661934;
        case 0x661938u: goto label_661938;
        case 0x66193cu: goto label_66193c;
        case 0x661940u: goto label_661940;
        case 0x661944u: goto label_661944;
        case 0x661948u: goto label_661948;
        case 0x66194cu: goto label_66194c;
        case 0x661950u: goto label_661950;
        case 0x661954u: goto label_661954;
        case 0x661958u: goto label_661958;
        case 0x66195cu: goto label_66195c;
        case 0x661960u: goto label_661960;
        case 0x661964u: goto label_661964;
        case 0x661968u: goto label_661968;
        case 0x66196cu: goto label_66196c;
        case 0x661970u: goto label_661970;
        case 0x661974u: goto label_661974;
        case 0x661978u: goto label_661978;
        case 0x66197cu: goto label_66197c;
        case 0x661980u: goto label_661980;
        case 0x661984u: goto label_661984;
        case 0x661988u: goto label_661988;
        case 0x66198cu: goto label_66198c;
        case 0x661990u: goto label_661990;
        case 0x661994u: goto label_661994;
        case 0x661998u: goto label_661998;
        case 0x66199cu: goto label_66199c;
        case 0x6619a0u: goto label_6619a0;
        case 0x6619a4u: goto label_6619a4;
        case 0x6619a8u: goto label_6619a8;
        case 0x6619acu: goto label_6619ac;
        case 0x6619b0u: goto label_6619b0;
        case 0x6619b4u: goto label_6619b4;
        case 0x6619b8u: goto label_6619b8;
        case 0x6619bcu: goto label_6619bc;
        case 0x6619c0u: goto label_6619c0;
        case 0x6619c4u: goto label_6619c4;
        case 0x6619c8u: goto label_6619c8;
        case 0x6619ccu: goto label_6619cc;
        case 0x6619d0u: goto label_6619d0;
        case 0x6619d4u: goto label_6619d4;
        case 0x6619d8u: goto label_6619d8;
        case 0x6619dcu: goto label_6619dc;
        case 0x6619e0u: goto label_6619e0;
        case 0x6619e4u: goto label_6619e4;
        case 0x6619e8u: goto label_6619e8;
        case 0x6619ecu: goto label_6619ec;
        case 0x6619f0u: goto label_6619f0;
        case 0x6619f4u: goto label_6619f4;
        case 0x6619f8u: goto label_6619f8;
        case 0x6619fcu: goto label_6619fc;
        case 0x661a00u: goto label_661a00;
        case 0x661a04u: goto label_661a04;
        case 0x661a08u: goto label_661a08;
        case 0x661a0cu: goto label_661a0c;
        case 0x661a10u: goto label_661a10;
        case 0x661a14u: goto label_661a14;
        case 0x661a18u: goto label_661a18;
        case 0x661a1cu: goto label_661a1c;
        case 0x661a20u: goto label_661a20;
        case 0x661a24u: goto label_661a24;
        case 0x661a28u: goto label_661a28;
        case 0x661a2cu: goto label_661a2c;
        case 0x661a30u: goto label_661a30;
        case 0x661a34u: goto label_661a34;
        case 0x661a38u: goto label_661a38;
        case 0x661a3cu: goto label_661a3c;
        case 0x661a40u: goto label_661a40;
        case 0x661a44u: goto label_661a44;
        case 0x661a48u: goto label_661a48;
        case 0x661a4cu: goto label_661a4c;
        case 0x661a50u: goto label_661a50;
        case 0x661a54u: goto label_661a54;
        case 0x661a58u: goto label_661a58;
        case 0x661a5cu: goto label_661a5c;
        case 0x661a60u: goto label_661a60;
        case 0x661a64u: goto label_661a64;
        case 0x661a68u: goto label_661a68;
        case 0x661a6cu: goto label_661a6c;
        case 0x661a70u: goto label_661a70;
        case 0x661a74u: goto label_661a74;
        case 0x661a78u: goto label_661a78;
        case 0x661a7cu: goto label_661a7c;
        case 0x661a80u: goto label_661a80;
        case 0x661a84u: goto label_661a84;
        case 0x661a88u: goto label_661a88;
        case 0x661a8cu: goto label_661a8c;
        case 0x661a90u: goto label_661a90;
        case 0x661a94u: goto label_661a94;
        case 0x661a98u: goto label_661a98;
        case 0x661a9cu: goto label_661a9c;
        case 0x661aa0u: goto label_661aa0;
        case 0x661aa4u: goto label_661aa4;
        case 0x661aa8u: goto label_661aa8;
        case 0x661aacu: goto label_661aac;
        case 0x661ab0u: goto label_661ab0;
        case 0x661ab4u: goto label_661ab4;
        case 0x661ab8u: goto label_661ab8;
        case 0x661abcu: goto label_661abc;
        case 0x661ac0u: goto label_661ac0;
        case 0x661ac4u: goto label_661ac4;
        case 0x661ac8u: goto label_661ac8;
        case 0x661accu: goto label_661acc;
        case 0x661ad0u: goto label_661ad0;
        case 0x661ad4u: goto label_661ad4;
        case 0x661ad8u: goto label_661ad8;
        case 0x661adcu: goto label_661adc;
        case 0x661ae0u: goto label_661ae0;
        case 0x661ae4u: goto label_661ae4;
        case 0x661ae8u: goto label_661ae8;
        case 0x661aecu: goto label_661aec;
        case 0x661af0u: goto label_661af0;
        case 0x661af4u: goto label_661af4;
        case 0x661af8u: goto label_661af8;
        case 0x661afcu: goto label_661afc;
        case 0x661b00u: goto label_661b00;
        case 0x661b04u: goto label_661b04;
        case 0x661b08u: goto label_661b08;
        case 0x661b0cu: goto label_661b0c;
        case 0x661b10u: goto label_661b10;
        case 0x661b14u: goto label_661b14;
        case 0x661b18u: goto label_661b18;
        case 0x661b1cu: goto label_661b1c;
        case 0x661b20u: goto label_661b20;
        case 0x661b24u: goto label_661b24;
        case 0x661b28u: goto label_661b28;
        case 0x661b2cu: goto label_661b2c;
        case 0x661b30u: goto label_661b30;
        case 0x661b34u: goto label_661b34;
        case 0x661b38u: goto label_661b38;
        case 0x661b3cu: goto label_661b3c;
        case 0x661b40u: goto label_661b40;
        case 0x661b44u: goto label_661b44;
        case 0x661b48u: goto label_661b48;
        case 0x661b4cu: goto label_661b4c;
        case 0x661b50u: goto label_661b50;
        case 0x661b54u: goto label_661b54;
        case 0x661b58u: goto label_661b58;
        case 0x661b5cu: goto label_661b5c;
        case 0x661b60u: goto label_661b60;
        case 0x661b64u: goto label_661b64;
        case 0x661b68u: goto label_661b68;
        case 0x661b6cu: goto label_661b6c;
        case 0x661b70u: goto label_661b70;
        case 0x661b74u: goto label_661b74;
        case 0x661b78u: goto label_661b78;
        case 0x661b7cu: goto label_661b7c;
        case 0x661b80u: goto label_661b80;
        case 0x661b84u: goto label_661b84;
        case 0x661b88u: goto label_661b88;
        case 0x661b8cu: goto label_661b8c;
        case 0x661b90u: goto label_661b90;
        case 0x661b94u: goto label_661b94;
        case 0x661b98u: goto label_661b98;
        case 0x661b9cu: goto label_661b9c;
        case 0x661ba0u: goto label_661ba0;
        case 0x661ba4u: goto label_661ba4;
        case 0x661ba8u: goto label_661ba8;
        case 0x661bacu: goto label_661bac;
        case 0x661bb0u: goto label_661bb0;
        case 0x661bb4u: goto label_661bb4;
        case 0x661bb8u: goto label_661bb8;
        case 0x661bbcu: goto label_661bbc;
        default: break;
    }

    ctx->pc = 0x660ee0u;

label_660ee0:
    // 0x660ee0: 0x27bdfb10  addiu       $sp, $sp, -0x4F0
    ctx->pc = 0x660ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966032));
label_660ee4:
    // 0x660ee4: 0x7fb50490  sq          $s5, 0x490($sp)
    ctx->pc = 0x660ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 21));
label_660ee8:
    // 0x660ee8: 0x7fb70470  sq          $s7, 0x470($sp)
    ctx->pc = 0x660ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 23));
label_660eec:
    // 0x660eec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x660eecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_660ef0:
    // 0x660ef0: 0x7fbe0460  sq          $fp, 0x460($sp)
    ctx->pc = 0x660ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 30));
label_660ef4:
    // 0x660ef4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x660ef4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_660ef8:
    // 0x660ef8: 0x7fb304b0  sq          $s3, 0x4B0($sp)
    ctx->pc = 0x660ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 19));
label_660efc:
    // 0x660efc: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x660efcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_660f00:
    // 0x660f00: 0x7fb404a0  sq          $s4, 0x4A0($sp)
    ctx->pc = 0x660f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 20));
label_660f04:
    // 0x660f04: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x660f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_660f08:
    // 0x660f08: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x660f08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_660f0c:
    // 0x660f0c: 0x7fb004e0  sq          $s0, 0x4E0($sp)
    ctx->pc = 0x660f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 16));
label_660f10:
    // 0x660f10: 0x7fb104d0  sq          $s1, 0x4D0($sp)
    ctx->pc = 0x660f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 17));
label_660f14:
    // 0x660f14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x660f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_660f18:
    // 0x660f18: 0x7fb204c0  sq          $s2, 0x4C0($sp)
    ctx->pc = 0x660f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 18));
label_660f1c:
    // 0x660f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660f20:
    // 0x660f20: 0x7fb60480  sq          $s6, 0x480($sp)
    ctx->pc = 0x660f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 22));
label_660f24:
    // 0x660f24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x660f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_660f28:
    // 0x660f28: 0xffbf0450  sd          $ra, 0x450($sp)
    ctx->pc = 0x660f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1104), GPR_U64(ctx, 31));
label_660f2c:
    // 0x660f2c: 0xc1eb53a  jal         func_7AD4E8
label_660f30:
    if (ctx->pc == 0x660F30u) {
        ctx->pc = 0x660F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F2Cu;
        // 0x660f30: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660F34u;
        goto label_660f34;
    }
    ctx->pc = 0x660F2Cu;
    SET_GPR_U32(ctx, 31, 0x660F34u);
    ctx->pc = 0x660F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660F2Cu;
    // 0x660f30: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660F2Cu, 0x660F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660F34u;
label_660f34:
    // 0x660f34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x660f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_660f38:
    // 0x660f38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x660f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_660f3c:
    // 0x660f3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x660f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_660f40:
    // 0x660f40: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x660f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_660f44:
    // 0x660f44: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x660f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_660f48:
    // 0x660f48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x660f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_660f4c:
    // 0x660f4c: 0xafa30438  sw          $v1, 0x438($sp)
    ctx->pc = 0x660f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 3));
label_660f50:
    // 0x660f50: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x660f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_660f54:
    // 0x660f54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x660f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_660f58:
    // 0x660f58: 0xafa70434  sw          $a3, 0x434($sp)
    ctx->pc = 0x660f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 7));
label_660f5c:
    // 0x660f5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660f60:
    // 0x660f60: 0xafa70430  sw          $a3, 0x430($sp)
    ctx->pc = 0x660f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 7));
label_660f64:
    // 0x660f64: 0xc1eb53a  jal         func_7AD4E8
label_660f68:
    if (ctx->pc == 0x660F68u) {
        ctx->pc = 0x660F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F64u;
        // 0x660f68: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660F6Cu;
        goto label_660f6c;
    }
    ctx->pc = 0x660F64u;
    SET_GPR_U32(ctx, 31, 0x660F6Cu);
    ctx->pc = 0x660F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660F64u;
    // 0x660f68: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660F64u, 0x660F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660F6Cu;
label_660f6c:
    // 0x660f6c: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x660f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_660f70:
    // 0x660f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660f74:
    // 0x660f74: 0xc1eb53a  jal         func_7AD4E8
label_660f78:
    if (ctx->pc == 0x660F78u) {
        ctx->pc = 0x660F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F74u;
        // 0x660f78: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660F7Cu;
        goto label_660f7c;
    }
    ctx->pc = 0x660F74u;
    SET_GPR_U32(ctx, 31, 0x660F7Cu);
    ctx->pc = 0x660F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660F74u;
    // 0x660f78: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660F74u, 0x660F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660F7Cu;
label_660f7c:
    // 0x660f7c: 0x2605bad8  addiu       $a1, $s0, -0x4528
    ctx->pc = 0x660f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949592));
label_660f80:
    // 0x660f80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_660f84:
    // 0x660f84: 0xc1eb8e2  jal         func_7AE388
label_660f88:
    if (ctx->pc == 0x660F88u) {
        ctx->pc = 0x660F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F84u;
        // 0x660f88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660F8Cu;
        goto label_660f8c;
    }
    ctx->pc = 0x660F84u;
    SET_GPR_U32(ctx, 31, 0x660F8Cu);
    ctx->pc = 0x660F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660F84u;
    // 0x660f88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660F84u, 0x660F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660F8Cu;
label_660f8c:
    // 0x660f8c: 0x27b00430  addiu       $s0, $sp, 0x430
    ctx->pc = 0x660f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
label_660f90:
    // 0x660f90: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x660f90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_660f94:
    // 0x660f94: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_660f98:
    if (ctx->pc == 0x660F98u) {
        ctx->pc = 0x660F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F94u;
        // 0x660f98: 0x27b60434  addiu       $s6, $sp, 0x434 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660F9Cu;
        goto label_660f9c;
    }
    ctx->pc = 0x660F94u;
    {
        const bool branch_taken_0x660f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660F94u;
        // 0x660f98: 0x27b60434  addiu       $s6, $sp, 0x434 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660f94) {
            ctx->pc = 0x660FC8u;
            goto label_660fc8;
        }
    }
    ctx->pc = 0x660F9Cu;
label_660f9c:
    // 0x660f9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_660fa0:
    // 0x660fa0: 0xc1eb99e  jal         func_7AE678
label_660fa4:
    if (ctx->pc == 0x660FA4u) {
        ctx->pc = 0x660FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FA0u;
        // 0x660fa4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660FA8u;
        goto label_660fa8;
    }
    ctx->pc = 0x660FA0u;
    SET_GPR_U32(ctx, 31, 0x660FA8u);
    ctx->pc = 0x660FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660FA0u;
    // 0x660fa4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660FA0u, 0x660FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660FA8u;
label_660fa8:
    // 0x660fa8: 0x2823023  subu        $a2, $s4, $v0
    ctx->pc = 0x660fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_660fac:
    // 0x660fac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_660fb0:
    // 0x660fb0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x660fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_660fb4:
    // 0x660fb4: 0xc1eb90a  jal         func_7AE428
label_660fb8:
    if (ctx->pc == 0x660FB8u) {
        ctx->pc = 0x660FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FB4u;
        // 0x660fb8: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660FBCu;
        goto label_660fbc;
    }
    ctx->pc = 0x660FB4u;
    SET_GPR_U32(ctx, 31, 0x660FBCu);
    ctx->pc = 0x660FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660FB4u;
    // 0x660fb8: 0x2445bad8  addiu       $a1, $v0, -0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660FB4u, 0x660FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660FBCu;
label_660fbc:
    // 0x660fbc: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x660fbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_660fc0:
    // 0x660fc0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_660fc4:
    if (ctx->pc == 0x660FC4u) {
        ctx->pc = 0x660FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FC0u;
        // 0x660fc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660FC8u;
        goto label_660fc8;
    }
    ctx->pc = 0x660FC0u;
    {
        const bool branch_taken_0x660fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x660FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FC0u;
        // 0x660fc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660fc0) {
            ctx->pc = 0x660FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_660fa0;
        }
    }
    ctx->pc = 0x660FC8u;
label_660fc8:
    // 0x660fc8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x660fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_660fcc:
    // 0x660fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660fd0:
    // 0x660fd0: 0x2445ef00  addiu       $a1, $v0, -0x1100
    ctx->pc = 0x660fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962944));
label_660fd4:
    // 0x660fd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x660fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_660fd8:
    // 0x660fd8: 0xc1ff91c  jal         func_7FE470
label_660fdc:
    if (ctx->pc == 0x660FDCu) {
        ctx->pc = 0x660FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FD8u;
        // 0x660fdc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660FE0u;
        goto label_660fe0;
    }
    ctx->pc = 0x660FD8u;
    SET_GPR_U32(ctx, 31, 0x660FE0u);
    ctx->pc = 0x660FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660FD8u;
    // 0x660fdc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660FD8u, 0x660FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660FE0u;
label_660fe0:
    // 0x660fe0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_660fe4:
    // 0x660fe4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x660fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_660fe8:
    // 0x660fe8: 0x24a5ef38  addiu       $a1, $a1, -0x10C8
    ctx->pc = 0x660fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963000));
label_660fec:
    // 0x660fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660ff0:
    // 0x660ff0: 0xc1ff91c  jal         func_7FE470
label_660ff4:
    if (ctx->pc == 0x660FF4u) {
        ctx->pc = 0x660FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660FF0u;
        // 0x660ff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x660FF8u;
        goto label_660ff8;
    }
    ctx->pc = 0x660FF0u;
    SET_GPR_U32(ctx, 31, 0x660FF8u);
    ctx->pc = 0x660FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660FF0u;
    // 0x660ff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660FF0u, 0x660FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660FF8u;
label_660ff8:
    // 0x660ff8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_660ffc:
    // 0x660ffc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x660ffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_661000:
    // 0x661000: 0x24a5ef90  addiu       $a1, $a1, -0x1070
    ctx->pc = 0x661000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963088));
label_661004:
    // 0x661004: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x661004u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_661008:
    // 0x661008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66100c:
    // 0x66100c: 0xc1ff91c  jal         func_7FE470
label_661010:
    if (ctx->pc == 0x661010u) {
        ctx->pc = 0x661010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66100Cu;
        // 0x661010: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661014u;
        goto label_661014;
    }
    ctx->pc = 0x66100Cu;
    SET_GPR_U32(ctx, 31, 0x661014u);
    ctx->pc = 0x661010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66100Cu;
    // 0x661010: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66100Cu, 0x661014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661014u;
label_661014:
    // 0x661014: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x661014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_661018:
    // 0x661018: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_66101c:
    if (ctx->pc == 0x66101Cu) {
        ctx->pc = 0x661020u;
        goto label_661020;
    }
    ctx->pc = 0x661018u;
    {
        const bool branch_taken_0x661018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x661018) {
            ctx->pc = 0x661028u;
            goto label_661028;
        }
    }
    ctx->pc = 0x661020u;
label_661020:
    // 0x661020: 0xc1ff972  jal         func_7FE5C8
label_661024:
    if (ctx->pc == 0x661024u) {
        ctx->pc = 0x661024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661020u;
        // 0x661024: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661028u;
        goto label_661028;
    }
    ctx->pc = 0x661020u;
    SET_GPR_U32(ctx, 31, 0x661028u);
    ctx->pc = 0x661024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661020u;
    // 0x661024: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x661020u, 0x661028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661028u;
label_661028:
    // 0x661028: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x661028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_66102c:
    // 0x66102c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66102cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_661030:
    // 0x661030: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x661030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_661034:
    // 0x661034: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x661034u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_661038:
    // 0x661038: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x661038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_66103c:
    // 0x66103c: 0x2fd10006  sltiu       $s1, $fp, 0x6
    ctx->pc = 0x66103cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_661040:
    // 0x661040: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
label_661044:
    if (ctx->pc == 0x661044u) {
        ctx->pc = 0x661044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661040u;
        // 0x661044: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661048u;
        goto label_661048;
    }
    ctx->pc = 0x661040u;
    {
        const bool branch_taken_0x661040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x661044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661040u;
        // 0x661044: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661040) {
            ctx->pc = 0x6610F0u;
            goto label_6610f0;
        }
    }
    ctx->pc = 0x661048u;
label_661048:
    // 0x661048: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x661048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_66104c:
    // 0x66104c: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x66104cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_661050:
    // 0x661050: 0x2442f730  addiu       $v0, $v0, -0x8D0
    ctx->pc = 0x661050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965040));
label_661054:
    // 0x661054: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x661054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_661058:
    // 0x661058: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x661058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66105c:
    // 0x66105c: 0x800008  jr          $a0
label_661060:
    if (ctx->pc == 0x661060u) {
        ctx->pc = 0x661064u;
        goto label_661064;
    }
    ctx->pc = 0x66105Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x661064u: goto label_661064;
            case 0x661074u: goto label_661074;
            case 0x661084u: goto label_661084;
            case 0x661094u: goto label_661094;
            case 0x6610B8u: goto label_6610b8;
            case 0x6610D8u: goto label_6610d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66105Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x661064u;
label_661064:
    // 0x661064: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661068:
    // 0x661068: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x661068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_66106c:
    // 0x66106c: 0x10000015  b           . + 4 + (0x15 << 2)
label_661070:
    if (ctx->pc == 0x661070u) {
        ctx->pc = 0x661070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66106Cu;
        // 0x661070: 0x24a5efb0  addiu       $a1, $a1, -0x1050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661074u;
        goto label_661074;
    }
    ctx->pc = 0x66106Cu;
    {
        const bool branch_taken_0x66106c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66106Cu;
        // 0x661070: 0x24a5efb0  addiu       $a1, $a1, -0x1050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66106c) {
            ctx->pc = 0x6610C4u;
            goto label_6610c4;
        }
    }
    ctx->pc = 0x661074u;
label_661074:
    // 0x661074: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661078:
    // 0x661078: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x661078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_66107c:
    // 0x66107c: 0x10000011  b           . + 4 + (0x11 << 2)
label_661080:
    if (ctx->pc == 0x661080u) {
        ctx->pc = 0x661080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66107Cu;
        // 0x661080: 0x24a5f008  addiu       $a1, $a1, -0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661084u;
        goto label_661084;
    }
    ctx->pc = 0x66107Cu;
    {
        const bool branch_taken_0x66107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66107Cu;
        // 0x661080: 0x24a5f008  addiu       $a1, $a1, -0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66107c) {
            ctx->pc = 0x6610C4u;
            goto label_6610c4;
        }
    }
    ctx->pc = 0x661084u;
label_661084:
    // 0x661084: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661088:
    // 0x661088: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x661088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_66108c:
    // 0x66108c: 0x1000000d  b           . + 4 + (0xD << 2)
label_661090:
    if (ctx->pc == 0x661090u) {
        ctx->pc = 0x661090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66108Cu;
        // 0x661090: 0x24a5f060  addiu       $a1, $a1, -0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661094u;
        goto label_661094;
    }
    ctx->pc = 0x66108Cu;
    {
        const bool branch_taken_0x66108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66108Cu;
        // 0x661090: 0x24a5f060  addiu       $a1, $a1, -0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66108c) {
            ctx->pc = 0x6610C4u;
            goto label_6610c4;
        }
    }
    ctx->pc = 0x661094u;
label_661094:
    // 0x661094: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661098:
    // 0x661098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66109c:
    // 0x66109c: 0x24a5f0b8  addiu       $a1, $a1, -0xF48
    ctx->pc = 0x66109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963384));
label_6610a0:
    // 0x6610a0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6610a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6610a4:
    // 0x6610a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6610a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6610a8:
    // 0x6610a8: 0xc1ff91c  jal         func_7FE470
label_6610ac:
    if (ctx->pc == 0x6610ACu) {
        ctx->pc = 0x6610ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610A8u;
        // 0x6610ac: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610B0u;
        goto label_6610b0;
    }
    ctx->pc = 0x6610A8u;
    SET_GPR_U32(ctx, 31, 0x6610B0u);
    ctx->pc = 0x6610ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6610A8u;
    // 0x6610ac: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6610A8u, 0x6610B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6610B0u;
label_6610b0:
    // 0x6610b0: 0x10000010  b           . + 4 + (0x10 << 2)
label_6610b4:
    if (ctx->pc == 0x6610B4u) {
        ctx->pc = 0x6610B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610B0u;
        // 0x6610b4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610B8u;
        goto label_6610b8;
    }
    ctx->pc = 0x6610B0u;
    {
        const bool branch_taken_0x6610b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6610B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610B0u;
        // 0x6610b4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6610b0) {
            ctx->pc = 0x6610F4u;
            goto label_6610f4;
        }
    }
    ctx->pc = 0x6610B8u;
label_6610b8:
    // 0x6610b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6610b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6610bc:
    // 0x6610bc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6610bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6610c0:
    // 0x6610c0: 0x24a5f120  addiu       $a1, $a1, -0xEE0
    ctx->pc = 0x6610c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963488));
label_6610c4:
    // 0x6610c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6610c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6610c8:
    // 0x6610c8: 0xc1ff91c  jal         func_7FE470
label_6610cc:
    if (ctx->pc == 0x6610CCu) {
        ctx->pc = 0x6610CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610C8u;
        // 0x6610cc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610D0u;
        goto label_6610d0;
    }
    ctx->pc = 0x6610C8u;
    SET_GPR_U32(ctx, 31, 0x6610D0u);
    ctx->pc = 0x6610CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6610C8u;
    // 0x6610cc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6610C8u, 0x6610D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6610D0u;
label_6610d0:
    // 0x6610d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_6610d4:
    if (ctx->pc == 0x6610D4u) {
        ctx->pc = 0x6610D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610D0u;
        // 0x6610d4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610D8u;
        goto label_6610d8;
    }
    ctx->pc = 0x6610D0u;
    {
        const bool branch_taken_0x6610d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6610D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610D0u;
        // 0x6610d4: 0xa7b70014  sh          $s7, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6610d0) {
            ctx->pc = 0x6610F4u;
            goto label_6610f4;
        }
    }
    ctx->pc = 0x6610D8u;
label_6610d8:
    // 0x6610d8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6610d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6610dc:
    // 0x6610dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6610dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6610e0:
    // 0x6610e0: 0x24a5f178  addiu       $a1, $a1, -0xE88
    ctx->pc = 0x6610e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963576));
label_6610e4:
    // 0x6610e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6610e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6610e8:
    // 0x6610e8: 0xc1ff91c  jal         func_7FE470
label_6610ec:
    if (ctx->pc == 0x6610ECu) {
        ctx->pc = 0x6610ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610E8u;
        // 0x6610ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610F0u;
        goto label_6610f0;
    }
    ctx->pc = 0x6610E8u;
    SET_GPR_U32(ctx, 31, 0x6610F0u);
    ctx->pc = 0x6610ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6610E8u;
    // 0x6610ec: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6610E8u, 0x6610F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6610F0u;
label_6610f0:
    // 0x6610f0: 0xa7b70014  sh          $s7, 0x14($sp)
    ctx->pc = 0x6610f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 23));
label_6610f4:
    // 0x6610f4: 0x122002a0  beqz        $s1, . + 4 + (0x2A0 << 2)
label_6610f8:
    if (ctx->pc == 0x6610F8u) {
        ctx->pc = 0x6610F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610F4u;
        // 0x6610f8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6610FCu;
        goto label_6610fc;
    }
    ctx->pc = 0x6610F4u;
    {
        const bool branch_taken_0x6610f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6610F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6610F4u;
        // 0x6610f8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6610f4) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x6610FCu;
label_6610fc:
    // 0x6610fc: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x6610fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_661100:
    // 0x661100: 0x2442f750  addiu       $v0, $v0, -0x8B0
    ctx->pc = 0x661100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965072));
label_661104:
    // 0x661104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x661104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_661108:
    // 0x661108: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x661108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66110c:
    // 0x66110c: 0x800008  jr          $a0
label_661110:
    if (ctx->pc == 0x661110u) {
        ctx->pc = 0x661114u;
        goto label_661114;
    }
    ctx->pc = 0x66110Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66110Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x661114u;
label_661114:
    // 0x661114: 0x27a2044c  addiu       $v0, $sp, 0x44C
    ctx->pc = 0x661114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1100));
label_661118:
    // 0x661118: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66111c:
    // 0x66111c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66111cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_661120:
    // 0x661120: 0x24a5f1d0  addiu       $a1, $a1, -0xE30
    ctx->pc = 0x661120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963664));
label_661124:
    // 0x661124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661128:
    // 0x661128: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x661128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_66112c:
    // 0x66112c: 0x27a70438  addiu       $a3, $sp, 0x438
    ctx->pc = 0x66112cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_661130:
    // 0x661130: 0x27a8043c  addiu       $t0, $sp, 0x43C
    ctx->pc = 0x661130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_661134:
    // 0x661134: 0x27a90440  addiu       $t1, $sp, 0x440
    ctx->pc = 0x661134u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
label_661138:
    // 0x661138: 0x27aa0444  addiu       $t2, $sp, 0x444
    ctx->pc = 0x661138u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
label_66113c:
    // 0x66113c: 0xc1ff91c  jal         func_7FE470
label_661140:
    if (ctx->pc == 0x661140u) {
        ctx->pc = 0x661140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66113Cu;
        // 0x661140: 0x27ab0448  addiu       $t3, $sp, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661144u;
        goto label_661144;
    }
    ctx->pc = 0x66113Cu;
    SET_GPR_U32(ctx, 31, 0x661144u);
    ctx->pc = 0x661140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66113Cu;
    // 0x661140: 0x27ab0448  addiu       $t3, $sp, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66113Cu, 0x661144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661144u;
label_661144:
    // 0x661144: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x661144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661148:
    // 0x661148: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x661148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_66114c:
    // 0x66114c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_661150:
    if (ctx->pc == 0x661150u) {
        ctx->pc = 0x661150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66114Cu;
        // 0x661150: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661154u;
        goto label_661154;
    }
    ctx->pc = 0x66114Cu;
    {
        const bool branch_taken_0x66114c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66114Cu;
        // 0x661150: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66114c) {
            ctx->pc = 0x66115Cu;
            goto label_66115c;
        }
    }
    ctx->pc = 0x661154u;
label_661154:
    // 0x661154: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_661158:
    if (ctx->pc == 0x661158u) {
        ctx->pc = 0x661158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661154u;
        // 0x661158: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66115Cu;
        goto label_66115c;
    }
    ctx->pc = 0x661154u;
    {
        const bool branch_taken_0x661154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661154u;
        // 0x661158: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661154) {
            ctx->pc = 0x6611D4u;
            goto label_6611d4;
        }
    }
    ctx->pc = 0x66115Cu;
label_66115c:
    // 0x66115c: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x66115cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661160:
    // 0x661160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661164:
    // 0x661164: 0xc197d86  jal         func_65F618
label_661168:
    if (ctx->pc == 0x661168u) {
        ctx->pc = 0x661168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661164u;
        // 0x661168: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66116Cu;
        goto label_66116c;
    }
    ctx->pc = 0x661164u;
    SET_GPR_U32(ctx, 31, 0x66116Cu);
    ctx->pc = 0x661168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661164u;
    // 0x661168: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x661164u, 0x66116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66116Cu;
label_66116c:
    // 0x66116c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x66116cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661170:
    // 0x661170: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_661174:
    if (ctx->pc == 0x661174u) {
        ctx->pc = 0x661174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661170u;
        // 0x661174: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661178u;
        goto label_661178;
    }
    ctx->pc = 0x661170u;
    {
        const bool branch_taken_0x661170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x661174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661170u;
        // 0x661174: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661170) {
            ctx->pc = 0x6611BCu;
            goto label_6611bc;
        }
    }
    ctx->pc = 0x661178u;
label_661178:
    // 0x661178: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x661178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66117c:
    // 0x66117c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x66117cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661180:
    // 0x661180: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x661180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661184:
    // 0x661184: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
label_661188:
    if (ctx->pc == 0x661188u) {
        ctx->pc = 0x661188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661184u;
        // 0x661188: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66118Cu;
        goto label_66118c;
    }
    ctx->pc = 0x661184u;
    {
        const bool branch_taken_0x661184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x661188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661184u;
        // 0x661188: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661184) {
            ctx->pc = 0x6611BCu;
            goto label_6611bc;
        }
    }
    ctx->pc = 0x66118Cu;
label_66118c:
    // 0x66118c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x66118cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661190:
    // 0x661190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661194:
    // 0x661194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661198:
    // 0x661198: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x661198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_66119c:
    // 0x66119c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x66119cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6611a0:
    // 0x6611a0: 0xc197d86  jal         func_65F618
label_6611a4:
    if (ctx->pc == 0x6611A4u) {
        ctx->pc = 0x6611A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611A0u;
        // 0x6611a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6611A8u;
        goto label_6611a8;
    }
    ctx->pc = 0x6611A0u;
    SET_GPR_U32(ctx, 31, 0x6611A8u);
    ctx->pc = 0x6611A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6611A0u;
    // 0x6611a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x6611A0u, 0x6611A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6611A8u;
label_6611a8:
    // 0x6611a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6611a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6611ac:
    // 0x6611ac: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x6611acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_6611b0:
    // 0x6611b0: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x6611b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_6611b4:
    // 0x6611b4: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
label_6611b8:
    if (ctx->pc == 0x6611B8u) {
        ctx->pc = 0x6611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611B4u;
        // 0x6611b8: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6611BCu;
        goto label_6611bc;
    }
    ctx->pc = 0x6611B4u;
    {
        const bool branch_taken_0x6611b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611B4u;
        // 0x6611b8: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6611b4) {
            ctx->pc = 0x661180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661180;
        }
    }
    ctx->pc = 0x6611BCu;
label_6611bc:
    // 0x6611bc: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x6611bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_6611c0:
    // 0x6611c0: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x6611c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_6611c4:
    // 0x6611c4: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x6611c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_6611c8:
    // 0x6611c8: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x6611c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
label_6611cc:
    // 0x6611cc: 0x10000006  b           . + 4 + (0x6 << 2)
label_6611d0:
    if (ctx->pc == 0x6611D0u) {
        ctx->pc = 0x6611D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611CCu;
        // 0x6611d0: 0xafa0044c  sw          $zero, 0x44C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6611D4u;
        goto label_6611d4;
    }
    ctx->pc = 0x6611CCu;
    {
        const bool branch_taken_0x6611cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6611D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611CCu;
        // 0x6611d0: 0xafa0044c  sw          $zero, 0x44C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6611cc) {
            ctx->pc = 0x6611E8u;
            goto label_6611e8;
        }
    }
    ctx->pc = 0x6611D4u;
label_6611d4:
    // 0x6611d4: 0x8fa70438  lw          $a3, 0x438($sp)
    ctx->pc = 0x6611d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6611d8:
    // 0x6611d8: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x6611d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_6611dc:
    // 0x6611dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6611dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6611e0:
    // 0x6611e0: 0xc1ff91c  jal         func_7FE470
label_6611e4:
    if (ctx->pc == 0x6611E4u) {
        ctx->pc = 0x6611E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611E0u;
        // 0x6611e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6611E8u;
        goto label_6611e8;
    }
    ctx->pc = 0x6611E0u;
    SET_GPR_U32(ctx, 31, 0x6611E8u);
    ctx->pc = 0x6611E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6611E0u;
    // 0x6611e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6611E0u, 0x6611E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6611E8u;
label_6611e8:
    // 0x6611e8: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x6611e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6611ec:
    // 0x6611ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6611ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6611f0:
    // 0x6611f0: 0x10620261  beq         $v1, $v0, . + 4 + (0x261 << 2)
label_6611f4:
    if (ctx->pc == 0x6611F4u) {
        ctx->pc = 0x6611F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611F0u;
        // 0x6611f4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6611F8u;
        goto label_6611f8;
    }
    ctx->pc = 0x6611F0u;
    {
        const bool branch_taken_0x6611f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6611F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6611F0u;
        // 0x6611f4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6611f0) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x6611F8u;
label_6611f8:
    // 0x6611f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6611f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6611fc:
    // 0x6611fc: 0x24a5f248  addiu       $a1, $a1, -0xDB8
    ctx->pc = 0x6611fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963784));
label_661200:
    // 0x661200: 0xc1eb8e2  jal         func_7AE388
label_661204:
    if (ctx->pc == 0x661204u) {
        ctx->pc = 0x661204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661200u;
        // 0x661204: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661208u;
        goto label_661208;
    }
    ctx->pc = 0x661200u;
    SET_GPR_U32(ctx, 31, 0x661208u);
    ctx->pc = 0x661204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661200u;
    // 0x661204: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661200u, 0x661208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661208u;
label_661208:
    // 0x661208: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x661208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_66120c:
    // 0x66120c: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x66120cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661210:
    // 0x661210: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x661210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_661214:
    // 0x661214: 0x8fa90438  lw          $t1, 0x438($sp)
    ctx->pc = 0x661214u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661218:
    // 0x661218: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66121c:
    // 0x66121c: 0x8faa0440  lw          $t2, 0x440($sp)
    ctx->pc = 0x66121cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661220:
    // 0x661220: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661224:
    // 0x661224: 0xc19789c  jal         func_65E270
label_661228:
    if (ctx->pc == 0x661228u) {
        ctx->pc = 0x661228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661224u;
        // 0x661228: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66122Cu;
        goto label_66122c;
    }
    ctx->pc = 0x661224u;
    SET_GPR_U32(ctx, 31, 0x66122Cu);
    ctx->pc = 0x661228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661224u;
    // 0x661228: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x661224u, 0x66122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66122Cu;
label_66122c:
    // 0x66122c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x66122cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661230:
    // 0x661230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661234:
    // 0x661234: 0xc1eb53a  jal         func_7AD4E8
label_661238:
    if (ctx->pc == 0x661238u) {
        ctx->pc = 0x661238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661234u;
        // 0x661238: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66123Cu;
        goto label_66123c;
    }
    ctx->pc = 0x661234u;
    SET_GPR_U32(ctx, 31, 0x66123Cu);
    ctx->pc = 0x661238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661234u;
    // 0x661238: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661234u, 0x66123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66123Cu;
label_66123c:
    // 0x66123c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x66123cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661240:
    // 0x661240: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x661240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661244:
    // 0x661244: 0xc1eb8e2  jal         func_7AE388
label_661248:
    if (ctx->pc == 0x661248u) {
        ctx->pc = 0x661248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661244u;
        // 0x661248: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66124Cu;
        goto label_66124c;
    }
    ctx->pc = 0x661244u;
    SET_GPR_U32(ctx, 31, 0x66124Cu);
    ctx->pc = 0x661248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661244u;
    // 0x661248: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661244u, 0x66124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66124Cu;
label_66124c:
    // 0x66124c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66124cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661250:
    // 0x661250: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x661250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661254:
    // 0x661254: 0xc1eb53a  jal         func_7AD4E8
label_661258:
    if (ctx->pc == 0x661258u) {
        ctx->pc = 0x661258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661254u;
        // 0x661258: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66125Cu;
        goto label_66125c;
    }
    ctx->pc = 0x661254u;
    SET_GPR_U32(ctx, 31, 0x66125Cu);
    ctx->pc = 0x661258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661254u;
    // 0x661258: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661254u, 0x66125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66125Cu;
label_66125c:
    // 0x66125c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x66125cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661260:
    // 0x661260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661264:
    // 0x661264: 0xc1eb99e  jal         func_7AE678
label_661268:
    if (ctx->pc == 0x661268u) {
        ctx->pc = 0x661268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661264u;
        // 0x661268: 0x2610f2a0  addiu       $s0, $s0, -0xD60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66126Cu;
        goto label_66126c;
    }
    ctx->pc = 0x661264u;
    SET_GPR_U32(ctx, 31, 0x66126Cu);
    ctx->pc = 0x661268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661264u;
    // 0x661268: 0x2610f2a0  addiu       $s0, $s0, -0xD60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661264u, 0x66126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66126Cu;
label_66126c:
    // 0x66126c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66126cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661270:
    // 0x661270: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661270u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661274:
    // 0x661274: 0xc1eb90a  jal         func_7AE428
label_661278:
    if (ctx->pc == 0x661278u) {
        ctx->pc = 0x661278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661274u;
        // 0x661278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66127Cu;
        goto label_66127c;
    }
    ctx->pc = 0x661274u;
    SET_GPR_U32(ctx, 31, 0x66127Cu);
    ctx->pc = 0x661278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661274u;
    // 0x661278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661274u, 0x66127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66127Cu;
label_66127c:
    // 0x66127c: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x66127cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661280:
    // 0x661280: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x661280u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661284:
    // 0x661284: 0x8fa8043c  lw          $t0, 0x43C($sp)
    ctx->pc = 0x661284u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_661288:
    // 0x661288: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66128c:
    // 0x66128c: 0x8fa90444  lw          $t1, 0x444($sp)
    ctx->pc = 0x66128cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_661290:
    // 0x661290: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661294:
    // 0x661294: 0xc19789c  jal         func_65E270
label_661298:
    if (ctx->pc == 0x661298u) {
        ctx->pc = 0x661298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661294u;
        // 0x661298: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66129Cu;
        goto label_66129c;
    }
    ctx->pc = 0x661294u;
    SET_GPR_U32(ctx, 31, 0x66129Cu);
    ctx->pc = 0x661298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661294u;
    // 0x661298: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x661294u, 0x66129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66129Cu;
label_66129c:
    // 0x66129c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x66129cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6612a0:
    // 0x6612a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6612a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6612a4:
    // 0x6612a4: 0xc1eb53a  jal         func_7AD4E8
label_6612a8:
    if (ctx->pc == 0x6612A8u) {
        ctx->pc = 0x6612A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612A4u;
        // 0x6612a8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612ACu;
        goto label_6612ac;
    }
    ctx->pc = 0x6612A4u;
    SET_GPR_U32(ctx, 31, 0x6612ACu);
    ctx->pc = 0x6612A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6612A4u;
    // 0x6612a8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6612A4u, 0x6612ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6612ACu;
label_6612ac:
    // 0x6612ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6612acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6612b0:
    // 0x6612b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6612b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6612b4:
    // 0x6612b4: 0xc1eb8e2  jal         func_7AE388
label_6612b8:
    if (ctx->pc == 0x6612B8u) {
        ctx->pc = 0x6612B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612B4u;
        // 0x6612b8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612BCu;
        goto label_6612bc;
    }
    ctx->pc = 0x6612B4u;
    SET_GPR_U32(ctx, 31, 0x6612BCu);
    ctx->pc = 0x6612B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6612B4u;
    // 0x6612b8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6612B4u, 0x6612BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6612BCu;
label_6612bc:
    // 0x6612bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6612bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6612c0:
    // 0x6612c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6612c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6612c4:
    // 0x6612c4: 0xc1eb53a  jal         func_7AD4E8
label_6612c8:
    if (ctx->pc == 0x6612C8u) {
        ctx->pc = 0x6612C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612C4u;
        // 0x6612c8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612CCu;
        goto label_6612cc;
    }
    ctx->pc = 0x6612C4u;
    SET_GPR_U32(ctx, 31, 0x6612CCu);
    ctx->pc = 0x6612C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6612C4u;
    // 0x6612c8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6612C4u, 0x6612CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6612CCu;
label_6612cc:
    // 0x6612cc: 0x8fa30448  lw          $v1, 0x448($sp)
    ctx->pc = 0x6612ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
label_6612d0:
    // 0x6612d0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_6612d4:
    if (ctx->pc == 0x6612D4u) {
        ctx->pc = 0x6612D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612D0u;
        // 0x6612d4: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612D8u;
        goto label_6612d8;
    }
    ctx->pc = 0x6612D0u;
    {
        const bool branch_taken_0x6612d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6612D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612D0u;
        // 0x6612d4: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6612d0) {
            ctx->pc = 0x6612F4u;
            goto label_6612f4;
        }
    }
    ctx->pc = 0x6612D8u;
label_6612d8:
    // 0x6612d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6612d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6612dc:
    // 0x6612dc: 0xc1eb99e  jal         func_7AE678
label_6612e0:
    if (ctx->pc == 0x6612E0u) {
        ctx->pc = 0x6612E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612DCu;
        // 0x6612e0: 0x2610f2c0  addiu       $s0, $s0, -0xD40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612E4u;
        goto label_6612e4;
    }
    ctx->pc = 0x6612DCu;
    SET_GPR_U32(ctx, 31, 0x6612E4u);
    ctx->pc = 0x6612E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6612DCu;
    // 0x6612e0: 0x2610f2c0  addiu       $s0, $s0, -0xD40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6612DCu, 0x6612E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6612E4u;
label_6612e4:
    // 0x6612e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6612e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6612e8:
    // 0x6612e8: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x6612e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6612ec:
    // 0x6612ec: 0xc1eb90a  jal         func_7AE428
label_6612f0:
    if (ctx->pc == 0x6612F0u) {
        ctx->pc = 0x6612F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612ECu;
        // 0x6612f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6612F4u;
        goto label_6612f4;
    }
    ctx->pc = 0x6612ECu;
    SET_GPR_U32(ctx, 31, 0x6612F4u);
    ctx->pc = 0x6612F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6612ECu;
    // 0x6612f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6612ECu, 0x6612F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6612F4u;
label_6612f4:
    // 0x6612f4: 0x8fa2044c  lw          $v0, 0x44C($sp)
    ctx->pc = 0x6612f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1100)));
label_6612f8:
    // 0x6612f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6612fc:
    if (ctx->pc == 0x6612FCu) {
        ctx->pc = 0x6612FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612F8u;
        // 0x6612fc: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661300u;
        goto label_661300;
    }
    ctx->pc = 0x6612F8u;
    {
        const bool branch_taken_0x6612f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6612FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6612F8u;
        // 0x6612fc: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6612f8) {
            ctx->pc = 0x66131Cu;
            goto label_66131c;
        }
    }
    ctx->pc = 0x661300u;
label_661300:
    // 0x661300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661304:
    // 0x661304: 0xc1eb99e  jal         func_7AE678
label_661308:
    if (ctx->pc == 0x661308u) {
        ctx->pc = 0x661308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661304u;
        // 0x661308: 0x2610f2d8  addiu       $s0, $s0, -0xD28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66130Cu;
        goto label_66130c;
    }
    ctx->pc = 0x661304u;
    SET_GPR_U32(ctx, 31, 0x66130Cu);
    ctx->pc = 0x661308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661304u;
    // 0x661308: 0x2610f2d8  addiu       $s0, $s0, -0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661304u, 0x66130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66130Cu;
label_66130c:
    // 0x66130c: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x66130cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661310:
    // 0x661310: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661314:
    // 0x661314: 0xc1eb90a  jal         func_7AE428
label_661318:
    if (ctx->pc == 0x661318u) {
        ctx->pc = 0x661318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661314u;
        // 0x661318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66131Cu;
        goto label_66131c;
    }
    ctx->pc = 0x661314u;
    SET_GPR_U32(ctx, 31, 0x66131Cu);
    ctx->pc = 0x661318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661314u;
    // 0x661318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661314u, 0x66131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66131Cu;
label_66131c:
    // 0x66131c: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x66131cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661320:
    // 0x661320: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661324:
    // 0x661324: 0x8fa80448  lw          $t0, 0x448($sp)
    ctx->pc = 0x661324u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
label_661328:
    // 0x661328: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66132c:
    // 0x66132c: 0x8fa9044c  lw          $t1, 0x44C($sp)
    ctx->pc = 0x66132cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1100)));
label_661330:
    // 0x661330: 0x100001ad  b           . + 4 + (0x1AD << 2)
label_661334:
    if (ctx->pc == 0x661334u) {
        ctx->pc = 0x661334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661330u;
        // 0x661334: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661338u;
        goto label_661338;
    }
    ctx->pc = 0x661330u;
    {
        const bool branch_taken_0x661330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661330u;
        // 0x661334: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661330) {
            ctx->pc = 0x6619E8u;
            goto label_6619e8;
        }
    }
    ctx->pc = 0x661338u;
label_661338:
    // 0x661338: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66133c:
    // 0x66133c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66133cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661340:
    // 0x661340: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x661340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
label_661344:
    // 0x661344: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x661344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_661348:
    // 0x661348: 0x27a70438  addiu       $a3, $sp, 0x438
    ctx->pc = 0x661348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_66134c:
    // 0x66134c: 0x27a8043c  addiu       $t0, $sp, 0x43C
    ctx->pc = 0x66134cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_661350:
    // 0x661350: 0x27a90440  addiu       $t1, $sp, 0x440
    ctx->pc = 0x661350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
label_661354:
    // 0x661354: 0xc1ff91c  jal         func_7FE470
label_661358:
    if (ctx->pc == 0x661358u) {
        ctx->pc = 0x661358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661354u;
        // 0x661358: 0x27aa0444  addiu       $t2, $sp, 0x444 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66135Cu;
        goto label_66135c;
    }
    ctx->pc = 0x661354u;
    SET_GPR_U32(ctx, 31, 0x66135Cu);
    ctx->pc = 0x661358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661354u;
    // 0x661358: 0x27aa0444  addiu       $t2, $sp, 0x444 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661354u, 0x66135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66135Cu;
label_66135c:
    // 0x66135c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66135cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661360:
    // 0x661360: 0xafa0044c  sw          $zero, 0x44C($sp)
    ctx->pc = 0x661360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
label_661364:
    // 0x661364: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x661364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_661368:
    // 0x661368: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_66136c:
    if (ctx->pc == 0x66136Cu) {
        ctx->pc = 0x66136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661368u;
        // 0x66136c: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661370u;
        goto label_661370;
    }
    ctx->pc = 0x661368u;
    {
        const bool branch_taken_0x661368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661368u;
        // 0x66136c: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661368) {
            ctx->pc = 0x66137Cu;
            goto label_66137c;
        }
    }
    ctx->pc = 0x661370u;
label_661370:
    // 0x661370: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x661370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_661374:
    // 0x661374: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_661378:
    if (ctx->pc == 0x661378u) {
        ctx->pc = 0x661378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661374u;
        // 0x661378: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66137Cu;
        goto label_66137c;
    }
    ctx->pc = 0x661374u;
    {
        const bool branch_taken_0x661374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661374u;
        // 0x661378: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661374) {
            ctx->pc = 0x6613ECu;
            goto label_6613ec;
        }
    }
    ctx->pc = 0x66137Cu;
label_66137c:
    // 0x66137c: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x66137cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661380:
    // 0x661380: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x661380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_661384:
    // 0x661384: 0xc197d86  jal         func_65F618
label_661388:
    if (ctx->pc == 0x661388u) {
        ctx->pc = 0x661388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661384u;
        // 0x661388: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66138Cu;
        goto label_66138c;
    }
    ctx->pc = 0x661384u;
    SET_GPR_U32(ctx, 31, 0x66138Cu);
    ctx->pc = 0x661388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661384u;
    // 0x661388: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x661384u, 0x66138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66138Cu;
label_66138c:
    // 0x66138c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x66138cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661390:
    // 0x661390: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_661394:
    if (ctx->pc == 0x661394u) {
        ctx->pc = 0x661394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661390u;
        // 0x661394: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661398u;
        goto label_661398;
    }
    ctx->pc = 0x661390u;
    {
        const bool branch_taken_0x661390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x661394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661390u;
        // 0x661394: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661390) {
            ctx->pc = 0x6613DCu;
            goto label_6613dc;
        }
    }
    ctx->pc = 0x661398u;
label_661398:
    // 0x661398: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x661398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66139c:
    // 0x66139c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x66139cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6613a0:
    // 0x6613a0: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x6613a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6613a4:
    // 0x6613a4: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
label_6613a8:
    if (ctx->pc == 0x6613A8u) {
        ctx->pc = 0x6613A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613A4u;
        // 0x6613a8: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6613ACu;
        goto label_6613ac;
    }
    ctx->pc = 0x6613A4u;
    {
        const bool branch_taken_0x6613a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6613A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613A4u;
        // 0x6613a8: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6613a4) {
            ctx->pc = 0x6613DCu;
            goto label_6613dc;
        }
    }
    ctx->pc = 0x6613ACu;
label_6613ac:
    // 0x6613ac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6613acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6613b0:
    // 0x6613b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6613b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6613b4:
    // 0x6613b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6613b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6613b8:
    // 0x6613b8: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x6613b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_6613bc:
    // 0x6613bc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x6613bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6613c0:
    // 0x6613c0: 0xc197d86  jal         func_65F618
label_6613c4:
    if (ctx->pc == 0x6613C4u) {
        ctx->pc = 0x6613C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613C0u;
        // 0x6613c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6613C8u;
        goto label_6613c8;
    }
    ctx->pc = 0x6613C0u;
    SET_GPR_U32(ctx, 31, 0x6613C8u);
    ctx->pc = 0x6613C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6613C0u;
    // 0x6613c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x6613C0u, 0x6613C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6613C8u;
label_6613c8:
    // 0x6613c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6613c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6613cc:
    // 0x6613cc: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x6613ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_6613d0:
    // 0x6613d0: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x6613d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_6613d4:
    // 0x6613d4: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
label_6613d8:
    if (ctx->pc == 0x6613D8u) {
        ctx->pc = 0x6613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613D4u;
        // 0x6613d8: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6613DCu;
        goto label_6613dc;
    }
    ctx->pc = 0x6613D4u;
    {
        const bool branch_taken_0x6613d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613D4u;
        // 0x6613d8: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6613d4) {
            ctx->pc = 0x6613A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6613a0;
        }
    }
    ctx->pc = 0x6613DCu;
label_6613dc:
    // 0x6613dc: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x6613dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_6613e0:
    // 0x6613e0: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x6613e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_6613e4:
    // 0x6613e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_6613e8:
    if (ctx->pc == 0x6613E8u) {
        ctx->pc = 0x6613E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613E4u;
        // 0x6613e8: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6613ECu;
        goto label_6613ec;
    }
    ctx->pc = 0x6613E4u;
    {
        const bool branch_taken_0x6613e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6613E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613E4u;
        // 0x6613e8: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6613e4) {
            ctx->pc = 0x661400u;
            goto label_661400;
        }
    }
    ctx->pc = 0x6613ECu;
label_6613ec:
    // 0x6613ec: 0x8fa70438  lw          $a3, 0x438($sp)
    ctx->pc = 0x6613ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6613f0:
    // 0x6613f0: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x6613f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_6613f4:
    // 0x6613f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6613f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6613f8:
    // 0x6613f8: 0xc1ff91c  jal         func_7FE470
label_6613fc:
    if (ctx->pc == 0x6613FCu) {
        ctx->pc = 0x6613FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6613F8u;
        // 0x6613fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661400u;
        goto label_661400;
    }
    ctx->pc = 0x6613F8u;
    SET_GPR_U32(ctx, 31, 0x661400u);
    ctx->pc = 0x6613FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6613F8u;
    // 0x6613fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6613F8u, 0x661400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661400u;
label_661400:
    // 0x661400: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x661400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661404:
    // 0x661404: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x661404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661408:
    // 0x661408: 0x106201db  beq         $v1, $v0, . + 4 + (0x1DB << 2)
label_66140c:
    if (ctx->pc == 0x66140Cu) {
        ctx->pc = 0x66140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661408u;
        // 0x66140c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661410u;
        goto label_661410;
    }
    ctx->pc = 0x661408u;
    {
        const bool branch_taken_0x661408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661408u;
        // 0x66140c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661408) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661410u;
label_661410:
    // 0x661410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661414:
    // 0x661414: 0x24a5f348  addiu       $a1, $a1, -0xCB8
    ctx->pc = 0x661414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964040));
label_661418:
    // 0x661418: 0xc1eb8e2  jal         func_7AE388
label_66141c:
    if (ctx->pc == 0x66141Cu) {
        ctx->pc = 0x66141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661418u;
        // 0x66141c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661420u;
        goto label_661420;
    }
    ctx->pc = 0x661418u;
    SET_GPR_U32(ctx, 31, 0x661420u);
    ctx->pc = 0x66141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661418u;
    // 0x66141c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661418u, 0x661420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661420u;
label_661420:
    // 0x661420: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x661420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_661424:
    // 0x661424: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661428:
    // 0x661428: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x661428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_66142c:
    // 0x66142c: 0x8fa90438  lw          $t1, 0x438($sp)
    ctx->pc = 0x66142cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661430:
    // 0x661430: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661434:
    // 0x661434: 0x8faa043c  lw          $t2, 0x43C($sp)
    ctx->pc = 0x661434u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_661438:
    // 0x661438: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66143c:
    // 0x66143c: 0xc19789c  jal         func_65E270
label_661440:
    if (ctx->pc == 0x661440u) {
        ctx->pc = 0x661440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66143Cu;
        // 0x661440: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661444u;
        goto label_661444;
    }
    ctx->pc = 0x66143Cu;
    SET_GPR_U32(ctx, 31, 0x661444u);
    ctx->pc = 0x661440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66143Cu;
    // 0x661440: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66143Cu, 0x661444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661444u;
label_661444:
    // 0x661444: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661448:
    // 0x661448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66144c:
    // 0x66144c: 0xc1eb53a  jal         func_7AD4E8
label_661450:
    if (ctx->pc == 0x661450u) {
        ctx->pc = 0x661450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66144Cu;
        // 0x661450: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661454u;
        goto label_661454;
    }
    ctx->pc = 0x66144Cu;
    SET_GPR_U32(ctx, 31, 0x661454u);
    ctx->pc = 0x661450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66144Cu;
    // 0x661450: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66144Cu, 0x661454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661454u;
label_661454:
    // 0x661454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661458:
    // 0x661458: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x661458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66145c:
    // 0x66145c: 0xc1eb8e2  jal         func_7AE388
label_661460:
    if (ctx->pc == 0x661460u) {
        ctx->pc = 0x661460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66145Cu;
        // 0x661460: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661464u;
        goto label_661464;
    }
    ctx->pc = 0x66145Cu;
    SET_GPR_U32(ctx, 31, 0x661464u);
    ctx->pc = 0x661460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66145Cu;
    // 0x661460: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66145Cu, 0x661464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661464u;
label_661464:
    // 0x661464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661468:
    // 0x661468: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x661468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66146c:
    // 0x66146c: 0xc1eb53a  jal         func_7AD4E8
label_661470:
    if (ctx->pc == 0x661470u) {
        ctx->pc = 0x661470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66146Cu;
        // 0x661470: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661474u;
        goto label_661474;
    }
    ctx->pc = 0x66146Cu;
    SET_GPR_U32(ctx, 31, 0x661474u);
    ctx->pc = 0x661470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66146Cu;
    // 0x661470: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x66146Cu, 0x661474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661474u;
label_661474:
    // 0x661474: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x661474u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661478:
    // 0x661478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66147c:
    // 0x66147c: 0xc1eb99e  jal         func_7AE678
label_661480:
    if (ctx->pc == 0x661480u) {
        ctx->pc = 0x661480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66147Cu;
        // 0x661480: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661484u;
        goto label_661484;
    }
    ctx->pc = 0x66147Cu;
    SET_GPR_U32(ctx, 31, 0x661484u);
    ctx->pc = 0x661480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66147Cu;
    // 0x661480: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66147Cu, 0x661484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661484u;
label_661484:
    // 0x661484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661488:
    // 0x661488: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661488u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_66148c:
    // 0x66148c: 0xc1eb90a  jal         func_7AE428
label_661490:
    if (ctx->pc == 0x661490u) {
        ctx->pc = 0x661490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66148Cu;
        // 0x661490: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661494u;
        goto label_661494;
    }
    ctx->pc = 0x66148Cu;
    SET_GPR_U32(ctx, 31, 0x661494u);
    ctx->pc = 0x661490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66148Cu;
    // 0x661490: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66148Cu, 0x661494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661494u;
label_661494:
    // 0x661494: 0x8fa30444  lw          $v1, 0x444($sp)
    ctx->pc = 0x661494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_661498:
    // 0x661498: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_66149c:
    if (ctx->pc == 0x66149Cu) {
        ctx->pc = 0x66149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661498u;
        // 0x66149c: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6614A0u;
        goto label_6614a0;
    }
    ctx->pc = 0x661498u;
    {
        const bool branch_taken_0x661498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661498u;
        // 0x66149c: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661498) {
            ctx->pc = 0x6614BCu;
            goto label_6614bc;
        }
    }
    ctx->pc = 0x6614A0u;
label_6614a0:
    // 0x6614a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6614a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6614a4:
    // 0x6614a4: 0xc1eb99e  jal         func_7AE678
label_6614a8:
    if (ctx->pc == 0x6614A8u) {
        ctx->pc = 0x6614A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614A4u;
        // 0x6614a8: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6614ACu;
        goto label_6614ac;
    }
    ctx->pc = 0x6614A4u;
    SET_GPR_U32(ctx, 31, 0x6614ACu);
    ctx->pc = 0x6614A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6614A4u;
    // 0x6614a8: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6614A4u, 0x6614ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6614ACu;
label_6614ac:
    // 0x6614ac: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x6614acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6614b0:
    // 0x6614b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6614b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6614b4:
    // 0x6614b4: 0xc1eb90a  jal         func_7AE428
label_6614b8:
    if (ctx->pc == 0x6614B8u) {
        ctx->pc = 0x6614B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614B4u;
        // 0x6614b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6614BCu;
        goto label_6614bc;
    }
    ctx->pc = 0x6614B4u;
    SET_GPR_U32(ctx, 31, 0x6614BCu);
    ctx->pc = 0x6614B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6614B4u;
    // 0x6614b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6614B4u, 0x6614BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6614BCu;
label_6614bc:
    // 0x6614bc: 0x8fa4043c  lw          $a0, 0x43C($sp)
    ctx->pc = 0x6614bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_6614c0:
    // 0x6614c0: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_6614c4:
    if (ctx->pc == 0x6614C4u) {
        ctx->pc = 0x6614C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614C0u;
        // 0x6614c4: 0x8fa20440  lw          $v0, 0x440($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6614C8u;
        goto label_6614c8;
    }
    ctx->pc = 0x6614C0u;
    {
        const bool branch_taken_0x6614c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6614C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614C0u;
        // 0x6614c4: 0x8fa20440  lw          $v0, 0x440($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6614c0) {
            ctx->pc = 0x661544u;
            goto label_661544;
        }
    }
    ctx->pc = 0x6614C8u;
label_6614c8:
    // 0x6614c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_6614cc:
    if (ctx->pc == 0x6614CCu) {
        ctx->pc = 0x6614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614C8u;
        // 0x6614cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6614D0u;
        goto label_6614d0;
    }
    ctx->pc = 0x6614C8u;
    {
        const bool branch_taken_0x6614c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614C8u;
        // 0x6614cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6614c8) {
            ctx->pc = 0x6614E4u;
            goto label_6614e4;
        }
    }
    ctx->pc = 0x6614D0u;
label_6614d0:
    // 0x6614d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6614d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6614d4:
    // 0x6614d4: 0x0  nop
    ctx->pc = 0x6614d4u;
    // NOP
label_6614d8:
    // 0x6614d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6614d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6614dc:
    // 0x6614dc: 0x10000007  b           . + 4 + (0x7 << 2)
label_6614e0:
    if (ctx->pc == 0x6614E0u) {
        ctx->pc = 0x6614E4u;
        goto label_6614e4;
    }
    ctx->pc = 0x6614DCu;
    {
        const bool branch_taken_0x6614dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6614dc) {
            ctx->pc = 0x6614FCu;
            goto label_6614fc;
        }
    }
    ctx->pc = 0x6614E4u;
label_6614e4:
    // 0x6614e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6614e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6614e8:
    // 0x6614e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6614e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6614ec:
    // 0x6614ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6614ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6614f0:
    // 0x6614f0: 0x0  nop
    ctx->pc = 0x6614f0u;
    // NOP
label_6614f4:
    // 0x6614f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6614f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6614f8:
    // 0x6614f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6614f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6614fc:
    // 0x6614fc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_661500:
    if (ctx->pc == 0x661500u) {
        ctx->pc = 0x661500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614FCu;
        // 0x661500: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661504u;
        goto label_661504;
    }
    ctx->pc = 0x6614FCu;
    {
        const bool branch_taken_0x6614fc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x661500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6614FCu;
        // 0x661500: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6614fc) {
            ctx->pc = 0x661518u;
            goto label_661518;
        }
    }
    ctx->pc = 0x661504u;
label_661504:
    // 0x661504: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x661504u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_661508:
    // 0x661508: 0x0  nop
    ctx->pc = 0x661508u;
    // NOP
label_66150c:
    // 0x66150c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66150cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_661510:
    // 0x661510: 0x10000007  b           . + 4 + (0x7 << 2)
label_661514:
    if (ctx->pc == 0x661514u) {
        ctx->pc = 0x661518u;
        goto label_661518;
    }
    ctx->pc = 0x661510u;
    {
        const bool branch_taken_0x661510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x661510) {
            ctx->pc = 0x661530u;
            goto label_661530;
        }
    }
    ctx->pc = 0x661518u;
label_661518:
    // 0x661518: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x661518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_66151c:
    // 0x66151c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66151cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_661520:
    // 0x661520: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x661520u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_661524:
    // 0x661524: 0x0  nop
    ctx->pc = 0x661524u;
    // NOP
label_661528:
    // 0x661528: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x661528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_66152c:
    // 0x66152c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x66152cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_661530:
    // 0x661530: 0x0  nop
    ctx->pc = 0x661530u;
    // NOP
label_661534:
    // 0x661534: 0x0  nop
    ctx->pc = 0x661534u;
    // NOP
label_661538:
    // 0x661538: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x661538u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
label_66153c:
    // 0x66153c: 0x10000003  b           . + 4 + (0x3 << 2)
label_661540:
    if (ctx->pc == 0x661540u) {
        ctx->pc = 0x661540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66153Cu;
        // 0x661540: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661544u;
        goto label_661544;
    }
    ctx->pc = 0x66153Cu;
    {
        const bool branch_taken_0x66153c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66153Cu;
        // 0x661540: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66153c) {
            ctx->pc = 0x66154Cu;
            goto label_66154c;
        }
    }
    ctx->pc = 0x661544u;
label_661544:
    // 0x661544: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x661544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_661548:
    // 0x661548: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x661548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_66154c:
    // 0x66154c: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x66154cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_661550:
    // 0x661550: 0xc1e0fe0  jal         func_783F80
label_661554:
    if (ctx->pc == 0x661554u) {
        ctx->pc = 0x661554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661550u;
        // 0x661554: 0x261079f8  addiu       $s0, $s0, 0x79F8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661558u;
        goto label_661558;
    }
    ctx->pc = 0x661550u;
    SET_GPR_U32(ctx, 31, 0x661558u);
    ctx->pc = 0x661554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661550u;
    // 0x661554: 0x261079f8  addiu       $s0, $s0, 0x79F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x661550u, 0x661558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661558u;
label_661558:
    // 0x661558: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x661558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66155c:
    // 0x66155c: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x66155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_661560:
    // 0x661560: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x661560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661564:
    // 0x661564: 0xc1eb8ae  jal         func_7AE2B8
label_661568:
    if (ctx->pc == 0x661568u) {
        ctx->pc = 0x661568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661564u;
        // 0x661568: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66156Cu;
        goto label_66156c;
    }
    ctx->pc = 0x661564u;
    SET_GPR_U32(ctx, 31, 0x66156Cu);
    ctx->pc = 0x661568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661564u;
    // 0x661568: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x661564u, 0x66156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66156Cu;
label_66156c:
    // 0x66156c: 0xc1eb99e  jal         func_7AE678
label_661570:
    if (ctx->pc == 0x661570u) {
        ctx->pc = 0x661570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66156Cu;
        // 0x661570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661574u;
        goto label_661574;
    }
    ctx->pc = 0x66156Cu;
    SET_GPR_U32(ctx, 31, 0x661574u);
    ctx->pc = 0x661570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66156Cu;
    // 0x661570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66156Cu, 0x661574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661574u;
label_661574:
    // 0x661574: 0x27a50420  addiu       $a1, $sp, 0x420
    ctx->pc = 0x661574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_661578:
    // 0x661578: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661578u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_66157c:
    // 0x66157c: 0xc1eb90a  jal         func_7AE428
label_661580:
    if (ctx->pc == 0x661580u) {
        ctx->pc = 0x661580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66157Cu;
        // 0x661580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661584u;
        goto label_661584;
    }
    ctx->pc = 0x66157Cu;
    SET_GPR_U32(ctx, 31, 0x661584u);
    ctx->pc = 0x661580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66157Cu;
    // 0x661580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66157Cu, 0x661584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661584u;
label_661584:
    // 0x661584: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x661584u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
label_661588:
    // 0x661588: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66158c:
    // 0x66158c: 0xc1eb99e  jal         func_7AE678
label_661590:
    if (ctx->pc == 0x661590u) {
        ctx->pc = 0x661590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66158Cu;
        // 0x661590: 0x26107a00  addiu       $s0, $s0, 0x7A00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661594u;
        goto label_661594;
    }
    ctx->pc = 0x66158Cu;
    SET_GPR_U32(ctx, 31, 0x661594u);
    ctx->pc = 0x661590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66158Cu;
    // 0x661590: 0x26107a00  addiu       $s0, $s0, 0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66158Cu, 0x661594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661594u;
label_661594:
    // 0x661594: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661594u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661598:
    // 0x661598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66159c:
    // 0x66159c: 0xc1eb90a  jal         func_7AE428
label_6615a0:
    if (ctx->pc == 0x6615A0u) {
        ctx->pc = 0x6615A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66159Cu;
        // 0x6615a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6615A4u;
        goto label_6615a4;
    }
    ctx->pc = 0x66159Cu;
    SET_GPR_U32(ctx, 31, 0x6615A4u);
    ctx->pc = 0x6615A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66159Cu;
    // 0x6615a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66159Cu, 0x6615A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6615A4u;
label_6615a4:
    // 0x6615a4: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x6615a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6615a8:
    // 0x6615a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6615a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6615ac:
    // 0x6615ac: 0x8fa80440  lw          $t0, 0x440($sp)
    ctx->pc = 0x6615acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_6615b0:
    // 0x6615b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6615b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6615b4:
    // 0x6615b4: 0x8fa90444  lw          $t1, 0x444($sp)
    ctx->pc = 0x6615b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_6615b8:
    // 0x6615b8: 0x1000010b  b           . + 4 + (0x10B << 2)
label_6615bc:
    if (ctx->pc == 0x6615BCu) {
        ctx->pc = 0x6615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615B8u;
        // 0x6615bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6615C0u;
        goto label_6615c0;
    }
    ctx->pc = 0x6615B8u;
    {
        const bool branch_taken_0x6615b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615B8u;
        // 0x6615bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6615b8) {
            ctx->pc = 0x6619E8u;
            goto label_6619e8;
        }
    }
    ctx->pc = 0x6615C0u;
label_6615c0:
    // 0x6615c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6615c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6615c4:
    // 0x6615c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6615c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6615c8:
    // 0x6615c8: 0x24a5f3d8  addiu       $a1, $a1, -0xC28
    ctx->pc = 0x6615c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964184));
label_6615cc:
    // 0x6615cc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6615ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6615d0:
    // 0x6615d0: 0x27a70438  addiu       $a3, $sp, 0x438
    ctx->pc = 0x6615d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_6615d4:
    // 0x6615d4: 0x27a8043c  addiu       $t0, $sp, 0x43C
    ctx->pc = 0x6615d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_6615d8:
    // 0x6615d8: 0x27a90440  addiu       $t1, $sp, 0x440
    ctx->pc = 0x6615d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
label_6615dc:
    // 0x6615dc: 0xc1ff91c  jal         func_7FE470
label_6615e0:
    if (ctx->pc == 0x6615E0u) {
        ctx->pc = 0x6615E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615DCu;
        // 0x6615e0: 0x27aa0444  addiu       $t2, $sp, 0x444 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6615E4u;
        goto label_6615e4;
    }
    ctx->pc = 0x6615DCu;
    SET_GPR_U32(ctx, 31, 0x6615E4u);
    ctx->pc = 0x6615E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6615DCu;
    // 0x6615e0: 0x27aa0444  addiu       $t2, $sp, 0x444 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6615DCu, 0x6615E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6615E4u;
label_6615e4:
    // 0x6615e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6615e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6615e8:
    // 0x6615e8: 0xafa0044c  sw          $zero, 0x44C($sp)
    ctx->pc = 0x6615e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
label_6615ec:
    // 0x6615ec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6615ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_6615f0:
    // 0x6615f0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_6615f4:
    if (ctx->pc == 0x6615F4u) {
        ctx->pc = 0x6615F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615F0u;
        // 0x6615f4: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6615F8u;
        goto label_6615f8;
    }
    ctx->pc = 0x6615F0u;
    {
        const bool branch_taken_0x6615f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6615F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615F0u;
        // 0x6615f4: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6615f0) {
            ctx->pc = 0x661604u;
            goto label_661604;
        }
    }
    ctx->pc = 0x6615F8u;
label_6615f8:
    // 0x6615f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6615f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6615fc:
    // 0x6615fc: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_661600:
    if (ctx->pc == 0x661600u) {
        ctx->pc = 0x661600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615FCu;
        // 0x661600: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661604u;
        goto label_661604;
    }
    ctx->pc = 0x6615FCu;
    {
        const bool branch_taken_0x6615fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6615FCu;
        // 0x661600: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6615fc) {
            ctx->pc = 0x661674u;
            goto label_661674;
        }
    }
    ctx->pc = 0x661604u;
label_661604:
    // 0x661604: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x661604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661608:
    // 0x661608: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x661608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_66160c:
    // 0x66160c: 0xc197d86  jal         func_65F618
label_661610:
    if (ctx->pc == 0x661610u) {
        ctx->pc = 0x661610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66160Cu;
        // 0x661610: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661614u;
        goto label_661614;
    }
    ctx->pc = 0x66160Cu;
    SET_GPR_U32(ctx, 31, 0x661614u);
    ctx->pc = 0x661610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66160Cu;
    // 0x661610: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x66160Cu, 0x661614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661614u;
label_661614:
    // 0x661614: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x661614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661618:
    // 0x661618: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_66161c:
    if (ctx->pc == 0x66161Cu) {
        ctx->pc = 0x66161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661618u;
        // 0x66161c: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661620u;
        goto label_661620;
    }
    ctx->pc = 0x661618u;
    {
        const bool branch_taken_0x661618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x66161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661618u;
        // 0x66161c: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661618) {
            ctx->pc = 0x661664u;
            goto label_661664;
        }
    }
    ctx->pc = 0x661620u;
label_661620:
    // 0x661620: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x661620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661624:
    // 0x661624: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x661624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661628:
    // 0x661628: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x661628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_66162c:
    // 0x66162c: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
label_661630:
    if (ctx->pc == 0x661630u) {
        ctx->pc = 0x661630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66162Cu;
        // 0x661630: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661634u;
        goto label_661634;
    }
    ctx->pc = 0x66162Cu;
    {
        const bool branch_taken_0x66162c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x661630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66162Cu;
        // 0x661630: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66162c) {
            ctx->pc = 0x661664u;
            goto label_661664;
        }
    }
    ctx->pc = 0x661634u;
label_661634:
    // 0x661634: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x661634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661638:
    // 0x661638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66163c:
    // 0x66163c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66163cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661640:
    // 0x661640: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x661640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_661644:
    // 0x661644: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x661644u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_661648:
    // 0x661648: 0xc197d86  jal         func_65F618
label_66164c:
    if (ctx->pc == 0x66164Cu) {
        ctx->pc = 0x66164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661648u;
        // 0x66164c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661650u;
        goto label_661650;
    }
    ctx->pc = 0x661648u;
    SET_GPR_U32(ctx, 31, 0x661650u);
    ctx->pc = 0x66164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661648u;
    // 0x66164c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x661648u, 0x661650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661650u;
label_661650:
    // 0x661650: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x661650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661654:
    // 0x661654: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x661654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_661658:
    // 0x661658: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x661658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_66165c:
    // 0x66165c: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
label_661660:
    if (ctx->pc == 0x661660u) {
        ctx->pc = 0x661660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66165Cu;
        // 0x661660: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661664u;
        goto label_661664;
    }
    ctx->pc = 0x66165Cu;
    {
        const bool branch_taken_0x66165c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x661660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66165Cu;
        // 0x661660: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66165c) {
            ctx->pc = 0x661628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661628;
        }
    }
    ctx->pc = 0x661664u;
label_661664:
    // 0x661664: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x661664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_661668:
    // 0x661668: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x661668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_66166c:
    // 0x66166c: 0x10000006  b           . + 4 + (0x6 << 2)
label_661670:
    if (ctx->pc == 0x661670u) {
        ctx->pc = 0x661670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66166Cu;
        // 0x661670: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661674u;
        goto label_661674;
    }
    ctx->pc = 0x66166Cu;
    {
        const bool branch_taken_0x66166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66166Cu;
        // 0x661670: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66166c) {
            ctx->pc = 0x661688u;
            goto label_661688;
        }
    }
    ctx->pc = 0x661674u;
label_661674:
    // 0x661674: 0x8fa70438  lw          $a3, 0x438($sp)
    ctx->pc = 0x661674u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661678:
    // 0x661678: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x661678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_66167c:
    // 0x66167c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66167cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661680:
    // 0x661680: 0xc1ff91c  jal         func_7FE470
label_661684:
    if (ctx->pc == 0x661684u) {
        ctx->pc = 0x661684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661680u;
        // 0x661684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661688u;
        goto label_661688;
    }
    ctx->pc = 0x661680u;
    SET_GPR_U32(ctx, 31, 0x661688u);
    ctx->pc = 0x661684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661680u;
    // 0x661684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661680u, 0x661688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661688u;
label_661688:
    // 0x661688: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x661688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_66168c:
    // 0x66168c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x66168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661690:
    // 0x661690: 0x10620139  beq         $v1, $v0, . + 4 + (0x139 << 2)
label_661694:
    if (ctx->pc == 0x661694u) {
        ctx->pc = 0x661694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661690u;
        // 0x661694: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661698u;
        goto label_661698;
    }
    ctx->pc = 0x661690u;
    {
        const bool branch_taken_0x661690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661690u;
        // 0x661694: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661690) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661698u;
label_661698:
    // 0x661698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66169c:
    // 0x66169c: 0x24a5f430  addiu       $a1, $a1, -0xBD0
    ctx->pc = 0x66169cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964272));
label_6616a0:
    // 0x6616a0: 0xc1eb8e2  jal         func_7AE388
label_6616a4:
    if (ctx->pc == 0x6616A4u) {
        ctx->pc = 0x6616A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6616A0u;
        // 0x6616a4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6616A8u;
        goto label_6616a8;
    }
    ctx->pc = 0x6616A0u;
    SET_GPR_U32(ctx, 31, 0x6616A8u);
    ctx->pc = 0x6616A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6616A0u;
    // 0x6616a4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6616A0u, 0x6616A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6616A8u;
label_6616a8:
    // 0x6616a8: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x6616a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_6616ac:
    // 0x6616ac: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x6616acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6616b0:
    // 0x6616b0: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x6616b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_6616b4:
    // 0x6616b4: 0x8fa90438  lw          $t1, 0x438($sp)
    ctx->pc = 0x6616b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6616b8:
    // 0x6616b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6616b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6616bc:
    // 0x6616bc: 0x8faa043c  lw          $t2, 0x43C($sp)
    ctx->pc = 0x6616bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_6616c0:
    // 0x6616c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6616c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6616c4:
    // 0x6616c4: 0xc19789c  jal         func_65E270
label_6616c8:
    if (ctx->pc == 0x6616C8u) {
        ctx->pc = 0x6616C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6616C4u;
        // 0x6616c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6616CCu;
        goto label_6616cc;
    }
    ctx->pc = 0x6616C4u;
    SET_GPR_U32(ctx, 31, 0x6616CCu);
    ctx->pc = 0x6616C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6616C4u;
    // 0x6616c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6616C4u, 0x6616CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6616CCu;
label_6616cc:
    // 0x6616cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6616ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6616d0:
    // 0x6616d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6616d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6616d4:
    // 0x6616d4: 0xc1eb53a  jal         func_7AD4E8
label_6616d8:
    if (ctx->pc == 0x6616D8u) {
        ctx->pc = 0x6616D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6616D4u;
        // 0x6616d8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6616DCu;
        goto label_6616dc;
    }
    ctx->pc = 0x6616D4u;
    SET_GPR_U32(ctx, 31, 0x6616DCu);
    ctx->pc = 0x6616D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6616D4u;
    // 0x6616d8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6616D4u, 0x6616DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6616DCu;
label_6616dc:
    // 0x6616dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6616dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6616e0:
    // 0x6616e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6616e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6616e4:
    // 0x6616e4: 0xc1eb8e2  jal         func_7AE388
label_6616e8:
    if (ctx->pc == 0x6616E8u) {
        ctx->pc = 0x6616E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6616E4u;
        // 0x6616e8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6616ECu;
        goto label_6616ec;
    }
    ctx->pc = 0x6616E4u;
    SET_GPR_U32(ctx, 31, 0x6616ECu);
    ctx->pc = 0x6616E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6616E4u;
    // 0x6616e8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6616E4u, 0x6616ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6616ECu;
label_6616ec:
    // 0x6616ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6616ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6616f0:
    // 0x6616f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6616f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6616f4:
    // 0x6616f4: 0xc1eb53a  jal         func_7AD4E8
label_6616f8:
    if (ctx->pc == 0x6616F8u) {
        ctx->pc = 0x6616F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6616F4u;
        // 0x6616f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6616FCu;
        goto label_6616fc;
    }
    ctx->pc = 0x6616F4u;
    SET_GPR_U32(ctx, 31, 0x6616FCu);
    ctx->pc = 0x6616F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6616F4u;
    // 0x6616f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6616F4u, 0x6616FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6616FCu;
label_6616fc:
    // 0x6616fc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6616fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661700:
    // 0x661700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661704:
    // 0x661704: 0xc1eb99e  jal         func_7AE678
label_661708:
    if (ctx->pc == 0x661708u) {
        ctx->pc = 0x661708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661704u;
        // 0x661708: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66170Cu;
        goto label_66170c;
    }
    ctx->pc = 0x661704u;
    SET_GPR_U32(ctx, 31, 0x66170Cu);
    ctx->pc = 0x661708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661704u;
    // 0x661708: 0x2610f3a8  addiu       $s0, $s0, -0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661704u, 0x66170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66170Cu;
label_66170c:
    // 0x66170c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66170cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661710:
    // 0x661710: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661710u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661714:
    // 0x661714: 0xc1eb90a  jal         func_7AE428
label_661718:
    if (ctx->pc == 0x661718u) {
        ctx->pc = 0x661718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661714u;
        // 0x661718: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66171Cu;
        goto label_66171c;
    }
    ctx->pc = 0x661714u;
    SET_GPR_U32(ctx, 31, 0x66171Cu);
    ctx->pc = 0x661718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661714u;
    // 0x661718: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661714u, 0x66171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66171Cu;
label_66171c:
    // 0x66171c: 0x8fa30444  lw          $v1, 0x444($sp)
    ctx->pc = 0x66171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_661720:
    // 0x661720: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_661724:
    if (ctx->pc == 0x661724u) {
        ctx->pc = 0x661724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661720u;
        // 0x661724: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661728u;
        goto label_661728;
    }
    ctx->pc = 0x661720u;
    {
        const bool branch_taken_0x661720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x661724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661720u;
        // 0x661724: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661720) {
            ctx->pc = 0x661744u;
            goto label_661744;
        }
    }
    ctx->pc = 0x661728u;
label_661728:
    // 0x661728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66172c:
    // 0x66172c: 0xc1eb99e  jal         func_7AE678
label_661730:
    if (ctx->pc == 0x661730u) {
        ctx->pc = 0x661730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66172Cu;
        // 0x661730: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661734u;
        goto label_661734;
    }
    ctx->pc = 0x66172Cu;
    SET_GPR_U32(ctx, 31, 0x661734u);
    ctx->pc = 0x661730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66172Cu;
    // 0x661730: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66172Cu, 0x661734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661734u;
label_661734:
    // 0x661734: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x661734u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_661738:
    // 0x661738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66173c:
    // 0x66173c: 0xc1eb90a  jal         func_7AE428
label_661740:
    if (ctx->pc == 0x661740u) {
        ctx->pc = 0x661740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66173Cu;
        // 0x661740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661744u;
        goto label_661744;
    }
    ctx->pc = 0x66173Cu;
    SET_GPR_U32(ctx, 31, 0x661744u);
    ctx->pc = 0x661740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66173Cu;
    // 0x661740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x66173Cu, 0x661744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661744u;
label_661744:
    // 0x661744: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661748:
    // 0x661748: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66174c:
    // 0x66174c: 0x8fa80440  lw          $t0, 0x440($sp)
    ctx->pc = 0x66174cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661750:
    // 0x661750: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661754:
    // 0x661754: 0x8fa90444  lw          $t1, 0x444($sp)
    ctx->pc = 0x661754u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_661758:
    // 0x661758: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_66175c:
    if (ctx->pc == 0x66175Cu) {
        ctx->pc = 0x66175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661758u;
        // 0x66175c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661760u;
        goto label_661760;
    }
    ctx->pc = 0x661758u;
    {
        const bool branch_taken_0x661758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661758u;
        // 0x66175c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661758) {
            ctx->pc = 0x6619E8u;
            goto label_6619e8;
        }
    }
    ctx->pc = 0x661760u;
label_661760:
    // 0x661760: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661764:
    // 0x661764: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x661764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_661768:
    // 0x661768: 0x24a5f490  addiu       $a1, $a1, -0xB70
    ctx->pc = 0x661768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964368));
label_66176c:
    // 0x66176c: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x66176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_661770:
    // 0x661770: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x661770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_661774:
    // 0x661774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661778:
    // 0x661778: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x661778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
label_66177c:
    // 0x66177c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x66177cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_661780:
    // 0x661780: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x661780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661784:
    // 0x661784: 0xc1ff91c  jal         func_7FE470
label_661788:
    if (ctx->pc == 0x661788u) {
        ctx->pc = 0x661788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661784u;
        // 0x661788: 0x27a8043c  addiu       $t0, $sp, 0x43C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66178Cu;
        goto label_66178c;
    }
    ctx->pc = 0x661784u;
    SET_GPR_U32(ctx, 31, 0x66178Cu);
    ctx->pc = 0x661788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661784u;
    // 0x661788: 0x27a8043c  addiu       $t0, $sp, 0x43C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661784u, 0x66178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66178Cu;
label_66178c:
    // 0x66178c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66178cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661790:
    // 0x661790: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x661790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_661794:
    // 0x661794: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_661798:
    if (ctx->pc == 0x661798u) {
        ctx->pc = 0x661798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661794u;
        // 0x661798: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66179Cu;
        goto label_66179c;
    }
    ctx->pc = 0x661794u;
    {
        const bool branch_taken_0x661794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661794u;
        // 0x661798: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661794) {
            ctx->pc = 0x6617A4u;
            goto label_6617a4;
        }
    }
    ctx->pc = 0x66179Cu;
label_66179c:
    // 0x66179c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_6617a0:
    if (ctx->pc == 0x6617A0u) {
        ctx->pc = 0x6617A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66179Cu;
        // 0x6617a0: 0x8fa80430  lw          $t0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6617A4u;
        goto label_6617a4;
    }
    ctx->pc = 0x66179Cu;
    {
        const bool branch_taken_0x66179c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6617A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66179Cu;
        // 0x6617a0: 0x8fa80430  lw          $t0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66179c) {
            ctx->pc = 0x6617D0u;
            goto label_6617d0;
        }
    }
    ctx->pc = 0x6617A4u;
label_6617a4:
    // 0x6617a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6617a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_6617a8:
    // 0x6617a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6617a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6617ac:
    // 0x6617ac: 0x2445ef00  addiu       $a1, $v0, -0x1100
    ctx->pc = 0x6617acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962944));
label_6617b0:
    // 0x6617b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6617b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6617b4:
    // 0x6617b4: 0xc1ff91c  jal         func_7FE470
label_6617b8:
    if (ctx->pc == 0x6617B8u) {
        ctx->pc = 0x6617B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6617B4u;
        // 0x6617b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6617BCu;
        goto label_6617bc;
    }
    ctx->pc = 0x6617B4u;
    SET_GPR_U32(ctx, 31, 0x6617BCu);
    ctx->pc = 0x6617B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6617B4u;
    // 0x6617b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6617B4u, 0x6617BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6617BCu;
label_6617bc:
    // 0x6617bc: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x6617bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_6617c0:
    // 0x6617c0: 0xafa00440  sw          $zero, 0x440($sp)
    ctx->pc = 0x6617c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
label_6617c4:
    // 0x6617c4: 0xafa00444  sw          $zero, 0x444($sp)
    ctx->pc = 0x6617c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
label_6617c8:
    // 0x6617c8: 0x1000000f  b           . + 4 + (0xF << 2)
label_6617cc:
    if (ctx->pc == 0x6617CCu) {
        ctx->pc = 0x6617CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6617C8u;
        // 0x6617cc: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6617D0u;
        goto label_6617d0;
    }
    ctx->pc = 0x6617C8u;
    {
        const bool branch_taken_0x6617c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6617CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6617C8u;
        // 0x6617cc: 0xafa00448  sw          $zero, 0x448($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6617c8) {
            ctx->pc = 0x661808u;
            goto label_661808;
        }
    }
    ctx->pc = 0x6617D0u;
label_6617d0:
    // 0x6617d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6617d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6617d4:
    // 0x6617d4: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x6617d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
label_6617d8:
    // 0x6617d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6617d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6617dc:
    // 0x6617dc: 0x27a60440  addiu       $a2, $sp, 0x440
    ctx->pc = 0x6617dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
label_6617e0:
    // 0x6617e0: 0xc1ff91c  jal         func_7FE470
label_6617e4:
    if (ctx->pc == 0x6617E4u) {
        ctx->pc = 0x6617E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6617E0u;
        // 0x6617e4: 0x27a70444  addiu       $a3, $sp, 0x444 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6617E8u;
        goto label_6617e8;
    }
    ctx->pc = 0x6617E0u;
    SET_GPR_U32(ctx, 31, 0x6617E8u);
    ctx->pc = 0x6617E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6617E0u;
    // 0x6617e4: 0x27a70444  addiu       $a3, $sp, 0x444 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6617E0u, 0x6617E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6617E8u;
label_6617e8:
    // 0x6617e8: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x6617e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6617ec:
    // 0x6617ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6617ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6617f0:
    // 0x6617f0: 0x24a5f508  addiu       $a1, $a1, -0xAF8
    ctx->pc = 0x6617f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964488));
label_6617f4:
    // 0x6617f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6617f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6617f8:
    // 0x6617f8: 0x27a60448  addiu       $a2, $sp, 0x448
    ctx->pc = 0x6617f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
label_6617fc:
    // 0x6617fc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6617fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_661800:
    // 0x661800: 0xc1ff91c  jal         func_7FE470
label_661804:
    if (ctx->pc == 0x661804u) {
        ctx->pc = 0x661804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661800u;
        // 0x661804: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661808u;
        goto label_661808;
    }
    ctx->pc = 0x661800u;
    SET_GPR_U32(ctx, 31, 0x661808u);
    ctx->pc = 0x661804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661800u;
    // 0x661804: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661800u, 0x661808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661808u;
label_661808:
    // 0x661808: 0x8fa40448  lw          $a0, 0x448($sp)
    ctx->pc = 0x661808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
label_66180c:
    // 0x66180c: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
label_661810:
    if (ctx->pc == 0x661810u) {
        ctx->pc = 0x661810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66180Cu;
        // 0x661810: 0xafa0044c  sw          $zero, 0x44C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661814u;
        goto label_661814;
    }
    ctx->pc = 0x66180Cu;
    {
        const bool branch_taken_0x66180c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66180c) {
            ctx->pc = 0x661810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66180Cu;
            // 0x661810: 0xafa0044c  sw          $zero, 0x44C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x661834u;
            goto label_661834;
        }
    }
    ctx->pc = 0x661814u;
label_661814:
    // 0x661814: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_661818:
    if (ctx->pc == 0x661818u) {
        ctx->pc = 0x661818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661814u;
        // 0x661818: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66181Cu;
        goto label_66181c;
    }
    ctx->pc = 0x661814u;
    {
        const bool branch_taken_0x661814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x661814) {
            ctx->pc = 0x661818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x661814u;
            // 0x661818: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66181Cu;
            goto label_66181c;
        }
    }
    ctx->pc = 0x66181Cu;
label_66181c:
    // 0x66181c: 0x8fa20440  lw          $v0, 0x440($sp)
    ctx->pc = 0x66181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661820:
    // 0x661820: 0x8fa30444  lw          $v1, 0x444($sp)
    ctx->pc = 0x661820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
label_661824:
    // 0x661824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x661824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_661828:
    // 0x661828: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x661828u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_66182c:
    // 0x66182c: 0x1012  mflo        $v0
    ctx->pc = 0x66182cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_661830:
    // 0x661830: 0xafa2044c  sw          $v0, 0x44C($sp)
    ctx->pc = 0x661830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 2));
label_661834:
    // 0x661834: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661838:
    // 0x661838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66183c:
    // 0x66183c: 0x24a5f560  addiu       $a1, $a1, -0xAA0
    ctx->pc = 0x66183cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
label_661840:
    // 0x661840: 0xc1eb8e2  jal         func_7AE388
label_661844:
    if (ctx->pc == 0x661844u) {
        ctx->pc = 0x661844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661840u;
        // 0x661844: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661848u;
        goto label_661848;
    }
    ctx->pc = 0x661840u;
    SET_GPR_U32(ctx, 31, 0x661848u);
    ctx->pc = 0x661844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661840u;
    // 0x661844: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661840u, 0x661848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661848u;
label_661848:
    // 0x661848: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661848u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_66184c:
    // 0x66184c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x66184cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661850:
    // 0x661850: 0x8fa9043c  lw          $t1, 0x43C($sp)
    ctx->pc = 0x661850u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_661854:
    // 0x661854: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661858:
    // 0x661858: 0x8faa044c  lw          $t2, 0x44C($sp)
    ctx->pc = 0x661858u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1100)));
label_66185c:
    // 0x66185c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66185cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661860:
    // 0x661860: 0xc19789c  jal         func_65E270
label_661864:
    if (ctx->pc == 0x661864u) {
        ctx->pc = 0x661864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661860u;
        // 0x661864: 0x26e80001  addiu       $t0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661868u;
        goto label_661868;
    }
    ctx->pc = 0x661860u;
    SET_GPR_U32(ctx, 31, 0x661868u);
    ctx->pc = 0x661864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661860u;
    // 0x661864: 0x26e80001  addiu       $t0, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x661860u, 0x661868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661868u;
label_661868:
    // 0x661868: 0x100000c4  b           . + 4 + (0xC4 << 2)
label_66186c:
    if (ctx->pc == 0x66186Cu) {
        ctx->pc = 0x66186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661868u;
        // 0x66186c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661870u;
        goto label_661870;
    }
    ctx->pc = 0x661868u;
    {
        const bool branch_taken_0x661868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661868u;
        // 0x66186c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661868) {
            ctx->pc = 0x661B7Cu;
            goto label_661b7c;
        }
    }
    ctx->pc = 0x661870u;
label_661870:
    // 0x661870: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x661870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_661874:
    // 0x661874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661878:
    // 0x661878: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x661878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
label_66187c:
    // 0x66187c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x66187cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_661880:
    // 0x661880: 0x27a70438  addiu       $a3, $sp, 0x438
    ctx->pc = 0x661880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_661884:
    // 0x661884: 0x27a8043c  addiu       $t0, $sp, 0x43C
    ctx->pc = 0x661884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_661888:
    // 0x661888: 0xc1ff91c  jal         func_7FE470
label_66188c:
    if (ctx->pc == 0x66188Cu) {
        ctx->pc = 0x66188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661888u;
        // 0x66188c: 0x27a90440  addiu       $t1, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661890u;
        goto label_661890;
    }
    ctx->pc = 0x661888u;
    SET_GPR_U32(ctx, 31, 0x661890u);
    ctx->pc = 0x66188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661888u;
    // 0x66188c: 0x27a90440  addiu       $t1, $sp, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661888u, 0x661890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661890u;
label_661890:
    // 0x661890: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x661890u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661894:
    // 0x661894: 0xafa0044c  sw          $zero, 0x44C($sp)
    ctx->pc = 0x661894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
label_661898:
    // 0x661898: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x661898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
label_66189c:
    // 0x66189c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x66189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_6618a0:
    // 0x6618a0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_6618a4:
    if (ctx->pc == 0x6618A4u) {
        ctx->pc = 0x6618A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618A0u;
        // 0x6618a4: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6618A8u;
        goto label_6618a8;
    }
    ctx->pc = 0x6618A0u;
    {
        const bool branch_taken_0x6618a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6618A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618A0u;
        // 0x6618a4: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6618a0) {
            ctx->pc = 0x6618B4u;
            goto label_6618b4;
        }
    }
    ctx->pc = 0x6618A8u;
label_6618a8:
    // 0x6618a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6618a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6618ac:
    // 0x6618ac: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
label_6618b0:
    if (ctx->pc == 0x6618B0u) {
        ctx->pc = 0x6618B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618ACu;
        // 0x6618b0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6618B4u;
        goto label_6618b4;
    }
    ctx->pc = 0x6618ACu;
    {
        const bool branch_taken_0x6618ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6618B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618ACu;
        // 0x6618b0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6618ac) {
            ctx->pc = 0x661920u;
            goto label_661920;
        }
    }
    ctx->pc = 0x6618B4u;
label_6618b4:
    // 0x6618b4: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x6618b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6618b8:
    // 0x6618b8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6618b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6618bc:
    // 0x6618bc: 0xc197d86  jal         func_65F618
label_6618c0:
    if (ctx->pc == 0x6618C0u) {
        ctx->pc = 0x6618C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618BCu;
        // 0x6618c0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6618C4u;
        goto label_6618c4;
    }
    ctx->pc = 0x6618BCu;
    SET_GPR_U32(ctx, 31, 0x6618C4u);
    ctx->pc = 0x6618C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6618BCu;
    // 0x6618c0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x6618BCu, 0x6618C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6618C4u;
label_6618c4:
    // 0x6618c4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6618c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6618c8:
    // 0x6618c8: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_6618cc:
    if (ctx->pc == 0x6618CCu) {
        ctx->pc = 0x6618CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618C8u;
        // 0x6618cc: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6618D0u;
        goto label_6618d0;
    }
    ctx->pc = 0x6618C8u;
    {
        const bool branch_taken_0x6618c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6618CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618C8u;
        // 0x6618cc: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6618c8) {
            ctx->pc = 0x661914u;
            goto label_661914;
        }
    }
    ctx->pc = 0x6618D0u;
label_6618d0:
    // 0x6618d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6618d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6618d4:
    // 0x6618d4: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x6618d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6618d8:
    // 0x6618d8: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x6618d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_6618dc:
    // 0x6618dc: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
label_6618e0:
    if (ctx->pc == 0x6618E0u) {
        ctx->pc = 0x6618E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618DCu;
        // 0x6618e0: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6618E4u;
        goto label_6618e4;
    }
    ctx->pc = 0x6618DCu;
    {
        const bool branch_taken_0x6618dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6618E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618DCu;
        // 0x6618e0: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6618dc) {
            ctx->pc = 0x661914u;
            goto label_661914;
        }
    }
    ctx->pc = 0x6618E4u;
label_6618e4:
    // 0x6618e4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6618e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6618e8:
    // 0x6618e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6618e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6618ec:
    // 0x6618ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6618ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6618f0:
    // 0x6618f0: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x6618f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_6618f4:
    // 0x6618f4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x6618f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6618f8:
    // 0x6618f8: 0xc197d86  jal         func_65F618
label_6618fc:
    if (ctx->pc == 0x6618FCu) {
        ctx->pc = 0x6618FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6618F8u;
        // 0x6618fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661900u;
        goto label_661900;
    }
    ctx->pc = 0x6618F8u;
    SET_GPR_U32(ctx, 31, 0x661900u);
    ctx->pc = 0x6618FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6618F8u;
    // 0x6618fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x6618F8u, 0x661900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661900u;
label_661900:
    // 0x661900: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x661900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661904:
    // 0x661904: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x661904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_661908:
    // 0x661908: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x661908u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_66190c:
    // 0x66190c: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
label_661910:
    if (ctx->pc == 0x661910u) {
        ctx->pc = 0x661910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66190Cu;
        // 0x661910: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661914u;
        goto label_661914;
    }
    ctx->pc = 0x66190Cu;
    {
        const bool branch_taken_0x66190c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x661910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66190Cu;
        // 0x661910: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66190c) {
            ctx->pc = 0x6618D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6618d8;
        }
    }
    ctx->pc = 0x661914u;
label_661914:
    // 0x661914: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x661914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_661918:
    // 0x661918: 0x10000006  b           . + 4 + (0x6 << 2)
label_66191c:
    if (ctx->pc == 0x66191Cu) {
        ctx->pc = 0x66191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661918u;
        // 0x66191c: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661920u;
        goto label_661920;
    }
    ctx->pc = 0x661918u;
    {
        const bool branch_taken_0x661918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661918u;
        // 0x66191c: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661918) {
            ctx->pc = 0x661934u;
            goto label_661934;
        }
    }
    ctx->pc = 0x661920u;
label_661920:
    // 0x661920: 0x8fa70438  lw          $a3, 0x438($sp)
    ctx->pc = 0x661920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661924:
    // 0x661924: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x661924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_661928:
    // 0x661928: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x661928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66192c:
    // 0x66192c: 0xc1ff91c  jal         func_7FE470
label_661930:
    if (ctx->pc == 0x661930u) {
        ctx->pc = 0x661930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66192Cu;
        // 0x661930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661934u;
        goto label_661934;
    }
    ctx->pc = 0x66192Cu;
    SET_GPR_U32(ctx, 31, 0x661934u);
    ctx->pc = 0x661930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66192Cu;
    // 0x661930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66192Cu, 0x661934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661934u;
label_661934:
    // 0x661934: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x661934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661938:
    // 0x661938: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x661938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_66193c:
    // 0x66193c: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
label_661940:
    if (ctx->pc == 0x661940u) {
        ctx->pc = 0x661940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66193Cu;
        // 0x661940: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661944u;
        goto label_661944;
    }
    ctx->pc = 0x66193Cu;
    {
        const bool branch_taken_0x66193c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66193Cu;
        // 0x661940: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66193c) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661944u;
label_661944:
    // 0x661944: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661948:
    // 0x661948: 0x24a5f5f0  addiu       $a1, $a1, -0xA10
    ctx->pc = 0x661948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
label_66194c:
    // 0x66194c: 0xc1eb8e2  jal         func_7AE388
label_661950:
    if (ctx->pc == 0x661950u) {
        ctx->pc = 0x661950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66194Cu;
        // 0x661950: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661954u;
        goto label_661954;
    }
    ctx->pc = 0x66194Cu;
    SET_GPR_U32(ctx, 31, 0x661954u);
    ctx->pc = 0x661950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66194Cu;
    // 0x661950: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66194Cu, 0x661954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661954u;
label_661954:
    // 0x661954: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661954u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661958:
    // 0x661958: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x661958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_66195c:
    // 0x66195c: 0x8fa90438  lw          $t1, 0x438($sp)
    ctx->pc = 0x66195cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661960:
    // 0x661960: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661964:
    // 0x661964: 0x8faa043c  lw          $t2, 0x43C($sp)
    ctx->pc = 0x661964u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_661968:
    // 0x661968: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66196c:
    // 0x66196c: 0xc19789c  jal         func_65E270
label_661970:
    if (ctx->pc == 0x661970u) {
        ctx->pc = 0x661970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66196Cu;
        // 0x661970: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661974u;
        goto label_661974;
    }
    ctx->pc = 0x66196Cu;
    SET_GPR_U32(ctx, 31, 0x661974u);
    ctx->pc = 0x661970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66196Cu;
    // 0x661970: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66196Cu, 0x661974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661974u;
label_661974:
    // 0x661974: 0x8fa30440  lw          $v1, 0x440($sp)
    ctx->pc = 0x661974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661978:
    // 0x661978: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
label_66197c:
    if (ctx->pc == 0x66197Cu) {
        ctx->pc = 0x66197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661978u;
        // 0x66197c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661980u;
        goto label_661980;
    }
    ctx->pc = 0x661978u;
    {
        const bool branch_taken_0x661978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661978u;
        // 0x66197c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661978) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661980u;
label_661980:
    // 0x661980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661984:
    // 0x661984: 0xc1eb53a  jal         func_7AD4E8
label_661988:
    if (ctx->pc == 0x661988u) {
        ctx->pc = 0x661988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661984u;
        // 0x661988: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66198Cu;
        goto label_66198c;
    }
    ctx->pc = 0x661984u;
    SET_GPR_U32(ctx, 31, 0x66198Cu);
    ctx->pc = 0x661988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661984u;
    // 0x661988: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661984u, 0x66198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66198Cu;
label_66198c:
    // 0x66198c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x66198cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661990:
    // 0x661990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x661990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661994:
    // 0x661994: 0xc1eb8e2  jal         func_7AE388
label_661998:
    if (ctx->pc == 0x661998u) {
        ctx->pc = 0x661998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661994u;
        // 0x661998: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66199Cu;
        goto label_66199c;
    }
    ctx->pc = 0x661994u;
    SET_GPR_U32(ctx, 31, 0x66199Cu);
    ctx->pc = 0x661998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661994u;
    // 0x661998: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661994u, 0x66199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66199Cu;
label_66199c:
    // 0x66199c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66199cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6619a0:
    // 0x6619a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6619a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6619a4:
    // 0x6619a4: 0xc1eb53a  jal         func_7AD4E8
label_6619a8:
    if (ctx->pc == 0x6619A8u) {
        ctx->pc = 0x6619A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619A4u;
        // 0x6619a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6619ACu;
        goto label_6619ac;
    }
    ctx->pc = 0x6619A4u;
    SET_GPR_U32(ctx, 31, 0x6619ACu);
    ctx->pc = 0x6619A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6619A4u;
    // 0x6619a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6619A4u, 0x6619ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6619ACu;
label_6619ac:
    // 0x6619ac: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6619acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_6619b0:
    // 0x6619b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6619b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6619b4:
    // 0x6619b4: 0xc1eb99e  jal         func_7AE678
label_6619b8:
    if (ctx->pc == 0x6619B8u) {
        ctx->pc = 0x6619B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619B4u;
        // 0x6619b8: 0x2610f650  addiu       $s0, $s0, -0x9B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6619BCu;
        goto label_6619bc;
    }
    ctx->pc = 0x6619B4u;
    SET_GPR_U32(ctx, 31, 0x6619BCu);
    ctx->pc = 0x6619B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6619B4u;
    // 0x6619b8: 0x2610f650  addiu       $s0, $s0, -0x9B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6619B4u, 0x6619BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6619BCu;
label_6619bc:
    // 0x6619bc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x6619bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_6619c0:
    // 0x6619c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6619c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6619c4:
    // 0x6619c4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x6619c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6619c8:
    // 0x6619c8: 0xc1eb90a  jal         func_7AE428
label_6619cc:
    if (ctx->pc == 0x6619CCu) {
        ctx->pc = 0x6619CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619C8u;
        // 0x6619cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6619D0u;
        goto label_6619d0;
    }
    ctx->pc = 0x6619C8u;
    SET_GPR_U32(ctx, 31, 0x6619D0u);
    ctx->pc = 0x6619CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6619C8u;
    // 0x6619cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6619C8u, 0x6619D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6619D0u;
label_6619d0:
    // 0x6619d0: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x6619d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_6619d4:
    // 0x6619d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6619d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6619d8:
    // 0x6619d8: 0x8fa80440  lw          $t0, 0x440($sp)
    ctx->pc = 0x6619d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_6619dc:
    // 0x6619dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6619dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6619e0:
    // 0x6619e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6619e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6619e4:
    // 0x6619e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6619e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6619e8:
    // 0x6619e8: 0xc19789c  jal         func_65E270
label_6619ec:
    if (ctx->pc == 0x6619ECu) {
        ctx->pc = 0x6619ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619E8u;
        // 0x6619ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6619F0u;
        goto label_6619f0;
    }
    ctx->pc = 0x6619E8u;
    SET_GPR_U32(ctx, 31, 0x6619F0u);
    ctx->pc = 0x6619ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6619E8u;
    // 0x6619ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6619E8u, 0x6619F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6619F0u;
label_6619f0:
    // 0x6619f0: 0x10000062  b           . + 4 + (0x62 << 2)
label_6619f4:
    if (ctx->pc == 0x6619F4u) {
        ctx->pc = 0x6619F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619F0u;
        // 0x6619f4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6619F8u;
        goto label_6619f8;
    }
    ctx->pc = 0x6619F0u;
    {
        const bool branch_taken_0x6619f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6619F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6619F0u;
        // 0x6619f4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6619f0) {
            ctx->pc = 0x661B7Cu;
            goto label_661b7c;
        }
    }
    ctx->pc = 0x6619F8u;
label_6619f8:
    // 0x6619f8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6619f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6619fc:
    // 0x6619fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6619fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661a00:
    // 0x661a00: 0x24a5f670  addiu       $a1, $a1, -0x990
    ctx->pc = 0x661a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964848));
label_661a04:
    // 0x661a04: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x661a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_661a08:
    // 0x661a08: 0x27a70438  addiu       $a3, $sp, 0x438
    ctx->pc = 0x661a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
label_661a0c:
    // 0x661a0c: 0x27a8043c  addiu       $t0, $sp, 0x43C
    ctx->pc = 0x661a0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
label_661a10:
    // 0x661a10: 0xc1ff91c  jal         func_7FE470
label_661a14:
    if (ctx->pc == 0x661A14u) {
        ctx->pc = 0x661A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A10u;
        // 0x661a14: 0x27a90440  addiu       $t1, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A18u;
        goto label_661a18;
    }
    ctx->pc = 0x661A10u;
    SET_GPR_U32(ctx, 31, 0x661A18u);
    ctx->pc = 0x661A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661A10u;
    // 0x661a14: 0x27a90440  addiu       $t1, $sp, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661A10u, 0x661A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661A18u;
label_661a18:
    // 0x661a18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x661a18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_661a1c:
    // 0x661a1c: 0xafa0044c  sw          $zero, 0x44C($sp)
    ctx->pc = 0x661a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
label_661a20:
    // 0x661a20: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x661a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
label_661a24:
    // 0x661a24: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x661a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_661a28:
    // 0x661a28: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_661a2c:
    if (ctx->pc == 0x661A2Cu) {
        ctx->pc = 0x661A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A28u;
        // 0x661a2c: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A30u;
        goto label_661a30;
    }
    ctx->pc = 0x661A28u;
    {
        const bool branch_taken_0x661a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A28u;
        // 0x661a2c: 0xafa00444  sw          $zero, 0x444($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661a28) {
            ctx->pc = 0x661A3Cu;
            goto label_661a3c;
        }
    }
    ctx->pc = 0x661A30u;
label_661a30:
    // 0x661a30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x661a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_661a34:
    // 0x661a34: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
label_661a38:
    if (ctx->pc == 0x661A38u) {
        ctx->pc = 0x661A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A34u;
        // 0x661a38: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A3Cu;
        goto label_661a3c;
    }
    ctx->pc = 0x661A34u;
    {
        const bool branch_taken_0x661a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x661A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A34u;
        // 0x661a38: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661a34) {
            ctx->pc = 0x661AA8u;
            goto label_661aa8;
        }
    }
    ctx->pc = 0x661A3Cu;
label_661a3c:
    // 0x661a3c: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x661a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661a40:
    // 0x661a40: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x661a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_661a44:
    // 0x661a44: 0xc197d86  jal         func_65F618
label_661a48:
    if (ctx->pc == 0x661A48u) {
        ctx->pc = 0x661A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A44u;
        // 0x661a48: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A4Cu;
        goto label_661a4c;
    }
    ctx->pc = 0x661A44u;
    SET_GPR_U32(ctx, 31, 0x661A4Cu);
    ctx->pc = 0x661A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661A44u;
    // 0x661a48: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x661A44u, 0x661A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661A4Cu;
label_661a4c:
    // 0x661a4c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x661a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661a50:
    // 0x661a50: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_661a54:
    if (ctx->pc == 0x661A54u) {
        ctx->pc = 0x661A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A50u;
        // 0x661a54: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A58u;
        goto label_661a58;
    }
    ctx->pc = 0x661A50u;
    {
        const bool branch_taken_0x661a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x661A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A50u;
        // 0x661a54: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661a50) {
            ctx->pc = 0x661A9Cu;
            goto label_661a9c;
        }
    }
    ctx->pc = 0x661A58u;
label_661a58:
    // 0x661a58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x661a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661a5c:
    // 0x661a5c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x661a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661a60:
    // 0x661a60: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x661a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661a64:
    // 0x661a64: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
label_661a68:
    if (ctx->pc == 0x661A68u) {
        ctx->pc = 0x661A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A64u;
        // 0x661a68: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A6Cu;
        goto label_661a6c;
    }
    ctx->pc = 0x661A64u;
    {
        const bool branch_taken_0x661a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x661A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A64u;
        // 0x661a68: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661a64) {
            ctx->pc = 0x661A9Cu;
            goto label_661a9c;
        }
    }
    ctx->pc = 0x661A6Cu;
label_661a6c:
    // 0x661a6c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x661a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661a70:
    // 0x661a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x661a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661a74:
    // 0x661a74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661a78:
    // 0x661a78: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x661a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_661a7c:
    // 0x661a7c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x661a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_661a80:
    // 0x661a80: 0xc197d86  jal         func_65F618
label_661a84:
    if (ctx->pc == 0x661A84u) {
        ctx->pc = 0x661A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A80u;
        // 0x661a84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A88u;
        goto label_661a88;
    }
    ctx->pc = 0x661A80u;
    SET_GPR_U32(ctx, 31, 0x661A88u);
    ctx->pc = 0x661A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661A80u;
    // 0x661a84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F618u, 0x661A80u, 0x661A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661A88u;
label_661a88:
    // 0x661a88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x661a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_661a8c:
    // 0x661a8c: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x661a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_661a90:
    // 0x661a90: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x661a90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_661a94:
    // 0x661a94: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
label_661a98:
    if (ctx->pc == 0x661A98u) {
        ctx->pc = 0x661A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A94u;
        // 0x661a98: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661A9Cu;
        goto label_661a9c;
    }
    ctx->pc = 0x661A94u;
    {
        const bool branch_taken_0x661a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x661A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661A94u;
        // 0x661a98: 0xafa20438  sw          $v0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661a94) {
            ctx->pc = 0x661A60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_661a60;
        }
    }
    ctx->pc = 0x661A9Cu;
label_661a9c:
    // 0x661a9c: 0xafa0043c  sw          $zero, 0x43C($sp)
    ctx->pc = 0x661a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 0));
label_661aa0:
    // 0x661aa0: 0x10000006  b           . + 4 + (0x6 << 2)
label_661aa4:
    if (ctx->pc == 0x661AA4u) {
        ctx->pc = 0x661AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AA0u;
        // 0x661aa4: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661AA8u;
        goto label_661aa8;
    }
    ctx->pc = 0x661AA0u;
    {
        const bool branch_taken_0x661aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x661AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AA0u;
        // 0x661aa4: 0xafa00440  sw          $zero, 0x440($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661aa0) {
            ctx->pc = 0x661ABCu;
            goto label_661abc;
        }
    }
    ctx->pc = 0x661AA8u;
label_661aa8:
    // 0x661aa8: 0x8fa70438  lw          $a3, 0x438($sp)
    ctx->pc = 0x661aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661aac:
    // 0x661aac: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x661aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
label_661ab0:
    // 0x661ab0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x661ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661ab4:
    // 0x661ab4: 0xc1ff91c  jal         func_7FE470
label_661ab8:
    if (ctx->pc == 0x661AB8u) {
        ctx->pc = 0x661AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AB4u;
        // 0x661ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661ABCu;
        goto label_661abc;
    }
    ctx->pc = 0x661AB4u;
    SET_GPR_U32(ctx, 31, 0x661ABCu);
    ctx->pc = 0x661AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661AB4u;
    // 0x661ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x661AB4u, 0x661ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661ABCu;
label_661abc:
    // 0x661abc: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x661abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661ac0:
    // 0x661ac0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x661ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_661ac4:
    // 0x661ac4: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_661ac8:
    if (ctx->pc == 0x661AC8u) {
        ctx->pc = 0x661AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AC4u;
        // 0x661ac8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661ACCu;
        goto label_661acc;
    }
    ctx->pc = 0x661AC4u;
    {
        const bool branch_taken_0x661ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x661AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AC4u;
        // 0x661ac8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661ac4) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661ACCu;
label_661acc:
    // 0x661acc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661ad0:
    // 0x661ad0: 0x24a5f6b0  addiu       $a1, $a1, -0x950
    ctx->pc = 0x661ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964912));
label_661ad4:
    // 0x661ad4: 0xc1eb8e2  jal         func_7AE388
label_661ad8:
    if (ctx->pc == 0x661AD8u) {
        ctx->pc = 0x661AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AD4u;
        // 0x661ad8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661ADCu;
        goto label_661adc;
    }
    ctx->pc = 0x661AD4u;
    SET_GPR_U32(ctx, 31, 0x661ADCu);
    ctx->pc = 0x661AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661AD4u;
    // 0x661ad8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661AD4u, 0x661ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661ADCu;
label_661adc:
    // 0x661adc: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661adcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661ae0:
    // 0x661ae0: 0x26e80001  addiu       $t0, $s7, 0x1
    ctx->pc = 0x661ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_661ae4:
    // 0x661ae4: 0x8fa90438  lw          $t1, 0x438($sp)
    ctx->pc = 0x661ae4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
label_661ae8:
    // 0x661ae8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661aec:
    // 0x661aec: 0x8faa043c  lw          $t2, 0x43C($sp)
    ctx->pc = 0x661aecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_661af0:
    // 0x661af0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661af4:
    // 0x661af4: 0xc19789c  jal         func_65E270
label_661af8:
    if (ctx->pc == 0x661AF8u) {
        ctx->pc = 0x661AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661AF4u;
        // 0x661af8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661AFCu;
        goto label_661afc;
    }
    ctx->pc = 0x661AF4u;
    SET_GPR_U32(ctx, 31, 0x661AFCu);
    ctx->pc = 0x661AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661AF4u;
    // 0x661af8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x661AF4u, 0x661AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661AFCu;
label_661afc:
    // 0x661afc: 0x8fa30440  lw          $v1, 0x440($sp)
    ctx->pc = 0x661afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661b00:
    // 0x661b00: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_661b04:
    if (ctx->pc == 0x661B04u) {
        ctx->pc = 0x661B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B00u;
        // 0x661b04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B08u;
        goto label_661b08;
    }
    ctx->pc = 0x661B00u;
    {
        const bool branch_taken_0x661b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x661B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B00u;
        // 0x661b04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661b00) {
            ctx->pc = 0x661B78u;
            goto label_661b78;
        }
    }
    ctx->pc = 0x661B08u;
label_661b08:
    // 0x661b08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661b0c:
    // 0x661b0c: 0xc1eb53a  jal         func_7AD4E8
label_661b10:
    if (ctx->pc == 0x661B10u) {
        ctx->pc = 0x661B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B0Cu;
        // 0x661b10: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B14u;
        goto label_661b14;
    }
    ctx->pc = 0x661B0Cu;
    SET_GPR_U32(ctx, 31, 0x661B14u);
    ctx->pc = 0x661B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B0Cu;
    // 0x661b10: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661B0Cu, 0x661B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B14u;
label_661b14:
    // 0x661b14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661b18:
    // 0x661b18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x661b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661b1c:
    // 0x661b1c: 0xc1eb8e2  jal         func_7AE388
label_661b20:
    if (ctx->pc == 0x661B20u) {
        ctx->pc = 0x661B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B1Cu;
        // 0x661b20: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B24u;
        goto label_661b24;
    }
    ctx->pc = 0x661B1Cu;
    SET_GPR_U32(ctx, 31, 0x661B24u);
    ctx->pc = 0x661B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B1Cu;
    // 0x661b20: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x661B1Cu, 0x661B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B24u;
label_661b24:
    // 0x661b24: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x661b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661b28:
    // 0x661b28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x661b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661b2c:
    // 0x661b2c: 0xc1eb53a  jal         func_7AD4E8
label_661b30:
    if (ctx->pc == 0x661B30u) {
        ctx->pc = 0x661B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B2Cu;
        // 0x661b30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B34u;
        goto label_661b34;
    }
    ctx->pc = 0x661B2Cu;
    SET_GPR_U32(ctx, 31, 0x661B34u);
    ctx->pc = 0x661B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B2Cu;
    // 0x661b30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x661B2Cu, 0x661B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B34u;
label_661b34:
    // 0x661b34: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x661b34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_661b38:
    // 0x661b38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x661b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661b3c:
    // 0x661b3c: 0xc1eb99e  jal         func_7AE678
label_661b40:
    if (ctx->pc == 0x661B40u) {
        ctx->pc = 0x661B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B3Cu;
        // 0x661b40: 0x2610f710  addiu       $s0, $s0, -0x8F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B44u;
        goto label_661b44;
    }
    ctx->pc = 0x661B3Cu;
    SET_GPR_U32(ctx, 31, 0x661B44u);
    ctx->pc = 0x661B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B3Cu;
    // 0x661b40: 0x2610f710  addiu       $s0, $s0, -0x8F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x661B3Cu, 0x661B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B44u;
label_661b44:
    // 0x661b44: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x661b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_661b48:
    // 0x661b48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x661b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_661b4c:
    // 0x661b4c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x661b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_661b50:
    // 0x661b50: 0xc1eb90a  jal         func_7AE428
label_661b54:
    if (ctx->pc == 0x661B54u) {
        ctx->pc = 0x661B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B50u;
        // 0x661b54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B58u;
        goto label_661b58;
    }
    ctx->pc = 0x661B50u;
    SET_GPR_U32(ctx, 31, 0x661B58u);
    ctx->pc = 0x661B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B50u;
    // 0x661b54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x661B50u, 0x661B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B58u;
label_661b58:
    // 0x661b58: 0x8fa70430  lw          $a3, 0x430($sp)
    ctx->pc = 0x661b58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
label_661b5c:
    // 0x661b5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x661b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_661b60:
    // 0x661b60: 0x8fa80440  lw          $t0, 0x440($sp)
    ctx->pc = 0x661b60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_661b64:
    // 0x661b64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x661b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_661b68:
    // 0x661b68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x661b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_661b6c:
    // 0x661b6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x661b6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_661b70:
    // 0x661b70: 0xc19789c  jal         func_65E270
label_661b74:
    if (ctx->pc == 0x661B74u) {
        ctx->pc = 0x661B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B70u;
        // 0x661b74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B78u;
        goto label_661b78;
    }
    ctx->pc = 0x661B70u;
    SET_GPR_U32(ctx, 31, 0x661B78u);
    ctx->pc = 0x661B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B70u;
    // 0x661b74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x661B70u, 0x661B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B78u;
label_661b78:
    // 0x661b78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x661b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_661b7c:
    // 0x661b7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_661b80:
    if (ctx->pc == 0x661B80u) {
        ctx->pc = 0x661B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B7Cu;
        // 0x661b80: 0x7bb004e0  lq          $s0, 0x4E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B84u;
        goto label_661b84;
    }
    ctx->pc = 0x661B7Cu;
    {
        const bool branch_taken_0x661b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x661B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B7Cu;
        // 0x661b80: 0x7bb004e0  lq          $s0, 0x4E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x661b7c) {
            ctx->pc = 0x661B90u;
            goto label_661b90;
        }
    }
    ctx->pc = 0x661B84u;
label_661b84:
    // 0x661b84: 0xc1ff972  jal         func_7FE5C8
label_661b88:
    if (ctx->pc == 0x661B88u) {
        ctx->pc = 0x661B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661B84u;
        // 0x661b88: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661B8Cu;
        goto label_661b8c;
    }
    ctx->pc = 0x661B84u;
    SET_GPR_U32(ctx, 31, 0x661B8Cu);
    ctx->pc = 0x661B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x661B84u;
    // 0x661b88: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x661B84u, 0x661B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x661B8Cu;
label_661b8c:
    // 0x661b8c: 0x7bb004e0  lq          $s0, 0x4E0($sp)
    ctx->pc = 0x661b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
label_661b90:
    // 0x661b90: 0x7bb104d0  lq          $s1, 0x4D0($sp)
    ctx->pc = 0x661b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
label_661b94:
    // 0x661b94: 0x7bb204c0  lq          $s2, 0x4C0($sp)
    ctx->pc = 0x661b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
label_661b98:
    // 0x661b98: 0x7bb304b0  lq          $s3, 0x4B0($sp)
    ctx->pc = 0x661b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
label_661b9c:
    // 0x661b9c: 0x7bb404a0  lq          $s4, 0x4A0($sp)
    ctx->pc = 0x661b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
label_661ba0:
    // 0x661ba0: 0x7bb50490  lq          $s5, 0x490($sp)
    ctx->pc = 0x661ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
label_661ba4:
    // 0x661ba4: 0x7bb60480  lq          $s6, 0x480($sp)
    ctx->pc = 0x661ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
label_661ba8:
    // 0x661ba8: 0x7bb70470  lq          $s7, 0x470($sp)
    ctx->pc = 0x661ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
label_661bac:
    // 0x661bac: 0x7bbe0460  lq          $fp, 0x460($sp)
    ctx->pc = 0x661bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
label_661bb0:
    // 0x661bb0: 0xdfbf0450  ld          $ra, 0x450($sp)
    ctx->pc = 0x661bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1104)));
label_661bb4:
    // 0x661bb4: 0x3e00008  jr          $ra
label_661bb8:
    if (ctx->pc == 0x661BB8u) {
        ctx->pc = 0x661BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661BB4u;
        // 0x661bb8: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x661BBCu;
        goto label_661bbc;
    }
    ctx->pc = 0x661BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x661BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x661BB4u;
        // 0x661bb8: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x661BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x661BBCu;
label_661bbc:
    // 0x661bbc: 0x0  nop
    ctx->pc = 0x661bbcu;
    // NOP
}
