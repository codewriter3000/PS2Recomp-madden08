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

// Function: sub_0073FFB0
// Address: 0x73ffb0 - 0x7406b8
void sub_0073FFB0_0x73ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073FFB0_0x73ffb0");
#endif

    switch (ctx->pc) {
        case 0x73ffb0u: goto label_73ffb0;
        case 0x73ffb4u: goto label_73ffb4;
        case 0x73ffb8u: goto label_73ffb8;
        case 0x73ffbcu: goto label_73ffbc;
        case 0x73ffc0u: goto label_73ffc0;
        case 0x73ffc4u: goto label_73ffc4;
        case 0x73ffc8u: goto label_73ffc8;
        case 0x73ffccu: goto label_73ffcc;
        case 0x73ffd0u: goto label_73ffd0;
        case 0x73ffd4u: goto label_73ffd4;
        case 0x73ffd8u: goto label_73ffd8;
        case 0x73ffdcu: goto label_73ffdc;
        case 0x73ffe0u: goto label_73ffe0;
        case 0x73ffe4u: goto label_73ffe4;
        case 0x73ffe8u: goto label_73ffe8;
        case 0x73ffecu: goto label_73ffec;
        case 0x73fff0u: goto label_73fff0;
        case 0x73fff4u: goto label_73fff4;
        case 0x73fff8u: goto label_73fff8;
        case 0x73fffcu: goto label_73fffc;
        case 0x740000u: goto label_740000;
        case 0x740004u: goto label_740004;
        case 0x740008u: goto label_740008;
        case 0x74000cu: goto label_74000c;
        case 0x740010u: goto label_740010;
        case 0x740014u: goto label_740014;
        case 0x740018u: goto label_740018;
        case 0x74001cu: goto label_74001c;
        case 0x740020u: goto label_740020;
        case 0x740024u: goto label_740024;
        case 0x740028u: goto label_740028;
        case 0x74002cu: goto label_74002c;
        case 0x740030u: goto label_740030;
        case 0x740034u: goto label_740034;
        case 0x740038u: goto label_740038;
        case 0x74003cu: goto label_74003c;
        case 0x740040u: goto label_740040;
        case 0x740044u: goto label_740044;
        case 0x740048u: goto label_740048;
        case 0x74004cu: goto label_74004c;
        case 0x740050u: goto label_740050;
        case 0x740054u: goto label_740054;
        case 0x740058u: goto label_740058;
        case 0x74005cu: goto label_74005c;
        case 0x740060u: goto label_740060;
        case 0x740064u: goto label_740064;
        case 0x740068u: goto label_740068;
        case 0x74006cu: goto label_74006c;
        case 0x740070u: goto label_740070;
        case 0x740074u: goto label_740074;
        case 0x740078u: goto label_740078;
        case 0x74007cu: goto label_74007c;
        case 0x740080u: goto label_740080;
        case 0x740084u: goto label_740084;
        case 0x740088u: goto label_740088;
        case 0x74008cu: goto label_74008c;
        case 0x740090u: goto label_740090;
        case 0x740094u: goto label_740094;
        case 0x740098u: goto label_740098;
        case 0x74009cu: goto label_74009c;
        case 0x7400a0u: goto label_7400a0;
        case 0x7400a4u: goto label_7400a4;
        case 0x7400a8u: goto label_7400a8;
        case 0x7400acu: goto label_7400ac;
        case 0x7400b0u: goto label_7400b0;
        case 0x7400b4u: goto label_7400b4;
        case 0x7400b8u: goto label_7400b8;
        case 0x7400bcu: goto label_7400bc;
        case 0x7400c0u: goto label_7400c0;
        case 0x7400c4u: goto label_7400c4;
        case 0x7400c8u: goto label_7400c8;
        case 0x7400ccu: goto label_7400cc;
        case 0x7400d0u: goto label_7400d0;
        case 0x7400d4u: goto label_7400d4;
        case 0x7400d8u: goto label_7400d8;
        case 0x7400dcu: goto label_7400dc;
        case 0x7400e0u: goto label_7400e0;
        case 0x7400e4u: goto label_7400e4;
        case 0x7400e8u: goto label_7400e8;
        case 0x7400ecu: goto label_7400ec;
        case 0x7400f0u: goto label_7400f0;
        case 0x7400f4u: goto label_7400f4;
        case 0x7400f8u: goto label_7400f8;
        case 0x7400fcu: goto label_7400fc;
        case 0x740100u: goto label_740100;
        case 0x740104u: goto label_740104;
        case 0x740108u: goto label_740108;
        case 0x74010cu: goto label_74010c;
        case 0x740110u: goto label_740110;
        case 0x740114u: goto label_740114;
        case 0x740118u: goto label_740118;
        case 0x74011cu: goto label_74011c;
        case 0x740120u: goto label_740120;
        case 0x740124u: goto label_740124;
        case 0x740128u: goto label_740128;
        case 0x74012cu: goto label_74012c;
        case 0x740130u: goto label_740130;
        case 0x740134u: goto label_740134;
        case 0x740138u: goto label_740138;
        case 0x74013cu: goto label_74013c;
        case 0x740140u: goto label_740140;
        case 0x740144u: goto label_740144;
        case 0x740148u: goto label_740148;
        case 0x74014cu: goto label_74014c;
        case 0x740150u: goto label_740150;
        case 0x740154u: goto label_740154;
        case 0x740158u: goto label_740158;
        case 0x74015cu: goto label_74015c;
        case 0x740160u: goto label_740160;
        case 0x740164u: goto label_740164;
        case 0x740168u: goto label_740168;
        case 0x74016cu: goto label_74016c;
        case 0x740170u: goto label_740170;
        case 0x740174u: goto label_740174;
        case 0x740178u: goto label_740178;
        case 0x74017cu: goto label_74017c;
        case 0x740180u: goto label_740180;
        case 0x740184u: goto label_740184;
        case 0x740188u: goto label_740188;
        case 0x74018cu: goto label_74018c;
        case 0x740190u: goto label_740190;
        case 0x740194u: goto label_740194;
        case 0x740198u: goto label_740198;
        case 0x74019cu: goto label_74019c;
        case 0x7401a0u: goto label_7401a0;
        case 0x7401a4u: goto label_7401a4;
        case 0x7401a8u: goto label_7401a8;
        case 0x7401acu: goto label_7401ac;
        case 0x7401b0u: goto label_7401b0;
        case 0x7401b4u: goto label_7401b4;
        case 0x7401b8u: goto label_7401b8;
        case 0x7401bcu: goto label_7401bc;
        case 0x7401c0u: goto label_7401c0;
        case 0x7401c4u: goto label_7401c4;
        case 0x7401c8u: goto label_7401c8;
        case 0x7401ccu: goto label_7401cc;
        case 0x7401d0u: goto label_7401d0;
        case 0x7401d4u: goto label_7401d4;
        case 0x7401d8u: goto label_7401d8;
        case 0x7401dcu: goto label_7401dc;
        case 0x7401e0u: goto label_7401e0;
        case 0x7401e4u: goto label_7401e4;
        case 0x7401e8u: goto label_7401e8;
        case 0x7401ecu: goto label_7401ec;
        case 0x7401f0u: goto label_7401f0;
        case 0x7401f4u: goto label_7401f4;
        case 0x7401f8u: goto label_7401f8;
        case 0x7401fcu: goto label_7401fc;
        case 0x740200u: goto label_740200;
        case 0x740204u: goto label_740204;
        case 0x740208u: goto label_740208;
        case 0x74020cu: goto label_74020c;
        case 0x740210u: goto label_740210;
        case 0x740214u: goto label_740214;
        case 0x740218u: goto label_740218;
        case 0x74021cu: goto label_74021c;
        case 0x740220u: goto label_740220;
        case 0x740224u: goto label_740224;
        case 0x740228u: goto label_740228;
        case 0x74022cu: goto label_74022c;
        case 0x740230u: goto label_740230;
        case 0x740234u: goto label_740234;
        case 0x740238u: goto label_740238;
        case 0x74023cu: goto label_74023c;
        case 0x740240u: goto label_740240;
        case 0x740244u: goto label_740244;
        case 0x740248u: goto label_740248;
        case 0x74024cu: goto label_74024c;
        case 0x740250u: goto label_740250;
        case 0x740254u: goto label_740254;
        case 0x740258u: goto label_740258;
        case 0x74025cu: goto label_74025c;
        case 0x740260u: goto label_740260;
        case 0x740264u: goto label_740264;
        case 0x740268u: goto label_740268;
        case 0x74026cu: goto label_74026c;
        case 0x740270u: goto label_740270;
        case 0x740274u: goto label_740274;
        case 0x740278u: goto label_740278;
        case 0x74027cu: goto label_74027c;
        case 0x740280u: goto label_740280;
        case 0x740284u: goto label_740284;
        case 0x740288u: goto label_740288;
        case 0x74028cu: goto label_74028c;
        case 0x740290u: goto label_740290;
        case 0x740294u: goto label_740294;
        case 0x740298u: goto label_740298;
        case 0x74029cu: goto label_74029c;
        case 0x7402a0u: goto label_7402a0;
        case 0x7402a4u: goto label_7402a4;
        case 0x7402a8u: goto label_7402a8;
        case 0x7402acu: goto label_7402ac;
        case 0x7402b0u: goto label_7402b0;
        case 0x7402b4u: goto label_7402b4;
        case 0x7402b8u: goto label_7402b8;
        case 0x7402bcu: goto label_7402bc;
        case 0x7402c0u: goto label_7402c0;
        case 0x7402c4u: goto label_7402c4;
        case 0x7402c8u: goto label_7402c8;
        case 0x7402ccu: goto label_7402cc;
        case 0x7402d0u: goto label_7402d0;
        case 0x7402d4u: goto label_7402d4;
        case 0x7402d8u: goto label_7402d8;
        case 0x7402dcu: goto label_7402dc;
        case 0x7402e0u: goto label_7402e0;
        case 0x7402e4u: goto label_7402e4;
        case 0x7402e8u: goto label_7402e8;
        case 0x7402ecu: goto label_7402ec;
        case 0x7402f0u: goto label_7402f0;
        case 0x7402f4u: goto label_7402f4;
        case 0x7402f8u: goto label_7402f8;
        case 0x7402fcu: goto label_7402fc;
        case 0x740300u: goto label_740300;
        case 0x740304u: goto label_740304;
        case 0x740308u: goto label_740308;
        case 0x74030cu: goto label_74030c;
        case 0x740310u: goto label_740310;
        case 0x740314u: goto label_740314;
        case 0x740318u: goto label_740318;
        case 0x74031cu: goto label_74031c;
        case 0x740320u: goto label_740320;
        case 0x740324u: goto label_740324;
        case 0x740328u: goto label_740328;
        case 0x74032cu: goto label_74032c;
        case 0x740330u: goto label_740330;
        case 0x740334u: goto label_740334;
        case 0x740338u: goto label_740338;
        case 0x74033cu: goto label_74033c;
        case 0x740340u: goto label_740340;
        case 0x740344u: goto label_740344;
        case 0x740348u: goto label_740348;
        case 0x74034cu: goto label_74034c;
        case 0x740350u: goto label_740350;
        case 0x740354u: goto label_740354;
        case 0x740358u: goto label_740358;
        case 0x74035cu: goto label_74035c;
        case 0x740360u: goto label_740360;
        case 0x740364u: goto label_740364;
        case 0x740368u: goto label_740368;
        case 0x74036cu: goto label_74036c;
        case 0x740370u: goto label_740370;
        case 0x740374u: goto label_740374;
        case 0x740378u: goto label_740378;
        case 0x74037cu: goto label_74037c;
        case 0x740380u: goto label_740380;
        case 0x740384u: goto label_740384;
        case 0x740388u: goto label_740388;
        case 0x74038cu: goto label_74038c;
        case 0x740390u: goto label_740390;
        case 0x740394u: goto label_740394;
        case 0x740398u: goto label_740398;
        case 0x74039cu: goto label_74039c;
        case 0x7403a0u: goto label_7403a0;
        case 0x7403a4u: goto label_7403a4;
        case 0x7403a8u: goto label_7403a8;
        case 0x7403acu: goto label_7403ac;
        case 0x7403b0u: goto label_7403b0;
        case 0x7403b4u: goto label_7403b4;
        case 0x7403b8u: goto label_7403b8;
        case 0x7403bcu: goto label_7403bc;
        case 0x7403c0u: goto label_7403c0;
        case 0x7403c4u: goto label_7403c4;
        case 0x7403c8u: goto label_7403c8;
        case 0x7403ccu: goto label_7403cc;
        case 0x7403d0u: goto label_7403d0;
        case 0x7403d4u: goto label_7403d4;
        case 0x7403d8u: goto label_7403d8;
        case 0x7403dcu: goto label_7403dc;
        case 0x7403e0u: goto label_7403e0;
        case 0x7403e4u: goto label_7403e4;
        case 0x7403e8u: goto label_7403e8;
        case 0x7403ecu: goto label_7403ec;
        case 0x7403f0u: goto label_7403f0;
        case 0x7403f4u: goto label_7403f4;
        case 0x7403f8u: goto label_7403f8;
        case 0x7403fcu: goto label_7403fc;
        case 0x740400u: goto label_740400;
        case 0x740404u: goto label_740404;
        case 0x740408u: goto label_740408;
        case 0x74040cu: goto label_74040c;
        case 0x740410u: goto label_740410;
        case 0x740414u: goto label_740414;
        case 0x740418u: goto label_740418;
        case 0x74041cu: goto label_74041c;
        case 0x740420u: goto label_740420;
        case 0x740424u: goto label_740424;
        case 0x740428u: goto label_740428;
        case 0x74042cu: goto label_74042c;
        case 0x740430u: goto label_740430;
        case 0x740434u: goto label_740434;
        case 0x740438u: goto label_740438;
        case 0x74043cu: goto label_74043c;
        case 0x740440u: goto label_740440;
        case 0x740444u: goto label_740444;
        case 0x740448u: goto label_740448;
        case 0x74044cu: goto label_74044c;
        case 0x740450u: goto label_740450;
        case 0x740454u: goto label_740454;
        case 0x740458u: goto label_740458;
        case 0x74045cu: goto label_74045c;
        case 0x740460u: goto label_740460;
        case 0x740464u: goto label_740464;
        case 0x740468u: goto label_740468;
        case 0x74046cu: goto label_74046c;
        case 0x740470u: goto label_740470;
        case 0x740474u: goto label_740474;
        case 0x740478u: goto label_740478;
        case 0x74047cu: goto label_74047c;
        case 0x740480u: goto label_740480;
        case 0x740484u: goto label_740484;
        case 0x740488u: goto label_740488;
        case 0x74048cu: goto label_74048c;
        case 0x740490u: goto label_740490;
        case 0x740494u: goto label_740494;
        case 0x740498u: goto label_740498;
        case 0x74049cu: goto label_74049c;
        case 0x7404a0u: goto label_7404a0;
        case 0x7404a4u: goto label_7404a4;
        case 0x7404a8u: goto label_7404a8;
        case 0x7404acu: goto label_7404ac;
        case 0x7404b0u: goto label_7404b0;
        case 0x7404b4u: goto label_7404b4;
        case 0x7404b8u: goto label_7404b8;
        case 0x7404bcu: goto label_7404bc;
        case 0x7404c0u: goto label_7404c0;
        case 0x7404c4u: goto label_7404c4;
        case 0x7404c8u: goto label_7404c8;
        case 0x7404ccu: goto label_7404cc;
        case 0x7404d0u: goto label_7404d0;
        case 0x7404d4u: goto label_7404d4;
        case 0x7404d8u: goto label_7404d8;
        case 0x7404dcu: goto label_7404dc;
        case 0x7404e0u: goto label_7404e0;
        case 0x7404e4u: goto label_7404e4;
        case 0x7404e8u: goto label_7404e8;
        case 0x7404ecu: goto label_7404ec;
        case 0x7404f0u: goto label_7404f0;
        case 0x7404f4u: goto label_7404f4;
        case 0x7404f8u: goto label_7404f8;
        case 0x7404fcu: goto label_7404fc;
        case 0x740500u: goto label_740500;
        case 0x740504u: goto label_740504;
        case 0x740508u: goto label_740508;
        case 0x74050cu: goto label_74050c;
        case 0x740510u: goto label_740510;
        case 0x740514u: goto label_740514;
        case 0x740518u: goto label_740518;
        case 0x74051cu: goto label_74051c;
        case 0x740520u: goto label_740520;
        case 0x740524u: goto label_740524;
        case 0x740528u: goto label_740528;
        case 0x74052cu: goto label_74052c;
        case 0x740530u: goto label_740530;
        case 0x740534u: goto label_740534;
        case 0x740538u: goto label_740538;
        case 0x74053cu: goto label_74053c;
        case 0x740540u: goto label_740540;
        case 0x740544u: goto label_740544;
        case 0x740548u: goto label_740548;
        case 0x74054cu: goto label_74054c;
        case 0x740550u: goto label_740550;
        case 0x740554u: goto label_740554;
        case 0x740558u: goto label_740558;
        case 0x74055cu: goto label_74055c;
        case 0x740560u: goto label_740560;
        case 0x740564u: goto label_740564;
        case 0x740568u: goto label_740568;
        case 0x74056cu: goto label_74056c;
        case 0x740570u: goto label_740570;
        case 0x740574u: goto label_740574;
        case 0x740578u: goto label_740578;
        case 0x74057cu: goto label_74057c;
        case 0x740580u: goto label_740580;
        case 0x740584u: goto label_740584;
        case 0x740588u: goto label_740588;
        case 0x74058cu: goto label_74058c;
        case 0x740590u: goto label_740590;
        case 0x740594u: goto label_740594;
        case 0x740598u: goto label_740598;
        case 0x74059cu: goto label_74059c;
        case 0x7405a0u: goto label_7405a0;
        case 0x7405a4u: goto label_7405a4;
        case 0x7405a8u: goto label_7405a8;
        case 0x7405acu: goto label_7405ac;
        case 0x7405b0u: goto label_7405b0;
        case 0x7405b4u: goto label_7405b4;
        case 0x7405b8u: goto label_7405b8;
        case 0x7405bcu: goto label_7405bc;
        case 0x7405c0u: goto label_7405c0;
        case 0x7405c4u: goto label_7405c4;
        case 0x7405c8u: goto label_7405c8;
        case 0x7405ccu: goto label_7405cc;
        case 0x7405d0u: goto label_7405d0;
        case 0x7405d4u: goto label_7405d4;
        case 0x7405d8u: goto label_7405d8;
        case 0x7405dcu: goto label_7405dc;
        case 0x7405e0u: goto label_7405e0;
        case 0x7405e4u: goto label_7405e4;
        case 0x7405e8u: goto label_7405e8;
        case 0x7405ecu: goto label_7405ec;
        case 0x7405f0u: goto label_7405f0;
        case 0x7405f4u: goto label_7405f4;
        case 0x7405f8u: goto label_7405f8;
        case 0x7405fcu: goto label_7405fc;
        case 0x740600u: goto label_740600;
        case 0x740604u: goto label_740604;
        case 0x740608u: goto label_740608;
        case 0x74060cu: goto label_74060c;
        case 0x740610u: goto label_740610;
        case 0x740614u: goto label_740614;
        case 0x740618u: goto label_740618;
        case 0x74061cu: goto label_74061c;
        case 0x740620u: goto label_740620;
        case 0x740624u: goto label_740624;
        case 0x740628u: goto label_740628;
        case 0x74062cu: goto label_74062c;
        case 0x740630u: goto label_740630;
        case 0x740634u: goto label_740634;
        case 0x740638u: goto label_740638;
        case 0x74063cu: goto label_74063c;
        case 0x740640u: goto label_740640;
        case 0x740644u: goto label_740644;
        case 0x740648u: goto label_740648;
        case 0x74064cu: goto label_74064c;
        case 0x740650u: goto label_740650;
        case 0x740654u: goto label_740654;
        case 0x740658u: goto label_740658;
        case 0x74065cu: goto label_74065c;
        case 0x740660u: goto label_740660;
        case 0x740664u: goto label_740664;
        case 0x740668u: goto label_740668;
        case 0x74066cu: goto label_74066c;
        case 0x740670u: goto label_740670;
        case 0x740674u: goto label_740674;
        case 0x740678u: goto label_740678;
        case 0x74067cu: goto label_74067c;
        case 0x740680u: goto label_740680;
        case 0x740684u: goto label_740684;
        case 0x740688u: goto label_740688;
        case 0x74068cu: goto label_74068c;
        case 0x740690u: goto label_740690;
        case 0x740694u: goto label_740694;
        case 0x740698u: goto label_740698;
        case 0x74069cu: goto label_74069c;
        case 0x7406a0u: goto label_7406a0;
        case 0x7406a4u: goto label_7406a4;
        case 0x7406a8u: goto label_7406a8;
        case 0x7406acu: goto label_7406ac;
        case 0x7406b0u: goto label_7406b0;
        case 0x7406b4u: goto label_7406b4;
        default: break;
    }

    ctx->pc = 0x73ffb0u;

