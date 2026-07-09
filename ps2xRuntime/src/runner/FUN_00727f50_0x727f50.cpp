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

// Function: FUN_00727f50
// Address: 0x727f50 - 0x728860
void FUN_00727f50_0x727f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00727f50_0x727f50");
#endif

    switch (ctx->pc) {
        case 0x727f50u: goto label_727f50;
        case 0x727f54u: goto label_727f54;
        case 0x727f58u: goto label_727f58;
        case 0x727f5cu: goto label_727f5c;
        case 0x727f60u: goto label_727f60;
        case 0x727f64u: goto label_727f64;
        case 0x727f68u: goto label_727f68;
        case 0x727f6cu: goto label_727f6c;
        case 0x727f70u: goto label_727f70;
        case 0x727f74u: goto label_727f74;
        case 0x727f78u: goto label_727f78;
        case 0x727f7cu: goto label_727f7c;
        case 0x727f80u: goto label_727f80;
        case 0x727f84u: goto label_727f84;
        case 0x727f88u: goto label_727f88;
        case 0x727f8cu: goto label_727f8c;
        case 0x727f90u: goto label_727f90;
        case 0x727f94u: goto label_727f94;
        case 0x727f98u: goto label_727f98;
        case 0x727f9cu: goto label_727f9c;
        case 0x727fa0u: goto label_727fa0;
        case 0x727fa4u: goto label_727fa4;
        case 0x727fa8u: goto label_727fa8;
        case 0x727facu: goto label_727fac;
        case 0x727fb0u: goto label_727fb0;
        case 0x727fb4u: goto label_727fb4;
        case 0x727fb8u: goto label_727fb8;
        case 0x727fbcu: goto label_727fbc;
        case 0x727fc0u: goto label_727fc0;
        case 0x727fc4u: goto label_727fc4;
        case 0x727fc8u: goto label_727fc8;
        case 0x727fccu: goto label_727fcc;
        case 0x727fd0u: goto label_727fd0;
        case 0x727fd4u: goto label_727fd4;
        case 0x727fd8u: goto label_727fd8;
        case 0x727fdcu: goto label_727fdc;
        case 0x727fe0u: goto label_727fe0;
        case 0x727fe4u: goto label_727fe4;
        case 0x727fe8u: goto label_727fe8;
        case 0x727fecu: goto label_727fec;
        case 0x727ff0u: goto label_727ff0;
        case 0x727ff4u: goto label_727ff4;
        case 0x727ff8u: goto label_727ff8;
        case 0x727ffcu: goto label_727ffc;
        case 0x728000u: goto label_728000;
        case 0x728004u: goto label_728004;
        case 0x728008u: goto label_728008;
        case 0x72800cu: goto label_72800c;
        case 0x728010u: goto label_728010;
        case 0x728014u: goto label_728014;
        case 0x728018u: goto label_728018;
        case 0x72801cu: goto label_72801c;
        case 0x728020u: goto label_728020;
        case 0x728024u: goto label_728024;
        case 0x728028u: goto label_728028;
        case 0x72802cu: goto label_72802c;
        case 0x728030u: goto label_728030;
        case 0x728034u: goto label_728034;
        case 0x728038u: goto label_728038;
        case 0x72803cu: goto label_72803c;
        case 0x728040u: goto label_728040;
        case 0x728044u: goto label_728044;
        case 0x728048u: goto label_728048;
        case 0x72804cu: goto label_72804c;
        case 0x728050u: goto label_728050;
        case 0x728054u: goto label_728054;
        case 0x728058u: goto label_728058;
        case 0x72805cu: goto label_72805c;
        case 0x728060u: goto label_728060;
        case 0x728064u: goto label_728064;
        case 0x728068u: goto label_728068;
        case 0x72806cu: goto label_72806c;
        case 0x728070u: goto label_728070;
        case 0x728074u: goto label_728074;
        case 0x728078u: goto label_728078;
        case 0x72807cu: goto label_72807c;
        case 0x728080u: goto label_728080;
        case 0x728084u: goto label_728084;
        case 0x728088u: goto label_728088;
        case 0x72808cu: goto label_72808c;
        case 0x728090u: goto label_728090;
        case 0x728094u: goto label_728094;
        case 0x728098u: goto label_728098;
        case 0x72809cu: goto label_72809c;
        case 0x7280a0u: goto label_7280a0;
        case 0x7280a4u: goto label_7280a4;
        case 0x7280a8u: goto label_7280a8;
        case 0x7280acu: goto label_7280ac;
        case 0x7280b0u: goto label_7280b0;
        case 0x7280b4u: goto label_7280b4;
        case 0x7280b8u: goto label_7280b8;
        case 0x7280bcu: goto label_7280bc;
        case 0x7280c0u: goto label_7280c0;
        case 0x7280c4u: goto label_7280c4;
        case 0x7280c8u: goto label_7280c8;
        case 0x7280ccu: goto label_7280cc;
        case 0x7280d0u: goto label_7280d0;
        case 0x7280d4u: goto label_7280d4;
        case 0x7280d8u: goto label_7280d8;
        case 0x7280dcu: goto label_7280dc;
        case 0x7280e0u: goto label_7280e0;
        case 0x7280e4u: goto label_7280e4;
        case 0x7280e8u: goto label_7280e8;
        case 0x7280ecu: goto label_7280ec;
        case 0x7280f0u: goto label_7280f0;
        case 0x7280f4u: goto label_7280f4;
        case 0x7280f8u: goto label_7280f8;
        case 0x7280fcu: goto label_7280fc;
        case 0x728100u: goto label_728100;
        case 0x728104u: goto label_728104;
        case 0x728108u: goto label_728108;
        case 0x72810cu: goto label_72810c;
        case 0x728110u: goto label_728110;
        case 0x728114u: goto label_728114;
        case 0x728118u: goto label_728118;
        case 0x72811cu: goto label_72811c;
        case 0x728120u: goto label_728120;
        case 0x728124u: goto label_728124;
        case 0x728128u: goto label_728128;
        case 0x72812cu: goto label_72812c;
        case 0x728130u: goto label_728130;
        case 0x728134u: goto label_728134;
        case 0x728138u: goto label_728138;
        case 0x72813cu: goto label_72813c;
        case 0x728140u: goto label_728140;
        case 0x728144u: goto label_728144;
        case 0x728148u: goto label_728148;
        case 0x72814cu: goto label_72814c;
        case 0x728150u: goto label_728150;
        case 0x728154u: goto label_728154;
        case 0x728158u: goto label_728158;
        case 0x72815cu: goto label_72815c;
        case 0x728160u: goto label_728160;
        case 0x728164u: goto label_728164;
        case 0x728168u: goto label_728168;
        case 0x72816cu: goto label_72816c;
        case 0x728170u: goto label_728170;
        case 0x728174u: goto label_728174;
        case 0x728178u: goto label_728178;
        case 0x72817cu: goto label_72817c;
        case 0x728180u: goto label_728180;
        case 0x728184u: goto label_728184;
        case 0x728188u: goto label_728188;
        case 0x72818cu: goto label_72818c;
        case 0x728190u: goto label_728190;
        case 0x728194u: goto label_728194;
        case 0x728198u: goto label_728198;
        case 0x72819cu: goto label_72819c;
        case 0x7281a0u: goto label_7281a0;
        case 0x7281a4u: goto label_7281a4;
        case 0x7281a8u: goto label_7281a8;
        case 0x7281acu: goto label_7281ac;
        case 0x7281b0u: goto label_7281b0;
        case 0x7281b4u: goto label_7281b4;
        case 0x7281b8u: goto label_7281b8;
        case 0x7281bcu: goto label_7281bc;
        case 0x7281c0u: goto label_7281c0;
        case 0x7281c4u: goto label_7281c4;
        case 0x7281c8u: goto label_7281c8;
        case 0x7281ccu: goto label_7281cc;
        case 0x7281d0u: goto label_7281d0;
        case 0x7281d4u: goto label_7281d4;
        case 0x7281d8u: goto label_7281d8;
        case 0x7281dcu: goto label_7281dc;
        case 0x7281e0u: goto label_7281e0;
        case 0x7281e4u: goto label_7281e4;
        case 0x7281e8u: goto label_7281e8;
        case 0x7281ecu: goto label_7281ec;
        case 0x7281f0u: goto label_7281f0;
        case 0x7281f4u: goto label_7281f4;
        case 0x7281f8u: goto label_7281f8;
        case 0x7281fcu: goto label_7281fc;
        case 0x728200u: goto label_728200;
        case 0x728204u: goto label_728204;
        case 0x728208u: goto label_728208;
        case 0x72820cu: goto label_72820c;
        case 0x728210u: goto label_728210;
        case 0x728214u: goto label_728214;
        case 0x728218u: goto label_728218;
        case 0x72821cu: goto label_72821c;
        case 0x728220u: goto label_728220;
        case 0x728224u: goto label_728224;
        case 0x728228u: goto label_728228;
        case 0x72822cu: goto label_72822c;
        case 0x728230u: goto label_728230;
        case 0x728234u: goto label_728234;
        case 0x728238u: goto label_728238;
        case 0x72823cu: goto label_72823c;
        case 0x728240u: goto label_728240;
        case 0x728244u: goto label_728244;
        case 0x728248u: goto label_728248;
        case 0x72824cu: goto label_72824c;
        case 0x728250u: goto label_728250;
        case 0x728254u: goto label_728254;
        case 0x728258u: goto label_728258;
        case 0x72825cu: goto label_72825c;
        case 0x728260u: goto label_728260;
        case 0x728264u: goto label_728264;
        case 0x728268u: goto label_728268;
        case 0x72826cu: goto label_72826c;
        case 0x728270u: goto label_728270;
        case 0x728274u: goto label_728274;
        case 0x728278u: goto label_728278;
        case 0x72827cu: goto label_72827c;
        case 0x728280u: goto label_728280;
        case 0x728284u: goto label_728284;
        case 0x728288u: goto label_728288;
        case 0x72828cu: goto label_72828c;
        case 0x728290u: goto label_728290;
        case 0x728294u: goto label_728294;
        case 0x728298u: goto label_728298;
        case 0x72829cu: goto label_72829c;
        case 0x7282a0u: goto label_7282a0;
        case 0x7282a4u: goto label_7282a4;
        case 0x7282a8u: goto label_7282a8;
        case 0x7282acu: goto label_7282ac;
        case 0x7282b0u: goto label_7282b0;
        case 0x7282b4u: goto label_7282b4;
        case 0x7282b8u: goto label_7282b8;
        case 0x7282bcu: goto label_7282bc;
        case 0x7282c0u: goto label_7282c0;
        case 0x7282c4u: goto label_7282c4;
        case 0x7282c8u: goto label_7282c8;
        case 0x7282ccu: goto label_7282cc;
        case 0x7282d0u: goto label_7282d0;
        case 0x7282d4u: goto label_7282d4;
        case 0x7282d8u: goto label_7282d8;
        case 0x7282dcu: goto label_7282dc;
        case 0x7282e0u: goto label_7282e0;
        case 0x7282e4u: goto label_7282e4;
        case 0x7282e8u: goto label_7282e8;
        case 0x7282ecu: goto label_7282ec;
        case 0x7282f0u: goto label_7282f0;
        case 0x7282f4u: goto label_7282f4;
        case 0x7282f8u: goto label_7282f8;
        case 0x7282fcu: goto label_7282fc;
        case 0x728300u: goto label_728300;
        case 0x728304u: goto label_728304;
        case 0x728308u: goto label_728308;
        case 0x72830cu: goto label_72830c;
        case 0x728310u: goto label_728310;
        case 0x728314u: goto label_728314;
        case 0x728318u: goto label_728318;
        case 0x72831cu: goto label_72831c;
        case 0x728320u: goto label_728320;
        case 0x728324u: goto label_728324;
        case 0x728328u: goto label_728328;
        case 0x72832cu: goto label_72832c;
        case 0x728330u: goto label_728330;
        case 0x728334u: goto label_728334;
        case 0x728338u: goto label_728338;
        case 0x72833cu: goto label_72833c;
        case 0x728340u: goto label_728340;
        case 0x728344u: goto label_728344;
        case 0x728348u: goto label_728348;
        case 0x72834cu: goto label_72834c;
        case 0x728350u: goto label_728350;
        case 0x728354u: goto label_728354;
        case 0x728358u: goto label_728358;
        case 0x72835cu: goto label_72835c;
        case 0x728360u: goto label_728360;
        case 0x728364u: goto label_728364;
        case 0x728368u: goto label_728368;
        case 0x72836cu: goto label_72836c;
        case 0x728370u: goto label_728370;
        case 0x728374u: goto label_728374;
        case 0x728378u: goto label_728378;
        case 0x72837cu: goto label_72837c;
        case 0x728380u: goto label_728380;
        case 0x728384u: goto label_728384;
        case 0x728388u: goto label_728388;
        case 0x72838cu: goto label_72838c;
        case 0x728390u: goto label_728390;
        case 0x728394u: goto label_728394;
        case 0x728398u: goto label_728398;
        case 0x72839cu: goto label_72839c;
        case 0x7283a0u: goto label_7283a0;
        case 0x7283a4u: goto label_7283a4;
        case 0x7283a8u: goto label_7283a8;
        case 0x7283acu: goto label_7283ac;
        case 0x7283b0u: goto label_7283b0;
        case 0x7283b4u: goto label_7283b4;
        case 0x7283b8u: goto label_7283b8;
        case 0x7283bcu: goto label_7283bc;
        case 0x7283c0u: goto label_7283c0;
        case 0x7283c4u: goto label_7283c4;
        case 0x7283c8u: goto label_7283c8;
        case 0x7283ccu: goto label_7283cc;
        case 0x7283d0u: goto label_7283d0;
        case 0x7283d4u: goto label_7283d4;
        case 0x7283d8u: goto label_7283d8;
        case 0x7283dcu: goto label_7283dc;
        case 0x7283e0u: goto label_7283e0;
        case 0x7283e4u: goto label_7283e4;
        case 0x7283e8u: goto label_7283e8;
        case 0x7283ecu: goto label_7283ec;
        case 0x7283f0u: goto label_7283f0;
        case 0x7283f4u: goto label_7283f4;
        case 0x7283f8u: goto label_7283f8;
        case 0x7283fcu: goto label_7283fc;
        case 0x728400u: goto label_728400;
        case 0x728404u: goto label_728404;
        case 0x728408u: goto label_728408;
        case 0x72840cu: goto label_72840c;
        case 0x728410u: goto label_728410;
        case 0x728414u: goto label_728414;
        case 0x728418u: goto label_728418;
        case 0x72841cu: goto label_72841c;
        case 0x728420u: goto label_728420;
        case 0x728424u: goto label_728424;
        case 0x728428u: goto label_728428;
        case 0x72842cu: goto label_72842c;
        case 0x728430u: goto label_728430;
        case 0x728434u: goto label_728434;
        case 0x728438u: goto label_728438;
        case 0x72843cu: goto label_72843c;
        case 0x728440u: goto label_728440;
        case 0x728444u: goto label_728444;
        case 0x728448u: goto label_728448;
        case 0x72844cu: goto label_72844c;
        case 0x728450u: goto label_728450;
        case 0x728454u: goto label_728454;
        case 0x728458u: goto label_728458;
        case 0x72845cu: goto label_72845c;
        case 0x728460u: goto label_728460;
        case 0x728464u: goto label_728464;
        case 0x728468u: goto label_728468;
        case 0x72846cu: goto label_72846c;
        case 0x728470u: goto label_728470;
        case 0x728474u: goto label_728474;
        case 0x728478u: goto label_728478;
        case 0x72847cu: goto label_72847c;
        case 0x728480u: goto label_728480;
        case 0x728484u: goto label_728484;
        case 0x728488u: goto label_728488;
        case 0x72848cu: goto label_72848c;
        case 0x728490u: goto label_728490;
        case 0x728494u: goto label_728494;
        case 0x728498u: goto label_728498;
        case 0x72849cu: goto label_72849c;
        case 0x7284a0u: goto label_7284a0;
        case 0x7284a4u: goto label_7284a4;
        case 0x7284a8u: goto label_7284a8;
        case 0x7284acu: goto label_7284ac;
        case 0x7284b0u: goto label_7284b0;
        case 0x7284b4u: goto label_7284b4;
        case 0x7284b8u: goto label_7284b8;
        case 0x7284bcu: goto label_7284bc;
        case 0x7284c0u: goto label_7284c0;
        case 0x7284c4u: goto label_7284c4;
        case 0x7284c8u: goto label_7284c8;
        case 0x7284ccu: goto label_7284cc;
        case 0x7284d0u: goto label_7284d0;
        case 0x7284d4u: goto label_7284d4;
        case 0x7284d8u: goto label_7284d8;
        case 0x7284dcu: goto label_7284dc;
        case 0x7284e0u: goto label_7284e0;
        case 0x7284e4u: goto label_7284e4;
        case 0x7284e8u: goto label_7284e8;
        case 0x7284ecu: goto label_7284ec;
        case 0x7284f0u: goto label_7284f0;
        case 0x7284f4u: goto label_7284f4;
        case 0x7284f8u: goto label_7284f8;
        case 0x7284fcu: goto label_7284fc;
        case 0x728500u: goto label_728500;
        case 0x728504u: goto label_728504;
        case 0x728508u: goto label_728508;
        case 0x72850cu: goto label_72850c;
        case 0x728510u: goto label_728510;
        case 0x728514u: goto label_728514;
        case 0x728518u: goto label_728518;
        case 0x72851cu: goto label_72851c;
        case 0x728520u: goto label_728520;
        case 0x728524u: goto label_728524;
        case 0x728528u: goto label_728528;
        case 0x72852cu: goto label_72852c;
        case 0x728530u: goto label_728530;
        case 0x728534u: goto label_728534;
        case 0x728538u: goto label_728538;
        case 0x72853cu: goto label_72853c;
        case 0x728540u: goto label_728540;
        case 0x728544u: goto label_728544;
        case 0x728548u: goto label_728548;
        case 0x72854cu: goto label_72854c;
        case 0x728550u: goto label_728550;
        case 0x728554u: goto label_728554;
        case 0x728558u: goto label_728558;
        case 0x72855cu: goto label_72855c;
        case 0x728560u: goto label_728560;
        case 0x728564u: goto label_728564;
        case 0x728568u: goto label_728568;
        case 0x72856cu: goto label_72856c;
        case 0x728570u: goto label_728570;
        case 0x728574u: goto label_728574;
        case 0x728578u: goto label_728578;
        case 0x72857cu: goto label_72857c;
        case 0x728580u: goto label_728580;
        case 0x728584u: goto label_728584;
        case 0x728588u: goto label_728588;
        case 0x72858cu: goto label_72858c;
        case 0x728590u: goto label_728590;
        case 0x728594u: goto label_728594;
        case 0x728598u: goto label_728598;
        case 0x72859cu: goto label_72859c;
        case 0x7285a0u: goto label_7285a0;
        case 0x7285a4u: goto label_7285a4;
        case 0x7285a8u: goto label_7285a8;
        case 0x7285acu: goto label_7285ac;
        case 0x7285b0u: goto label_7285b0;
        case 0x7285b4u: goto label_7285b4;
        case 0x7285b8u: goto label_7285b8;
        case 0x7285bcu: goto label_7285bc;
        case 0x7285c0u: goto label_7285c0;
        case 0x7285c4u: goto label_7285c4;
        case 0x7285c8u: goto label_7285c8;
        case 0x7285ccu: goto label_7285cc;
        case 0x7285d0u: goto label_7285d0;
        case 0x7285d4u: goto label_7285d4;
        case 0x7285d8u: goto label_7285d8;
        case 0x7285dcu: goto label_7285dc;
        case 0x7285e0u: goto label_7285e0;
        case 0x7285e4u: goto label_7285e4;
        case 0x7285e8u: goto label_7285e8;
        case 0x7285ecu: goto label_7285ec;
        case 0x7285f0u: goto label_7285f0;
        case 0x7285f4u: goto label_7285f4;
        case 0x7285f8u: goto label_7285f8;
        case 0x7285fcu: goto label_7285fc;
        case 0x728600u: goto label_728600;
        case 0x728604u: goto label_728604;
        case 0x728608u: goto label_728608;
        case 0x72860cu: goto label_72860c;
        case 0x728610u: goto label_728610;
        case 0x728614u: goto label_728614;
        case 0x728618u: goto label_728618;
        case 0x72861cu: goto label_72861c;
        case 0x728620u: goto label_728620;
        case 0x728624u: goto label_728624;
        case 0x728628u: goto label_728628;
        case 0x72862cu: goto label_72862c;
        case 0x728630u: goto label_728630;
        case 0x728634u: goto label_728634;
        case 0x728638u: goto label_728638;
        case 0x72863cu: goto label_72863c;
        case 0x728640u: goto label_728640;
        case 0x728644u: goto label_728644;
        case 0x728648u: goto label_728648;
        case 0x72864cu: goto label_72864c;
        case 0x728650u: goto label_728650;
        case 0x728654u: goto label_728654;
        case 0x728658u: goto label_728658;
        case 0x72865cu: goto label_72865c;
        case 0x728660u: goto label_728660;
        case 0x728664u: goto label_728664;
        case 0x728668u: goto label_728668;
        case 0x72866cu: goto label_72866c;
        case 0x728670u: goto label_728670;
        case 0x728674u: goto label_728674;
        case 0x728678u: goto label_728678;
        case 0x72867cu: goto label_72867c;
        case 0x728680u: goto label_728680;
        case 0x728684u: goto label_728684;
        case 0x728688u: goto label_728688;
        case 0x72868cu: goto label_72868c;
        case 0x728690u: goto label_728690;
        case 0x728694u: goto label_728694;
        case 0x728698u: goto label_728698;
        case 0x72869cu: goto label_72869c;
        case 0x7286a0u: goto label_7286a0;
        case 0x7286a4u: goto label_7286a4;
        case 0x7286a8u: goto label_7286a8;
        case 0x7286acu: goto label_7286ac;
        case 0x7286b0u: goto label_7286b0;
        case 0x7286b4u: goto label_7286b4;
        case 0x7286b8u: goto label_7286b8;
        case 0x7286bcu: goto label_7286bc;
        case 0x7286c0u: goto label_7286c0;
        case 0x7286c4u: goto label_7286c4;
        case 0x7286c8u: goto label_7286c8;
        case 0x7286ccu: goto label_7286cc;
        case 0x7286d0u: goto label_7286d0;
        case 0x7286d4u: goto label_7286d4;
        case 0x7286d8u: goto label_7286d8;
        case 0x7286dcu: goto label_7286dc;
        case 0x7286e0u: goto label_7286e0;
        case 0x7286e4u: goto label_7286e4;
        case 0x7286e8u: goto label_7286e8;
        case 0x7286ecu: goto label_7286ec;
        case 0x7286f0u: goto label_7286f0;
        case 0x7286f4u: goto label_7286f4;
        case 0x7286f8u: goto label_7286f8;
        case 0x7286fcu: goto label_7286fc;
        case 0x728700u: goto label_728700;
        case 0x728704u: goto label_728704;
        case 0x728708u: goto label_728708;
        case 0x72870cu: goto label_72870c;
        case 0x728710u: goto label_728710;
        case 0x728714u: goto label_728714;
        case 0x728718u: goto label_728718;
        case 0x72871cu: goto label_72871c;
        case 0x728720u: goto label_728720;
        case 0x728724u: goto label_728724;
        case 0x728728u: goto label_728728;
        case 0x72872cu: goto label_72872c;
        case 0x728730u: goto label_728730;
        case 0x728734u: goto label_728734;
        case 0x728738u: goto label_728738;
        case 0x72873cu: goto label_72873c;
        case 0x728740u: goto label_728740;
        case 0x728744u: goto label_728744;
        case 0x728748u: goto label_728748;
        case 0x72874cu: goto label_72874c;
        case 0x728750u: goto label_728750;
        case 0x728754u: goto label_728754;
        case 0x728758u: goto label_728758;
        case 0x72875cu: goto label_72875c;
        case 0x728760u: goto label_728760;
        case 0x728764u: goto label_728764;
        case 0x728768u: goto label_728768;
        case 0x72876cu: goto label_72876c;
        case 0x728770u: goto label_728770;
        case 0x728774u: goto label_728774;
        case 0x728778u: goto label_728778;
        case 0x72877cu: goto label_72877c;
        case 0x728780u: goto label_728780;
        case 0x728784u: goto label_728784;
        case 0x728788u: goto label_728788;
        case 0x72878cu: goto label_72878c;
        case 0x728790u: goto label_728790;
        case 0x728794u: goto label_728794;
        case 0x728798u: goto label_728798;
        case 0x72879cu: goto label_72879c;
        case 0x7287a0u: goto label_7287a0;
        case 0x7287a4u: goto label_7287a4;
        case 0x7287a8u: goto label_7287a8;
        case 0x7287acu: goto label_7287ac;
        case 0x7287b0u: goto label_7287b0;
        case 0x7287b4u: goto label_7287b4;
        case 0x7287b8u: goto label_7287b8;
        case 0x7287bcu: goto label_7287bc;
        case 0x7287c0u: goto label_7287c0;
        case 0x7287c4u: goto label_7287c4;
        case 0x7287c8u: goto label_7287c8;
        case 0x7287ccu: goto label_7287cc;
        case 0x7287d0u: goto label_7287d0;
        case 0x7287d4u: goto label_7287d4;
        case 0x7287d8u: goto label_7287d8;
        case 0x7287dcu: goto label_7287dc;
        case 0x7287e0u: goto label_7287e0;
        case 0x7287e4u: goto label_7287e4;
        case 0x7287e8u: goto label_7287e8;
        case 0x7287ecu: goto label_7287ec;
        case 0x7287f0u: goto label_7287f0;
        case 0x7287f4u: goto label_7287f4;
        case 0x7287f8u: goto label_7287f8;
        case 0x7287fcu: goto label_7287fc;
        case 0x728800u: goto label_728800;
        case 0x728804u: goto label_728804;
        case 0x728808u: goto label_728808;
        case 0x72880cu: goto label_72880c;
        case 0x728810u: goto label_728810;
        case 0x728814u: goto label_728814;
        case 0x728818u: goto label_728818;
        case 0x72881cu: goto label_72881c;
        case 0x728820u: goto label_728820;
        case 0x728824u: goto label_728824;
        case 0x728828u: goto label_728828;
        case 0x72882cu: goto label_72882c;
        case 0x728830u: goto label_728830;
        case 0x728834u: goto label_728834;
        case 0x728838u: goto label_728838;
        case 0x72883cu: goto label_72883c;
        case 0x728840u: goto label_728840;
        case 0x728844u: goto label_728844;
        case 0x728848u: goto label_728848;
        case 0x72884cu: goto label_72884c;
        case 0x728850u: goto label_728850;
        case 0x728854u: goto label_728854;
        case 0x728858u: goto label_728858;
        case 0x72885cu: goto label_72885c;
        default: break;
    }

    ctx->pc = 0x727f50u;