label_73ffb0:
    // 0x73ffb0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x73ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_73ffb4:
    // 0x73ffb4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x73ffb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_73ffb8:
    // 0x73ffb8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x73ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_73ffbc:
    // 0x73ffbc: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x73ffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_73ffc0:
    // 0x73ffc0: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x73ffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_73ffc4:
    // 0x73ffc4: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x73ffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_73ffc8:
    // 0x73ffc8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x73ffc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
label_73ffcc:
    // 0x73ffcc: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x73ffccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
label_73ffd0:
    // 0x73ffd0: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x73ffd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
label_73ffd4:
    // 0x73ffd4: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x73ffd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
label_73ffd8:
    // 0x73ffd8: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x73ffd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
label_73ffdc:
    // 0x73ffdc: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x73ffdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_73ffe0:
    // 0x73ffe0: 0xc1cab88  jal         func_72AE20
label_73ffe4:
    if (ctx->pc == 0x73FFE4u) {
        ctx->pc = 0x73FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FFE0u;
        // 0x73ffe4: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FFE8u;
        goto label_73ffe8;
    }
    ctx->pc = 0x73FFE0u;
    SET_GPR_U32(ctx, 31, 0x73FFE8u);
    ctx->pc = 0x73FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FFE0u;
    // 0x73ffe4: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x73FFE0u, 0x73FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FFE8u;
label_73ffe8:
    // 0x73ffe8: 0xc1cb9e8  jal         func_72E7A0
label_73ffec:
    if (ctx->pc == 0x73FFECu) {
        ctx->pc = 0x73FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FFE8u;
        // 0x73ffec: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FFF0u;
        goto label_73fff0;
    }
    ctx->pc = 0x73FFE8u;
    SET_GPR_U32(ctx, 31, 0x73FFF0u);
    ctx->pc = 0x73FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FFE8u;
    // 0x73ffec: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E7A0u, 0x73FFE8u, 0x73FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FFF0u;
label_73fff0:
    // 0x73fff0: 0xc1cab5e  jal         func_72AD78
label_73fff4:
    if (ctx->pc == 0x73FFF4u) {
        ctx->pc = 0x73FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FFF0u;
        // 0x73fff4: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FFF8u;
        goto label_73fff8;
    }
    ctx->pc = 0x73FFF0u;
    SET_GPR_U32(ctx, 31, 0x73FFF8u);
    ctx->pc = 0x73FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FFF0u;
    // 0x73fff4: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73FFF0u, 0x73FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FFF8u;
label_73fff8:
    // 0x73fff8: 0xc1cad80  jal         func_72B600
label_73fffc:
    if (ctx->pc == 0x73FFFCu) {
        ctx->pc = 0x73FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FFF8u;
        // 0x73fffc: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740000u;
        goto label_740000;
    }
    ctx->pc = 0x73FFF8u;
    SET_GPR_U32(ctx, 31, 0x740000u);
    ctx->pc = 0x73FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FFF8u;
    // 0x73fffc: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B600u, 0x73FFF8u, 0x740000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740000u;
label_740000:
    // 0x740000: 0xc1cc55e  jal         func_731578
label_740004:
    if (ctx->pc == 0x740004u) {
        ctx->pc = 0x740008u;
        goto label_740008;
    }
    ctx->pc = 0x740000u;
    SET_GPR_U32(ctx, 31, 0x740008u);
    ctx->pc = 0x731578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731578u, 0x740000u, 0x740008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740008u;
label_740008:
    // 0x740008: 0xc1cc6ce  jal         func_731B38
label_74000c:
    if (ctx->pc == 0x74000Cu) {
        ctx->pc = 0x74000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740008u;
        // 0x74000c: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740010u;
        goto label_740010;
    }
    ctx->pc = 0x740008u;
    SET_GPR_U32(ctx, 31, 0x740010u);
    ctx->pc = 0x74000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740008u;
    // 0x74000c: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731B38u, 0x740008u, 0x740010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740010u;
label_740010:
    // 0x740010: 0xc1cf490  jal         func_73D240
label_740014:
    if (ctx->pc == 0x740014u) {
        ctx->pc = 0x740014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740010u;
        // 0x740014: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740018u;
        goto label_740018;
    }
    ctx->pc = 0x740010u;
    SET_GPR_U32(ctx, 31, 0x740018u);
    ctx->pc = 0x740014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740010u;
    // 0x740014: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x740010u, 0x740018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740018u;
label_740018:
    // 0x740018: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x740018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74001c:
    // 0x74001c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74001cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740020:
    // 0x740020: 0xc1cc96c  jal         func_7325B0
label_740024:
    if (ctx->pc == 0x740024u) {
        ctx->pc = 0x740024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740020u;
        // 0x740024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740028u;
        goto label_740028;
    }
    ctx->pc = 0x740020u;
    SET_GPR_U32(ctx, 31, 0x740028u);
    ctx->pc = 0x740024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740020u;
    // 0x740024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x740020u, 0x740028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740028u;
label_740028:
    // 0x740028: 0xc1c597e  jal         func_7165F8
label_74002c:
    if (ctx->pc == 0x74002Cu) {
        ctx->pc = 0x74002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740028u;
        // 0x74002c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740030u;
        goto label_740030;
    }
    ctx->pc = 0x740028u;
    SET_GPR_U32(ctx, 31, 0x740030u);
    ctx->pc = 0x74002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740028u;
    // 0x74002c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x740028u, 0x740030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740030u;
label_740030:
    // 0x740030: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x740030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_740034:
    // 0x740034: 0x14400194  bnez        $v0, . + 4 + (0x194 << 2)
label_740038:
    if (ctx->pc == 0x740038u) {
        ctx->pc = 0x740038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740034u;
        // 0x740038: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74003Cu;
        goto label_74003c;
    }
    ctx->pc = 0x740034u;
    {
        const bool branch_taken_0x740034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740034u;
        // 0x740038: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740034) {
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x74003Cu;
label_74003c:
    // 0x74003c: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x74003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
label_740040:
    // 0x740040: 0xc1c598a  jal         func_716628
label_740044:
    if (ctx->pc == 0x740044u) {
        ctx->pc = 0x740044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740040u;
        // 0x740044: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740048u;
        goto label_740048;
    }
    ctx->pc = 0x740040u;
    SET_GPR_U32(ctx, 31, 0x740048u);
    ctx->pc = 0x740044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740040u;
    // 0x740044: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x740040u, 0x740048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740048u;
label_740048:
    // 0x740048: 0xc1ca928  jal         func_72A4A0
label_74004c:
    if (ctx->pc == 0x74004Cu) {
        ctx->pc = 0x74004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740048u;
        // 0x74004c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740050u;
        goto label_740050;
    }
    ctx->pc = 0x740048u;
    SET_GPR_U32(ctx, 31, 0x740050u);
    ctx->pc = 0x74004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740048u;
    // 0x74004c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x740048u, 0x740050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740050u;
label_740050:
    // 0x740050: 0xc1cabe0  jal         func_72AF80
label_740054:
    if (ctx->pc == 0x740054u) {
        ctx->pc = 0x740054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740050u;
        // 0x740054: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740058u;
        goto label_740058;
    }
    ctx->pc = 0x740050u;
    SET_GPR_U32(ctx, 31, 0x740058u);
    ctx->pc = 0x740054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740050u;
    // 0x740054: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x740050u, 0x740058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740058u;
label_740058:
    // 0x740058: 0xc1cf910  jal         func_73E440
label_74005c:
    if (ctx->pc == 0x74005Cu) {
        ctx->pc = 0x740060u;
        goto label_740060;
    }
    ctx->pc = 0x740058u;
    SET_GPR_U32(ctx, 31, 0x740060u);
    ctx->pc = 0x73E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E440u, 0x740058u, 0x740060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740060u;
label_740060:
    // 0x740060: 0xc1cae76  jal         func_72B9D8
label_740064:
    if (ctx->pc == 0x740064u) {
        ctx->pc = 0x740064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740060u;
        // 0x740064: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740068u;
        goto label_740068;
    }
    ctx->pc = 0x740060u;
    SET_GPR_U32(ctx, 31, 0x740068u);
    ctx->pc = 0x740064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740060u;
    // 0x740064: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x740060u, 0x740068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740068u;
label_740068:
    // 0x740068: 0xc1caace  jal         func_72AB38
label_74006c:
    if (ctx->pc == 0x74006Cu) {
        ctx->pc = 0x74006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740068u;
        // 0x74006c: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740070u;
        goto label_740070;
    }
    ctx->pc = 0x740068u;
    SET_GPR_U32(ctx, 31, 0x740070u);
    ctx->pc = 0x74006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740068u;
    // 0x74006c: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x740068u, 0x740070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740070u;
label_740070:
    // 0x740070: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x740070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
label_740074:
    // 0x740074: 0xc1cf954  jal         func_73E550
label_740078:
    if (ctx->pc == 0x740078u) {
        ctx->pc = 0x740078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740074u;
        // 0x740078: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74007Cu;
        goto label_74007c;
    }
    ctx->pc = 0x740074u;
    SET_GPR_U32(ctx, 31, 0x74007Cu);
    ctx->pc = 0x740078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740074u;
    // 0x740078: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E550u, 0x740074u, 0x74007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74007Cu;
label_74007c:
    // 0x74007c: 0xc187908  jal         func_61E420
label_740080:
    if (ctx->pc == 0x740080u) {
        ctx->pc = 0x740080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74007Cu;
        // 0x740080: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740084u;
        goto label_740084;
    }
    ctx->pc = 0x74007Cu;
    SET_GPR_U32(ctx, 31, 0x740084u);
    ctx->pc = 0x740080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74007Cu;
    // 0x740080: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x74007Cu, 0x740084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740084u;
label_740084:
    // 0x740084: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x740084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740088:
    // 0x740088: 0x5200017f  beql        $s0, $zero, . + 4 + (0x17F << 2)
label_74008c:
    if (ctx->pc == 0x74008Cu) {
        ctx->pc = 0x74008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740088u;
        // 0x74008c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740090u;
        goto label_740090;
    }
    ctx->pc = 0x740088u;
    {
        const bool branch_taken_0x740088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x740088) {
            ctx->pc = 0x74008Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740088u;
            // 0x74008c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x740090u;
label_740090:
    // 0x740090: 0xc1cbe82  jal         func_72FA08
label_740094:
    if (ctx->pc == 0x740094u) {
        ctx->pc = 0x740094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740090u;
        // 0x740094: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740098u;
        goto label_740098;
    }
    ctx->pc = 0x740090u;
    SET_GPR_U32(ctx, 31, 0x740098u);
    ctx->pc = 0x740094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740090u;
    // 0x740094: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FA08u, 0x740090u, 0x740098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740098u;
label_740098:
    // 0x740098: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x740098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_74009c:
    // 0x74009c: 0xc1cbf50  jal         func_72FD40
label_7400a0:
    if (ctx->pc == 0x7400A0u) {
        ctx->pc = 0x7400A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74009Cu;
        // 0x7400a0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400A4u;
        goto label_7400a4;
    }
    ctx->pc = 0x74009Cu;
    SET_GPR_U32(ctx, 31, 0x7400A4u);
    ctx->pc = 0x7400A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74009Cu;
    // 0x7400a0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FD40u, 0x74009Cu, 0x7400A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400A4u;
label_7400a4:
    // 0x7400a4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x7400a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_7400a8:
    // 0x7400a8: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x7400a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_7400ac:
    // 0x7400ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7400acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7400b0:
    // 0x7400b0: 0xc1ca930  jal         func_72A4C0
label_7400b4:
    if (ctx->pc == 0x7400B4u) {
        ctx->pc = 0x7400B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400B0u;
        // 0x7400b4: 0x92050001  lbu         $a1, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400B8u;
        goto label_7400b8;
    }
    ctx->pc = 0x7400B0u;
    SET_GPR_U32(ctx, 31, 0x7400B8u);
    ctx->pc = 0x7400B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7400B0u;
    // 0x7400b4: 0x92050001  lbu         $a1, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x7400B0u, 0x7400B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400B8u;
label_7400b8:
    // 0x7400b8: 0xc1cd49e  jal         func_735278
label_7400bc:
    if (ctx->pc == 0x7400BCu) {
        ctx->pc = 0x7400BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400B8u;
        // 0x7400bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400C0u;
        goto label_7400c0;
    }
    ctx->pc = 0x7400B8u;
    SET_GPR_U32(ctx, 31, 0x7400C0u);
    ctx->pc = 0x7400BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7400B8u;
    // 0x7400bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735278u, 0x7400B8u, 0x7400C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400C0u;
label_7400c0:
    // 0x7400c0: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x7400c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_7400c4:
    // 0x7400c4: 0xc1cfd7a  jal         func_73F5E8
label_7400c8:
    if (ctx->pc == 0x7400C8u) {
        ctx->pc = 0x7400C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400C4u;
        // 0x7400c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400CCu;
        goto label_7400cc;
    }
    ctx->pc = 0x7400C4u;
    SET_GPR_U32(ctx, 31, 0x7400CCu);
    ctx->pc = 0x7400C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7400C4u;
    // 0x7400c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F5E8u, 0x7400C4u, 0x7400CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400CCu;
label_7400cc:
    // 0x7400cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7400ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7400d0:
    // 0x7400d0: 0x1220016c  beqz        $s1, . + 4 + (0x16C << 2)
label_7400d4:
    if (ctx->pc == 0x7400D4u) {
        ctx->pc = 0x7400D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400D0u;
        // 0x7400d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400D8u;
        goto label_7400d8;
    }
    ctx->pc = 0x7400D0u;
    {
        const bool branch_taken_0x7400d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7400D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400D0u;
        // 0x7400d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7400d0) {
            ctx->pc = 0x740684u;
            goto label_740684;
        }
    }
    ctx->pc = 0x7400D8u;
label_7400d8:
    // 0x7400d8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x7400d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7400dc:
    // 0x7400dc: 0xc1cfdc8  jal         func_73F720
label_7400e0:
    if (ctx->pc == 0x7400E0u) {
        ctx->pc = 0x7400E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400DCu;
        // 0x7400e0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400E4u;
        goto label_7400e4;
    }
    ctx->pc = 0x7400DCu;
    SET_GPR_U32(ctx, 31, 0x7400E4u);
    ctx->pc = 0x7400E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7400DCu;
    // 0x7400e0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x7400DCu, 0x7400E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400E4u;
label_7400e4:
    // 0x7400e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7400e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7400e8:
    // 0x7400e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7400e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7400ec:
    // 0x7400ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7400f0:
    if (ctx->pc == 0x7400F0u) {
        ctx->pc = 0x7400F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400ECu;
        // 0x7400f0: 0x2414270f  addiu       $s4, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400F4u;
        goto label_7400f4;
    }
    ctx->pc = 0x7400ECu;
    {
        const bool branch_taken_0x7400ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7400F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400ECu;
        // 0x7400f0: 0x2414270f  addiu       $s4, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7400ec) {
            ctx->pc = 0x740100u;
            goto label_740100;
        }
    }
    ctx->pc = 0x7400F4u;