label_727f50:
    // 0x727f50: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x727f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_727f54:
    // 0x727f54: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x727f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_727f58:
    // 0x727f58: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x727f58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_727f5c:
    // 0x727f5c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x727f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_727f60:
    // 0x727f60: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x727f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_727f64:
    // 0x727f64: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x727f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_727f68:
    // 0x727f68: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x727f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_727f6c:
    // 0x727f6c: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x727f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_727f70:
    // 0x727f70: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x727f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_727f74:
    // 0x727f74: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x727f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_727f78:
    // 0x727f78: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x727f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_727f7c:
    // 0x727f7c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x727f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_727f80:
    // 0x727f80: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x727f80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_727f84:
    // 0x727f84: 0xc14df20  jal         func_537C80
label_727f88:
    if (ctx->pc == 0x727F88u) {
        ctx->pc = 0x727F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F84u;
        // 0x727f88: 0xe7b40140  swc1        $f20, 0x140($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x727F8Cu;
        goto label_727f8c;
    }
    ctx->pc = 0x727F84u;
    SET_GPR_U32(ctx, 31, 0x727F8Cu);
    ctx->pc = 0x727F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727F84u;
    // 0x727f88: 0xe7b40140  swc1        $f20, 0x140($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x727F84u, 0x727F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727F8Cu;