label_7400f4:
    // 0x7400f4: 0xc1caf56  jal         func_72BD58
label_7400f8:
    if (ctx->pc == 0x7400F8u) {
        ctx->pc = 0x7400F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7400F4u;
        // 0x7400f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7400FCu;
        goto label_7400fc;
    }
    ctx->pc = 0x7400F4u;
    SET_GPR_U32(ctx, 31, 0x7400FCu);
    ctx->pc = 0x7400F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7400F4u;
    // 0x7400f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x7400F4u, 0x7400FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7400FCu;
label_7400fc:
    // 0x7400fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7400fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740100:
    // 0x740100: 0xc1cb206  jal         func_72C818
label_740104:
    if (ctx->pc == 0x740104u) {
        ctx->pc = 0x740108u;
        goto label_740108;
    }
    ctx->pc = 0x740100u;
    SET_GPR_U32(ctx, 31, 0x740108u);
    ctx->pc = 0x72C818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C818u, 0x740100u, 0x740108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740108u;
label_740108:
    // 0x740108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x740108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74010c:
    // 0x74010c: 0xc1caf56  jal         func_72BD58
label_740110:
    if (ctx->pc == 0x740110u) {
        ctx->pc = 0x740110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74010Cu;
        // 0x740110: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740114u;
        goto label_740114;
    }
    ctx->pc = 0x74010Cu;
    SET_GPR_U32(ctx, 31, 0x740114u);
    ctx->pc = 0x740110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74010Cu;
    // 0x740110: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x74010Cu, 0x740114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740114u;
label_740114:
    // 0x740114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x740114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_740118:
    // 0x740118: 0xc1caf7a  jal         func_72BDE8
label_74011c:
    if (ctx->pc == 0x74011Cu) {
        ctx->pc = 0x74011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740118u;
        // 0x74011c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740120u;
        goto label_740120;
    }
    ctx->pc = 0x740118u;
    SET_GPR_U32(ctx, 31, 0x740120u);
    ctx->pc = 0x74011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740118u;
    // 0x74011c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x740118u, 0x740120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740120u;
label_740120:
    // 0x740120: 0xc1782b6  jal         func_5E0AD8
label_740124:
    if (ctx->pc == 0x740124u) {
        ctx->pc = 0x740124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740120u;
        // 0x740124: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740128u;
        goto label_740128;
    }
    ctx->pc = 0x740120u;
    SET_GPR_U32(ctx, 31, 0x740128u);
    ctx->pc = 0x740124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740120u;
    // 0x740124: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x740120u, 0x740128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740128u;
label_740128:
    // 0x740128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x740128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74012c:
    // 0x74012c: 0xc1cfdc8  jal         func_73F720
label_740130:
    if (ctx->pc == 0x740130u) {
        ctx->pc = 0x740130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74012Cu;
        // 0x740130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740134u;
        goto label_740134;
    }
    ctx->pc = 0x74012Cu;
    SET_GPR_U32(ctx, 31, 0x740134u);
    ctx->pc = 0x740130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74012Cu;
    // 0x740130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x74012Cu, 0x740134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740134u;
label_740134:
    // 0x740134: 0xc1cf490  jal         func_73D240
label_740138:
    if (ctx->pc == 0x740138u) {
        ctx->pc = 0x740138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740134u;
        // 0x740138: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74013Cu;
        goto label_74013c;
    }
    ctx->pc = 0x740134u;
    SET_GPR_U32(ctx, 31, 0x74013Cu);
    ctx->pc = 0x740138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740134u;
    // 0x740138: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x740134u, 0x74013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74013Cu;
label_74013c:
    // 0x74013c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_740140:
    // 0x740140: 0xc1cb3b6  jal         func_72CED8
label_740144:
    if (ctx->pc == 0x740144u) {
        ctx->pc = 0x740144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740140u;
        // 0x740144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740148u;
        goto label_740148;
    }
    ctx->pc = 0x740140u;
    SET_GPR_U32(ctx, 31, 0x740148u);
    ctx->pc = 0x740144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740140u;
    // 0x740144: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CED8u, 0x740140u, 0x740148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740148u;
label_740148:
    // 0x740148: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x740148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_74014c:
    // 0x74014c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x74014cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_740150:
    // 0x740150: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x740150u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740154:
    // 0x740154: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x740154u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_740158:
    // 0x740158: 0xc16c3e8  jal         func_5B0FA0
label_74015c:
    if (ctx->pc == 0x74015Cu) {
        ctx->pc = 0x74015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740158u;
        // 0x74015c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740160u;
        goto label_740160;
    }
    ctx->pc = 0x740158u;
    SET_GPR_U32(ctx, 31, 0x740160u);
    ctx->pc = 0x74015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740158u;
    // 0x74015c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x740158u, 0x740160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740160u;
label_740160:
    // 0x740160: 0xc187750  jal         func_61DD40
label_740164:
    if (ctx->pc == 0x740164u) {
        ctx->pc = 0x740168u;
        goto label_740168;
    }
    ctx->pc = 0x740160u;
    SET_GPR_U32(ctx, 31, 0x740168u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740160u, 0x740168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740168u;
label_740168:
    // 0x740168: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x740168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_74016c:
    // 0x74016c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x74016cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_740170:
    // 0x740170: 0x10400144  beqz        $v0, . + 4 + (0x144 << 2)
label_740174:
    if (ctx->pc == 0x740174u) {
        ctx->pc = 0x740174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740170u;
        // 0x740174: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740178u;
        goto label_740178;
    }
    ctx->pc = 0x740170u;
    {
        const bool branch_taken_0x740170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740170u;
        // 0x740174: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740170) {
            ctx->pc = 0x740684u;
            goto label_740684;
        }
    }
    ctx->pc = 0x740178u;
label_740178:
    // 0x740178: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x740178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_74017c:
    // 0x74017c: 0x2442abe0  addiu       $v0, $v0, -0x5420
    ctx->pc = 0x74017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945760));
label_740180:
    // 0x740180: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x740180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_740184:
    // 0x740184: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x740184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_740188:
    // 0x740188: 0x800008  jr          $a0
label_74018c:
    if (ctx->pc == 0x74018Cu) {
        ctx->pc = 0x740190u;
        goto label_740190;
    }
    ctx->pc = 0x740188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x740190u: goto label_740190;
            case 0x740414u: goto label_740414;
            case 0x74056Cu: goto label_74056c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x740190u;
label_740190:
    // 0x740190: 0xc1c8b24  jal         func_722C90
label_740194:
    if (ctx->pc == 0x740194u) {
        ctx->pc = 0x740194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740190u;
        // 0x740194: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740198u;
        goto label_740198;
    }
    ctx->pc = 0x740190u;
    SET_GPR_U32(ctx, 31, 0x740198u);
    ctx->pc = 0x740194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740190u;
    // 0x740194: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x740190u, 0x740198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740198u;
label_740198:
    // 0x740198: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x740198u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_74019c:
    // 0x74019c: 0xc1c8b2c  jal         func_722CB0
label_7401a0:
    if (ctx->pc == 0x7401A0u) {
        ctx->pc = 0x7401A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74019Cu;
        // 0x7401a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7401A4u;
        goto label_7401a4;
    }
    ctx->pc = 0x74019Cu;
    SET_GPR_U32(ctx, 31, 0x7401A4u);
    ctx->pc = 0x7401A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74019Cu;
    // 0x7401a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x74019Cu, 0x7401A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401A4u;
label_7401a4:
    // 0x7401a4: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x7401a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_7401a8:
    // 0x7401a8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x7401a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7401ac:
    // 0x7401ac: 0xc1c8b2c  jal         func_722CB0
label_7401b0:
    if (ctx->pc == 0x7401B0u) {
        ctx->pc = 0x7401B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7401ACu;
        // 0x7401b0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7401B4u;
        goto label_7401b4;
    }
    ctx->pc = 0x7401ACu;
    SET_GPR_U32(ctx, 31, 0x7401B4u);
    ctx->pc = 0x7401B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7401ACu;
    // 0x7401b0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x7401ACu, 0x7401B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401B4u;
label_7401b4:
    // 0x7401b4: 0xc1a0d20  jal         func_683480
label_7401b8:
    if (ctx->pc == 0x7401B8u) {
        ctx->pc = 0x7401B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7401B4u;
        // 0x7401b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7401BCu;
        goto label_7401bc;
    }
    ctx->pc = 0x7401B4u;
    SET_GPR_U32(ctx, 31, 0x7401BCu);
    ctx->pc = 0x7401B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7401B4u;
    // 0x7401b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7401B4u, 0x7401BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401BCu;
label_7401bc:
    // 0x7401bc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7401bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7401c0:
    // 0x7401c0: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
label_7401c4:
    if (ctx->pc == 0x7401C4u) {
        ctx->pc = 0x7401C8u;
        goto label_7401c8;
    }
    ctx->pc = 0x7401C0u;
    {
        const bool branch_taken_0x7401c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7401c0) {
            ctx->pc = 0x740244u;
            goto label_740244;
        }
    }
    ctx->pc = 0x7401C8u;
label_7401c8:
    // 0x7401c8: 0xc1a0d20  jal         func_683480
label_7401cc:
    if (ctx->pc == 0x7401CCu) {
        ctx->pc = 0x7401D0u;
        goto label_7401d0;
    }
    ctx->pc = 0x7401C8u;
    SET_GPR_U32(ctx, 31, 0x7401D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7401C8u, 0x7401D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401D0u;
label_7401d0:
    // 0x7401d0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x7401d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_7401d4:
    // 0x7401d4: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
label_7401d8:
    if (ctx->pc == 0x7401D8u) {
        ctx->pc = 0x7401DCu;
        goto label_7401dc;
    }
    ctx->pc = 0x7401D4u;
    {
        const bool branch_taken_0x7401d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7401d4) {
            ctx->pc = 0x740244u;
            goto label_740244;
        }
    }
    ctx->pc = 0x7401DCu;
label_7401dc:
    // 0x7401dc: 0xc175730  jal         func_5D5CC0
label_7401e0:
    if (ctx->pc == 0x7401E0u) {
        ctx->pc = 0x7401E4u;
        goto label_7401e4;
    }
    ctx->pc = 0x7401DCu;
    SET_GPR_U32(ctx, 31, 0x7401E4u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7401DCu, 0x7401E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401E4u;
label_7401e4:
    // 0x7401e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7401e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7401e8:
    // 0x7401e8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_7401ec:
    if (ctx->pc == 0x7401ECu) {
        ctx->pc = 0x7401F0u;
        goto label_7401f0;
    }
    ctx->pc = 0x7401E8u;
    {
        const bool branch_taken_0x7401e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7401e8) {
            ctx->pc = 0x740210u;
            goto label_740210;
        }
    }
    ctx->pc = 0x7401F0u;
label_7401f0:
    // 0x7401f0: 0xc1c746c  jal         func_71D1B0
label_7401f4:
    if (ctx->pc == 0x7401F4u) {
        ctx->pc = 0x7401F8u;
        goto label_7401f8;
    }
    ctx->pc = 0x7401F0u;
    SET_GPR_U32(ctx, 31, 0x7401F8u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x7401F0u, 0x7401F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7401F8u;
label_7401f8:
    // 0x7401f8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x7401f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
label_7401fc:
    // 0x7401fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_740200:
    if (ctx->pc == 0x740200u) {
        ctx->pc = 0x740200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7401FCu;
        // 0x740200: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740204u;
        goto label_740204;
    }
    ctx->pc = 0x7401FCu;
    {
        const bool branch_taken_0x7401fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7401FCu;
        // 0x740200: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7401fc) {
            ctx->pc = 0x740210u;
            goto label_740210;
        }
    }
    ctx->pc = 0x740204u;
label_740204:
    // 0x740204: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x740204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_740208:
    // 0x740208: 0xc1c7462  jal         func_71D188
label_74020c:
    if (ctx->pc == 0x74020Cu) {
        ctx->pc = 0x74020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740208u;
        // 0x74020c: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740210u;
        goto label_740210;
    }
    ctx->pc = 0x740208u;
    SET_GPR_U32(ctx, 31, 0x740210u);
    ctx->pc = 0x74020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740208u;
    // 0x74020c: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x740208u, 0x740210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740210u;
label_740210:
    // 0x740210: 0xc175730  jal         func_5D5CC0
label_740214:
    if (ctx->pc == 0x740214u) {
        ctx->pc = 0x740218u;
        goto label_740218;
    }
    ctx->pc = 0x740210u;
    SET_GPR_U32(ctx, 31, 0x740218u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x740210u, 0x740218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740218u;
label_740218:
    // 0x740218: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x740218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_74021c:
    // 0x74021c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_740220:
    if (ctx->pc == 0x740220u) {
        ctx->pc = 0x740224u;
        goto label_740224;
    }
    ctx->pc = 0x74021Cu;
    {
        const bool branch_taken_0x74021c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x74021c) {
            ctx->pc = 0x740244u;
            goto label_740244;
        }
    }
    ctx->pc = 0x740224u;
label_740224:
    // 0x740224: 0xc1c746c  jal         func_71D1B0
label_740228:
    if (ctx->pc == 0x740228u) {
        ctx->pc = 0x74022Cu;
        goto label_74022c;
    }
    ctx->pc = 0x740224u;
    SET_GPR_U32(ctx, 31, 0x74022Cu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x740224u, 0x74022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74022Cu;
label_74022c:
    // 0x74022c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x74022cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_740230:
    // 0x740230: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_740234:
    if (ctx->pc == 0x740234u) {
        ctx->pc = 0x740234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740230u;
        // 0x740234: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740238u;
        goto label_740238;
    }
    ctx->pc = 0x740230u;
    {
        const bool branch_taken_0x740230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740230u;
        // 0x740234: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740230) {
            ctx->pc = 0x740244u;
            goto label_740244;
        }
    }
    ctx->pc = 0x740238u;
label_740238:
    // 0x740238: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x740238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_74023c:
    // 0x74023c: 0xc1c7462  jal         func_71D188
label_740240:
    if (ctx->pc == 0x740240u) {
        ctx->pc = 0x740240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74023Cu;
        // 0x740240: 0xafa300c8  sw          $v1, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740244u;
        goto label_740244;
    }
    ctx->pc = 0x74023Cu;
    SET_GPR_U32(ctx, 31, 0x740244u);
    ctx->pc = 0x740240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74023Cu;
    // 0x740240: 0xafa300c8  sw          $v1, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x74023Cu, 0x740244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740244u;
label_740244:
    // 0x740244: 0xc1782b6  jal         func_5E0AD8
label_740248:
    if (ctx->pc == 0x740248u) {
        ctx->pc = 0x74024Cu;
        goto label_74024c;
    }
    ctx->pc = 0x740244u;
    SET_GPR_U32(ctx, 31, 0x74024Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x740244u, 0x74024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74024Cu;
label_74024c:
    // 0x74024c: 0xc175ddc  jal         func_5D7770
label_740250:
    if (ctx->pc == 0x740250u) {
        ctx->pc = 0x740250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74024Cu;
        // 0x740250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740254u;
        goto label_740254;
    }
    ctx->pc = 0x74024Cu;
    SET_GPR_U32(ctx, 31, 0x740254u);
    ctx->pc = 0x740250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74024Cu;
    // 0x740250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x74024Cu, 0x740254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740254u;
label_740254:
    // 0x740254: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x740254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740258:
    // 0x740258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74025c:
    // 0x74025c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_740260:
    if (ctx->pc == 0x740260u) {
        ctx->pc = 0x740260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74025Cu;
        // 0x740260: 0x2402011c  addiu       $v0, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740264u;
        goto label_740264;
    }
    ctx->pc = 0x74025Cu;
    {
        const bool branch_taken_0x74025c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74025Cu;
        // 0x740260: 0x2402011c  addiu       $v0, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74025c) {
            ctx->pc = 0x74028Cu;
            goto label_74028c;
        }
    }
    ctx->pc = 0x740264u;
label_740264:
    // 0x740264: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_740268:
    if (ctx->pc == 0x740268u) {
        ctx->pc = 0x740268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740264u;
        // 0x740268: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74026Cu;
        goto label_74026c;
    }
    ctx->pc = 0x740264u;
    {
        const bool branch_taken_0x740264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x740268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740264u;
        // 0x740268: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740264) {
            ctx->pc = 0x740284u;
            goto label_740284;
        }
    }
    ctx->pc = 0x74026Cu;
label_74026c:
    // 0x74026c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_740270:
    if (ctx->pc == 0x740270u) {
        ctx->pc = 0x740270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74026Cu;
        // 0x740270: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740274u;
        goto label_740274;
    }
    ctx->pc = 0x74026Cu;
    {
        const bool branch_taken_0x74026c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74026Cu;
        // 0x740270: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74026c) {
            ctx->pc = 0x740294u;
            goto label_740294;
        }
    }
    ctx->pc = 0x740274u;
label_740274:
    // 0x740274: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_740278:
    if (ctx->pc == 0x740278u) {
        ctx->pc = 0x740278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740274u;
        // 0x740278: 0x240500b9  addiu       $a1, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74027Cu;
        goto label_74027c;
    }
    ctx->pc = 0x740274u;
    {
        const bool branch_taken_0x740274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740274u;
        // 0x740278: 0x240500b9  addiu       $a1, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740274) {
            ctx->pc = 0x7402A0u;
            goto label_7402a0;
        }
    }
    ctx->pc = 0x74027Cu;