label_727f8c:
    // 0x727f8c: 0xc1caf7a  jal         func_72BDE8
label_727f90:
    if (ctx->pc == 0x727F90u) {
        ctx->pc = 0x727F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F8Cu;
        // 0x727f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727F94u;
        goto label_727f94;
    }
    ctx->pc = 0x727F8Cu;
    SET_GPR_U32(ctx, 31, 0x727F94u);
    ctx->pc = 0x727F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727F8Cu;
    // 0x727f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x727F8Cu, 0x727F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727F94u;
label_727f94:
    // 0x727f94: 0x9383cc72  lbu         $v1, -0x338E($gp)
    ctx->pc = 0x727f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
label_727f98:
    // 0x727f98: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x727f98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727f9c:
    // 0x727f9c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_727fa0:
    if (ctx->pc == 0x727FA0u) {
        ctx->pc = 0x727FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F9Cu;
        // 0x727fa0: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727FA4u;
        goto label_727fa4;
    }
    ctx->pc = 0x727F9Cu;
    {
        const bool branch_taken_0x727f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x727FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727F9Cu;
        // 0x727fa0: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727f9c) {
            ctx->pc = 0x72800Cu;
            goto label_72800c;
        }
    }
    ctx->pc = 0x727FA4u;
label_727fa4:
    // 0x727fa4: 0x9382cc80  lbu         $v0, -0x3380($gp)
    ctx->pc = 0x727fa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954112)));
label_727fa8:
    // 0x727fa8: 0x10400220  beqz        $v0, . + 4 + (0x220 << 2)
label_727fac:
    if (ctx->pc == 0x727FACu) {
        ctx->pc = 0x727FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FA8u;
        // 0x727fac: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727FB0u;
        goto label_727fb0;
    }
    ctx->pc = 0x727FA8u;
    {
        const bool branch_taken_0x727fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x727FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FA8u;
        // 0x727fac: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x727fa8) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x727FB0u;
label_727fb0:
    // 0x727fb0: 0xc14df20  jal         func_537C80
label_727fb4:
    if (ctx->pc == 0x727FB4u) {
        ctx->pc = 0x727FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FB0u;
        // 0x727fb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727FB8u;
        goto label_727fb8;
    }
    ctx->pc = 0x727FB0u;
    SET_GPR_U32(ctx, 31, 0x727FB8u);
    ctx->pc = 0x727FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727FB0u;
    // 0x727fb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x727FB0u, 0x727FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727FB8u;
label_727fb8:
    // 0x727fb8: 0xc1caf56  jal         func_72BD58
label_727fbc:
    if (ctx->pc == 0x727FBCu) {
        ctx->pc = 0x727FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FB8u;
        // 0x727fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727FC0u;
        goto label_727fc0;
    }
    ctx->pc = 0x727FB8u;
    SET_GPR_U32(ctx, 31, 0x727FC0u);
    ctx->pc = 0x727FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727FB8u;
    // 0x727fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x727FB8u, 0x727FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727FC0u;
label_727fc0:
    // 0x727fc0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x727fc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727fc4:
    // 0x727fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x727fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727fc8:
    // 0x727fc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x727fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727fcc:
    // 0x727fcc: 0xc1e84ae  jal         func_7A12B8
label_727fd0:
    if (ctx->pc == 0x727FD0u) {
        ctx->pc = 0x727FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FCCu;
        // 0x727fd0: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727FD4u;
        goto label_727fd4;
    }
    ctx->pc = 0x727FCCu;
    SET_GPR_U32(ctx, 31, 0x727FD4u);
    ctx->pc = 0x727FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x727FCCu;
    // 0x727fd0: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x727FCCu, 0x727FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x727FD4u;
label_727fd4:
    // 0x727fd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x727fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_727fd8:
    // 0x727fd8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x727fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_727fdc:
    // 0x727fdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x727fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_727fe0:
    // 0x727fe0: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x727fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_727fe4:
    // 0x727fe4: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x727fe4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_727fe8:
    // 0x727fe8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x727fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_727fec:
    // 0x727fec: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x727fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_727ff0:
    // 0x727ff0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x727ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727ff4:
    // 0x727ff4: 0x2408270f  addiu       $t0, $zero, 0x270F
    ctx->pc = 0x727ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_727ff8:
    // 0x727ff8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x727ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_727ffc:
    // 0x727ffc: 0x60f809  jalr        $v1
label_728000:
    if (ctx->pc == 0x728000u) {
        ctx->pc = 0x728000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FFCu;
        // 0x728000: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728004u;
        goto label_728004;
    }
    ctx->pc = 0x727FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x728004u);
        ctx->pc = 0x728000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727FFCu;
        // 0x728000: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727FFCu, 0x728004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x728004u;
label_728004:
    // 0x728004: 0x10000208  b           . + 4 + (0x208 << 2)
label_728008:
    if (ctx->pc == 0x728008u) {
        ctx->pc = 0x728008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728004u;
        // 0x728008: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72800Cu;
        goto label_72800c;
    }
    ctx->pc = 0x728004u;
    {
        const bool branch_taken_0x728004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728004u;
        // 0x728008: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728004) {
            ctx->pc = 0x728828u;
            goto label_728828;
        }
    }
    ctx->pc = 0x72800Cu;
label_72800c:
    // 0x72800c: 0xc1ca928  jal         func_72A4A0
label_728010:
    if (ctx->pc == 0x728010u) {
        ctx->pc = 0x728010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72800Cu;
        // 0x728010: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728014u;
        goto label_728014;
    }
    ctx->pc = 0x72800Cu;
    SET_GPR_U32(ctx, 31, 0x728014u);
    ctx->pc = 0x728010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72800Cu;
    // 0x728010: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x72800Cu, 0x728014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728014u;
label_728014:
    // 0x728014: 0xc1caace  jal         func_72AB38
label_728018:
    if (ctx->pc == 0x728018u) {
        ctx->pc = 0x72801Cu;
        goto label_72801c;
    }
    ctx->pc = 0x728014u;
    SET_GPR_U32(ctx, 31, 0x72801Cu);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x728014u, 0x72801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72801Cu;
label_72801c:
    // 0x72801c: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x72801cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_728020:
    // 0x728020: 0xc1cab5e  jal         func_72AD78
label_728024:
    if (ctx->pc == 0x728024u) {
        ctx->pc = 0x728024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728020u;
        // 0x728024: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728028u;
        goto label_728028;
    }
    ctx->pc = 0x728020u;
    SET_GPR_U32(ctx, 31, 0x728028u);
    ctx->pc = 0x728024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728020u;
    // 0x728024: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x728020u, 0x728028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728028u;
label_728028:
    // 0x728028: 0xc1782b0  jal         func_5E0AC0
label_72802c:
    if (ctx->pc == 0x72802Cu) {
        ctx->pc = 0x72802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728028u;
        // 0x72802c: 0x27b00078  addiu       $s0, $sp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728030u;
        goto label_728030;
    }
    ctx->pc = 0x728028u;
    SET_GPR_U32(ctx, 31, 0x728030u);
    ctx->pc = 0x72802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728028u;
    // 0x72802c: 0x27b00078  addiu       $s0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x728028u, 0x728030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728030u;
label_728030:
    // 0x728030: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x728030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728034:
    // 0x728034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x728034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728038:
    // 0x728038: 0xc1ca930  jal         func_72A4C0
label_72803c:
    if (ctx->pc == 0x72803Cu) {
        ctx->pc = 0x72803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728038u;
        // 0x72803c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728040u;
        goto label_728040;
    }
    ctx->pc = 0x728038u;
    SET_GPR_U32(ctx, 31, 0x728040u);
    ctx->pc = 0x72803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728038u;
    // 0x72803c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x728038u, 0x728040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728040u;
label_728040:
    // 0x728040: 0xc1cb9e8  jal         func_72E7A0
label_728044:
    if (ctx->pc == 0x728044u) {
        ctx->pc = 0x728044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728040u;
        // 0x728044: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728048u;
        goto label_728048;
    }
    ctx->pc = 0x728040u;
    SET_GPR_U32(ctx, 31, 0x728048u);
    ctx->pc = 0x728044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728040u;
    // 0x728044: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E7A0u, 0x728040u, 0x728048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728048u;
label_728048:
    // 0x728048: 0xc1cad00  jal         func_72B400
label_72804c:
    if (ctx->pc == 0x72804Cu) {
        ctx->pc = 0x72804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728048u;
        // 0x72804c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728050u;
        goto label_728050;
    }
    ctx->pc = 0x728048u;
    SET_GPR_U32(ctx, 31, 0x728050u);
    ctx->pc = 0x72804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728048u;
    // 0x72804c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x728048u, 0x728050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728050u;
label_728050:
    // 0x728050: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x728050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_728054:
    // 0x728054: 0xc1cac74  jal         func_72B1D0
label_728058:
    if (ctx->pc == 0x728058u) {
        ctx->pc = 0x728058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728054u;
        // 0x728058: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72805Cu;
        goto label_72805c;
    }
    ctx->pc = 0x728054u;
    SET_GPR_U32(ctx, 31, 0x72805Cu);
    ctx->pc = 0x728058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728054u;
    // 0x728058: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x728054u, 0x72805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72805Cu;
label_72805c:
    // 0x72805c: 0xc187750  jal         func_61DD40
label_728060:
    if (ctx->pc == 0x728060u) {
        ctx->pc = 0x728060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72805Cu;
        // 0x728060: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728064u;
        goto label_728064;
    }
    ctx->pc = 0x72805Cu;
    SET_GPR_U32(ctx, 31, 0x728064u);
    ctx->pc = 0x728060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72805Cu;
    // 0x728060: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72805Cu, 0x728064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728064u;
label_728064:
    // 0x728064: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_728068:
    if (ctx->pc == 0x728068u) {
        ctx->pc = 0x72806Cu;
        goto label_72806c;
    }
    ctx->pc = 0x728064u;
    {
        const bool branch_taken_0x728064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728064) {
            ctx->pc = 0x72807Cu;
            goto label_72807c;
        }
    }
    ctx->pc = 0x72806Cu;
label_72806c:
    // 0x72806c: 0xc1780d0  jal         func_5E0340
label_728070:
    if (ctx->pc == 0x728070u) {
        ctx->pc = 0x728074u;
        goto label_728074;
    }
    ctx->pc = 0x72806Cu;
    SET_GPR_U32(ctx, 31, 0x728074u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x72806Cu, 0x728074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728074u;
label_728074:
    // 0x728074: 0x544001ed  bnel        $v0, $zero, . + 4 + (0x1ED << 2)
label_728078:
    if (ctx->pc == 0x728078u) {
        ctx->pc = 0x728078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728074u;
        // 0x728078: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72807Cu;
        goto label_72807c;
    }
    ctx->pc = 0x728074u;
    {
        const bool branch_taken_0x728074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728074) {
            ctx->pc = 0x728078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728074u;
            // 0x728078: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x72807Cu;
label_72807c:
    // 0x72807c: 0xc178176  jal         func_5E05D8
label_728080:
    if (ctx->pc == 0x728080u) {
        ctx->pc = 0x728080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72807Cu;
        // 0x728080: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728084u;
        goto label_728084;
    }
    ctx->pc = 0x72807Cu;
    SET_GPR_U32(ctx, 31, 0x728084u);
    ctx->pc = 0x728080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72807Cu;
    // 0x728080: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x72807Cu, 0x728084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728084u;
label_728084:
    // 0x728084: 0x105501e8  beq         $v0, $s5, . + 4 + (0x1E8 << 2)
label_728088:
    if (ctx->pc == 0x728088u) {
        ctx->pc = 0x728088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728084u;
        // 0x728088: 0x9382cc79  lbu         $v0, -0x3387($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954105)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72808Cu;
        goto label_72808c;
    }
    ctx->pc = 0x728084u;
    {
        const bool branch_taken_0x728084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x728088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728084u;
        // 0x728088: 0x9382cc79  lbu         $v0, -0x3387($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954105)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728084) {
            ctx->pc = 0x728828u;
            goto label_728828;
        }
    }
    ctx->pc = 0x72808Cu;
label_72808c:
    // 0x72808c: 0x544001e7  bnel        $v0, $zero, . + 4 + (0x1E7 << 2)
label_728090:
    if (ctx->pc == 0x728090u) {
        ctx->pc = 0x728090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72808Cu;
        // 0x728090: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728094u;
        goto label_728094;
    }
    ctx->pc = 0x72808Cu;
    {
        const bool branch_taken_0x72808c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72808c) {
            ctx->pc = 0x728090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72808Cu;
            // 0x728090: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x728094u;
label_728094:
    // 0x728094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x728094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728098:
    // 0x728098: 0x9383cc74  lbu         $v1, -0x338C($gp)
    ctx->pc = 0x728098u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954100)));
label_72809c:
    // 0x72809c: 0x146001e2  bnez        $v1, . + 4 + (0x1E2 << 2)