label_74027c:
    // 0x74027c: 0x10000009  b           . + 4 + (0x9 << 2)
label_740280:
    if (ctx->pc == 0x740280u) {
        ctx->pc = 0x740284u;
        goto label_740284;
    }
    ctx->pc = 0x74027Cu;
    {
        const bool branch_taken_0x74027c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74027c) {
            ctx->pc = 0x7402A4u;
            goto label_7402a4;
        }
    }
    ctx->pc = 0x740284u;
label_740284:
    // 0x740284: 0x10000006  b           . + 4 + (0x6 << 2)
label_740288:
    if (ctx->pc == 0x740288u) {
        ctx->pc = 0x740288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740284u;
        // 0x740288: 0x24050248  addiu       $a1, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74028Cu;
        goto label_74028c;
    }
    ctx->pc = 0x740284u;
    {
        const bool branch_taken_0x740284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740284u;
        // 0x740288: 0x24050248  addiu       $a1, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740284) {
            ctx->pc = 0x7402A0u;
            goto label_7402a0;
        }
    }
    ctx->pc = 0x74028Cu;
label_74028c:
    // 0x74028c: 0x10000005  b           . + 4 + (0x5 << 2)
label_740290:
    if (ctx->pc == 0x740290u) {
        ctx->pc = 0x740290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74028Cu;
        // 0x740290: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740294u;
        goto label_740294;
    }
    ctx->pc = 0x74028Cu;
    {
        const bool branch_taken_0x74028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74028Cu;
        // 0x740290: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74028c) {
            ctx->pc = 0x7402A4u;
            goto label_7402a4;
        }
    }
    ctx->pc = 0x740294u;
label_740294:
    // 0x740294: 0x2403013a  addiu       $v1, $zero, 0x13A
    ctx->pc = 0x740294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
label_740298:
    // 0x740298: 0x10000002  b           . + 4 + (0x2 << 2)
label_74029c:
    if (ctx->pc == 0x74029Cu) {
        ctx->pc = 0x74029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740298u;
        // 0x74029c: 0xafa300cc  sw          $v1, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402A0u;
        goto label_7402a0;
    }
    ctx->pc = 0x740298u;
    {
        const bool branch_taken_0x740298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740298u;
        // 0x74029c: 0xafa300cc  sw          $v1, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740298) {
            ctx->pc = 0x7402A4u;
            goto label_7402a4;
        }
    }
    ctx->pc = 0x7402A0u;
label_7402a0:
    // 0x7402a0: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x7402a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
label_7402a4:
    // 0x7402a4: 0xc175730  jal         func_5D5CC0
label_7402a8:
    if (ctx->pc == 0x7402A8u) {
        ctx->pc = 0x7402ACu;
        goto label_7402ac;
    }
    ctx->pc = 0x7402A4u;
    SET_GPR_U32(ctx, 31, 0x7402ACu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7402A4u, 0x7402ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7402ACu;
label_7402ac:
    // 0x7402ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7402acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7402b0:
    // 0x7402b0: 0x14430033  bne         $v0, $v1, . + 4 + (0x33 << 2)
label_7402b4:
    if (ctx->pc == 0x7402B4u) {
        ctx->pc = 0x7402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402B0u;
        // 0x7402b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402B8u;
        goto label_7402b8;
    }
    ctx->pc = 0x7402B0u;
    {
        const bool branch_taken_0x7402b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402B0u;
        // 0x7402b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7402b0) {
            ctx->pc = 0x740380u;
            goto label_740380;
        }
    }
    ctx->pc = 0x7402B8u;
label_7402b8:
    // 0x7402b8: 0xc17577a  jal         func_5D5DE8
label_7402bc:
    if (ctx->pc == 0x7402BCu) {
        ctx->pc = 0x7402BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402B8u;
        // 0x7402bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402C0u;
        goto label_7402c0;
    }
    ctx->pc = 0x7402B8u;
    SET_GPR_U32(ctx, 31, 0x7402C0u);
    ctx->pc = 0x7402BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7402B8u;
    // 0x7402bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x7402B8u, 0x7402C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7402C0u;
label_7402c0:
    // 0x7402c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7402c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7402c4:
    // 0x7402c4: 0xc1bd160  jal         func_6F4580
label_7402c8:
    if (ctx->pc == 0x7402C8u) {
        ctx->pc = 0x7402C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402C4u;
        // 0x7402c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402CCu;
        goto label_7402cc;
    }
    ctx->pc = 0x7402C4u;
    SET_GPR_U32(ctx, 31, 0x7402CCu);
    ctx->pc = 0x7402C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7402C4u;
    // 0x7402c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x7402C4u, 0x7402CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7402CCu;
label_7402cc:
    // 0x7402cc: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x7402ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_7402d0:
    // 0x7402d0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7402d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7402d4:
    // 0x7402d4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7402d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_7402d8:
    // 0x7402d8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x7402d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7402dc:
    // 0x7402dc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_7402e0:
    if (ctx->pc == 0x7402E0u) {
        ctx->pc = 0x7402E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402DCu;
        // 0x7402e0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402E4u;
        goto label_7402e4;
    }
    ctx->pc = 0x7402DCu;
    {
        const bool branch_taken_0x7402dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7402E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402DCu;
        // 0x7402e0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7402dc) {
            ctx->pc = 0x7402F0u;
            goto label_7402f0;
        }
    }
    ctx->pc = 0x7402E4u;
label_7402e4:
    // 0x7402e4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7402e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7402e8:
    // 0x7402e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7402ec:
    if (ctx->pc == 0x7402ECu) {
        ctx->pc = 0x7402ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402E8u;
        // 0x7402ec: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7402F0u;
        goto label_7402f0;
    }
    ctx->pc = 0x7402E8u;
    {
        const bool branch_taken_0x7402e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7402ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402E8u;
        // 0x7402ec: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7402e8) {
            ctx->pc = 0x7402F4u;
            goto label_7402f4;
        }
    }
    ctx->pc = 0x7402F0u;
label_7402f0:
    // 0x7402f0: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x7402f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_7402f4:
    // 0x7402f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7402f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7402f8:
    // 0x7402f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7402f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7402fc:
    // 0x7402fc: 0xc1e84ae  jal         func_7A12B8
label_740300:
    if (ctx->pc == 0x740300u) {
        ctx->pc = 0x740300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7402FCu;
        // 0x740300: 0x24060157  addiu       $a2, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740304u;
        goto label_740304;
    }
    ctx->pc = 0x7402FCu;
    SET_GPR_U32(ctx, 31, 0x740304u);
    ctx->pc = 0x740300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7402FCu;
    // 0x740300: 0x24060157  addiu       $a2, $zero, 0x157 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7402FCu, 0x740304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740304u;
label_740304:
    // 0x740304: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x740304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_740308:
    // 0x740308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x740308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74030c:
    // 0x74030c: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x74030cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_740310:
    // 0x740310: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x740310u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_740314:
    // 0x740314: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x740314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_740318:
    // 0x740318: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x740318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_74031c:
    // 0x74031c: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x74031cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_740320:
    // 0x740320: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x740320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_740324:
    // 0x740324: 0x8fad0084  lw          $t5, 0x84($sp)
    ctx->pc = 0x740324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_740328:
    // 0x740328: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x740328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74032c:
    // 0x74032c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x74032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_740330:
    // 0x740330: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x740330u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_740334:
    // 0x740334: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x740334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_740338:
    // 0x740338: 0x8fac008c  lw          $t4, 0x8C($sp)
    ctx->pc = 0x740338u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_74033c:
    // 0x74033c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x74033cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_740340:
    // 0x740340: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x740340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_740344:
    // 0x740344: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x740344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_740348:
    // 0x740348: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x740348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_74034c:
    // 0x74034c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x74034cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_740350:
    // 0x740350: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x740350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_740354:
    // 0x740354: 0x8faa0098  lw          $t2, 0x98($sp)
    ctx->pc = 0x740354u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_740358:
    // 0x740358: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x740358u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_74035c:
    // 0x74035c: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x74035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_740360:
    // 0x740360: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x740360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_740364:
    // 0x740364: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x740364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_740368:
    // 0x740368: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x740368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_74036c:
    // 0x74036c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x74036cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_740370:
    // 0x740370: 0x40f809  jalr        $v0
label_740374:
    if (ctx->pc == 0x740374u) {
        ctx->pc = 0x740374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740370u;
        // 0x740374: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740378u;
        goto label_740378;
    }
    ctx->pc = 0x740370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x740378u);
        ctx->pc = 0x740374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740370u;
        // 0x740374: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740370u, 0x740378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x740378u;
label_740378:
    // 0x740378: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_74037c:
    if (ctx->pc == 0x74037Cu) {
        ctx->pc = 0x74037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740378u;
        // 0x74037c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740380u;
        goto label_740380;
    }
    ctx->pc = 0x740378u;
    {
        const bool branch_taken_0x740378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740378u;
        // 0x74037c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740378) {
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x740380u;
label_740380:
    // 0x740380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x740380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740384:
    // 0x740384: 0xc1e84ae  jal         func_7A12B8
label_740388:
    if (ctx->pc == 0x740388u) {
        ctx->pc = 0x740388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740384u;
        // 0x740388: 0x2406006c  addiu       $a2, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74038Cu;
        goto label_74038c;
    }
    ctx->pc = 0x740384u;
    SET_GPR_U32(ctx, 31, 0x74038Cu);
    ctx->pc = 0x740388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740384u;
    // 0x740388: 0x2406006c  addiu       $a2, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x740384u, 0x74038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74038Cu;
label_74038c:
    // 0x74038c: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x74038cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_740390:
    // 0x740390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x740390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740394:
    // 0x740394: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x740394u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_740398:
    // 0x740398: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x740398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_74039c:
    // 0x74039c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x74039cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7403a0:
    // 0x7403a0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7403a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7403a4:
    // 0x7403a4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x7403a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7403a8:
    // 0x7403a8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x7403a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7403ac:
    // 0x7403ac: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x7403acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_7403b0:
    // 0x7403b0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x7403b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7403b4:
    // 0x7403b4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x7403b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_7403b8:
    // 0x7403b8: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x7403b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7403bc:
    // 0x7403bc: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x7403bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7403c0:
    // 0x7403c0: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x7403c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_7403c4:
    // 0x7403c4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x7403c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_7403c8:
    // 0x7403c8: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x7403c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_7403cc:
    // 0x7403cc: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x7403ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_7403d0:
    // 0x7403d0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x7403d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_7403d4:
    // 0x7403d4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x7403d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_7403d8:
    // 0x7403d8: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x7403d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_7403dc:
    // 0x7403dc: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7403dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
label_7403e0:
    // 0x7403e0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x7403e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_7403e4:
    // 0x7403e4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x7403e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7403e8:
    // 0x7403e8: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x7403e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_7403ec:
    // 0x7403ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7403ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7403f0:
    // 0x7403f0: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7403f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7403f4:
    // 0x7403f4: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x7403f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_7403f8:
    // 0x7403f8: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x7403f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_7403fc:
    // 0x7403fc: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x7403fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
label_740400:
    // 0x740400: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x740400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_740404:
    // 0x740404: 0x40f809  jalr        $v0
label_740408:
    if (ctx->pc == 0x740408u) {
        ctx->pc = 0x740408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740404u;
        // 0x740408: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74040Cu;
        goto label_74040c;
    }
    ctx->pc = 0x740404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x74040Cu);
        ctx->pc = 0x740408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740404u;
        // 0x740408: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740404u, 0x74040Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74040Cu;