label_7280a0:
    if (ctx->pc == 0x7280A0u) {
        ctx->pc = 0x7280A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72809Cu;
        // 0x7280a0: 0xa382cc79  sb          $v0, -0x3387($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954105), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280A4u;
        goto label_7280a4;
    }
    ctx->pc = 0x72809Cu;
    {
        const bool branch_taken_0x72809c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7280A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72809Cu;
        // 0x7280a0: 0xa382cc79  sb          $v0, -0x3387($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954105), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72809c) {
            ctx->pc = 0x728828u;
            goto label_728828;
        }
    }
    ctx->pc = 0x7280A4u;
label_7280a4:
    // 0x7280a4: 0xc1cae76  jal         func_72B9D8
label_7280a8:
    if (ctx->pc == 0x7280A8u) {
        ctx->pc = 0x7280ACu;
        goto label_7280ac;
    }
    ctx->pc = 0x7280A4u;
    SET_GPR_U32(ctx, 31, 0x7280ACu);
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x7280A4u, 0x7280ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7280ACu;
label_7280ac:
    // 0x7280ac: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x7280acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
label_7280b0:
    // 0x7280b0: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x7280b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_7280b4:
    // 0x7280b4: 0x96630020  lhu         $v1, 0x20($s3)
    ctx->pc = 0x7280b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
label_7280b8:
    // 0x7280b8: 0x10620144  beq         $v1, $v0, . + 4 + (0x144 << 2)
label_7280bc:
    if (ctx->pc == 0x7280BCu) {
        ctx->pc = 0x7280BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280B8u;
        // 0x7280bc: 0x2862008d  slti        $v0, $v1, 0x8D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280C0u;
        goto label_7280c0;
    }
    ctx->pc = 0x7280B8u;
    {
        const bool branch_taken_0x7280b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7280BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280B8u;
        // 0x7280bc: 0x2862008d  slti        $v0, $v1, 0x8D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280b8) {
            ctx->pc = 0x7285CCu;
            goto label_7285cc;
        }
    }
    ctx->pc = 0x7280C0u;
label_7280c0:
    // 0x7280c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7280c4:
    if (ctx->pc == 0x7280C4u) {
        ctx->pc = 0x7280C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280C0u;
        // 0x7280c4: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280C8u;
        goto label_7280c8;
    }
    ctx->pc = 0x7280C0u;
    {
        const bool branch_taken_0x7280c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7280C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280C0u;
        // 0x7280c4: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280c0) {
            ctx->pc = 0x7280D8u;
            goto label_7280d8;
        }
    }
    ctx->pc = 0x7280C8u;
label_7280c8:
    // 0x7280c8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_7280cc:
    if (ctx->pc == 0x7280CCu) {
        ctx->pc = 0x7280CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280C8u;
        // 0x7280cc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280D0u;
        goto label_7280d0;
    }
    ctx->pc = 0x7280C8u;
    {
        const bool branch_taken_0x7280c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7280CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280C8u;
        // 0x7280cc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280c8) {
            ctx->pc = 0x7280F4u;
            goto label_7280f4;
        }
    }
    ctx->pc = 0x7280D0u;
label_7280d0:
    // 0x7280d0: 0x100001d7  b           . + 4 + (0x1D7 << 2)
label_7280d4:
    if (ctx->pc == 0x7280D4u) {
        ctx->pc = 0x7280D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280D0u;
        // 0x7280d4: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280D8u;
        goto label_7280d8;
    }
    ctx->pc = 0x7280D0u;
    {
        const bool branch_taken_0x7280d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7280D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280D0u;
        // 0x7280d4: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280d0) {
            ctx->pc = 0x728830u;
            goto label_728830;
        }
    }
    ctx->pc = 0x7280D8u;
label_7280d8:
    // 0x7280d8: 0x24020092  addiu       $v0, $zero, 0x92
    ctx->pc = 0x7280d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
label_7280dc:
    // 0x7280dc: 0x106200a5  beq         $v1, $v0, . + 4 + (0xA5 << 2)
label_7280e0:
    if (ctx->pc == 0x7280E0u) {
        ctx->pc = 0x7280E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280DCu;
        // 0x7280e0: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280E4u;
        goto label_7280e4;
    }
    ctx->pc = 0x7280DCu;
    {
        const bool branch_taken_0x7280dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7280E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280DCu;
        // 0x7280e0: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280dc) {
            ctx->pc = 0x728374u;
            goto label_728374;
        }
    }
    ctx->pc = 0x7280E4u;
label_7280e4:
    // 0x7280e4: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
label_7280e8:
    if (ctx->pc == 0x7280E8u) {
        ctx->pc = 0x7280E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280E4u;
        // 0x7280e8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280ECu;
        goto label_7280ec;
    }
    ctx->pc = 0x7280E4u;
    {
        const bool branch_taken_0x7280e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7280E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280E4u;
        // 0x7280e8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280e4) {
            ctx->pc = 0x728260u;
            goto label_728260;
        }
    }
    ctx->pc = 0x7280ECu;
label_7280ec:
    // 0x7280ec: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_7280f0:
    if (ctx->pc == 0x7280F0u) {
        ctx->pc = 0x7280F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280ECu;
        // 0x7280f0: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7280F4u;
        goto label_7280f4;
    }
    ctx->pc = 0x7280ECu;
    {
        const bool branch_taken_0x7280ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7280F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280ECu;
        // 0x7280f0: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7280ec) {
            ctx->pc = 0x728830u;
            goto label_728830;
        }
    }
    ctx->pc = 0x7280F4u;
label_7280f4:
    // 0x7280f4: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x7280f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_7280f8:
    // 0x7280f8: 0xc1c598a  jal         func_716628
label_7280fc:
    if (ctx->pc == 0x7280FCu) {
        ctx->pc = 0x7280FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7280F8u;
        // 0x7280fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728100u;
        goto label_728100;
    }
    ctx->pc = 0x7280F8u;
    SET_GPR_U32(ctx, 31, 0x728100u);
    ctx->pc = 0x7280FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7280F8u;
    // 0x7280fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x7280F8u, 0x728100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728100u;
label_728100:
    // 0x728100: 0x8e740010  lw          $s4, 0x10($s3)
    ctx->pc = 0x728100u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_728104:
    // 0x728104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x728104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728108:
    // 0x728108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72810c:
    // 0x72810c: 0xc1cba30  jal         func_72E8C0
label_728110:
    if (ctx->pc == 0x728110u) {
        ctx->pc = 0x728110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72810Cu;
        // 0x728110: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728114u;
        goto label_728114;
    }
    ctx->pc = 0x72810Cu;
    SET_GPR_U32(ctx, 31, 0x728114u);
    ctx->pc = 0x728110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72810Cu;
    // 0x728110: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x72810Cu, 0x728114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728114u;
label_728114:
    // 0x728114: 0x27b00088  addiu       $s0, $sp, 0x88
    ctx->pc = 0x728114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_728118:
    // 0x728118: 0xc173f22  jal         func_5CFC88
label_72811c:
    if (ctx->pc == 0x72811Cu) {
        ctx->pc = 0x72811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728118u;
        // 0x72811c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728120u;
        goto label_728120;
    }
    ctx->pc = 0x728118u;
    SET_GPR_U32(ctx, 31, 0x728120u);
    ctx->pc = 0x72811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728118u;
    // 0x72811c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x728118u, 0x728120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728120u;
label_728120:
    // 0x728120: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x728120u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_728124:
    // 0x728124: 0xc1c8d7e  jal         func_7235F8
label_728128:
    if (ctx->pc == 0x728128u) {
        ctx->pc = 0x728128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728124u;
        // 0x728128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72812Cu;
        goto label_72812c;
    }
    ctx->pc = 0x728124u;
    SET_GPR_U32(ctx, 31, 0x72812Cu);
    ctx->pc = 0x728128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728124u;
    // 0x728128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x728124u, 0x72812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72812Cu;
label_72812c:
    // 0x72812c: 0xc1c8c42  jal         func_723108
label_728130:
    if (ctx->pc == 0x728130u) {
        ctx->pc = 0x728134u;
        goto label_728134;
    }
    ctx->pc = 0x72812Cu;
    SET_GPR_U32(ctx, 31, 0x728134u);
    ctx->pc = 0x723108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723108u, 0x72812Cu, 0x728134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728134u;
label_728134:
    // 0x728134: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x728134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_728138:
    // 0x728138: 0x0  nop
    ctx->pc = 0x728138u;
    // NOP
label_72813c:
    // 0x72813c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x72813cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_728140:
    // 0x728140: 0xc1c597c  jal         func_7165F0
label_728144:
    if (ctx->pc == 0x728144u) {
        ctx->pc = 0x728148u;
        goto label_728148;
    }
    ctx->pc = 0x728140u;
    SET_GPR_U32(ctx, 31, 0x728148u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x728140u, 0x728148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728148u;
label_728148:
    // 0x728148: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x728148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72814c:
    // 0x72814c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x72814cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728150:
    // 0x728150: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x728150u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_728154:
    // 0x728154: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x728154u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_728158:
    // 0x728158: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x728158u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_72815c:
    // 0x72815c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x72815cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_728160:
    // 0x728160: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x728160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_728164:
    // 0x728164: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x728164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_728168:
    // 0x728168: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x728168u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_72816c:
    // 0x72816c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x72816cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_728170:
    // 0x728170: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x728170u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_728174:
    // 0x728174: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x728174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_728178:
    // 0x728178: 0x0  nop
    ctx->pc = 0x728178u;
    // NOP
label_72817c:
    // 0x72817c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x72817cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_728180:
    // 0x728180: 0xc1c8cc8  jal         func_723320
label_728184:
    if (ctx->pc == 0x728184u) {
        ctx->pc = 0x728184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728180u;
        // 0x728184: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728188u;
        goto label_728188;
    }
    ctx->pc = 0x728180u;
    SET_GPR_U32(ctx, 31, 0x728188u);
    ctx->pc = 0x728184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728180u;
    // 0x728184: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x728180u, 0x728188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728188u;
label_728188:
    // 0x728188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x728188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72818c:
    // 0x72818c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x72818cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_728190:
    // 0x728190: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x728190u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_728194:
    // 0x728194: 0xc1ca988  jal         func_72A620
label_728198:
    if (ctx->pc == 0x728198u) {
        ctx->pc = 0x728198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728194u;
        // 0x728198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72819Cu;
        goto label_72819c;
    }
    ctx->pc = 0x728194u;
    SET_GPR_U32(ctx, 31, 0x72819Cu);
    ctx->pc = 0x728198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728194u;
    // 0x728198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x728194u, 0x72819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72819Cu;
label_72819c:
    // 0x72819c: 0xc1caf56  jal         func_72BD58
label_7281a0:
    if (ctx->pc == 0x7281A0u) {
        ctx->pc = 0x7281A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72819Cu;
        // 0x7281a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7281A4u;
        goto label_7281a4;
    }
    ctx->pc = 0x72819Cu;
    SET_GPR_U32(ctx, 31, 0x7281A4u);
    ctx->pc = 0x7281A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72819Cu;
    // 0x7281a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72819Cu, 0x7281A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7281A4u;
label_7281a4:
    // 0x7281a4: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7281a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7281a8:
    // 0x7281a8: 0xc1cafd0  jal         func_72BF40
label_7281ac:
    if (ctx->pc == 0x7281ACu) {
        ctx->pc = 0x7281ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7281A8u;
        // 0x7281ac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7281B0u;
        goto label_7281b0;
    }
    ctx->pc = 0x7281A8u;
    SET_GPR_U32(ctx, 31, 0x7281B0u);
    ctx->pc = 0x7281ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7281A8u;
    // 0x7281ac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x7281A8u, 0x7281B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7281B0u;
label_7281b0:
    // 0x7281b0: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7281b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7281b4:
    // 0x7281b4: 0xc1cac74  jal         func_72B1D0
label_7281b8:
    if (ctx->pc == 0x7281B8u) {
        ctx->pc = 0x7281B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7281B4u;
        // 0x7281b8: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7281BCu;
        goto label_7281bc;
    }
    ctx->pc = 0x7281B4u;
    SET_GPR_U32(ctx, 31, 0x7281BCu);
    ctx->pc = 0x7281B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7281B4u;
    // 0x7281b8: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x7281B4u, 0x7281BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7281BCu;
label_7281bc:
    // 0x7281bc: 0xc1cafc0  jal         func_72BF00
label_7281c0:
    if (ctx->pc == 0x7281C0u) {
        ctx->pc = 0x7281C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7281BCu;
        // 0x7281c0: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7281C4u;
        goto label_7281c4;
    }
    ctx->pc = 0x7281BCu;
    SET_GPR_U32(ctx, 31, 0x7281C4u);
    ctx->pc = 0x7281C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7281BCu;
    // 0x7281c0: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x7281BCu, 0x7281C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7281C4u;
label_7281c4:
    // 0x7281c4: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x7281c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_7281c8:
    // 0x7281c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7281c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7281cc:
    // 0x7281cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7281ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7281d0:
    // 0x7281d0: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x7281d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_7281d4:
    // 0x7281d4: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x7281d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
label_7281d8:
    // 0x7281d8: 0xc1e84ae  jal         func_7A12B8
label_7281dc:
    if (ctx->pc == 0x7281DCu) {
        ctx->pc = 0x7281DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7281D8u;
        // 0x7281dc: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7281E0u;
        goto label_7281e0;
    }
    ctx->pc = 0x7281D8u;
    SET_GPR_U32(ctx, 31, 0x7281E0u);
    ctx->pc = 0x7281DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7281D8u;
    // 0x7281dc: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7281D8u, 0x7281E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7281E0u;
label_7281e0:
    // 0x7281e0: 0x8fac0070  lw          $t4, 0x70($sp)
    ctx->pc = 0x7281e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_7281e4:
    // 0x7281e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7281e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7281e8:
    // 0x7281e8: 0x8fb0007c  lw          $s0, 0x7C($sp)
    ctx->pc = 0x7281e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_7281ec:
    // 0x7281ec: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x7281ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_7281f0:
    // 0x7281f0: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x7281f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_7281f4:
    // 0x7281f4: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x7281f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7281f8:
    // 0x7281f8: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x7281f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_7281fc:
    // 0x7281fc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7281fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_728200:
    // 0x728200: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x728200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_728204:
    // 0x728204: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x728204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_728208:
    // 0x728208: 0x8fad0074  lw          $t5, 0x74($sp)
    ctx->pc = 0x728208u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_72820c:
    // 0x72820c: 0x2409270f  addiu       $t1, $zero, 0x270F
    ctx->pc = 0x72820cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_728210:
    // 0x728210: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x728210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_728214:
    // 0x728214: 0x354a869f  ori         $t2, $t2, 0x869F
    ctx->pc = 0x728214u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34463);
label_728218:
    // 0x728218: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x728218u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_72821c:
    // 0x72821c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x72821cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_728220:
    // 0x728220: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x728220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_728224:
    // 0x728224: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x728224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_728228:
    // 0x728228: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x728228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_72822c:
    // 0x72822c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x72822cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_728230:
    // 0x728230: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x728230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_728234:
    // 0x728234: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x728234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_728238:
    // 0x728238: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x728238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_72823c:
    // 0x72823c: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x72823cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_728240:
    // 0x728240: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x728240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_728244:
    // 0x728244: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x728244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_728248:
    // 0x728248: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x728248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_72824c:
    // 0x72824c: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x72824cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_728250:
    // 0x728250: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x728250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_728254:
    // 0x728254: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x728254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_728258:
    // 0x728258: 0x100000d8  b           . + 4 + (0xD8 << 2)
label_72825c:
    if (ctx->pc == 0x72825Cu) {
        ctx->pc = 0x72825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728258u;
        // 0x72825c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728260u;
        goto label_728260;
    }
    ctx->pc = 0x728258u;
    {
        const bool branch_taken_0x728258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728258u;
        // 0x72825c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728258) {
            ctx->pc = 0x7285BCu;
            goto label_7285bc;
        }
    }
    ctx->pc = 0x728260u;
label_728260:
    // 0x728260: 0xc14df20  jal         func_537C80
label_728264:
    if (ctx->pc == 0x728264u) {
        ctx->pc = 0x728264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728260u;
        // 0x728264: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728268u;
        goto label_728268;
    }
    ctx->pc = 0x728260u;
    SET_GPR_U32(ctx, 31, 0x728268u);
    ctx->pc = 0x728264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728260u;
    // 0x728264: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x728260u, 0x728268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728268u;
label_728268:
    // 0x728268: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x728268u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72826c:
    // 0x72826c: 0x1280016f  beqz        $s4, . + 4 + (0x16F << 2)
label_728270:
    if (ctx->pc == 0x728270u) {
        ctx->pc = 0x728270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72826Cu;
        // 0x728270: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728274u;
        goto label_728274;
    }
    ctx->pc = 0x72826Cu;
    {
        const bool branch_taken_0x72826c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x728270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72826Cu;
        // 0x728270: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72826c) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x728274u;
label_728274:
    // 0x728274: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x728274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
label_728278:
    // 0x728278: 0x1440016d  bnez        $v0, . + 4 + (0x16D << 2)
label_72827c:
    if (ctx->pc == 0x72827Cu) {
        ctx->pc = 0x72827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728278u;
        // 0x72827c: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728280u;
        goto label_728280;
    }
    ctx->pc = 0x728278u;
    {
        const bool branch_taken_0x728278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728278u;
        // 0x72827c: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728278) {
            ctx->pc = 0x728830u;
            goto label_728830;
        }
    }
    ctx->pc = 0x728280u;
label_728280:
    // 0x728280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728284:
    // 0x728284: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x728284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728288:
    // 0x728288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x728288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_72828c:
    // 0x72828c: 0xc1cba30  jal         func_72E8C0
label_728290:
    if (ctx->pc == 0x728290u) {
        ctx->pc = 0x728290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72828Cu;
        // 0x728290: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728294u;
        goto label_728294;
    }
    ctx->pc = 0x72828Cu;
    SET_GPR_U32(ctx, 31, 0x728294u);
    ctx->pc = 0x728290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72828Cu;
    // 0x728290: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x72828Cu, 0x728294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728294u;
label_728294:
    // 0x728294: 0x27b00088  addiu       $s0, $sp, 0x88
    ctx->pc = 0x728294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_728298:
    // 0x728298: 0xc173f22  jal         func_5CFC88
label_72829c:
    if (ctx->pc == 0x72829Cu) {
        ctx->pc = 0x72829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728298u;
        // 0x72829c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282A0u;
        goto label_7282a0;
    }
    ctx->pc = 0x728298u;
    SET_GPR_U32(ctx, 31, 0x7282A0u);
    ctx->pc = 0x72829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728298u;
    // 0x72829c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x728298u, 0x7282A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282A0u;
label_7282a0:
    // 0x7282a0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x7282a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_7282a4:
    // 0x7282a4: 0xc1c8d7e  jal         func_7235F8
label_7282a8:
    if (ctx->pc == 0x7282A8u) {
        ctx->pc = 0x7282A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282A4u;
        // 0x7282a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282ACu;
        goto label_7282ac;
    }
    ctx->pc = 0x7282A4u;
    SET_GPR_U32(ctx, 31, 0x7282ACu);
    ctx->pc = 0x7282A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282A4u;
    // 0x7282a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x7282A4u, 0x7282ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282ACu;
label_7282ac:
    // 0x7282ac: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x7282acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_7282b0:
    // 0x7282b0: 0xc1caf56  jal         func_72BD58
label_7282b4:
    if (ctx->pc == 0x7282B4u) {
        ctx->pc = 0x7282B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282B0u;
        // 0x7282b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282B8u;
        goto label_7282b8;
    }
    ctx->pc = 0x7282B0u;
    SET_GPR_U32(ctx, 31, 0x7282B8u);
    ctx->pc = 0x7282B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282B0u;
    // 0x7282b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7282B0u, 0x7282B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282B8u;
label_7282b8:
    // 0x7282b8: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7282b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7282bc:
    // 0x7282bc: 0xc1cafd0  jal         func_72BF40
label_7282c0:
    if (ctx->pc == 0x7282C0u) {
        ctx->pc = 0x7282C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282BCu;
        // 0x7282c0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282C4u;
        goto label_7282c4;
    }
    ctx->pc = 0x7282BCu;
    SET_GPR_U32(ctx, 31, 0x7282C4u);
    ctx->pc = 0x7282C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282BCu;
    // 0x7282c0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x7282BCu, 0x7282C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282C4u;
label_7282c4:
    // 0x7282c4: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7282c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7282c8:
    // 0x7282c8: 0xc1cac74  jal         func_72B1D0
label_7282cc:
    if (ctx->pc == 0x7282CCu) {
        ctx->pc = 0x7282CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282C8u;
        // 0x7282cc: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282D0u;
        goto label_7282d0;
    }
    ctx->pc = 0x7282C8u;
    SET_GPR_U32(ctx, 31, 0x7282D0u);
    ctx->pc = 0x7282CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282C8u;
    // 0x7282cc: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x7282C8u, 0x7282D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282D0u;
label_7282d0:
    // 0x7282d0: 0xc1cafc0  jal         func_72BF00
label_7282d4:
    if (ctx->pc == 0x7282D4u) {
        ctx->pc = 0x7282D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282D0u;
        // 0x7282d4: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282D8u;
        goto label_7282d8;
    }
    ctx->pc = 0x7282D0u;
    SET_GPR_U32(ctx, 31, 0x7282D8u);
    ctx->pc = 0x7282D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282D0u;
    // 0x7282d4: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x7282D0u, 0x7282D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282D8u;
label_7282d8:
    // 0x7282d8: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x7282d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_7282dc:
    // 0x7282dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7282dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7282e0:
    // 0x7282e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7282e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7282e4:
    // 0x7282e4: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x7282e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_7282e8:
    // 0x7282e8: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x7282e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
label_7282ec:
    // 0x7282ec: 0xc1e84ae  jal         func_7A12B8
label_7282f0:
    if (ctx->pc == 0x7282F0u) {
        ctx->pc = 0x7282F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7282ECu;
        // 0x7282f0: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7282F4u;
        goto label_7282f4;
    }
    ctx->pc = 0x7282ECu;
    SET_GPR_U32(ctx, 31, 0x7282F4u);
    ctx->pc = 0x7282F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7282ECu;
    // 0x7282f0: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7282ECu, 0x7282F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7282F4u;
label_7282f4:
    // 0x7282f4: 0x8fb0007c  lw          $s0, 0x7C($sp)
    ctx->pc = 0x7282f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_7282f8:
    // 0x7282f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7282f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7282fc:
    // 0x7282fc: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x7282fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_728300:
    // 0x728300: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x728300u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_728304:
    // 0x728304: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x728304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_728308:
    // 0x728308: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x728308u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_72830c:
    // 0x72830c: 0x8fac0070  lw          $t4, 0x70($sp)
    ctx->pc = 0x72830cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_728310:
    // 0x728310: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x728310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_728314:
    // 0x728314: 0x8fad0074  lw          $t5, 0x74($sp)
    ctx->pc = 0x728314u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_728318:
    // 0x728318: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x728318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_72831c:
    // 0x72831c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x72831cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_728320:
    // 0x728320: 0x2409270f  addiu       $t1, $zero, 0x270F
    ctx->pc = 0x728320u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_728324:
    // 0x728324: 0x8fb30094  lw          $s3, 0x94($sp)
    ctx->pc = 0x728324u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_728328:
    // 0x728328: 0x354a869f  ori         $t2, $t2, 0x869F
    ctx->pc = 0x728328u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34463);
label_72832c:
    // 0x72832c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x72832cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_728330:
    // 0x728330: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x728330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_728334:
    // 0x728334: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x728334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_728338:
    // 0x728338: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x728338u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_72833c:
    // 0x72833c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x72833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_728340:
    // 0x728340: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x728340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_728344:
    // 0x728344: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x728344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_728348:
    // 0x728348: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x728348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_72834c:
    // 0x72834c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x72834cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_728350:
    // 0x728350: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x728350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
label_728354:
    // 0x728354: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x728354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_728358:
    // 0x728358: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x728358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_72835c:
    // 0x72835c: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x72835cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_728360:
    // 0x728360: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x728360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_728364:
    // 0x728364: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x728364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_728368:
    // 0x728368: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x728368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_72836c:
    // 0x72836c: 0x10000093  b           . + 4 + (0x93 << 2)
label_728370:
    if (ctx->pc == 0x728370u) {
        ctx->pc = 0x728370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72836Cu;
        // 0x728370: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728374u;
        goto label_728374;
    }
    ctx->pc = 0x72836Cu;
    {
        const bool branch_taken_0x72836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72836Cu;
        // 0x728370: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72836c) {
            ctx->pc = 0x7285BCu;
            goto label_7285bc;
        }
    }
    ctx->pc = 0x728374u;
label_728374:
    // 0x728374: 0xc14df20  jal         func_537C80
label_728378:
    if (ctx->pc == 0x728378u) {
        ctx->pc = 0x728378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728374u;
        // 0x728378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72837Cu;
        goto label_72837c;
    }
    ctx->pc = 0x728374u;
    SET_GPR_U32(ctx, 31, 0x72837Cu);
    ctx->pc = 0x728378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728374u;
    // 0x728378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x728374u, 0x72837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72837Cu;
label_72837c:
    // 0x72837c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x72837cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728380:
    // 0x728380: 0xc14df20  jal         func_537C80
label_728384:
    if (ctx->pc == 0x728384u) {
        ctx->pc = 0x728384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728380u;
        // 0x728384: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728388u;
        goto label_728388;
    }
    ctx->pc = 0x728380u;
    SET_GPR_U32(ctx, 31, 0x728388u);
    ctx->pc = 0x728384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728380u;
    // 0x728384: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x728380u, 0x728388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728388u;
label_728388:
    // 0x728388: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x728388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72838c:
    // 0x72838c: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x72838cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_728390:
    // 0x728390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x728390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_728394:
    // 0x728394: 0xc1c8dc4  jal         func_723710
label_728398:
    if (ctx->pc == 0x728398u) {
        ctx->pc = 0x728398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728394u;
        // 0x728398: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72839Cu;
        goto label_72839c;
    }
    ctx->pc = 0x728394u;
    SET_GPR_U32(ctx, 31, 0x72839Cu);
    ctx->pc = 0x728398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728394u;
    // 0x728398: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723710u, 0x728394u, 0x72839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72839Cu;
label_72839c:
    // 0x72839c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x72839cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7283a0:
    // 0x7283a0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7283a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7283a4:
    // 0x7283a4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7283a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_7283a8:
    // 0x7283a8: 0xafb10098  sw          $s1, 0x98($sp)
    ctx->pc = 0x7283a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 17));
label_7283ac:
    // 0x7283ac: 0xc16c48e  jal         func_5B1238
label_7283b0:
    if (ctx->pc == 0x7283B0u) {
        ctx->pc = 0x7283B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283ACu;
        // 0x7283b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7283B4u;
        goto label_7283b4;
    }
    ctx->pc = 0x7283ACu;
    SET_GPR_U32(ctx, 31, 0x7283B4u);
    ctx->pc = 0x7283B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7283ACu;
    // 0x7283b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1238u, 0x7283ACu, 0x7283B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283B4u;
label_7283b4:
    // 0x7283b4: 0xc173f22  jal         func_5CFC88
label_7283b8:
    if (ctx->pc == 0x7283B8u) {
        ctx->pc = 0x7283B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283B4u;
        // 0x7283b8: 0x27b00088  addiu       $s0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7283BCu;
        goto label_7283bc;
    }
    ctx->pc = 0x7283B4u;
    SET_GPR_U32(ctx, 31, 0x7283BCu);
    ctx->pc = 0x7283B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7283B4u;
    // 0x7283b8: 0x27b00088  addiu       $s0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x7283B4u, 0x7283BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283BCu;