label_74040c:
    // 0x74040c: 0x1000009e  b           . + 4 + (0x9E << 2)
label_740410:
    if (ctx->pc == 0x740410u) {
        ctx->pc = 0x740410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74040Cu;
        // 0x740410: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740414u;
        goto label_740414;
    }
    ctx->pc = 0x74040Cu;
    {
        const bool branch_taken_0x74040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74040Cu;
        // 0x740410: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74040c) {
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x740414u;
label_740414:
    // 0x740414: 0xc1cada6  jal         func_72B698
label_740418:
    if (ctx->pc == 0x740418u) {
        ctx->pc = 0x740418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740414u;
        // 0x740418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74041Cu;
        goto label_74041c;
    }
    ctx->pc = 0x740414u;
    SET_GPR_U32(ctx, 31, 0x74041Cu);
    ctx->pc = 0x740418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740414u;
    // 0x740418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x740414u, 0x74041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74041Cu;
label_74041c:
    // 0x74041c: 0xc178176  jal         func_5E05D8
label_740420:
    if (ctx->pc == 0x740420u) {
        ctx->pc = 0x740420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74041Cu;
        // 0x740420: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740424u;
        goto label_740424;
    }
    ctx->pc = 0x74041Cu;
    SET_GPR_U32(ctx, 31, 0x740424u);
    ctx->pc = 0x740420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74041Cu;
    // 0x740420: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x74041Cu, 0x740424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740424u;
label_740424:
    // 0x740424: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x740424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_740428:
    // 0x740428: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_74042c:
    if (ctx->pc == 0x74042Cu) {
        ctx->pc = 0x74042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740428u;
        // 0x74042c: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740430u;
        goto label_740430;
    }
    ctx->pc = 0x740428u;
    {
        const bool branch_taken_0x740428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x74042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740428u;
        // 0x74042c: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740428) {
            ctx->pc = 0x740440u;
            goto label_740440;
        }
    }
    ctx->pc = 0x740430u;
label_740430:
    // 0x740430: 0x28a2000d  slti        $v0, $a1, 0xD
    ctx->pc = 0x740430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
label_740434:
    // 0x740434: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_740438:
    if (ctx->pc == 0x740438u) {
        ctx->pc = 0x740438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740434u;
        // 0x740438: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74043Cu;
        goto label_74043c;
    }
    ctx->pc = 0x740434u;
    {
        const bool branch_taken_0x740434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740434u;
        // 0x740438: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740434) {
            ctx->pc = 0x740440u;
            goto label_740440;
        }
    }
    ctx->pc = 0x74043Cu;
label_74043c:
    // 0x74043c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x74043cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_740440:
    // 0x740440: 0xc1782b0  jal         func_5E0AC0
label_740444:
    if (ctx->pc == 0x740444u) {
        ctx->pc = 0x740448u;
        goto label_740448;
    }
    ctx->pc = 0x740440u;
    SET_GPR_U32(ctx, 31, 0x740448u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x740440u, 0x740448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740448u;
label_740448:
    // 0x740448: 0xc17840e  jal         func_5E1038
label_74044c:
    if (ctx->pc == 0x74044Cu) {
        ctx->pc = 0x74044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740448u;
        // 0x74044c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740450u;
        goto label_740450;
    }
    ctx->pc = 0x740448u;
    SET_GPR_U32(ctx, 31, 0x740450u);
    ctx->pc = 0x74044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740448u;
    // 0x74044c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x740448u, 0x740450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740450u;
label_740450:
    // 0x740450: 0xc1782b6  jal         func_5E0AD8
label_740454:
    if (ctx->pc == 0x740454u) {
        ctx->pc = 0x740454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740450u;
        // 0x740454: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740458u;
        goto label_740458;
    }
    ctx->pc = 0x740450u;
    SET_GPR_U32(ctx, 31, 0x740458u);
    ctx->pc = 0x740454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740450u;
    // 0x740454: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x740450u, 0x740458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740458u;
label_740458:
    // 0x740458: 0xc17840e  jal         func_5E1038
label_74045c:
    if (ctx->pc == 0x74045Cu) {
        ctx->pc = 0x74045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740458u;
        // 0x74045c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740460u;
        goto label_740460;
    }
    ctx->pc = 0x740458u;
    SET_GPR_U32(ctx, 31, 0x740460u);
    ctx->pc = 0x74045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740458u;
    // 0x74045c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x740458u, 0x740460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740460u;
label_740460:
    // 0x740460: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x740460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_740464:
    // 0x740464: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_740468:
    if (ctx->pc == 0x740468u) {
        ctx->pc = 0x740468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740464u;
        // 0x740468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74046Cu;
        goto label_74046c;
    }
    ctx->pc = 0x740464u;
    {
        const bool branch_taken_0x740464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740464u;
        // 0x740468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740464) {
            ctx->pc = 0x7404F0u;
            goto label_7404f0;
        }
    }
    ctx->pc = 0x74046Cu;
label_74046c:
    // 0x74046c: 0xc1782b0  jal         func_5E0AC0
label_740470:
    if (ctx->pc == 0x740470u) {
        ctx->pc = 0x740474u;
        goto label_740474;
    }
    ctx->pc = 0x74046Cu;
    SET_GPR_U32(ctx, 31, 0x740474u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x74046Cu, 0x740474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740474u;
label_740474:
    // 0x740474: 0xc17840e  jal         func_5E1038
label_740478:
    if (ctx->pc == 0x740478u) {
        ctx->pc = 0x740478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740474u;
        // 0x740478: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74047Cu;
        goto label_74047c;
    }
    ctx->pc = 0x740474u;
    SET_GPR_U32(ctx, 31, 0x74047Cu);
    ctx->pc = 0x740478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740474u;
    // 0x740478: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x740474u, 0x74047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74047Cu;
label_74047c:
    // 0x74047c: 0xc1782b6  jal         func_5E0AD8
label_740480:
    if (ctx->pc == 0x740480u) {
        ctx->pc = 0x740480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74047Cu;
        // 0x740480: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740484u;
        goto label_740484;
    }
    ctx->pc = 0x74047Cu;
    SET_GPR_U32(ctx, 31, 0x740484u);
    ctx->pc = 0x740480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74047Cu;
    // 0x740480: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x74047Cu, 0x740484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740484u;
label_740484:
    // 0x740484: 0xc17840e  jal         func_5E1038
label_740488:
    if (ctx->pc == 0x740488u) {
        ctx->pc = 0x740488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740484u;
        // 0x740488: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74048Cu;
        goto label_74048c;
    }
    ctx->pc = 0x740484u;
    SET_GPR_U32(ctx, 31, 0x74048Cu);
    ctx->pc = 0x740488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740484u;
    // 0x740488: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x740484u, 0x74048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74048Cu;
label_74048c:
    // 0x74048c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x74048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_740490:
    // 0x740490: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x740490u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_740494:
    // 0x740494: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
label_740498:
    if (ctx->pc == 0x740498u) {
        ctx->pc = 0x740498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740494u;
        // 0x740498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74049Cu;
        goto label_74049c;
    }
    ctx->pc = 0x740494u;
    {
        const bool branch_taken_0x740494 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x740498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740494u;
        // 0x740498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740494) {
            ctx->pc = 0x7404F0u;
            goto label_7404f0;
        }
    }
    ctx->pc = 0x74049Cu;
label_74049c:
    // 0x74049c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74049cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7404a0:
    // 0x7404a0: 0xc1e84ae  jal         func_7A12B8
label_7404a4:
    if (ctx->pc == 0x7404A4u) {
        ctx->pc = 0x7404A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404A0u;
        // 0x7404a4: 0x24060155  addiu       $a2, $zero, 0x155 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 341));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7404A8u;
        goto label_7404a8;
    }
    ctx->pc = 0x7404A0u;
    SET_GPR_U32(ctx, 31, 0x7404A8u);
    ctx->pc = 0x7404A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7404A0u;
    // 0x7404a4: 0x24060155  addiu       $a2, $zero, 0x155 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 341));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7404A0u, 0x7404A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7404A8u;
label_7404a8:
    // 0x7404a8: 0x8fac0090  lw          $t4, 0x90($sp)
    ctx->pc = 0x7404a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7404ac:
    // 0x7404ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7404acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7404b0:
    // 0x7404b0: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x7404b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7404b4:
    // 0x7404b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7404b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7404b8:
    // 0x7404b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7404b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7404bc:
    // 0x7404bc: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7404bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7404c0:
    // 0x7404c0: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7404c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7404c4:
    // 0x7404c4: 0x8fa70098  lw          $a3, 0x98($sp)
    ctx->pc = 0x7404c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7404c8:
    // 0x7404c8: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x7404c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7404cc:
    // 0x7404cc: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x7404ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_7404d0:
    // 0x7404d0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x7404d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7404d4:
    // 0x7404d4: 0x8faa008c  lw          $t2, 0x8C($sp)
    ctx->pc = 0x7404d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_7404d8:
    // 0x7404d8: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x7404d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_7404dc:
    // 0x7404dc: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x7404dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_7404e0:
    // 0x7404e0: 0x40f809  jalr        $v0
label_7404e4:
    if (ctx->pc == 0x7404E4u) {
        ctx->pc = 0x7404E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404E0u;
        // 0x7404e4: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7404E8u;
        goto label_7404e8;
    }
    ctx->pc = 0x7404E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7404E8u);
        ctx->pc = 0x7404E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404E0u;
        // 0x7404e4: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7404E0u, 0x7404E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7404E8u;
label_7404e8:
    // 0x7404e8: 0x10000067  b           . + 4 + (0x67 << 2)