label_7283bc:
    // 0x7283bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7283bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7283c0:
    // 0x7283c0: 0xc1c8d7e  jal         func_7235F8
label_7283c4:
    if (ctx->pc == 0x7283C4u) {
        ctx->pc = 0x7283C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283C0u;
        // 0x7283c4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7283C8u;
        goto label_7283c8;
    }
    ctx->pc = 0x7283C0u;
    SET_GPR_U32(ctx, 31, 0x7283C8u);
    ctx->pc = 0x7283C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7283C0u;
    // 0x7283c4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x7283C0u, 0x7283C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283C8u;
label_7283c8:
    // 0x7283c8: 0xc1cb40a  jal         func_72D028
label_7283cc:
    if (ctx->pc == 0x7283CCu) {
        ctx->pc = 0x7283D0u;
        goto label_7283d0;
    }
    ctx->pc = 0x7283C8u;
    SET_GPR_U32(ctx, 31, 0x7283D0u);
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x7283C8u, 0x7283D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283D0u;
label_7283d0:
    // 0x7283d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7283d4:
    if (ctx->pc == 0x7283D4u) {
        ctx->pc = 0x7283D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283D0u;
        // 0x7283d4: 0x32220020  andi        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7283D8u;
        goto label_7283d8;
    }
    ctx->pc = 0x7283D0u;
    {
        const bool branch_taken_0x7283d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7283D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283D0u;
        // 0x7283d4: 0x32220020  andi        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7283d0) {
            ctx->pc = 0x7283FCu;
            goto label_7283fc;
        }
    }
    ctx->pc = 0x7283D8u;
label_7283d8:
    // 0x7283d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7283dc:
    if (ctx->pc == 0x7283DCu) {
        ctx->pc = 0x7283E0u;
        goto label_7283e0;
    }
    ctx->pc = 0x7283D8u;
    {
        const bool branch_taken_0x7283d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7283d8) {
            ctx->pc = 0x7283FCu;
            goto label_7283fc;
        }
    }
    ctx->pc = 0x7283E0u;
label_7283e0:
    // 0x7283e0: 0xc178176  jal         func_5E05D8
label_7283e4:
    if (ctx->pc == 0x7283E4u) {
        ctx->pc = 0x7283E8u;
        goto label_7283e8;
    }
    ctx->pc = 0x7283E0u;
    SET_GPR_U32(ctx, 31, 0x7283E8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7283E0u, 0x7283E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283E8u;
label_7283e8:
    // 0x7283e8: 0x10550004  beq         $v0, $s5, . + 4 + (0x4 << 2)
label_7283ec:
    if (ctx->pc == 0x7283ECu) {
        ctx->pc = 0x7283F0u;
        goto label_7283f0;
    }
    ctx->pc = 0x7283E8u;
    {
        const bool branch_taken_0x7283e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x7283e8) {
            ctx->pc = 0x7283FCu;
            goto label_7283fc;
        }
    }
    ctx->pc = 0x7283F0u;
label_7283f0:
    // 0x7283f0: 0xc1cb47e  jal         func_72D1F8
label_7283f4:
    if (ctx->pc == 0x7283F4u) {
        ctx->pc = 0x7283F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7283F0u;
        // 0x7283f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7283F8u;
        goto label_7283f8;
    }
    ctx->pc = 0x7283F0u;
    SET_GPR_U32(ctx, 31, 0x7283F8u);
    ctx->pc = 0x7283F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7283F0u;
    // 0x7283f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D1F8u, 0x7283F0u, 0x7283F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7283F8u;
label_7283f8:
    // 0x7283f8: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x7283f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_7283fc:
    // 0x7283fc: 0xc1c8c42  jal         func_723108
label_728400:
    if (ctx->pc == 0x728400u) {
        ctx->pc = 0x728404u;
        goto label_728404;
    }
    ctx->pc = 0x7283FCu;
    SET_GPR_U32(ctx, 31, 0x728404u);
    ctx->pc = 0x723108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723108u, 0x7283FCu, 0x728404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728404u;
label_728404:
    // 0x728404: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x728404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_728408:
    // 0x728408: 0x0  nop
    ctx->pc = 0x728408u;
    // NOP
label_72840c:
    // 0x72840c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x72840cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_728410:
    // 0x728410: 0xc1c597c  jal         func_7165F0
label_728414:
    if (ctx->pc == 0x728414u) {
        ctx->pc = 0x728418u;
        goto label_728418;
    }
    ctx->pc = 0x728410u;
    SET_GPR_U32(ctx, 31, 0x728418u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x728410u, 0x728418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728418u;
label_728418:
    // 0x728418: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x728418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72841c:
    // 0x72841c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x72841cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728420:
    // 0x728420: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x728420u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_728424:
    // 0x728424: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x728424u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_728428:
    // 0x728428: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x728428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_72842c:
    // 0x72842c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x72842cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_728430:
    // 0x728430: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x728430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_728434:
    // 0x728434: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x728434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_728438:
    // 0x728438: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x728438u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_72843c:
    // 0x72843c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x72843cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_728440:
    // 0x728440: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x728440u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_728444:
    // 0x728444: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x728444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_728448:
    // 0x728448: 0x0  nop
    ctx->pc = 0x728448u;
    // NOP
label_72844c:
    // 0x72844c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x72844cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_728450:
    // 0x728450: 0xc178302  jal         func_5E0C08
label_728454:
    if (ctx->pc == 0x728454u) {
        ctx->pc = 0x728454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728450u;
        // 0x728454: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728458u;
        goto label_728458;
    }
    ctx->pc = 0x728450u;
    SET_GPR_U32(ctx, 31, 0x728458u);
    ctx->pc = 0x728454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728450u;
    // 0x728454: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x728450u, 0x728458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728458u;
label_728458:
    // 0x728458: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_72845c:
    if (ctx->pc == 0x72845Cu) {
        ctx->pc = 0x72845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728458u;
        // 0x72845c: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728460u;
        goto label_728460;
    }
    ctx->pc = 0x728458u;
    {
        const bool branch_taken_0x728458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728458u;
        // 0x72845c: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728458) {
            ctx->pc = 0x728488u;
            goto label_728488;
        }
    }
    ctx->pc = 0x728460u;
label_728460:
    // 0x728460: 0xc178302  jal         func_5E0C08
label_728464:
    if (ctx->pc == 0x728464u) {
        ctx->pc = 0x728464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728460u;
        // 0x728464: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728468u;
        goto label_728468;
    }
    ctx->pc = 0x728460u;
    SET_GPR_U32(ctx, 31, 0x728468u);
    ctx->pc = 0x728464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728460u;
    // 0x728464: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x728460u, 0x728468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728468u;
label_728468:
    // 0x728468: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_72846c:
    if (ctx->pc == 0x72846Cu) {
        ctx->pc = 0x728470u;
        goto label_728470;
    }
    ctx->pc = 0x728468u;
    {
        const bool branch_taken_0x728468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x728468) {
            ctx->pc = 0x728490u;
            goto label_728490;
        }
    }
    ctx->pc = 0x728470u;
label_728470:
    // 0x728470: 0xc1782c2  jal         func_5E0B08
label_728474:
    if (ctx->pc == 0x728474u) {
        ctx->pc = 0x728478u;
        goto label_728478;
    }
    ctx->pc = 0x728470u;
    SET_GPR_U32(ctx, 31, 0x728478u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x728470u, 0x728478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728478u;
label_728478:
    // 0x728478: 0xc1782b0  jal         func_5E0AC0
label_72847c:
    if (ctx->pc == 0x72847Cu) {
        ctx->pc = 0x72847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728478u;
        // 0x72847c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728480u;
        goto label_728480;
    }
    ctx->pc = 0x728478u;
    SET_GPR_U32(ctx, 31, 0x728480u);
    ctx->pc = 0x72847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728478u;
    // 0x72847c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x728478u, 0x728480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728480u;
label_728480:
    // 0x728480: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_728484:
    if (ctx->pc == 0x728484u) {
        ctx->pc = 0x728484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728480u;
        // 0x728484: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728488u;
        goto label_728488;
    }
    ctx->pc = 0x728480u;
    {
        const bool branch_taken_0x728480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x728484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728480u;
        // 0x728484: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728480) {
            ctx->pc = 0x728490u;
            goto label_728490;
        }
    }
    ctx->pc = 0x728488u;
label_728488:
    // 0x728488: 0x10000008  b           . + 4 + (0x8 << 2)
label_72848c:
    if (ctx->pc == 0x72848Cu) {
        ctx->pc = 0x72848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728488u;
        // 0x72848c: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728490u;
        goto label_728490;
    }
    ctx->pc = 0x728488u;
    {
        const bool branch_taken_0x728488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728488u;
        // 0x72848c: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728488) {
            ctx->pc = 0x7284ACu;
            goto label_7284ac;
        }
    }
    ctx->pc = 0x728490u;
label_728490:
    // 0x728490: 0xc1c8cc8  jal         func_723320
label_728494:
    if (ctx->pc == 0x728494u) {
        ctx->pc = 0x728494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728490u;
        // 0x728494: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728498u;
        goto label_728498;
    }
    ctx->pc = 0x728490u;
    SET_GPR_U32(ctx, 31, 0x728498u);
    ctx->pc = 0x728494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728490u;
    // 0x728494: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x728490u, 0x728498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728498u;
label_728498:
    // 0x728498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x728498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72849c:
    // 0x72849c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x72849cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_7284a0:
    // 0x7284a0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7284a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_7284a4:
    // 0x7284a4: 0xc1ca988  jal         func_72A620
label_7284a8:
    if (ctx->pc == 0x7284A8u) {
        ctx->pc = 0x7284A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284A4u;
        // 0x7284a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284ACu;
        goto label_7284ac;
    }
    ctx->pc = 0x7284A4u;
    SET_GPR_U32(ctx, 31, 0x7284ACu);
    ctx->pc = 0x7284A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284A4u;
    // 0x7284a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x7284A4u, 0x7284ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284ACu;
label_7284ac:
    // 0x7284ac: 0xc1caf56  jal         func_72BD58
label_7284b0:
    if (ctx->pc == 0x7284B0u) {
        ctx->pc = 0x7284B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284ACu;
        // 0x7284b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284B4u;
        goto label_7284b4;
    }
    ctx->pc = 0x7284ACu;
    SET_GPR_U32(ctx, 31, 0x7284B4u);
    ctx->pc = 0x7284B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284ACu;
    // 0x7284b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7284ACu, 0x7284B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284B4u;
label_7284b4:
    // 0x7284b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7284b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7284b8:
    // 0x7284b8: 0xc1caf7a  jal         func_72BDE8
label_7284bc:
    if (ctx->pc == 0x7284BCu) {
        ctx->pc = 0x7284BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284B8u;
        // 0x7284bc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284C0u;
        goto label_7284c0;
    }
    ctx->pc = 0x7284B8u;
    SET_GPR_U32(ctx, 31, 0x7284C0u);
    ctx->pc = 0x7284BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284B8u;
    // 0x7284bc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x7284B8u, 0x7284C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284C0u;
label_7284c0:
    // 0x7284c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7284c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7284c4:
    // 0x7284c4: 0xc1caf56  jal         func_72BD58
label_7284c8:
    if (ctx->pc == 0x7284C8u) {
        ctx->pc = 0x7284C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284C4u;
        // 0x7284c8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284CCu;
        goto label_7284cc;
    }
    ctx->pc = 0x7284C4u;
    SET_GPR_U32(ctx, 31, 0x7284CCu);
    ctx->pc = 0x7284C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284C4u;
    // 0x7284c8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7284C4u, 0x7284CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284CCu;
label_7284cc:
    // 0x7284cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7284ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7284d0:
    // 0x7284d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7284d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7284d4:
    // 0x7284d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7284d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7284d8:
    // 0x7284d8: 0xc1cba30  jal         func_72E8C0
label_7284dc:
    if (ctx->pc == 0x7284DCu) {
        ctx->pc = 0x7284DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284D8u;
        // 0x7284dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284E0u;
        goto label_7284e0;
    }
    ctx->pc = 0x7284D8u;
    SET_GPR_U32(ctx, 31, 0x7284E0u);
    ctx->pc = 0x7284DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284D8u;
    // 0x7284dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x7284D8u, 0x7284E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284E0u;
label_7284e0:
    // 0x7284e0: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7284e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7284e4:
    // 0x7284e4: 0xc1cafd0  jal         func_72BF40
label_7284e8:
    if (ctx->pc == 0x7284E8u) {
        ctx->pc = 0x7284E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284E4u;
        // 0x7284e8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284ECu;
        goto label_7284ec;
    }
    ctx->pc = 0x7284E4u;
    SET_GPR_U32(ctx, 31, 0x7284ECu);
    ctx->pc = 0x7284E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284E4u;
    // 0x7284e8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x7284E4u, 0x7284ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284ECu;
label_7284ec:
    // 0x7284ec: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x7284ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7284f0:
    // 0x7284f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7284f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7284f4:
    // 0x7284f4: 0xc1cac74  jal         func_72B1D0
label_7284f8:
    if (ctx->pc == 0x7284F8u) {
        ctx->pc = 0x7284F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284F4u;
        // 0x7284f8: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7284FCu;
        goto label_7284fc;
    }
    ctx->pc = 0x7284F4u;
    SET_GPR_U32(ctx, 31, 0x7284FCu);
    ctx->pc = 0x7284F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284F4u;
    // 0x7284f8: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x7284F4u, 0x7284FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7284FCu;
label_7284fc:
    // 0x7284fc: 0xc1cafc0  jal         func_72BF00
label_728500:
    if (ctx->pc == 0x728500u) {
        ctx->pc = 0x728500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7284FCu;
        // 0x728500: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728504u;
        goto label_728504;
    }
    ctx->pc = 0x7284FCu;
    SET_GPR_U32(ctx, 31, 0x728504u);
    ctx->pc = 0x728500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7284FCu;
    // 0x728500: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x7284FCu, 0x728504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728504u;
label_728504:
    // 0x728504: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x728504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_728508:
    // 0x728508: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x728508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_72850c:
    // 0x72850c: 0x146000c7  bnez        $v1, . + 4 + (0xC7 << 2)
label_728510:
    if (ctx->pc == 0x728510u) {
        ctx->pc = 0x728510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72850Cu;
        // 0x728510: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728514u;
        goto label_728514;
    }
    ctx->pc = 0x72850Cu;
    {
        const bool branch_taken_0x72850c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x728510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72850Cu;
        // 0x728510: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72850c) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x728514u;
label_728514:
    // 0x728514: 0xc1cc706  jal         func_731C18
label_728518:
    if (ctx->pc == 0x728518u) {
        ctx->pc = 0x728518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728514u;
        // 0x728518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72851Cu;
        goto label_72851c;
    }
    ctx->pc = 0x728514u;
    SET_GPR_U32(ctx, 31, 0x72851Cu);
    ctx->pc = 0x728518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728514u;
    // 0x728518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731C18u, 0x728514u, 0x72851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72851Cu;
label_72851c:
    // 0x72851c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x72851cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728520:
    // 0x728520: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x728520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_728524:
    // 0x728524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x728524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728528:
    // 0x728528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72852c:
    // 0x72852c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72852cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728530:
    // 0x728530: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x728530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
label_728534:
    // 0x728534: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x728534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_728538:
    // 0x728538: 0xc1e84ae  jal         func_7A12B8
label_72853c:
    if (ctx->pc == 0x72853Cu) {
        ctx->pc = 0x72853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728538u;
        // 0x72853c: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728540u;
        goto label_728540;
    }
    ctx->pc = 0x728538u;
    SET_GPR_U32(ctx, 31, 0x728540u);
    ctx->pc = 0x72853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728538u;
    // 0x72853c: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x728538u, 0x728540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728540u;
label_728540:
    // 0x728540: 0x8fac0070  lw          $t4, 0x70($sp)
    ctx->pc = 0x728540u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_728544:
    // 0x728544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x728544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728548:
    // 0x728548: 0x8fb0007c  lw          $s0, 0x7C($sp)
    ctx->pc = 0x728548u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_72854c:
    // 0x72854c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x72854cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_728550:
    // 0x728550: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x728550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_728554:
    // 0x728554: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x728554u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_728558:
    // 0x728558: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x728558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_72855c:
    // 0x72855c: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x72855cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_728560:
    // 0x728560: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x728560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_728564:
    // 0x728564: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x728564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_728568:
    // 0x728568: 0x8fad0074  lw          $t5, 0x74($sp)
    ctx->pc = 0x728568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_72856c:
    // 0x72856c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x72856cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_728570:
    // 0x728570: 0x8fb30090  lw          $s3, 0x90($sp)
    ctx->pc = 0x728570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_728574:
    // 0x728574: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x728574u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_728578:
    // 0x728578: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x728578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_72857c:
    // 0x72857c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x72857cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_728580:
    // 0x728580: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x728580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_728584:
    // 0x728584: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x728584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_728588:
    // 0x728588: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x728588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_72858c:
    // 0x72858c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x72858cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_728590:
    // 0x728590: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x728590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_728594:
    // 0x728594: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x728594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_728598:
    // 0x728598: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x728598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_72859c:
    // 0x72859c: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x72859cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_7285a0:
    // 0x7285a0: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x7285a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_7285a4:
    // 0x7285a4: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x7285a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_7285a8:
    // 0x7285a8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x7285a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_7285ac:
    // 0x7285ac: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x7285acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
label_7285b0:
    // 0x7285b0: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x7285b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
label_7285b4:
    // 0x7285b4: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x7285b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_7285b8:
    // 0x7285b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7285b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_7285bc:
    // 0x7285bc: 0x40f809  jalr        $v0
label_7285c0:
    if (ctx->pc == 0x7285C0u) {
        ctx->pc = 0x7285C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285BCu;
        // 0x7285c0: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7285C4u;
        goto label_7285c4;
    }
    ctx->pc = 0x7285BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7285C4u);
        ctx->pc = 0x7285C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285BCu;
        // 0x7285c0: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7285BCu, 0x7285C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7285C4u;
label_7285c4:
    // 0x7285c4: 0x10000099  b           . + 4 + (0x99 << 2)