label_7404ec:
    if (ctx->pc == 0x7404ECu) {
        ctx->pc = 0x7404ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404E8u;
        // 0x7404ec: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7404F0u;
        goto label_7404f0;
    }
    ctx->pc = 0x7404E8u;
    {
        const bool branch_taken_0x7404e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7404ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404E8u;
        // 0x7404ec: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7404e8) {
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x7404F0u;
label_7404f0:
    // 0x7404f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7404f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7404f4:
    // 0x7404f4: 0xc1e84ae  jal         func_7A12B8
label_7404f8:
    if (ctx->pc == 0x7404F8u) {
        ctx->pc = 0x7404F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7404F4u;
        // 0x7404f8: 0x24060066  addiu       $a2, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7404FCu;
        goto label_7404fc;
    }
    ctx->pc = 0x7404F4u;
    SET_GPR_U32(ctx, 31, 0x7404FCu);
    ctx->pc = 0x7404F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7404F4u;
    // 0x7404f8: 0x24060066  addiu       $a2, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7404F4u, 0x7404FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7404FCu;
label_7404fc:
    // 0x7404fc: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x7404fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_740500:
    // 0x740500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x740500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740504:
    // 0x740504: 0x8fac008c  lw          $t4, 0x8C($sp)
    ctx->pc = 0x740504u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_740508:
    // 0x740508: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x740508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_74050c:
    // 0x74050c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x74050cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_740510:
    // 0x740510: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x740510u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_740514:
    // 0x740514: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x740514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_740518:
    // 0x740518: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x740518u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74051c:
    // 0x74051c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x74051cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_740520:
    // 0x740520: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x740520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_740524:
    // 0x740524: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x740524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_740528:
    // 0x740528: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x740528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_74052c:
    // 0x74052c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x74052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_740530:
    // 0x740530: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x740530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_740534:
    // 0x740534: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x740534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_740538:
    // 0x740538: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x740538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_74053c:
    // 0x74053c: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x74053cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_740540:
    // 0x740540: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x740540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_740544:
    // 0x740544: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x740544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_740548:
    // 0x740548: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x740548u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_74054c:
    // 0x74054c: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x74054cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
label_740550:
    // 0x740550: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x740550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_740554:
    // 0x740554: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x740554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
label_740558:
    // 0x740558: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x740558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
label_74055c:
    // 0x74055c: 0x40f809  jalr        $v0
label_740560:
    if (ctx->pc == 0x740560u) {
        ctx->pc = 0x740560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74055Cu;
        // 0x740560: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740564u;
        goto label_740564;
    }
    ctx->pc = 0x74055Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x740564u);
        ctx->pc = 0x740560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74055Cu;
        // 0x740560: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74055Cu, 0x740564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x740564u;
label_740564:
    // 0x740564: 0x10000048  b           . + 4 + (0x48 << 2)
label_740568:
    if (ctx->pc == 0x740568u) {
        ctx->pc = 0x740568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740564u;
        // 0x740568: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74056Cu;
        goto label_74056c;
    }
    ctx->pc = 0x740564u;
    {
        const bool branch_taken_0x740564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740564u;
        // 0x740568: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740564) {
            ctx->pc = 0x740688u;
            goto label_740688;
        }
    }
    ctx->pc = 0x74056Cu;
label_74056c:
    // 0x74056c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74056cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740570:
    // 0x740570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x740570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740574:
    // 0x740574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x740574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_740578:
    // 0x740578: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x740578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74057c:
    // 0x74057c: 0xc176040  jal         func_5D8100
label_740580:
    if (ctx->pc == 0x740580u) {
        ctx->pc = 0x740580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74057Cu;
        // 0x740580: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740584u;
        goto label_740584;
    }
    ctx->pc = 0x74057Cu;
    SET_GPR_U32(ctx, 31, 0x740584u);
    ctx->pc = 0x740580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74057Cu;
    // 0x740580: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x74057Cu, 0x740584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740584u;
label_740584:
    // 0x740584: 0xc175f20  jal         func_5D7C80
label_740588:
    if (ctx->pc == 0x740588u) {
        ctx->pc = 0x74058Cu;
        goto label_74058c;
    }
    ctx->pc = 0x740584u;
    SET_GPR_U32(ctx, 31, 0x74058Cu);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x740584u, 0x74058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74058Cu;
label_74058c:
    // 0x74058c: 0xc1c8b24  jal         func_722C90
label_740590:
    if (ctx->pc == 0x740590u) {
        ctx->pc = 0x740590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74058Cu;
        // 0x740590: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740594u;
        goto label_740594;
    }
    ctx->pc = 0x74058Cu;
    SET_GPR_U32(ctx, 31, 0x740594u);
    ctx->pc = 0x740590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74058Cu;
    // 0x740590: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x74058Cu, 0x740594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740594u;
label_740594:
    // 0x740594: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x740594u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_740598:
    // 0x740598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x740598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74059c:
    // 0x74059c: 0xc1c8b24  jal         func_722C90
label_7405a0:
    if (ctx->pc == 0x7405A0u) {
        ctx->pc = 0x7405A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74059Cu;
        // 0x7405a0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7405A4u;
        goto label_7405a4;
    }
    ctx->pc = 0x74059Cu;
    SET_GPR_U32(ctx, 31, 0x7405A4u);
    ctx->pc = 0x7405A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74059Cu;
    // 0x7405a0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x74059Cu, 0x7405A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7405A4u;
label_7405a4:
    // 0x7405a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7405a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7405a8:
    // 0x7405a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7405a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7405ac:
    // 0x7405ac: 0xc1cb734  jal         func_72DCD0
label_7405b0:
    if (ctx->pc == 0x7405B0u) {
        ctx->pc = 0x7405B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7405ACu;
        // 0x7405b0: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7405B4u;
        goto label_7405b4;
    }
    ctx->pc = 0x7405ACu;
    SET_GPR_U32(ctx, 31, 0x7405B4u);
    ctx->pc = 0x7405B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7405ACu;
    // 0x7405b0: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72DCD0u, 0x7405ACu, 0x7405B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7405B4u;
label_7405b4:
    // 0x7405b4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x7405b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7405b8:
    // 0x7405b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7405b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7405bc:
    // 0x7405bc: 0x24a52d08  addiu       $a1, $a1, 0x2D08
    ctx->pc = 0x7405bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11528));
label_7405c0:
    // 0x7405c0: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x7405c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7405c4:
    // 0x7405c4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7405c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7405c8:
    // 0x7405c8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_7405cc:
    if (ctx->pc == 0x7405CCu) {
        ctx->pc = 0x7405CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7405C8u;
        // 0x7405cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7405D0u;
        goto label_7405d0;
    }
    ctx->pc = 0x7405C8u;
    {
        const bool branch_taken_0x7405c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7405CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7405C8u;
        // 0x7405cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7405c8) {
            ctx->pc = 0x7405E8u;
            goto label_7405e8;
        }
    }
    ctx->pc = 0x7405D0u;
label_7405d0:
    // 0x7405d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7405d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7405d4:
    // 0x7405d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7405d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7405d8:
    // 0x7405d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7405d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7405dc:
    // 0x7405dc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7405dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7405e0:
    // 0x7405e0: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x7405e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
label_7405e4:
    // 0x7405e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7405e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7405e8:
    // 0x7405e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7405e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7405ec:
    // 0x7405ec: 0xc1e84ae  jal         func_7A12B8
label_7405f0:
    if (ctx->pc == 0x7405F0u) {
        ctx->pc = 0x7405F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7405ECu;
        // 0x7405f0: 0x24060069  addiu       $a2, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7405F4u;
        goto label_7405f4;
    }
    ctx->pc = 0x7405ECu;
    SET_GPR_U32(ctx, 31, 0x7405F4u);
    ctx->pc = 0x7405F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7405ECu;
    // 0x7405f0: 0x24060069  addiu       $a2, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7405ECu, 0x7405F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7405F4u;
label_7405f4:
    // 0x7405f4: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x7405f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7405f8:
    // 0x7405f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7405f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7405fc:
    // 0x7405fc: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x7405fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_740600:
    // 0x740600: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x740600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_740604:
    // 0x740604: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x740604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_740608:
    // 0x740608: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x740608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_74060c:
    // 0x74060c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x74060cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_740610:
    // 0x740610: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x740610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_740614:
    // 0x740614: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x740614u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_740618:
    // 0x740618: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x740618u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_74061c:
    // 0x74061c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x74061cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_740620:
    // 0x740620: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x740620u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_740624:
    // 0x740624: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x740624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_740628:
    // 0x740628: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x740628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_74062c:
    // 0x74062c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x74062cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_740630:
    // 0x740630: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x740630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_740634:
    // 0x740634: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x740634u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_740638:
    // 0x740638: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x740638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_74063c:
    // 0x74063c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x74063cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_740640:
    // 0x740640: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x740640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_740644:
    // 0x740644: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x740644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_740648:
    // 0x740648: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x740648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_74064c:
    // 0x74064c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x74064cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_740650:
    // 0x740650: 0x8fa800b4  lw          $t0, 0xB4($sp)
    ctx->pc = 0x740650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_740654:
    // 0x740654: 0x8fa9009c  lw          $t1, 0x9C($sp)
    ctx->pc = 0x740654u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_740658:
    // 0x740658: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x740658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_74065c:
    // 0x74065c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x74065cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_740660:
    // 0x740660: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x740660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_740664:
    // 0x740664: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x740664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_740668:
    // 0x740668: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x740668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
label_74066c:
    // 0x74066c: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x74066cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
label_740670:
    // 0x740670: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x740670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_740674:
    // 0x740674: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x740674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_740678:
    // 0x740678: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x740678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_74067c:
    // 0x74067c: 0x40f809  jalr        $v0
label_740680:
    if (ctx->pc == 0x740680u) {
        ctx->pc = 0x740680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74067Cu;
        // 0x740680: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x740684u;
        goto label_740684;
    }
    ctx->pc = 0x74067Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x740684u);
        ctx->pc = 0x740680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74067Cu;
        // 0x740680: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74067Cu, 0x740684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x740684u;
label_740684:
    // 0x740684: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x740684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_740688:
    // 0x740688: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x740688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_74068c:
    // 0x74068c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x74068cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_740690:
    // 0x740690: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x740690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_740694:
    // 0x740694: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x740694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_740698:
    // 0x740698: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x740698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_74069c:
    // 0x74069c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x74069cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7406a0:
    // 0x7406a0: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x7406a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7406a4:
    // 0x7406a4: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x7406a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7406a8:
    // 0x7406a8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x7406a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_7406ac:
    // 0x7406ac: 0x3e00008  jr          $ra
label_7406b0:
    if (ctx->pc == 0x7406B0u) {
        ctx->pc = 0x7406B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7406ACu;
        // 0x7406b0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7406B4u;
        goto label_7406b4;
    }
    ctx->pc = 0x7406ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7406B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7406ACu;
        // 0x7406b0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7406ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7406B4u;
label_7406b4:
    // 0x7406b4: 0x0  nop
    ctx->pc = 0x7406b4u;
    // NOP
}