label_7285c8:
    if (ctx->pc == 0x7285C8u) {
        ctx->pc = 0x7285C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285C4u;
        // 0x7285c8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7285CCu;
        goto label_7285cc;
    }
    ctx->pc = 0x7285C4u;
    {
        const bool branch_taken_0x7285c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7285C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285C4u;
        // 0x7285c8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7285c4) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x7285CCu;
label_7285cc:
    // 0x7285cc: 0xc14df20  jal         func_537C80
label_7285d0:
    if (ctx->pc == 0x7285D0u) {
        ctx->pc = 0x7285D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285CCu;
        // 0x7285d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7285D4u;
        goto label_7285d4;
    }
    ctx->pc = 0x7285CCu;
    SET_GPR_U32(ctx, 31, 0x7285D4u);
    ctx->pc = 0x7285D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7285CCu;
    // 0x7285d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7285CCu, 0x7285D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7285D4u;
label_7285d4:
    // 0x7285d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7285d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7285d8:
    // 0x7285d8: 0x12800094  beqz        $s4, . + 4 + (0x94 << 2)
label_7285dc:
    if (ctx->pc == 0x7285DCu) {
        ctx->pc = 0x7285DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285D8u;
        // 0x7285dc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7285E0u;
        goto label_7285e0;
    }
    ctx->pc = 0x7285D8u;
    {
        const bool branch_taken_0x7285d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7285DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285D8u;
        // 0x7285dc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7285d8) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x7285E0u;
label_7285e0:
    // 0x7285e0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x7285e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7285e4:
    // 0x7285e4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7285e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_7285e8:
    // 0x7285e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7285e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7285ec:
    // 0x7285ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7285ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_7285f0:
    // 0x7285f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7285f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7285f4:
    // 0x7285f4: 0x0  nop
    ctx->pc = 0x7285f4u;
    // NOP
label_7285f8:
    // 0x7285f8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_7285fc:
    if (ctx->pc == 0x7285FCu) {
        ctx->pc = 0x7285FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285F8u;
        // 0x7285fc: 0x26660004  addiu       $a2, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728600u;
        goto label_728600;
    }
    ctx->pc = 0x7285F8u;
    {
        const bool branch_taken_0x7285f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7285FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7285F8u;
        // 0x7285fc: 0x26660004  addiu       $a2, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7285f8) {
            ctx->pc = 0x728614u;
            goto label_728614;
        }
    }
    ctx->pc = 0x728600u;
label_728600:
    // 0x728600: 0xc187750  jal         func_61DD40
label_728604:
    if (ctx->pc == 0x728604u) {
        ctx->pc = 0x728608u;
        goto label_728608;
    }
    ctx->pc = 0x728600u;
    SET_GPR_U32(ctx, 31, 0x728608u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x728600u, 0x728608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728608u;
label_728608:
    // 0x728608: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
label_72860c:
    if (ctx->pc == 0x72860Cu) {
        ctx->pc = 0x72860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728608u;
        // 0x72860c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728610u;
        goto label_728610;
    }
    ctx->pc = 0x728608u;
    {
        const bool branch_taken_0x728608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728608u;
        // 0x72860c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728608) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x728610u;
label_728610:
    // 0x728610: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x728610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_728614:
    // 0x728614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x728614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_728618:
    // 0x728618: 0xc1c8dc4  jal         func_723710
label_72861c:
    if (ctx->pc == 0x72861Cu) {
        ctx->pc = 0x72861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728618u;
        // 0x72861c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728620u;
        goto label_728620;
    }
    ctx->pc = 0x728618u;
    SET_GPR_U32(ctx, 31, 0x728620u);
    ctx->pc = 0x72861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728618u;
    // 0x72861c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723710u, 0x728618u, 0x728620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728620u;
label_728620:
    // 0x728620: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x728620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728624:
    // 0x728624: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x728624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_728628:
    // 0x728628: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x728628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_72862c:
    // 0x72862c: 0xc16c48e  jal         func_5B1238
label_728630:
    if (ctx->pc == 0x728630u) {
        ctx->pc = 0x728630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72862Cu;
        // 0x728630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728634u;
        goto label_728634;
    }
    ctx->pc = 0x72862Cu;
    SET_GPR_U32(ctx, 31, 0x728634u);
    ctx->pc = 0x728630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72862Cu;
    // 0x728630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1238u, 0x72862Cu, 0x728634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728634u;
label_728634:
    // 0x728634: 0xc173f22  jal         func_5CFC88
label_728638:
    if (ctx->pc == 0x728638u) {
        ctx->pc = 0x728638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728634u;
        // 0x728638: 0x27b00088  addiu       $s0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72863Cu;
        goto label_72863c;
    }
    ctx->pc = 0x728634u;
    SET_GPR_U32(ctx, 31, 0x72863Cu);
    ctx->pc = 0x728638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728634u;
    // 0x728638: 0x27b00088  addiu       $s0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x728634u, 0x72863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72863Cu;
label_72863c:
    // 0x72863c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72863cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_728640:
    // 0x728640: 0xc1c8d7e  jal         func_7235F8
label_728644:
    if (ctx->pc == 0x728644u) {
        ctx->pc = 0x728644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728640u;
        // 0x728644: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728648u;
        goto label_728648;
    }
    ctx->pc = 0x728640u;
    SET_GPR_U32(ctx, 31, 0x728648u);
    ctx->pc = 0x728644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728640u;
    // 0x728644: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x728640u, 0x728648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728648u;
label_728648:
    // 0x728648: 0xc187750  jal         func_61DD40
label_72864c:
    if (ctx->pc == 0x72864Cu) {
        ctx->pc = 0x728650u;
        goto label_728650;
    }
    ctx->pc = 0x728648u;
    SET_GPR_U32(ctx, 31, 0x728650u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x728648u, 0x728650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728650u;
label_728650:
    // 0x728650: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_728654:
    if (ctx->pc == 0x728654u) {
        ctx->pc = 0x728654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728650u;
        // 0x728654: 0x32310018  andi        $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728658u;
        goto label_728658;
    }
    ctx->pc = 0x728650u;
    {
        const bool branch_taken_0x728650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728650) {
            ctx->pc = 0x728654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728650u;
            // 0x728654: 0x32310018  andi        $s1, $s1, 0x18 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)24);
            ctx->in_delay_slot = false;
            ctx->pc = 0x728658u;
            goto label_728658;
        }
    }
    ctx->pc = 0x728658u;
label_728658:
    // 0x728658: 0xc1c8c42  jal         func_723108
label_72865c:
    if (ctx->pc == 0x72865Cu) {
        ctx->pc = 0x728660u;
        goto label_728660;
    }
    ctx->pc = 0x728658u;
    SET_GPR_U32(ctx, 31, 0x728660u);
    ctx->pc = 0x723108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723108u, 0x728658u, 0x728660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728660u;
label_728660:
    // 0x728660: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x728660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_728664:
    // 0x728664: 0x0  nop
    ctx->pc = 0x728664u;
    // NOP
label_728668:
    // 0x728668: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x728668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_72866c:
    // 0x72866c: 0xc1c597c  jal         func_7165F0
label_728670:
    if (ctx->pc == 0x728670u) {
        ctx->pc = 0x728674u;
        goto label_728674;
    }
    ctx->pc = 0x72866Cu;
    SET_GPR_U32(ctx, 31, 0x728674u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72866Cu, 0x728674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728674u;
label_728674:
    // 0x728674: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x728674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_728678:
    // 0x728678: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x728678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_72867c:
    // 0x72867c: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72867cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_728680:
    // 0x728680: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x728680u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_728684:
    // 0x728684: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x728684u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_728688:
    // 0x728688: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x728688u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_72868c:
    // 0x72868c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x72868cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_728690:
    // 0x728690: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x728690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_728694:
    // 0x728694: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x728694u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_728698:
    // 0x728698: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x728698u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_72869c:
    // 0x72869c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x72869cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7286a0:
    // 0x7286a0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x7286a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7286a4:
    // 0x7286a4: 0x0  nop
    ctx->pc = 0x7286a4u;
    // NOP
label_7286a8:
    // 0x7286a8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7286a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_7286ac:
    // 0x7286ac: 0xc178302  jal         func_5E0C08
label_7286b0:
    if (ctx->pc == 0x7286B0u) {
        ctx->pc = 0x7286B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286ACu;
        // 0x7286b0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286B4u;
        goto label_7286b4;
    }
    ctx->pc = 0x7286ACu;
    SET_GPR_U32(ctx, 31, 0x7286B4u);
    ctx->pc = 0x7286B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7286ACu;
    // 0x7286b0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x7286ACu, 0x7286B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7286B4u;
label_7286b4:
    // 0x7286b4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_7286b8:
    if (ctx->pc == 0x7286B8u) {
        ctx->pc = 0x7286B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286B4u;
        // 0x7286b8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286BCu;
        goto label_7286bc;
    }
    ctx->pc = 0x7286B4u;
    {
        const bool branch_taken_0x7286b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7286B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286B4u;
        // 0x7286b8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7286b4) {
            ctx->pc = 0x7286E4u;
            goto label_7286e4;
        }
    }
    ctx->pc = 0x7286BCu;
label_7286bc:
    // 0x7286bc: 0xc178302  jal         func_5E0C08
label_7286c0:
    if (ctx->pc == 0x7286C0u) {
        ctx->pc = 0x7286C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286BCu;
        // 0x7286c0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286C4u;
        goto label_7286c4;
    }
    ctx->pc = 0x7286BCu;
    SET_GPR_U32(ctx, 31, 0x7286C4u);
    ctx->pc = 0x7286C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7286BCu;
    // 0x7286c0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x7286BCu, 0x7286C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7286C4u;
label_7286c4:
    // 0x7286c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7286c8:
    if (ctx->pc == 0x7286C8u) {
        ctx->pc = 0x7286CCu;
        goto label_7286cc;
    }
    ctx->pc = 0x7286C4u;
    {
        const bool branch_taken_0x7286c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7286c4) {
            ctx->pc = 0x7286ECu;
            goto label_7286ec;
        }
    }
    ctx->pc = 0x7286CCu;
label_7286cc:
    // 0x7286cc: 0xc1782c2  jal         func_5E0B08
label_7286d0:
    if (ctx->pc == 0x7286D0u) {
        ctx->pc = 0x7286D4u;
        goto label_7286d4;
    }
    ctx->pc = 0x7286CCu;
    SET_GPR_U32(ctx, 31, 0x7286D4u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7286CCu, 0x7286D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7286D4u;
label_7286d4:
    // 0x7286d4: 0xc1782b0  jal         func_5E0AC0
label_7286d8:
    if (ctx->pc == 0x7286D8u) {
        ctx->pc = 0x7286D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286D4u;
        // 0x7286d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286DCu;
        goto label_7286dc;
    }
    ctx->pc = 0x7286D4u;
    SET_GPR_U32(ctx, 31, 0x7286DCu);
    ctx->pc = 0x7286D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7286D4u;
    // 0x7286d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7286D4u, 0x7286DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7286DCu;
label_7286dc:
    // 0x7286dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_7286e0:
    if (ctx->pc == 0x7286E0u) {
        ctx->pc = 0x7286E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286DCu;
        // 0x7286e0: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286E4u;
        goto label_7286e4;
    }
    ctx->pc = 0x7286DCu;
    {
        const bool branch_taken_0x7286dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7286E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286DCu;
        // 0x7286e0: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7286dc) {
            ctx->pc = 0x7286ECu;
            goto label_7286ec;
        }
    }
    ctx->pc = 0x7286E4u;
label_7286e4:
    // 0x7286e4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7286e8:
    if (ctx->pc == 0x7286E8u) {
        ctx->pc = 0x7286E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286E4u;
        // 0x7286e8: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286ECu;
        goto label_7286ec;
    }
    ctx->pc = 0x7286E4u;
    {
        const bool branch_taken_0x7286e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7286E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286E4u;
        // 0x7286e8: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7286e4) {
            ctx->pc = 0x728708u;
            goto label_728708;
        }
    }
    ctx->pc = 0x7286ECu;
label_7286ec:
    // 0x7286ec: 0xc1c8cc8  jal         func_723320
label_7286f0:
    if (ctx->pc == 0x7286F0u) {
        ctx->pc = 0x7286F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7286ECu;
        // 0x7286f0: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7286F4u;
        goto label_7286f4;
    }
    ctx->pc = 0x7286ECu;
    SET_GPR_U32(ctx, 31, 0x7286F4u);
    ctx->pc = 0x7286F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7286ECu;
    // 0x7286f0: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x7286ECu, 0x7286F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7286F4u;
label_7286f4:
    // 0x7286f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7286f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7286f8:
    // 0x7286f8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7286f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_7286fc:
    // 0x7286fc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7286fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_728700:
    // 0x728700: 0xc1ca988  jal         func_72A620
label_728704:
    if (ctx->pc == 0x728704u) {
        ctx->pc = 0x728704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728700u;
        // 0x728704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728708u;
        goto label_728708;
    }
    ctx->pc = 0x728700u;
    SET_GPR_U32(ctx, 31, 0x728708u);
    ctx->pc = 0x728704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728700u;
    // 0x728704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x728700u, 0x728708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728708u;
label_728708:
    // 0x728708: 0xc1caf56  jal         func_72BD58
label_72870c:
    if (ctx->pc == 0x72870Cu) {
        ctx->pc = 0x72870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728708u;
        // 0x72870c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728710u;
        goto label_728710;
    }
    ctx->pc = 0x728708u;
    SET_GPR_U32(ctx, 31, 0x728710u);
    ctx->pc = 0x72870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728708u;
    // 0x72870c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x728708u, 0x728710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728710u;
label_728710:
    // 0x728710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728714:
    // 0x728714: 0xc1caf7a  jal         func_72BDE8
label_728718:
    if (ctx->pc == 0x728718u) {
        ctx->pc = 0x728718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728714u;
        // 0x728718: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72871Cu;
        goto label_72871c;
    }
    ctx->pc = 0x728714u;
    SET_GPR_U32(ctx, 31, 0x72871Cu);
    ctx->pc = 0x728718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728714u;
    // 0x728718: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x728714u, 0x72871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72871Cu;
label_72871c:
    // 0x72871c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x72871cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_728720:
    // 0x728720: 0xc1caf56  jal         func_72BD58
label_728724:
    if (ctx->pc == 0x728724u) {
        ctx->pc = 0x728724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728720u;
        // 0x728724: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728728u;
        goto label_728728;
    }
    ctx->pc = 0x728720u;
    SET_GPR_U32(ctx, 31, 0x728728u);
    ctx->pc = 0x728724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728720u;
    // 0x728724: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x728720u, 0x728728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728728u;
label_728728:
    // 0x728728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72872c:
    // 0x72872c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x72872cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728730:
    // 0x728730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728734:
    // 0x728734: 0xc1cba30  jal         func_72E8C0
label_728738:
    if (ctx->pc == 0x728738u) {
        ctx->pc = 0x728738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728734u;
        // 0x728738: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72873Cu;
        goto label_72873c;
    }
    ctx->pc = 0x728734u;
    SET_GPR_U32(ctx, 31, 0x72873Cu);
    ctx->pc = 0x728738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728734u;
    // 0x728738: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E8C0u, 0x728734u, 0x72873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72873Cu;
label_72873c:
    // 0x72873c: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x72873cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_728740:
    // 0x728740: 0xc1cafd0  jal         func_72BF40
label_728744:
    if (ctx->pc == 0x728744u) {
        ctx->pc = 0x728744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728740u;
        // 0x728744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728748u;
        goto label_728748;
    }
    ctx->pc = 0x728740u;
    SET_GPR_U32(ctx, 31, 0x728748u);
    ctx->pc = 0x728744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728740u;
    // 0x728744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x728740u, 0x728748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728748u;
label_728748:
    // 0x728748: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x728748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_72874c:
    // 0x72874c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x72874cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728750:
    // 0x728750: 0xc1cac74  jal         func_72B1D0
label_728754:
    if (ctx->pc == 0x728754u) {
        ctx->pc = 0x728754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728750u;
        // 0x728754: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728758u;
        goto label_728758;
    }
    ctx->pc = 0x728750u;
    SET_GPR_U32(ctx, 31, 0x728758u);
    ctx->pc = 0x728754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728750u;
    // 0x728754: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x728750u, 0x728758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728758u;
label_728758:
    // 0x728758: 0xc1cafc0  jal         func_72BF00
label_72875c:
    if (ctx->pc == 0x72875Cu) {
        ctx->pc = 0x72875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728758u;
        // 0x72875c: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728760u;
        goto label_728760;
    }
    ctx->pc = 0x728758u;
    SET_GPR_U32(ctx, 31, 0x728760u);
    ctx->pc = 0x72875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728758u;
    // 0x72875c: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x728758u, 0x728760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728760u;
label_728760:
    // 0x728760: 0x32230020  andi        $v1, $s1, 0x20
    ctx->pc = 0x728760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
label_728764:
    // 0x728764: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
label_728768:
    if (ctx->pc == 0x728768u) {
        ctx->pc = 0x728768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728764u;
        // 0x728768: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72876Cu;
        goto label_72876c;
    }
    ctx->pc = 0x728764u;
    {
        const bool branch_taken_0x728764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x728768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728764u;
        // 0x728768: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728764) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x72876Cu;
label_72876c:
    // 0x72876c: 0xc187750  jal         func_61DD40
label_728770:
    if (ctx->pc == 0x728770u) {
        ctx->pc = 0x728770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72876Cu;
        // 0x728770: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728774u;
        goto label_728774;
    }
    ctx->pc = 0x72876Cu;
    SET_GPR_U32(ctx, 31, 0x728774u);
    ctx->pc = 0x728770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72876Cu;
    // 0x728770: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72876Cu, 0x728774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728774u;
label_728774:
    // 0x728774: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x728774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_728778:
    // 0x728778: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
label_72877c:
    if (ctx->pc == 0x72877Cu) {
        ctx->pc = 0x72877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728778u;
        // 0x72877c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728780u;
        goto label_728780;
    }
    ctx->pc = 0x728778u;
    {
        const bool branch_taken_0x728778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x72877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728778u;
        // 0x72877c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728778) {
            ctx->pc = 0x72882Cu;
            goto label_72882c;
        }
    }
    ctx->pc = 0x728780u;
label_728780:
    // 0x728780: 0xc187750  jal         func_61DD40
label_728784:
    if (ctx->pc == 0x728784u) {
        ctx->pc = 0x728788u;
        goto label_728788;
    }
    ctx->pc = 0x728780u;
    SET_GPR_U32(ctx, 31, 0x728788u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x728780u, 0x728788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728788u;
label_728788:
    // 0x728788: 0x10530027  beq         $v0, $s3, . + 4 + (0x27 << 2)
label_72878c:
    if (ctx->pc == 0x72878Cu) {
        ctx->pc = 0x72878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728788u;
        // 0x72878c: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728790u;
        goto label_728790;
    }
    ctx->pc = 0x728788u;
    {
        const bool branch_taken_0x728788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x72878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728788u;
        // 0x72878c: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728788) {
            ctx->pc = 0x728828u;
            goto label_728828;
        }
    }
    ctx->pc = 0x728790u;
label_728790:
    // 0x728790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728794:
    // 0x728794: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728798:
    // 0x728798: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x728798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_72879c:
    // 0x72879c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x72879cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_7287a0:
    // 0x7287a0: 0xc1e84ae  jal         func_7A12B8
label_7287a4:
    if (ctx->pc == 0x7287A4u) {
        ctx->pc = 0x7287A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7287A0u;
        // 0x7287a4: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7287A8u;
        goto label_7287a8;
    }
    ctx->pc = 0x7287A0u;
    SET_GPR_U32(ctx, 31, 0x7287A8u);
    ctx->pc = 0x7287A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7287A0u;
    // 0x7287a4: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7287A0u, 0x7287A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7287A8u;
label_7287a8:
    // 0x7287a8: 0x8fac0070  lw          $t4, 0x70($sp)
    ctx->pc = 0x7287a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_7287ac:
    // 0x7287ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7287acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7287b0:
    // 0x7287b0: 0x8fb0007c  lw          $s0, 0x7C($sp)
    ctx->pc = 0x7287b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_7287b4:
    // 0x7287b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7287b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7287b8:
    // 0x7287b8: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x7287b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_7287bc:
    // 0x7287bc: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7287bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7287c0:
    // 0x7287c0: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x7287c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_7287c4:
    // 0x7287c4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x7287c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7287c8:
    // 0x7287c8: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x7287c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_7287cc:
    // 0x7287cc: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x7287ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7287d0:
    // 0x7287d0: 0x8fad0074  lw          $t5, 0x74($sp)
    ctx->pc = 0x7287d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_7287d4:
    // 0x7287d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7287d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7287d8:
    // 0x7287d8: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x7287d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_7287dc:
    // 0x7287dc: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x7287dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7287e0:
    // 0x7287e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7287e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7287e4:
    // 0x7287e4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7287e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7287e8:
    // 0x7287e8: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x7287e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_7287ec:
    // 0x7287ec: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x7287ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_7287f0:
    // 0x7287f0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7287f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7287f4:
    // 0x7287f4: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x7287f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_7287f8:
    // 0x7287f8: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x7287f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_7287fc:
    // 0x7287fc: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x7287fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_728800:
    // 0x728800: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x728800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_728804:
    // 0x728804: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x728804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_728808:
    // 0x728808: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x728808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_72880c:
    // 0x72880c: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x72880cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
label_728810:
    // 0x728810: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x728810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_728814:
    // 0x728814: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x728814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_728818:
    // 0x728818: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x728818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_72881c:
    // 0x72881c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x72881cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_728820:
    // 0x728820: 0x40f809  jalr        $v0
label_728824:
    if (ctx->pc == 0x728824u) {
        ctx->pc = 0x728824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728820u;
        // 0x728824: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728828u;
        goto label_728828;
    }
    ctx->pc = 0x728820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x728828u);
        ctx->pc = 0x728824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728820u;
        // 0x728824: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728820u, 0x728828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x728828u;
label_728828:
    // 0x728828: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x728828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_72882c:
    // 0x72882c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x72882cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_728830:
    // 0x728830: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x728830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_728834:
    // 0x728834: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x728834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_728838:
    // 0x728838: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x728838u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_72883c:
    // 0x72883c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x72883cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_728840:
    // 0x728840: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x728840u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_728844:
    // 0x728844: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x728844u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_728848:
    // 0x728848: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x728848u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_72884c:
    // 0x72884c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x72884cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_728850:
    // 0x728850: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x728850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_728854:
    // 0x728854: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x728854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_728858:
    // 0x728858: 0x3e00008  jr          $ra
label_72885c:
    if (ctx->pc == 0x72885Cu) {
        ctx->pc = 0x72885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728858u;
        // 0x72885c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728860u;
        goto label_fallthrough_0x728858;
    }
    ctx->pc = 0x728858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728858u;
        // 0x72885c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x728858:
    ctx->pc = 0x728860u;
}
