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

// Function: FUN_00460048
// Address: 0x460048 - 0x460874
void FUN_00460048_0x460048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460048_0x460048");
#endif

    switch (ctx->pc) {
        case 0x460048u: goto label_460048;
        case 0x46004cu: goto label_46004c;
        case 0x460050u: goto label_460050;
        case 0x460054u: goto label_460054;
        case 0x460058u: goto label_460058;
        case 0x46005cu: goto label_46005c;
        case 0x460060u: goto label_460060;
        case 0x460064u: goto label_460064;
        case 0x460068u: goto label_460068;
        case 0x46006cu: goto label_46006c;
        case 0x460070u: goto label_460070;
        case 0x460074u: goto label_460074;
        case 0x460078u: goto label_460078;
        case 0x46007cu: goto label_46007c;
        case 0x460080u: goto label_460080;
        case 0x460084u: goto label_460084;
        case 0x460088u: goto label_460088;
        case 0x46008cu: goto label_46008c;
        case 0x460090u: goto label_460090;
        case 0x460094u: goto label_460094;
        case 0x460098u: goto label_460098;
        case 0x46009cu: goto label_46009c;
        case 0x4600a0u: goto label_4600a0;
        case 0x4600a4u: goto label_4600a4;
        case 0x4600a8u: goto label_4600a8;
        case 0x4600acu: goto label_4600ac;
        case 0x4600b0u: goto label_4600b0;
        case 0x4600b4u: goto label_4600b4;
        case 0x4600b8u: goto label_4600b8;
        case 0x4600bcu: goto label_4600bc;
        case 0x4600c0u: goto label_4600c0;
        case 0x4600c4u: goto label_4600c4;
        case 0x4600c8u: goto label_4600c8;
        case 0x4600ccu: goto label_4600cc;
        case 0x4600d0u: goto label_4600d0;
        case 0x4600d4u: goto label_4600d4;
        case 0x4600d8u: goto label_4600d8;
        case 0x4600dcu: goto label_4600dc;
        case 0x4600e0u: goto label_4600e0;
        case 0x4600e4u: goto label_4600e4;
        case 0x4600e8u: goto label_4600e8;
        case 0x4600ecu: goto label_4600ec;
        case 0x4600f0u: goto label_4600f0;
        case 0x4600f4u: goto label_4600f4;
        case 0x4600f8u: goto label_4600f8;
        case 0x4600fcu: goto label_4600fc;
        case 0x460100u: goto label_460100;
        case 0x460104u: goto label_460104;
        case 0x460108u: goto label_460108;
        case 0x46010cu: goto label_46010c;
        case 0x460110u: goto label_460110;
        case 0x460114u: goto label_460114;
        case 0x460118u: goto label_460118;
        case 0x46011cu: goto label_46011c;
        case 0x460120u: goto label_460120;
        case 0x460124u: goto label_460124;
        case 0x460128u: goto label_460128;
        case 0x46012cu: goto label_46012c;
        case 0x460130u: goto label_460130;
        case 0x460134u: goto label_460134;
        case 0x460138u: goto label_460138;
        case 0x46013cu: goto label_46013c;
        case 0x460140u: goto label_460140;
        case 0x460144u: goto label_460144;
        case 0x460148u: goto label_460148;
        case 0x46014cu: goto label_46014c;
        case 0x460150u: goto label_460150;
        case 0x460154u: goto label_460154;
        case 0x460158u: goto label_460158;
        case 0x46015cu: goto label_46015c;
        case 0x460160u: goto label_460160;
        case 0x460164u: goto label_460164;
        case 0x460168u: goto label_460168;
        case 0x46016cu: goto label_46016c;
        case 0x460170u: goto label_460170;
        case 0x460174u: goto label_460174;
        case 0x460178u: goto label_460178;
        case 0x46017cu: goto label_46017c;
        case 0x460180u: goto label_460180;
        case 0x460184u: goto label_460184;
        case 0x460188u: goto label_460188;
        case 0x46018cu: goto label_46018c;
        case 0x460190u: goto label_460190;
        case 0x460194u: goto label_460194;
        case 0x460198u: goto label_460198;
        case 0x46019cu: goto label_46019c;
        case 0x4601a0u: goto label_4601a0;
        case 0x4601a4u: goto label_4601a4;
        case 0x4601a8u: goto label_4601a8;
        case 0x4601acu: goto label_4601ac;
        case 0x4601b0u: goto label_4601b0;
        case 0x4601b4u: goto label_4601b4;
        case 0x4601b8u: goto label_4601b8;
        case 0x4601bcu: goto label_4601bc;
        case 0x4601c0u: goto label_4601c0;
        case 0x4601c4u: goto label_4601c4;
        case 0x4601c8u: goto label_4601c8;
        case 0x4601ccu: goto label_4601cc;
        case 0x4601d0u: goto label_4601d0;
        case 0x4601d4u: goto label_4601d4;
        case 0x4601d8u: goto label_4601d8;
        case 0x4601dcu: goto label_4601dc;
        case 0x4601e0u: goto label_4601e0;
        case 0x4601e4u: goto label_4601e4;
        case 0x4601e8u: goto label_4601e8;
        case 0x4601ecu: goto label_4601ec;
        case 0x4601f0u: goto label_4601f0;
        case 0x4601f4u: goto label_4601f4;
        case 0x4601f8u: goto label_4601f8;
        case 0x4601fcu: goto label_4601fc;
        case 0x460200u: goto label_460200;
        case 0x460204u: goto label_460204;
        case 0x460208u: goto label_460208;
        case 0x46020cu: goto label_46020c;
        case 0x460210u: goto label_460210;
        case 0x460214u: goto label_460214;
        case 0x460218u: goto label_460218;
        case 0x46021cu: goto label_46021c;
        case 0x460220u: goto label_460220;
        case 0x460224u: goto label_460224;
        case 0x460228u: goto label_460228;
        case 0x46022cu: goto label_46022c;
        case 0x460230u: goto label_460230;
        case 0x460234u: goto label_460234;
        case 0x460238u: goto label_460238;
        case 0x46023cu: goto label_46023c;
        case 0x460240u: goto label_460240;
        case 0x460244u: goto label_460244;
        case 0x460248u: goto label_460248;
        case 0x46024cu: goto label_46024c;
        case 0x460250u: goto label_460250;
        case 0x460254u: goto label_460254;
        case 0x460258u: goto label_460258;
        case 0x46025cu: goto label_46025c;
        case 0x460260u: goto label_460260;
        case 0x460264u: goto label_460264;
        case 0x460268u: goto label_460268;
        case 0x46026cu: goto label_46026c;
        case 0x460270u: goto label_460270;
        case 0x460274u: goto label_460274;
        case 0x460278u: goto label_460278;
        case 0x46027cu: goto label_46027c;
        case 0x460280u: goto label_460280;
        case 0x460284u: goto label_460284;
        case 0x460288u: goto label_460288;
        case 0x46028cu: goto label_46028c;
        case 0x460290u: goto label_460290;
        case 0x460294u: goto label_460294;
        case 0x460298u: goto label_460298;
        case 0x46029cu: goto label_46029c;
        case 0x4602a0u: goto label_4602a0;
        case 0x4602a4u: goto label_4602a4;
        case 0x4602a8u: goto label_4602a8;
        case 0x4602acu: goto label_4602ac;
        case 0x4602b0u: goto label_4602b0;
        case 0x4602b4u: goto label_4602b4;
        case 0x4602b8u: goto label_4602b8;
        case 0x4602bcu: goto label_4602bc;
        case 0x4602c0u: goto label_4602c0;
        case 0x4602c4u: goto label_4602c4;
        case 0x4602c8u: goto label_4602c8;
        case 0x4602ccu: goto label_4602cc;
        case 0x4602d0u: goto label_4602d0;
        case 0x4602d4u: goto label_4602d4;
        case 0x4602d8u: goto label_4602d8;
        case 0x4602dcu: goto label_4602dc;
        case 0x4602e0u: goto label_4602e0;
        case 0x4602e4u: goto label_4602e4;
        case 0x4602e8u: goto label_4602e8;
        case 0x4602ecu: goto label_4602ec;
        case 0x4602f0u: goto label_4602f0;
        case 0x4602f4u: goto label_4602f4;
        case 0x4602f8u: goto label_4602f8;
        case 0x4602fcu: goto label_4602fc;
        case 0x460300u: goto label_460300;
        case 0x460304u: goto label_460304;
        case 0x460308u: goto label_460308;
        case 0x46030cu: goto label_46030c;
        case 0x460310u: goto label_460310;
        case 0x460314u: goto label_460314;
        case 0x460318u: goto label_460318;
        case 0x46031cu: goto label_46031c;
        case 0x460320u: goto label_460320;
        case 0x460324u: goto label_460324;
        case 0x460328u: goto label_460328;
        case 0x46032cu: goto label_46032c;
        case 0x460330u: goto label_460330;
        case 0x460334u: goto label_460334;
        case 0x460338u: goto label_460338;
        case 0x46033cu: goto label_46033c;
        case 0x460340u: goto label_460340;
        case 0x460344u: goto label_460344;
        case 0x460348u: goto label_460348;
        case 0x46034cu: goto label_46034c;
        case 0x460350u: goto label_460350;
        case 0x460354u: goto label_460354;
        case 0x460358u: goto label_460358;
        case 0x46035cu: goto label_46035c;
        case 0x460360u: goto label_460360;
        case 0x460364u: goto label_460364;
        case 0x460368u: goto label_460368;
        case 0x46036cu: goto label_46036c;
        case 0x460370u: goto label_460370;
        case 0x460374u: goto label_460374;
        case 0x460378u: goto label_460378;
        case 0x46037cu: goto label_46037c;
        case 0x460380u: goto label_460380;
        case 0x460384u: goto label_460384;
        case 0x460388u: goto label_460388;
        case 0x46038cu: goto label_46038c;
        case 0x460390u: goto label_460390;
        case 0x460394u: goto label_460394;
        case 0x460398u: goto label_460398;
        case 0x46039cu: goto label_46039c;
        case 0x4603a0u: goto label_4603a0;
        case 0x4603a4u: goto label_4603a4;
        case 0x4603a8u: goto label_4603a8;
        case 0x4603acu: goto label_4603ac;
        case 0x4603b0u: goto label_4603b0;
        case 0x4603b4u: goto label_4603b4;
        case 0x4603b8u: goto label_4603b8;
        case 0x4603bcu: goto label_4603bc;
        case 0x4603c0u: goto label_4603c0;
        case 0x4603c4u: goto label_4603c4;
        case 0x4603c8u: goto label_4603c8;
        case 0x4603ccu: goto label_4603cc;
        case 0x4603d0u: goto label_4603d0;
        case 0x4603d4u: goto label_4603d4;
        case 0x4603d8u: goto label_4603d8;
        case 0x4603dcu: goto label_4603dc;
        case 0x4603e0u: goto label_4603e0;
        case 0x4603e4u: goto label_4603e4;
        case 0x4603e8u: goto label_4603e8;
        case 0x4603ecu: goto label_4603ec;
        case 0x4603f0u: goto label_4603f0;
        case 0x4603f4u: goto label_4603f4;
        case 0x4603f8u: goto label_4603f8;
        case 0x4603fcu: goto label_4603fc;
        case 0x460400u: goto label_460400;
        case 0x460404u: goto label_460404;
        case 0x460408u: goto label_460408;
        case 0x46040cu: goto label_46040c;
        case 0x460410u: goto label_460410;
        case 0x460414u: goto label_460414;
        case 0x460418u: goto label_460418;
        case 0x46041cu: goto label_46041c;
        case 0x460420u: goto label_460420;
        case 0x460424u: goto label_460424;
        case 0x460428u: goto label_460428;
        case 0x46042cu: goto label_46042c;
        case 0x460430u: goto label_460430;
        case 0x460434u: goto label_460434;
        case 0x460438u: goto label_460438;
        case 0x46043cu: goto label_46043c;
        case 0x460440u: goto label_460440;
        case 0x460444u: goto label_460444;
        case 0x460448u: goto label_460448;
        case 0x46044cu: goto label_46044c;
        case 0x460450u: goto label_460450;
        case 0x460454u: goto label_460454;
        case 0x460458u: goto label_460458;
        case 0x46045cu: goto label_46045c;
        case 0x460460u: goto label_460460;
        case 0x460464u: goto label_460464;
        case 0x460468u: goto label_460468;
        case 0x46046cu: goto label_46046c;
        case 0x460470u: goto label_460470;
        case 0x460474u: goto label_460474;
        case 0x460478u: goto label_460478;
        case 0x46047cu: goto label_46047c;
        case 0x460480u: goto label_460480;
        case 0x460484u: goto label_460484;
        case 0x460488u: goto label_460488;
        case 0x46048cu: goto label_46048c;
        case 0x460490u: goto label_460490;
        case 0x460494u: goto label_460494;
        case 0x460498u: goto label_460498;
        case 0x46049cu: goto label_46049c;
        case 0x4604a0u: goto label_4604a0;
        case 0x4604a4u: goto label_4604a4;
        case 0x4604a8u: goto label_4604a8;
        case 0x4604acu: goto label_4604ac;
        case 0x4604b0u: goto label_4604b0;
        case 0x4604b4u: goto label_4604b4;
        case 0x4604b8u: goto label_4604b8;
        case 0x4604bcu: goto label_4604bc;
        case 0x4604c0u: goto label_4604c0;
        case 0x4604c4u: goto label_4604c4;
        case 0x4604c8u: goto label_4604c8;
        case 0x4604ccu: goto label_4604cc;
        case 0x4604d0u: goto label_4604d0;
        case 0x4604d4u: goto label_4604d4;
        case 0x4604d8u: goto label_4604d8;
        case 0x4604dcu: goto label_4604dc;
        case 0x4604e0u: goto label_4604e0;
        case 0x4604e4u: goto label_4604e4;
        case 0x4604e8u: goto label_4604e8;
        case 0x4604ecu: goto label_4604ec;
        case 0x4604f0u: goto label_4604f0;
        case 0x4604f4u: goto label_4604f4;
        case 0x4604f8u: goto label_4604f8;
        case 0x4604fcu: goto label_4604fc;
        case 0x460500u: goto label_460500;
        case 0x460504u: goto label_460504;
        case 0x460508u: goto label_460508;
        case 0x46050cu: goto label_46050c;
        case 0x460510u: goto label_460510;
        case 0x460514u: goto label_460514;
        case 0x460518u: goto label_460518;
        case 0x46051cu: goto label_46051c;
        case 0x460520u: goto label_460520;
        case 0x460524u: goto label_460524;
        case 0x460528u: goto label_460528;
        case 0x46052cu: goto label_46052c;
        case 0x460530u: goto label_460530;
        case 0x460534u: goto label_460534;
        case 0x460538u: goto label_460538;
        case 0x46053cu: goto label_46053c;
        case 0x460540u: goto label_460540;
        case 0x460544u: goto label_460544;
        case 0x460548u: goto label_460548;
        case 0x46054cu: goto label_46054c;
        case 0x460550u: goto label_460550;
        case 0x460554u: goto label_460554;
        case 0x460558u: goto label_460558;
        case 0x46055cu: goto label_46055c;
        case 0x460560u: goto label_460560;
        case 0x460564u: goto label_460564;
        case 0x460568u: goto label_460568;
        case 0x46056cu: goto label_46056c;
        case 0x460570u: goto label_460570;
        case 0x460574u: goto label_460574;
        case 0x460578u: goto label_460578;
        case 0x46057cu: goto label_46057c;
        case 0x460580u: goto label_460580;
        case 0x460584u: goto label_460584;
        case 0x460588u: goto label_460588;
        case 0x46058cu: goto label_46058c;
        case 0x460590u: goto label_460590;
        case 0x460594u: goto label_460594;
        case 0x460598u: goto label_460598;
        case 0x46059cu: goto label_46059c;
        case 0x4605a0u: goto label_4605a0;
        case 0x4605a4u: goto label_4605a4;
        case 0x4605a8u: goto label_4605a8;
        case 0x4605acu: goto label_4605ac;
        case 0x4605b0u: goto label_4605b0;
        case 0x4605b4u: goto label_4605b4;
        case 0x4605b8u: goto label_4605b8;
        case 0x4605bcu: goto label_4605bc;
        case 0x4605c0u: goto label_4605c0;
        case 0x4605c4u: goto label_4605c4;
        case 0x4605c8u: goto label_4605c8;
        case 0x4605ccu: goto label_4605cc;
        case 0x4605d0u: goto label_4605d0;
        case 0x4605d4u: goto label_4605d4;
        case 0x4605d8u: goto label_4605d8;
        case 0x4605dcu: goto label_4605dc;
        case 0x4605e0u: goto label_4605e0;
        case 0x4605e4u: goto label_4605e4;
        case 0x4605e8u: goto label_4605e8;
        case 0x4605ecu: goto label_4605ec;
        case 0x4605f0u: goto label_4605f0;
        case 0x4605f4u: goto label_4605f4;
        case 0x4605f8u: goto label_4605f8;
        case 0x4605fcu: goto label_4605fc;
        case 0x460600u: goto label_460600;
        case 0x460604u: goto label_460604;
        case 0x460608u: goto label_460608;
        case 0x46060cu: goto label_46060c;
        case 0x460610u: goto label_460610;
        case 0x460614u: goto label_460614;
        case 0x460618u: goto label_460618;
        case 0x46061cu: goto label_46061c;
        case 0x460620u: goto label_460620;
        case 0x460624u: goto label_460624;
        case 0x460628u: goto label_460628;
        case 0x46062cu: goto label_46062c;
        case 0x460630u: goto label_460630;
        case 0x460634u: goto label_460634;
        case 0x460638u: goto label_460638;
        case 0x46063cu: goto label_46063c;
        case 0x460640u: goto label_460640;
        case 0x460644u: goto label_460644;
        case 0x460648u: goto label_460648;
        case 0x46064cu: goto label_46064c;
        case 0x460650u: goto label_460650;
        case 0x460654u: goto label_460654;
        case 0x460658u: goto label_460658;
        case 0x46065cu: goto label_46065c;
        case 0x460660u: goto label_460660;
        case 0x460664u: goto label_460664;
        case 0x460668u: goto label_460668;
        case 0x46066cu: goto label_46066c;
        case 0x460670u: goto label_460670;
        case 0x460674u: goto label_460674;
        case 0x460678u: goto label_460678;
        case 0x46067cu: goto label_46067c;
        case 0x460680u: goto label_460680;
        case 0x460684u: goto label_460684;
        case 0x460688u: goto label_460688;
        case 0x46068cu: goto label_46068c;
        case 0x460690u: goto label_460690;
        case 0x460694u: goto label_460694;
        case 0x460698u: goto label_460698;
        case 0x46069cu: goto label_46069c;
        case 0x4606a0u: goto label_4606a0;
        case 0x4606a4u: goto label_4606a4;
        case 0x4606a8u: goto label_4606a8;
        case 0x4606acu: goto label_4606ac;
        case 0x4606b0u: goto label_4606b0;
        case 0x4606b4u: goto label_4606b4;
        case 0x4606b8u: goto label_4606b8;
        case 0x4606bcu: goto label_4606bc;
        case 0x4606c0u: goto label_4606c0;
        case 0x4606c4u: goto label_4606c4;
        case 0x4606c8u: goto label_4606c8;
        case 0x4606ccu: goto label_4606cc;
        case 0x4606d0u: goto label_4606d0;
        case 0x4606d4u: goto label_4606d4;
        case 0x4606d8u: goto label_4606d8;
        case 0x4606dcu: goto label_4606dc;
        case 0x4606e0u: goto label_4606e0;
        case 0x4606e4u: goto label_4606e4;
        case 0x4606e8u: goto label_4606e8;
        case 0x4606ecu: goto label_4606ec;
        case 0x4606f0u: goto label_4606f0;
        case 0x4606f4u: goto label_4606f4;
        case 0x4606f8u: goto label_4606f8;
        case 0x4606fcu: goto label_4606fc;
        case 0x460700u: goto label_460700;
        case 0x460704u: goto label_460704;
        case 0x460708u: goto label_460708;
        case 0x46070cu: goto label_46070c;
        case 0x460710u: goto label_460710;
        case 0x460714u: goto label_460714;
        case 0x460718u: goto label_460718;
        case 0x46071cu: goto label_46071c;
        case 0x460720u: goto label_460720;
        case 0x460724u: goto label_460724;
        case 0x460728u: goto label_460728;
        case 0x46072cu: goto label_46072c;
        case 0x460730u: goto label_460730;
        case 0x460734u: goto label_460734;
        case 0x460738u: goto label_460738;
        case 0x46073cu: goto label_46073c;
        case 0x460740u: goto label_460740;
        case 0x460744u: goto label_460744;
        case 0x460748u: goto label_460748;
        case 0x46074cu: goto label_46074c;
        case 0x460750u: goto label_460750;
        case 0x460754u: goto label_460754;
        case 0x460758u: goto label_460758;
        case 0x46075cu: goto label_46075c;
        case 0x460760u: goto label_460760;
        case 0x460764u: goto label_460764;
        case 0x460768u: goto label_460768;
        case 0x46076cu: goto label_46076c;
        case 0x460770u: goto label_460770;
        case 0x460774u: goto label_460774;
        case 0x460778u: goto label_460778;
        case 0x46077cu: goto label_46077c;
        case 0x460780u: goto label_460780;
        case 0x460784u: goto label_460784;
        case 0x460788u: goto label_460788;
        case 0x46078cu: goto label_46078c;
        case 0x460790u: goto label_460790;
        case 0x460794u: goto label_460794;
        case 0x460798u: goto label_460798;
        case 0x46079cu: goto label_46079c;
        case 0x4607a0u: goto label_4607a0;
        case 0x4607a4u: goto label_4607a4;
        case 0x4607a8u: goto label_4607a8;
        case 0x4607acu: goto label_4607ac;
        case 0x4607b0u: goto label_4607b0;
        case 0x4607b4u: goto label_4607b4;
        case 0x4607b8u: goto label_4607b8;
        case 0x4607bcu: goto label_4607bc;
        case 0x4607c0u: goto label_4607c0;
        case 0x4607c4u: goto label_4607c4;
        case 0x4607c8u: goto label_4607c8;
        case 0x4607ccu: goto label_4607cc;
        case 0x4607d0u: goto label_4607d0;
        case 0x4607d4u: goto label_4607d4;
        case 0x4607d8u: goto label_4607d8;
        case 0x4607dcu: goto label_4607dc;
        case 0x4607e0u: goto label_4607e0;
        case 0x4607e4u: goto label_4607e4;
        case 0x4607e8u: goto label_4607e8;
        case 0x4607ecu: goto label_4607ec;
        case 0x4607f0u: goto label_4607f0;
        case 0x4607f4u: goto label_4607f4;
        case 0x4607f8u: goto label_4607f8;
        case 0x4607fcu: goto label_4607fc;
        case 0x460800u: goto label_460800;
        case 0x460804u: goto label_460804;
        case 0x460808u: goto label_460808;
        case 0x46080cu: goto label_46080c;
        case 0x460810u: goto label_460810;
        case 0x460814u: goto label_460814;
        case 0x460818u: goto label_460818;
        case 0x46081cu: goto label_46081c;
        case 0x460820u: goto label_460820;
        case 0x460824u: goto label_460824;
        case 0x460828u: goto label_460828;
        case 0x46082cu: goto label_46082c;
        case 0x460830u: goto label_460830;
        case 0x460834u: goto label_460834;
        case 0x460838u: goto label_460838;
        case 0x46083cu: goto label_46083c;
        case 0x460840u: goto label_460840;
        case 0x460844u: goto label_460844;
        case 0x460848u: goto label_460848;
        case 0x46084cu: goto label_46084c;
        case 0x460850u: goto label_460850;
        case 0x460854u: goto label_460854;
        case 0x460858u: goto label_460858;
        case 0x46085cu: goto label_46085c;
        case 0x460860u: goto label_460860;
        case 0x460864u: goto label_460864;
        case 0x460868u: goto label_460868;
        case 0x46086cu: goto label_46086c;
        case 0x460870u: goto label_460870;
        default: break;
    }

    ctx->pc = 0x460048u;

label_460048:
    // 0x460048: 0x27bdf030  addiu       $sp, $sp, -0xFD0
    ctx->pc = 0x460048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963248));
label_46004c:
    // 0x46004c: 0x7fb10fb0  sq          $s1, 0xFB0($sp)
    ctx->pc = 0x46004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4016), GPR_VEC(ctx, 17));
label_460050:
    // 0x460050: 0x7fb00fc0  sq          $s0, 0xFC0($sp)
    ctx->pc = 0x460050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4032), GPR_VEC(ctx, 16));
label_460054:
    // 0x460054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x460054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460058:
    // 0x460058: 0x7fb20fa0  sq          $s2, 0xFA0($sp)
    ctx->pc = 0x460058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4000), GPR_VEC(ctx, 18));
label_46005c:
    // 0x46005c: 0x7fb30f90  sq          $s3, 0xF90($sp)
    ctx->pc = 0x46005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3984), GPR_VEC(ctx, 19));
label_460060:
    // 0x460060: 0x7fb40f80  sq          $s4, 0xF80($sp)
    ctx->pc = 0x460060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3968), GPR_VEC(ctx, 20));
label_460064:
    // 0x460064: 0x7fb50f70  sq          $s5, 0xF70($sp)
    ctx->pc = 0x460064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3952), GPR_VEC(ctx, 21));
label_460068:
    // 0x460068: 0x7fb60f60  sq          $s6, 0xF60($sp)
    ctx->pc = 0x460068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3936), GPR_VEC(ctx, 22));
label_46006c:
    // 0x46006c: 0x7fb70f50  sq          $s7, 0xF50($sp)
    ctx->pc = 0x46006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3920), GPR_VEC(ctx, 23));
label_460070:
    // 0x460070: 0x7fbe0f40  sq          $fp, 0xF40($sp)
    ctx->pc = 0x460070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3904), GPR_VEC(ctx, 30));
label_460074:
    // 0x460074: 0xffbf0f30  sd          $ra, 0xF30($sp)
    ctx->pc = 0x460074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3888), GPR_U64(ctx, 31));
label_460078:
    // 0x460078: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46007c:
    // 0x46007c: 0x108001f1  beqz        $a0, . + 4 + (0x1F1 << 2)
label_460080:
    if (ctx->pc == 0x460080u) {
        ctx->pc = 0x460080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46007Cu;
        // 0x460080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460084u;
        goto label_460084;
    }
    ctx->pc = 0x46007Cu;
    {
        const bool branch_taken_0x46007c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x460080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46007Cu;
        // 0x460080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46007c) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460084u;
label_460084:
    // 0x460084: 0xc1001da  jal         func_400768
label_460088:
    if (ctx->pc == 0x460088u) {
        ctx->pc = 0x46008Cu;
        goto label_46008c;
    }
    ctx->pc = 0x460084u;
    SET_GPR_U32(ctx, 31, 0x46008Cu);
    ctx->pc = 0x400768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400768u, 0x460084u, 0x46008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46008Cu;
label_46008c:
    // 0x46008c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_460090:
    if (ctx->pc == 0x460090u) {
        ctx->pc = 0x460090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46008Cu;
        // 0x460090: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460094u;
        goto label_460094;
    }
    ctx->pc = 0x46008Cu;
    {
        const bool branch_taken_0x46008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46008c) {
            ctx->pc = 0x460090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46008Cu;
            // 0x460090: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4600A4u;
            goto label_4600a4;
        }
    }
    ctx->pc = 0x460094u;
label_460094:
    // 0x460094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x460094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_460098:
    // 0x460098: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
label_46009c:
    if (ctx->pc == 0x46009Cu) {
        ctx->pc = 0x46009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460098u;
        // 0x46009c: 0x3c02616c  lui         $v0, 0x616C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24940 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600A0u;
        goto label_4600a0;
    }
    ctx->pc = 0x460098u;
    {
        const bool branch_taken_0x460098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460098u;
        // 0x46009c: 0x3c02616c  lui         $v0, 0x616C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24940 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460098) {
            ctx->pc = 0x460114u;
            goto label_460114;
        }
    }
    ctx->pc = 0x4600A0u;
label_4600a0:
    // 0x4600a0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4600a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4600a4:
    // 0x4600a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4600a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4600a8:
    // 0x4600a8: 0xc1001ca  jal         func_400728
label_4600ac:
    if (ctx->pc == 0x4600ACu) {
        ctx->pc = 0x4600ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600A8u;
        // 0x4600ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600B0u;
        goto label_4600b0;
    }
    ctx->pc = 0x4600A8u;
    SET_GPR_U32(ctx, 31, 0x4600B0u);
    ctx->pc = 0x4600ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4600A8u;
    // 0x4600ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400728u, 0x4600A8u, 0x4600B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4600B0u;
label_4600b0:
    // 0x4600b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4600b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4600b4:
    // 0x4600b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4600b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4600b8:
    // 0x4600b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4600b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4600bc:
    // 0x4600bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4600bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4600c0:
    // 0x4600c0: 0x60f809  jalr        $v1
label_4600c4:
    if (ctx->pc == 0x4600C4u) {
        ctx->pc = 0x4600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600C0u;
        // 0x4600c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600C8u;
        goto label_4600c8;
    }
    ctx->pc = 0x4600C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4600C8u);
        ctx->pc = 0x4600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600C0u;
        // 0x4600c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4600C0u, 0x4600C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4600C8u;
label_4600c8:
    // 0x4600c8: 0x3c026162  lui         $v0, 0x6162
    ctx->pc = 0x4600c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24930 << 16));
label_4600cc:
    // 0x4600cc: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x4600ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
label_4600d0:
    // 0x4600d0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
label_4600d4:
    if (ctx->pc == 0x4600D4u) {
        ctx->pc = 0x4600D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D0u;
        // 0x4600d4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600D8u;
        goto label_4600d8;
    }
    ctx->pc = 0x4600D0u;
    {
        const bool branch_taken_0x4600d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4600D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D0u;
        // 0x4600d4: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600d0) {
            ctx->pc = 0x460104u;
            goto label_460104;
        }
    }
    ctx->pc = 0x4600D8u;
label_4600d8:
    // 0x4600d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_4600dc:
    if (ctx->pc == 0x4600DCu) {
        ctx->pc = 0x4600DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D8u;
        // 0x4600dc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600E0u;
        goto label_4600e0;
    }
    ctx->pc = 0x4600D8u;
    {
        const bool branch_taken_0x4600d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4600DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600D8u;
        // 0x4600dc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600d8) {
            ctx->pc = 0x4600F0u;
            goto label_4600f0;
        }
    }
    ctx->pc = 0x4600E0u;
label_4600e0:
    // 0x4600e0: 0x120001d7  beqz        $s0, . + 4 + (0x1D7 << 2)
label_4600e4:
    if (ctx->pc == 0x4600E4u) {
        ctx->pc = 0x4600E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E0u;
        // 0x4600e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600E8u;
        goto label_4600e8;
    }
    ctx->pc = 0x4600E0u;
    {
        const bool branch_taken_0x4600e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4600E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E0u;
        // 0x4600e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600e0) {
            ctx->pc = 0x460840u;
            goto label_460840;
        }
    }
    ctx->pc = 0x4600E8u;
label_4600e8:
    // 0x4600e8: 0x100001d7  b           . + 4 + (0x1D7 << 2)
label_4600ec:
    if (ctx->pc == 0x4600ECu) {
        ctx->pc = 0x4600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E8u;
        // 0x4600ec: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600F0u;
        goto label_4600f0;
    }
    ctx->pc = 0x4600E8u;
    {
        const bool branch_taken_0x4600e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600E8u;
        // 0x4600ec: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600e8) {
            ctx->pc = 0x460848u;
            goto label_460848;
        }
    }
    ctx->pc = 0x4600F0u;
label_4600f0:
    // 0x4600f0: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x4600f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_4600f4:
    // 0x4600f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_4600f8:
    if (ctx->pc == 0x4600F8u) {
        ctx->pc = 0x4600F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600F4u;
        // 0x4600f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4600FCu;
        goto label_4600fc;
    }
    ctx->pc = 0x4600F4u;
    {
        const bool branch_taken_0x4600f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4600F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600F4u;
        // 0x4600f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600f4) {
            ctx->pc = 0x46010Cu;
            goto label_46010c;
        }
    }
    ctx->pc = 0x4600FCu;
label_4600fc:
    // 0x4600fc: 0x100001d2  b           . + 4 + (0x1D2 << 2)
label_460100:
    if (ctx->pc == 0x460100u) {
        ctx->pc = 0x460100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600FCu;
        // 0x460100: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460104u;
        goto label_460104;
    }
    ctx->pc = 0x4600FCu;
    {
        const bool branch_taken_0x4600fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4600FCu;
        // 0x460100: 0x7bb00fc0  lq          $s0, 0xFC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4600fc) {
            ctx->pc = 0x460848u;
            goto label_460848;
        }
    }
    ctx->pc = 0x460104u;
label_460104:
    // 0x460104: 0x100001cf  b           . + 4 + (0x1CF << 2)
label_460108:
    if (ctx->pc == 0x460108u) {
        ctx->pc = 0x460108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460104u;
        // 0x460108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46010Cu;
        goto label_46010c;
    }
    ctx->pc = 0x460104u;
    {
        const bool branch_taken_0x460104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460104u;
        // 0x460108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460104) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46010Cu;
label_46010c:
    // 0x46010c: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_460110:
    if (ctx->pc == 0x460110u) {
        ctx->pc = 0x460110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46010Cu;
        // 0x460110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460114u;
        goto label_460114;
    }
    ctx->pc = 0x46010Cu;
    {
        const bool branch_taken_0x46010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46010Cu;
        // 0x460110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46010c) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460114u;
label_460114:
    // 0x460114: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x460114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
label_460118:
    // 0x460118: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
label_46011c:
    if (ctx->pc == 0x46011Cu) {
        ctx->pc = 0x46011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460118u;
        // 0x46011c: 0x3c026874  lui         $v0, 0x6874 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26740 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460120u;
        goto label_460120;
    }
    ctx->pc = 0x460118u;
    {
        const bool branch_taken_0x460118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460118u;
        // 0x46011c: 0x3c026874  lui         $v0, 0x6874 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26740 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460118) {
            ctx->pc = 0x4601FCu;
            goto label_4601fc;
        }
    }
    ctx->pc = 0x460120u;
label_460120:
    // 0x460120: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460124:
    // 0x460124: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460128:
    // 0x460128: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x460128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_46012c:
    // 0x46012c: 0xc100552  jal         func_401548
label_460130:
    if (ctx->pc == 0x460130u) {
        ctx->pc = 0x460130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46012Cu;
        // 0x460130: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460134u;
        goto label_460134;
    }
    ctx->pc = 0x46012Cu;
    SET_GPR_U32(ctx, 31, 0x460134u);
    ctx->pc = 0x460130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46012Cu;
    // 0x460130: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401548u, 0x46012Cu, 0x460134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460134u;
label_460134:
    // 0x460134: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x460134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460138:
    // 0x460138: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x460138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_46013c:
    // 0x46013c: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x46013cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_460140:
    // 0x460140: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x460140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_460144:
    // 0x460144: 0xc117104  jal         func_45C410
label_460148:
    if (ctx->pc == 0x460148u) {
        ctx->pc = 0x460148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460144u;
        // 0x460148: 0x2417005e  addiu       $s7, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46014Cu;
        goto label_46014c;
    }
    ctx->pc = 0x460144u;
    SET_GPR_U32(ctx, 31, 0x46014Cu);
    ctx->pc = 0x460148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460144u;
    // 0x460148: 0x2417005e  addiu       $s7, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460144u, 0x46014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46014Cu;
label_46014c:
    // 0x46014c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x46014cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_460150:
    // 0x460150: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460154:
    // 0x460154: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x460154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_460158:
    // 0x460158: 0xc117104  jal         func_45C410
label_46015c:
    if (ctx->pc == 0x46015Cu) {
        ctx->pc = 0x46015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460158u;
        // 0x46015c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460160u;
        goto label_460160;
    }
    ctx->pc = 0x460158u;
    SET_GPR_U32(ctx, 31, 0x460160u);
    ctx->pc = 0x46015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460158u;
    // 0x46015c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460158u, 0x460160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460160u;
label_460160:
    // 0x460160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x460160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460164:
    // 0x460164: 0x27a50465  addiu       $a1, $sp, 0x465
    ctx->pc = 0x460164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1125));
label_460168:
    // 0x460168: 0xc117104  jal         func_45C410
label_46016c:
    if (ctx->pc == 0x46016Cu) {
        ctx->pc = 0x46016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460168u;
        // 0x46016c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460170u;
        goto label_460170;
    }
    ctx->pc = 0x460168u;
    SET_GPR_U32(ctx, 31, 0x460170u);
    ctx->pc = 0x46016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460168u;
    // 0x46016c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460168u, 0x460170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460170u;
label_460170:
    // 0x460170: 0x27b00492  addiu       $s0, $sp, 0x492
    ctx->pc = 0x460170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1170));
label_460174:
    // 0x460174: 0x27b50519  addiu       $s5, $sp, 0x519
    ctx->pc = 0x460174u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1305));
label_460178:
    // 0x460178: 0x27b40491  addiu       $s4, $sp, 0x491
    ctx->pc = 0x460178u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1169));
label_46017c:
    // 0x46017c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x46017cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460180:
    // 0x460180: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460180u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_460184:
    // 0x460184: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_460188:
    if (ctx->pc == 0x460188u) {
        ctx->pc = 0x460188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460184u;
        // 0x460188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46018Cu;
        goto label_46018c;
    }
    ctx->pc = 0x460184u;
    {
        const bool branch_taken_0x460184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460184u;
        // 0x460188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460184) {
            ctx->pc = 0x4601C0u;
            goto label_4601c0;
        }
    }
    ctx->pc = 0x46018Cu;
label_46018c:
    // 0x46018c: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x46018cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460190:
    // 0x460190: 0xc1eb90a  jal         func_7AE428
label_460194:
    if (ctx->pc == 0x460194u) {
        ctx->pc = 0x460194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460190u;
        // 0x460194: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460198u;
        goto label_460198;
    }
    ctx->pc = 0x460190u;
    SET_GPR_U32(ctx, 31, 0x460198u);
    ctx->pc = 0x460194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460190u;
    // 0x460194: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460190u, 0x460198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460198u;
label_460198:
    // 0x460198: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460198u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46019c:
    // 0x46019c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_4601a0:
    if (ctx->pc == 0x4601A0u) {
        ctx->pc = 0x4601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46019Cu;
        // 0x4601a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601A4u;
        goto label_4601a4;
    }
    ctx->pc = 0x46019Cu;
    {
        const bool branch_taken_0x46019c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x4601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46019Cu;
        // 0x4601a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46019c) {
            ctx->pc = 0x4601B4u;
            goto label_4601b4;
        }
    }
    ctx->pc = 0x4601A4u;
label_4601a4:
    // 0x4601a4: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x4601a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_4601a8:
    // 0x4601a8: 0xc1eb90a  jal         func_7AE428
label_4601ac:
    if (ctx->pc == 0x4601ACu) {
        ctx->pc = 0x4601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601A8u;
        // 0x4601ac: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601B0u;
        goto label_4601b0;
    }
    ctx->pc = 0x4601A8u;
    SET_GPR_U32(ctx, 31, 0x4601B0u);
    ctx->pc = 0x4601ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4601A8u;
    // 0x4601ac: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4601A8u, 0x4601B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4601B0u;
label_4601b0:
    // 0x4601b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4601b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4601b4:
    // 0x4601b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4601b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4601b8:
    // 0x4601b8: 0xc1eb90a  jal         func_7AE428
label_4601bc:
    if (ctx->pc == 0x4601BCu) {
        ctx->pc = 0x4601BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601B8u;
        // 0x4601bc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601C0u;
        goto label_4601c0;
    }
    ctx->pc = 0x4601B8u;
    SET_GPR_U32(ctx, 31, 0x4601C0u);
    ctx->pc = 0x4601BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4601B8u;
    // 0x4601bc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4601B8u, 0x4601C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4601C0u;
label_4601c0:
    // 0x4601c0: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x4601c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_4601c4:
    // 0x4601c4: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x4601c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_4601c8:
    // 0x4601c8: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x4601c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_4601cc:
    // 0x4601cc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_4601d0:
    if (ctx->pc == 0x4601D0u) {
        ctx->pc = 0x4601D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601CCu;
        // 0x4601d0: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601D4u;
        goto label_4601d4;
    }
    ctx->pc = 0x4601CCu;
    {
        const bool branch_taken_0x4601cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4601D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601CCu;
        // 0x4601d0: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4601cc) {
            ctx->pc = 0x460180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460180;
        }
    }
    ctx->pc = 0x4601D4u;
label_4601d4:
    // 0x4601d4: 0x93a40460  lbu         $a0, 0x460($sp)
    ctx->pc = 0x4601d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1120)));
label_4601d8:
    // 0x4601d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4601d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4601dc:
    // 0x4601dc: 0x93a50461  lbu         $a1, 0x461($sp)
    ctx->pc = 0x4601dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1121)));
label_4601e0:
    // 0x4601e0: 0x93a60462  lbu         $a2, 0x462($sp)
    ctx->pc = 0x4601e0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1122)));
label_4601e4:
    // 0x4601e4: 0x93a30463  lbu         $v1, 0x463($sp)
    ctx->pc = 0x4601e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1123)));
label_4601e8:
    // 0x4601e8: 0xa2240244  sb          $a0, 0x244($s1)
    ctx->pc = 0x4601e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 4));
label_4601ec:
    // 0x4601ec: 0xa2230247  sb          $v1, 0x247($s1)
    ctx->pc = 0x4601ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 3));
label_4601f0:
    // 0x4601f0: 0xa2250245  sb          $a1, 0x245($s1)
    ctx->pc = 0x4601f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 5));
label_4601f4:
    // 0x4601f4: 0x10000193  b           . + 4 + (0x193 << 2)
label_4601f8:
    if (ctx->pc == 0x4601F8u) {
        ctx->pc = 0x4601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601F4u;
        // 0x4601f8: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4601FCu;
        goto label_4601fc;
    }
    ctx->pc = 0x4601F4u;
    {
        const bool branch_taken_0x4601f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4601F4u;
        // 0x4601f8: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4601f4) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4601FCu;
label_4601fc:
    // 0x4601fc: 0x34427470  ori         $v0, $v0, 0x7470
    ctx->pc = 0x4601fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29808);
label_460200:
    // 0x460200: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
label_460204:
    if (ctx->pc == 0x460204u) {
        ctx->pc = 0x460204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460200u;
        // 0x460204: 0x3c026361  lui         $v0, 0x6361 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25441 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460208u;
        goto label_460208;
    }
    ctx->pc = 0x460200u;
    {
        const bool branch_taken_0x460200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x460200) {
            ctx->pc = 0x460204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460200u;
            // 0x460204: 0x3c026361  lui         $v0, 0x6361 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25441 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4602BCu;
            goto label_4602bc;
        }
    }
    ctx->pc = 0x460208u;
label_460208:
    // 0x460208: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46020c:
    // 0x46020c: 0xc100520  jal         func_401480
label_460210:
    if (ctx->pc == 0x460210u) {
        ctx->pc = 0x460210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46020Cu;
        // 0x460210: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460214u;
        goto label_460214;
    }
    ctx->pc = 0x46020Cu;
    SET_GPR_U32(ctx, 31, 0x460214u);
    ctx->pc = 0x460210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46020Cu;
    // 0x460210: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401480u, 0x46020Cu, 0x460214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460214u;
label_460214:
    // 0x460214: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x460214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_460218:
    // 0x460218: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x460218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_46021c:
    // 0x46021c: 0xc117104  jal         func_45C410
label_460220:
    if (ctx->pc == 0x460220u) {
        ctx->pc = 0x460220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46021Cu;
        // 0x460220: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460224u;
        goto label_460224;
    }
    ctx->pc = 0x46021Cu;
    SET_GPR_U32(ctx, 31, 0x460224u);
    ctx->pc = 0x460220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46021Cu;
    // 0x460220: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46021Cu, 0x460224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460224u;
label_460224:
    // 0x460224: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x460224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460228:
    // 0x460228: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x460228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_46022c:
    // 0x46022c: 0xc117104  jal         func_45C410
label_460230:
    if (ctx->pc == 0x460230u) {
        ctx->pc = 0x460230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46022Cu;
        // 0x460230: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460234u;
        goto label_460234;
    }
    ctx->pc = 0x46022Cu;
    SET_GPR_U32(ctx, 31, 0x460234u);
    ctx->pc = 0x460230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46022Cu;
    // 0x460230: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46022Cu, 0x460234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460234u;
label_460234:
    // 0x460234: 0x27a50445  addiu       $a1, $sp, 0x445
    ctx->pc = 0x460234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1093));
label_460238:
    // 0x460238: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x460238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_46023c:
    // 0x46023c: 0xc117104  jal         func_45C410
label_460240:
    if (ctx->pc == 0x460240u) {
        ctx->pc = 0x460240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46023Cu;
        // 0x460240: 0x26240388  addiu       $a0, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460244u;
        goto label_460244;
    }
    ctx->pc = 0x46023Cu;
    SET_GPR_U32(ctx, 31, 0x460244u);
    ctx->pc = 0x460240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46023Cu;
    // 0x460240: 0x26240388  addiu       $a0, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46023Cu, 0x460244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460244u;
label_460244:
    // 0x460244: 0x93a30440  lbu         $v1, 0x440($sp)
    ctx->pc = 0x460244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1088)));
label_460248:
    // 0x460248: 0x93a20441  lbu         $v0, 0x441($sp)
    ctx->pc = 0x460248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1089)));
label_46024c:
    // 0x46024c: 0x93a50442  lbu         $a1, 0x442($sp)
    ctx->pc = 0x46024cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1090)));
label_460250:
    // 0x460250: 0x93a60443  lbu         $a2, 0x443($sp)
    ctx->pc = 0x460250u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1091)));
label_460254:
    // 0x460254: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_460258:
    // 0x460258: 0xa2260247  sb          $a2, 0x247($s1)
    ctx->pc = 0x460258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 6));
label_46025c:
    // 0x46025c: 0xa2230244  sb          $v1, 0x244($s1)
    ctx->pc = 0x46025cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 3));
label_460260:
    // 0x460260: 0xa2220245  sb          $v0, 0x245($s1)
    ctx->pc = 0x460260u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 2));
label_460264:
    // 0x460264: 0xc1002a4  jal         func_400A90
label_460268:
    if (ctx->pc == 0x460268u) {
        ctx->pc = 0x460268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460264u;
        // 0x460268: 0xa2250246  sb          $a1, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46026Cu;
        goto label_46026c;
    }
    ctx->pc = 0x460264u;
    SET_GPR_U32(ctx, 31, 0x46026Cu);
    ctx->pc = 0x460268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460264u;
    // 0x460268: 0xa2250246  sb          $a1, 0x246($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400A90u, 0x460264u, 0x46026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46026Cu;
label_46026c:
    // 0x46026c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x46026cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460270:
    // 0x460270: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_460274:
    // 0x460274: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_460278:
    // 0x460278: 0xc115e34  jal         func_4578D0
label_46027c:
    if (ctx->pc == 0x46027Cu) {
        ctx->pc = 0x46027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460278u;
        // 0x46027c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460280u;
        goto label_460280;
    }
    ctx->pc = 0x460278u;
    SET_GPR_U32(ctx, 31, 0x460280u);
    ctx->pc = 0x46027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460278u;
    // 0x46027c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4578D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4578D0u, 0x460278u, 0x460280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460280u;
label_460280:
    // 0x460280: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x460280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460284:
    // 0x460284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460288:
    // 0x460288: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x460288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_46028c:
    // 0x46028c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46028cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460290:
    // 0x460290: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x460290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_460294:
    // 0x460294: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x460294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_460298:
    // 0x460298: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x460298u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_46029c:
    // 0x46029c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x46029cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_4602a0:
    // 0x4602a0: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x4602a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_4602a4:
    // 0x4602a4: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x4602a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_4602a8:
    // 0x4602a8: 0x40f809  jalr        $v0
label_4602ac:
    if (ctx->pc == 0x4602ACu) {
        ctx->pc = 0x4602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602A8u;
        // 0x4602ac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602B0u;
        goto label_4602b0;
    }
    ctx->pc = 0x4602A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4602B0u);
        ctx->pc = 0x4602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602A8u;
        // 0x4602ac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4602A8u, 0x4602B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4602B0u;
label_4602b0:
    // 0x4602b0: 0xae220448  sw          $v0, 0x448($s1)
    ctx->pc = 0x4602b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1096), GPR_U32(ctx, 2));
label_4602b4:
    // 0x4602b4: 0x10000163  b           . + 4 + (0x163 << 2)
label_4602b8:
    if (ctx->pc == 0x4602B8u) {
        ctx->pc = 0x4602B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602B4u;
        // 0x4602b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602BCu;
        goto label_4602bc;
    }
    ctx->pc = 0x4602B4u;
    {
        const bool branch_taken_0x4602b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4602B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602B4u;
        // 0x4602b8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4602b4) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4602BCu;
label_4602bc:
    // 0x4602bc: 0x34427264  ori         $v0, $v0, 0x7264
    ctx->pc = 0x4602bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29284);
label_4602c0:
    // 0x4602c0: 0x146200ae  bne         $v1, $v0, . + 4 + (0xAE << 2)
label_4602c4:
    if (ctx->pc == 0x4602C4u) {
        ctx->pc = 0x4602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602C0u;
        // 0x4602c4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602C8u;
        goto label_4602c8;
    }
    ctx->pc = 0x4602C0u;
    {
        const bool branch_taken_0x4602c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4602C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602C0u;
        // 0x4602c4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4602c0) {
            ctx->pc = 0x46057Cu;
            goto label_46057c;
        }
    }
    ctx->pc = 0x4602C8u;
label_4602c8:
    // 0x4602c8: 0x27b00520  addiu       $s0, $sp, 0x520
    ctx->pc = 0x4602c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
label_4602cc:
    // 0x4602cc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4602ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4602d0:
    // 0x4602d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4602d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4602d4:
    // 0x4602d4: 0xc1005aa  jal         func_4016A8
label_4602d8:
    if (ctx->pc == 0x4602D8u) {
        ctx->pc = 0x4602D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602D4u;
        // 0x4602d8: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602DCu;
        goto label_4602dc;
    }
    ctx->pc = 0x4602D4u;
    SET_GPR_U32(ctx, 31, 0x4602DCu);
    ctx->pc = 0x4602D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602D4u;
    // 0x4602d8: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4016A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4016A8u, 0x4602D4u, 0x4602DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602DCu;
label_4602dc:
    // 0x4602dc: 0x27a50560  addiu       $a1, $sp, 0x560
    ctx->pc = 0x4602dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_4602e0:
    // 0x4602e0: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x4602e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4602e4:
    // 0x4602e4: 0xc117104  jal         func_45C410
label_4602e8:
    if (ctx->pc == 0x4602E8u) {
        ctx->pc = 0x4602E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602E4u;
        // 0x4602e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602ECu;
        goto label_4602ec;
    }
    ctx->pc = 0x4602E4u;
    SET_GPR_U32(ctx, 31, 0x4602ECu);
    ctx->pc = 0x4602E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602E4u;
    // 0x4602e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4602E4u, 0x4602ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602ECu;
label_4602ec:
    // 0x4602ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4602ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4602f0:
    // 0x4602f0: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4602f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4602f4:
    // 0x4602f4: 0xc117104  jal         func_45C410
label_4602f8:
    if (ctx->pc == 0x4602F8u) {
        ctx->pc = 0x4602F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4602F4u;
        // 0x4602f8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4602FCu;
        goto label_4602fc;
    }
    ctx->pc = 0x4602F4u;
    SET_GPR_U32(ctx, 31, 0x4602FCu);
    ctx->pc = 0x4602F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4602F4u;
    // 0x4602f8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4602F4u, 0x4602FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4602FCu;
label_4602fc:
    // 0x4602fc: 0x83a30964  lb          $v1, 0x964($sp)
    ctx->pc = 0x4602fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 2404)));
label_460300:
    // 0x460300: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x460300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_460304:
    // 0x460304: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_460308:
    if (ctx->pc == 0x460308u) {
        ctx->pc = 0x460308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460304u;
        // 0x460308: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46030Cu;
        goto label_46030c;
    }
    ctx->pc = 0x460304u;
    {
        const bool branch_taken_0x460304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460304u;
        // 0x460308: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460304) {
            ctx->pc = 0x460320u;
            goto label_460320;
        }
    }
    ctx->pc = 0x46030Cu;
label_46030c:
    // 0x46030c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_460310:
    // 0x460310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460314:
    // 0x460314: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x460314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
label_460318:
    // 0x460318: 0xc1eb90a  jal         func_7AE428
label_46031c:
    if (ctx->pc == 0x46031Cu) {
        ctx->pc = 0x46031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460318u;
        // 0x46031c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460320u;
        goto label_460320;
    }
    ctx->pc = 0x460318u;
    SET_GPR_U32(ctx, 31, 0x460320u);
    ctx->pc = 0x46031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460318u;
    // 0x46031c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460318u, 0x460320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460320u;
label_460320:
    // 0x460320: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x460320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_460324:
    // 0x460324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460328:
    // 0x460328: 0x27a50965  addiu       $a1, $sp, 0x965
    ctx->pc = 0x460328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2405));
label_46032c:
    // 0x46032c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x46032cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_460330:
    // 0x460330: 0xafa20f2c  sw          $v0, 0xF2C($sp)
    ctx->pc = 0x460330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3884), GPR_U32(ctx, 2));
label_460334:
    // 0x460334: 0xc1eb90a  jal         func_7AE428
label_460338:
    if (ctx->pc == 0x460338u) {
        ctx->pc = 0x460338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460334u;
        // 0x460338: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46033Cu;
        goto label_46033c;
    }
    ctx->pc = 0x460334u;
    SET_GPR_U32(ctx, 31, 0x46033Cu);
    ctx->pc = 0x460338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460334u;
    // 0x460338: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460334u, 0x46033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46033Cu;
label_46033c:
    // 0x46033c: 0x2417005e  addiu       $s7, $zero, 0x5E
    ctx->pc = 0x46033cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_460340:
    // 0x460340: 0x26220047  addiu       $v0, $s1, 0x47
    ctx->pc = 0x460340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 71));
label_460344:
    // 0x460344: 0x27b00992  addiu       $s0, $sp, 0x992
    ctx->pc = 0x460344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2450));
label_460348:
    // 0x460348: 0xafa20edc  sw          $v0, 0xEDC($sp)
    ctx->pc = 0x460348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3804), GPR_U32(ctx, 2));
label_46034c:
    // 0x46034c: 0x27b50a19  addiu       $s5, $sp, 0xA19
    ctx->pc = 0x46034cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 2585));
label_460350:
    // 0x460350: 0x27a20a18  addiu       $v0, $sp, 0xA18
    ctx->pc = 0x460350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2584));
label_460354:
    // 0x460354: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x460354u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_460358:
    // 0x460358: 0xafa20f08  sw          $v0, 0xF08($sp)
    ctx->pc = 0x460358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3848), GPR_U32(ctx, 2));
label_46035c:
    // 0x46035c: 0x27b40991  addiu       $s4, $sp, 0x991
    ctx->pc = 0x46035cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 2449));
label_460360:
    // 0x460360: 0x27a20a7c  addiu       $v0, $sp, 0xA7C
    ctx->pc = 0x460360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2684));
label_460364:
    // 0x460364: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x460364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460368:
    // 0x460368: 0xafa20f24  sw          $v0, 0xF24($sp)
    ctx->pc = 0x460368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3876), GPR_U32(ctx, 2));
label_46036c:
    // 0x46036c: 0x27a20ae0  addiu       $v0, $sp, 0xAE0
    ctx->pc = 0x46036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
label_460370:
    // 0x460370: 0xafa20ee8  sw          $v0, 0xEE8($sp)
    ctx->pc = 0x460370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3816), GPR_U32(ctx, 2));
label_460374:
    // 0x460374: 0x27a20ba8  addiu       $v0, $sp, 0xBA8
    ctx->pc = 0x460374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2984));
label_460378:
    // 0x460378: 0xafa20f28  sw          $v0, 0xF28($sp)
    ctx->pc = 0x460378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3880), GPR_U32(ctx, 2));
label_46037c:
    // 0x46037c: 0x27a20c0c  addiu       $v0, $sp, 0xC0C
    ctx->pc = 0x46037cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3084));
label_460380:
    // 0x460380: 0xafa20ef0  sw          $v0, 0xEF0($sp)
    ctx->pc = 0x460380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3824), GPR_U32(ctx, 2));
label_460384:
    // 0x460384: 0x27a20c70  addiu       $v0, $sp, 0xC70
    ctx->pc = 0x460384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3184));
label_460388:
    // 0x460388: 0xafa20f0c  sw          $v0, 0xF0C($sp)
    ctx->pc = 0x460388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3852), GPR_U32(ctx, 2));
label_46038c:
    // 0x46038c: 0x27a20d28  addiu       $v0, $sp, 0xD28
    ctx->pc = 0x46038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3368));
label_460390:
    // 0x460390: 0xafa20eec  sw          $v0, 0xEEC($sp)
    ctx->pc = 0x460390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3820), GPR_U32(ctx, 2));
label_460394:
    // 0x460394: 0x27a20cd4  addiu       $v0, $sp, 0xCD4
    ctx->pc = 0x460394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3284));
label_460398:
    // 0x460398: 0xafa20ed0  sw          $v0, 0xED0($sp)
    ctx->pc = 0x460398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3792), GPR_U32(ctx, 2));
label_46039c:
    // 0x46039c: 0x27a20cfc  addiu       $v0, $sp, 0xCFC
    ctx->pc = 0x46039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3324));
label_4603a0:
    // 0x4603a0: 0xafa20ee0  sw          $v0, 0xEE0($sp)
    ctx->pc = 0x4603a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3808), GPR_U32(ctx, 2));
label_4603a4:
    // 0x4603a4: 0x27a20d5a  addiu       $v0, $sp, 0xD5A
    ctx->pc = 0x4603a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3418));
label_4603a8:
    // 0x4603a8: 0xafa20f00  sw          $v0, 0xF00($sp)
    ctx->pc = 0x4603a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3840), GPR_U32(ctx, 2));
label_4603ac:
    // 0x4603ac: 0x27a20dc4  addiu       $v0, $sp, 0xDC4
    ctx->pc = 0x4603acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3524));
label_4603b0:
    // 0x4603b0: 0xafa20f1c  sw          $v0, 0xF1C($sp)
    ctx->pc = 0x4603b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3868), GPR_U32(ctx, 2));
label_4603b4:
    // 0x4603b4: 0x27a20e14  addiu       $v0, $sp, 0xE14
    ctx->pc = 0x4603b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 3604));
label_4603b8:
    // 0x4603b8: 0xafa20ed8  sw          $v0, 0xED8($sp)
    ctx->pc = 0x4603b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3800), GPR_U32(ctx, 2));
label_4603bc:
    // 0x4603bc: 0x2622007a  addiu       $v0, $s1, 0x7A
    ctx->pc = 0x4603bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 122));
label_4603c0:
    // 0x4603c0: 0xafa20ef4  sw          $v0, 0xEF4($sp)
    ctx->pc = 0x4603c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3828), GPR_U32(ctx, 2));
label_4603c4:
    // 0x4603c4: 0x262200e0  addiu       $v0, $s1, 0xE0
    ctx->pc = 0x4603c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
label_4603c8:
    // 0x4603c8: 0xafa20f10  sw          $v0, 0xF10($sp)
    ctx->pc = 0x4603c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3856), GPR_U32(ctx, 2));
label_4603cc:
    // 0x4603cc: 0x26220113  addiu       $v0, $s1, 0x113
    ctx->pc = 0x4603ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 275));
label_4603d0:
    // 0x4603d0: 0xafa20f20  sw          $v0, 0xF20($sp)
    ctx->pc = 0x4603d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3872), GPR_U32(ctx, 2));
label_4603d4:
    // 0x4603d4: 0x26220146  addiu       $v0, $s1, 0x146
    ctx->pc = 0x4603d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
label_4603d8:
    // 0x4603d8: 0xafa20ed4  sw          $v0, 0xED4($sp)
    ctx->pc = 0x4603d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3796), GPR_U32(ctx, 2));
label_4603dc:
    // 0x4603dc: 0x262201a3  addiu       $v0, $s1, 0x1A3
    ctx->pc = 0x4603dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 419));
label_4603e0:
    // 0x4603e0: 0xafa20efc  sw          $v0, 0xEFC($sp)
    ctx->pc = 0x4603e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3836), GPR_U32(ctx, 2));
label_4603e4:
    // 0x4603e4: 0x26220179  addiu       $v0, $s1, 0x179
    ctx->pc = 0x4603e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 377));
label_4603e8:
    // 0x4603e8: 0xafa20ee4  sw          $v0, 0xEE4($sp)
    ctx->pc = 0x4603e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3812), GPR_U32(ctx, 2));
label_4603ec:
    // 0x4603ec: 0x26220198  addiu       $v0, $s1, 0x198
    ctx->pc = 0x4603ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 408));
label_4603f0:
    // 0x4603f0: 0xafa20ef8  sw          $v0, 0xEF8($sp)
    ctx->pc = 0x4603f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3832), GPR_U32(ctx, 2));
label_4603f4:
    // 0x4603f4: 0x262201d6  addiu       $v0, $s1, 0x1D6
    ctx->pc = 0x4603f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 470));
label_4603f8:
    // 0x4603f8: 0xafa20f04  sw          $v0, 0xF04($sp)
    ctx->pc = 0x4603f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3844), GPR_U32(ctx, 2));
label_4603fc:
    // 0x4603fc: 0x26220209  addiu       $v0, $s1, 0x209
    ctx->pc = 0x4603fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 521));
label_460400:
    // 0x460400: 0xafa20f14  sw          $v0, 0xF14($sp)
    ctx->pc = 0x460400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3860), GPR_U32(ctx, 2));
label_460404:
    // 0x460404: 0x2622021d  addiu       $v0, $s1, 0x21D
    ctx->pc = 0x460404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 541));
label_460408:
    // 0x460408: 0xafa20f18  sw          $v0, 0xF18($sp)
    ctx->pc = 0x460408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3864), GPR_U32(ctx, 2));
label_46040c:
    // 0x46040c: 0x0  nop
    ctx->pc = 0x46040cu;
    // NOP
label_460410:
    // 0x460410: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460410u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_460414:
    // 0x460414: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_460418:
    if (ctx->pc == 0x460418u) {
        ctx->pc = 0x460418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460414u;
        // 0x460418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46041Cu;
        goto label_46041c;
    }
    ctx->pc = 0x460414u;
    {
        const bool branch_taken_0x460414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460414u;
        // 0x460418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460414) {
            ctx->pc = 0x460450u;
            goto label_460450;
        }
    }
    ctx->pc = 0x46041Cu;
label_46041c:
    // 0x46041c: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x46041cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460420:
    // 0x460420: 0xc1eb90a  jal         func_7AE428
label_460424:
    if (ctx->pc == 0x460424u) {
        ctx->pc = 0x460424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460420u;
        // 0x460424: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460428u;
        goto label_460428;
    }
    ctx->pc = 0x460420u;
    SET_GPR_U32(ctx, 31, 0x460428u);
    ctx->pc = 0x460424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460420u;
    // 0x460424: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460420u, 0x460428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460428u;
label_460428:
    // 0x460428: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460428u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46042c:
    // 0x46042c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_460430:
    if (ctx->pc == 0x460430u) {
        ctx->pc = 0x460430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46042Cu;
        // 0x460430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460434u;
        goto label_460434;
    }
    ctx->pc = 0x46042Cu;
    {
        const bool branch_taken_0x46042c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x460430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46042Cu;
        // 0x460430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46042c) {
            ctx->pc = 0x460444u;
            goto label_460444;
        }
    }
    ctx->pc = 0x460434u;
label_460434:
    // 0x460434: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x460434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_460438:
    // 0x460438: 0xc1eb90a  jal         func_7AE428
label_46043c:
    if (ctx->pc == 0x46043Cu) {
        ctx->pc = 0x46043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460438u;
        // 0x46043c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460440u;
        goto label_460440;
    }
    ctx->pc = 0x460438u;
    SET_GPR_U32(ctx, 31, 0x460440u);
    ctx->pc = 0x46043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460438u;
    // 0x46043c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460438u, 0x460440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460440u;
label_460440:
    // 0x460440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460444:
    // 0x460444: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460448:
    // 0x460448: 0xc1eb90a  jal         func_7AE428
label_46044c:
    if (ctx->pc == 0x46044Cu) {
        ctx->pc = 0x46044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460448u;
        // 0x46044c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460450u;
        goto label_460450;
    }
    ctx->pc = 0x460448u;
    SET_GPR_U32(ctx, 31, 0x460450u);
    ctx->pc = 0x46044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460448u;
    // 0x46044c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460448u, 0x460450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460450u;
label_460450:
    // 0x460450: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460454:
    // 0x460454: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460458:
    // 0x460458: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46045c:
    // 0x46045c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_460460:
    if (ctx->pc == 0x460460u) {
        ctx->pc = 0x460460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46045Cu;
        // 0x460460: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460464u;
        goto label_460464;
    }
    ctx->pc = 0x46045Cu;
    {
        const bool branch_taken_0x46045c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46045Cu;
        // 0x460460: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46045c) {
            ctx->pc = 0x460410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460410;
        }
    }
    ctx->pc = 0x460464u;
label_460464:
    // 0x460464: 0x93a30962  lbu         $v1, 0x962($sp)
    ctx->pc = 0x460464u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2402)));
label_460468:
    // 0x460468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46046c:
    // 0x46046c: 0x93a80960  lbu         $t0, 0x960($sp)
    ctx->pc = 0x46046cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2400)));
label_460470:
    // 0x460470: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x460470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
label_460474:
    // 0x460474: 0x93a70961  lbu         $a3, 0x961($sp)
    ctx->pc = 0x460474u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2401)));
label_460478:
    // 0x460478: 0x93a20963  lbu         $v0, 0x963($sp)
    ctx->pc = 0x460478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2403)));
label_46047c:
    // 0x46047c: 0x8fa40f2c  lw          $a0, 0xF2C($sp)
    ctx->pc = 0x46047cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3884)));
label_460480:
    // 0x460480: 0xa2230246  sb          $v1, 0x246($s1)
    ctx->pc = 0x460480u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
label_460484:
    // 0x460484: 0xa2280244  sb          $t0, 0x244($s1)
    ctx->pc = 0x460484u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 8));
label_460488:
    // 0x460488: 0xa2270245  sb          $a3, 0x245($s1)
    ctx->pc = 0x460488u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 7));
label_46048c:
    // 0x46048c: 0xc1eb53a  jal         func_7AD4E8
label_460490:
    if (ctx->pc == 0x460490u) {
        ctx->pc = 0x460490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46048Cu;
        // 0x460490: 0xa2220247  sb          $v0, 0x247($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460494u;
        goto label_460494;
    }
    ctx->pc = 0x46048Cu;
    SET_GPR_U32(ctx, 31, 0x460494u);
    ctx->pc = 0x460490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46048Cu;
    // 0x460490: 0xa2220247  sb          $v0, 0x247($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46048Cu, 0x460494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460494u;
label_460494:
    // 0x460494: 0x8fa40f2c  lw          $a0, 0xF2C($sp)
    ctx->pc = 0x460494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3884)));
label_460498:
    // 0x460498: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x460498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_46049c:
    // 0x46049c: 0xc117104  jal         func_45C410
label_4604a0:
    if (ctx->pc == 0x4604A0u) {
        ctx->pc = 0x4604A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46049Cu;
        // 0x4604a0: 0x8fa50f08  lw          $a1, 0xF08($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604A4u;
        goto label_4604a4;
    }
    ctx->pc = 0x46049Cu;
    SET_GPR_U32(ctx, 31, 0x4604A4u);
    ctx->pc = 0x4604A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46049Cu;
    // 0x4604a0: 0x8fa50f08  lw          $a1, 0xF08($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46049Cu, 0x4604A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604A4u;
label_4604a4:
    // 0x4604a4: 0x8fa40edc  lw          $a0, 0xEDC($sp)
    ctx->pc = 0x4604a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3804)));
label_4604a8:
    // 0x4604a8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604ac:
    // 0x4604ac: 0xc117104  jal         func_45C410
label_4604b0:
    if (ctx->pc == 0x4604B0u) {
        ctx->pc = 0x4604B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604ACu;
        // 0x4604b0: 0x8fa50f24  lw          $a1, 0xF24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604B4u;
        goto label_4604b4;
    }
    ctx->pc = 0x4604ACu;
    SET_GPR_U32(ctx, 31, 0x4604B4u);
    ctx->pc = 0x4604B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604ACu;
    // 0x4604b0: 0x8fa50f24  lw          $a1, 0xF24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604ACu, 0x4604B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604B4u;
label_4604b4:
    // 0x4604b4: 0x8fa40ef4  lw          $a0, 0xEF4($sp)
    ctx->pc = 0x4604b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3828)));
label_4604b8:
    // 0x4604b8: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x4604b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_4604bc:
    // 0x4604bc: 0xc117104  jal         func_45C410
label_4604c0:
    if (ctx->pc == 0x4604C0u) {
        ctx->pc = 0x4604C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604BCu;
        // 0x4604c0: 0x8fa50ee8  lw          $a1, 0xEE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604C4u;
        goto label_4604c4;
    }
    ctx->pc = 0x4604BCu;
    SET_GPR_U32(ctx, 31, 0x4604C4u);
    ctx->pc = 0x4604C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604BCu;
    // 0x4604c0: 0x8fa50ee8  lw          $a1, 0xEE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604BCu, 0x4604C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604C4u;
label_4604c4:
    // 0x4604c4: 0x8fa40f10  lw          $a0, 0xF10($sp)
    ctx->pc = 0x4604c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3856)));
label_4604c8:
    // 0x4604c8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604cc:
    // 0x4604cc: 0xc117104  jal         func_45C410
label_4604d0:
    if (ctx->pc == 0x4604D0u) {
        ctx->pc = 0x4604D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604CCu;
        // 0x4604d0: 0x8fa50f28  lw          $a1, 0xF28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3880)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604D4u;
        goto label_4604d4;
    }
    ctx->pc = 0x4604CCu;
    SET_GPR_U32(ctx, 31, 0x4604D4u);
    ctx->pc = 0x4604D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604CCu;
    // 0x4604d0: 0x8fa50f28  lw          $a1, 0xF28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604CCu, 0x4604D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604D4u;
label_4604d4:
    // 0x4604d4: 0x8fa40f20  lw          $a0, 0xF20($sp)
    ctx->pc = 0x4604d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3872)));
label_4604d8:
    // 0x4604d8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604dc:
    // 0x4604dc: 0xc117104  jal         func_45C410
label_4604e0:
    if (ctx->pc == 0x4604E0u) {
        ctx->pc = 0x4604E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604DCu;
        // 0x4604e0: 0x8fa50ef0  lw          $a1, 0xEF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3824)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604E4u;
        goto label_4604e4;
    }
    ctx->pc = 0x4604DCu;
    SET_GPR_U32(ctx, 31, 0x4604E4u);
    ctx->pc = 0x4604E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604DCu;
    // 0x4604e0: 0x8fa50ef0  lw          $a1, 0xEF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604DCu, 0x4604E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604E4u;
label_4604e4:
    // 0x4604e4: 0x8fa40ed4  lw          $a0, 0xED4($sp)
    ctx->pc = 0x4604e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3796)));
label_4604e8:
    // 0x4604e8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604ec:
    // 0x4604ec: 0xc117104  jal         func_45C410
label_4604f0:
    if (ctx->pc == 0x4604F0u) {
        ctx->pc = 0x4604F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604ECu;
        // 0x4604f0: 0x8fa50f0c  lw          $a1, 0xF0C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3852)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4604F4u;
        goto label_4604f4;
    }
    ctx->pc = 0x4604ECu;
    SET_GPR_U32(ctx, 31, 0x4604F4u);
    ctx->pc = 0x4604F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604ECu;
    // 0x4604f0: 0x8fa50f0c  lw          $a1, 0xF0C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604ECu, 0x4604F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4604F4u;
label_4604f4:
    // 0x4604f4: 0x8fa40efc  lw          $a0, 0xEFC($sp)
    ctx->pc = 0x4604f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3836)));
label_4604f8:
    // 0x4604f8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x4604f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_4604fc:
    // 0x4604fc: 0xc117104  jal         func_45C410
label_460500:
    if (ctx->pc == 0x460500u) {
        ctx->pc = 0x460500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4604FCu;
        // 0x460500: 0x8fa50eec  lw          $a1, 0xEEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460504u;
        goto label_460504;
    }
    ctx->pc = 0x4604FCu;
    SET_GPR_U32(ctx, 31, 0x460504u);
    ctx->pc = 0x460500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4604FCu;
    // 0x460500: 0x8fa50eec  lw          $a1, 0xEEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4604FCu, 0x460504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460504u;
label_460504:
    // 0x460504: 0x8fa40ee4  lw          $a0, 0xEE4($sp)
    ctx->pc = 0x460504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3812)));
label_460508:
    // 0x460508: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x460508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_46050c:
    // 0x46050c: 0xc117104  jal         func_45C410
label_460510:
    if (ctx->pc == 0x460510u) {
        ctx->pc = 0x460510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46050Cu;
        // 0x460510: 0x8fa50ed0  lw          $a1, 0xED0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3792)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460514u;
        goto label_460514;
    }
    ctx->pc = 0x46050Cu;
    SET_GPR_U32(ctx, 31, 0x460514u);
    ctx->pc = 0x460510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46050Cu;
    // 0x460510: 0x8fa50ed0  lw          $a1, 0xED0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46050Cu, 0x460514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460514u;
label_460514:
    // 0x460514: 0x8fa40ef8  lw          $a0, 0xEF8($sp)
    ctx->pc = 0x460514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3832)));
label_460518:
    // 0x460518: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x460518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_46051c:
    // 0x46051c: 0xc117104  jal         func_45C410
label_460520:
    if (ctx->pc == 0x460520u) {
        ctx->pc = 0x460520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46051Cu;
        // 0x460520: 0x8fa50ee0  lw          $a1, 0xEE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460524u;
        goto label_460524;
    }
    ctx->pc = 0x46051Cu;
    SET_GPR_U32(ctx, 31, 0x460524u);
    ctx->pc = 0x460520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46051Cu;
    // 0x460520: 0x8fa50ee0  lw          $a1, 0xEE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46051Cu, 0x460524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460524u;
label_460524:
    // 0x460524: 0x8fa40f04  lw          $a0, 0xF04($sp)
    ctx->pc = 0x460524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3844)));
label_460528:
    // 0x460528: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x460528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_46052c:
    // 0x46052c: 0xc117104  jal         func_45C410
label_460530:
    if (ctx->pc == 0x460530u) {
        ctx->pc = 0x460530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46052Cu;
        // 0x460530: 0x8fa50f00  lw          $a1, 0xF00($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460534u;
        goto label_460534;
    }
    ctx->pc = 0x46052Cu;
    SET_GPR_U32(ctx, 31, 0x460534u);
    ctx->pc = 0x460530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46052Cu;
    // 0x460530: 0x8fa50f00  lw          $a1, 0xF00($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46052Cu, 0x460534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460534u;
label_460534:
    // 0x460534: 0x8fa40f14  lw          $a0, 0xF14($sp)
    ctx->pc = 0x460534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3860)));
label_460538:
    // 0x460538: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x460538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_46053c:
    // 0x46053c: 0xc117104  jal         func_45C410
label_460540:
    if (ctx->pc == 0x460540u) {
        ctx->pc = 0x460540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46053Cu;
        // 0x460540: 0x8fa50f1c  lw          $a1, 0xF1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3868)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460544u;
        goto label_460544;
    }
    ctx->pc = 0x46053Cu;
    SET_GPR_U32(ctx, 31, 0x460544u);
    ctx->pc = 0x460540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46053Cu;
    // 0x460540: 0x8fa50f1c  lw          $a1, 0xF1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46053Cu, 0x460544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460544u;
label_460544:
    // 0x460544: 0x8fa40f18  lw          $a0, 0xF18($sp)
    ctx->pc = 0x460544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3864)));
label_460548:
    // 0x460548: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x460548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_46054c:
    // 0x46054c: 0xc117104  jal         func_45C410
label_460550:
    if (ctx->pc == 0x460550u) {
        ctx->pc = 0x460550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46054Cu;
        // 0x460550: 0x8fa50ed8  lw          $a1, 0xED8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460554u;
        goto label_460554;
    }
    ctx->pc = 0x46054Cu;
    SET_GPR_U32(ctx, 31, 0x460554u);
    ctx->pc = 0x460550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46054Cu;
    // 0x460550: 0x8fa50ed8  lw          $a1, 0xED8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46054Cu, 0x460554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460554u;
label_460554:
    // 0x460554: 0x8fa40e3c  lw          $a0, 0xE3C($sp)
    ctx->pc = 0x460554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3644)));
label_460558:
    // 0x460558: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x460558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_46055c:
    // 0x46055c: 0x8fa50e40  lw          $a1, 0xE40($sp)
    ctx->pc = 0x46055cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3648)));
label_460560:
    // 0x460560: 0x8fa60e44  lw          $a2, 0xE44($sp)
    ctx->pc = 0x460560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3652)));
label_460564:
    // 0x460564: 0x8fa30e48  lw          $v1, 0xE48($sp)
    ctx->pc = 0x460564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3656)));
label_460568:
    // 0x460568: 0xae240234  sw          $a0, 0x234($s1)
    ctx->pc = 0x460568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 564), GPR_U32(ctx, 4));
label_46056c:
    // 0x46056c: 0xae230240  sw          $v1, 0x240($s1)
    ctx->pc = 0x46056cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 3));
label_460570:
    // 0x460570: 0xae250238  sw          $a1, 0x238($s1)
    ctx->pc = 0x460570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 5));
label_460574:
    // 0x460574: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_460578:
    if (ctx->pc == 0x460578u) {
        ctx->pc = 0x460578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460574u;
        // 0x460578: 0xae26023c  sw          $a2, 0x23C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46057Cu;
        goto label_46057c;
    }
    ctx->pc = 0x460574u;
    {
        const bool branch_taken_0x460574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460574u;
        // 0x460578: 0xae26023c  sw          $a2, 0x23C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460574) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46057Cu;
label_46057c:
    // 0x46057c: 0x34427773  ori         $v0, $v0, 0x7773
    ctx->pc = 0x46057cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30579);
label_460580:
    // 0x460580: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_460584:
    if (ctx->pc == 0x460584u) {
        ctx->pc = 0x460584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460580u;
        // 0x460584: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460588u;
        goto label_460588;
    }
    ctx->pc = 0x460580u;
    {
        const bool branch_taken_0x460580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460580u;
        // 0x460584: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460580) {
            ctx->pc = 0x46067Cu;
            goto label_46067c;
        }
    }
    ctx->pc = 0x460588u;
label_460588:
    // 0x460588: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46058c:
    // 0x46058c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46058cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460590:
    // 0x460590: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x460590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_460594:
    // 0x460594: 0xc1007b6  jal         func_401ED8
label_460598:
    if (ctx->pc == 0x460598u) {
        ctx->pc = 0x460598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460594u;
        // 0x460598: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46059Cu;
        goto label_46059c;
    }
    ctx->pc = 0x460594u;
    SET_GPR_U32(ctx, 31, 0x46059Cu);
    ctx->pc = 0x460598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460594u;
    // 0x460598: 0x3c1e0091  lui         $fp, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401ED8u, 0x460594u, 0x46059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46059Cu;
label_46059c:
    // 0x46059c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x46059cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605a0:
    // 0x4605a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4605a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4605a4:
    // 0x4605a4: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x4605a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4605a8:
    // 0x4605a8: 0x24a5f950  addiu       $a1, $a1, -0x6B0
    ctx->pc = 0x4605a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965584));
label_4605ac:
    // 0x4605ac: 0xc117104  jal         func_45C410
label_4605b0:
    if (ctx->pc == 0x4605B0u) {
        ctx->pc = 0x4605B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605ACu;
        // 0x4605b0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605B4u;
        goto label_4605b4;
    }
    ctx->pc = 0x4605ACu;
    SET_GPR_U32(ctx, 31, 0x4605B4u);
    ctx->pc = 0x4605B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605ACu;
    // 0x4605b0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605ACu, 0x4605B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605B4u;
label_4605b4:
    // 0x4605b4: 0x2417005e  addiu       $s7, $zero, 0x5E
    ctx->pc = 0x4605b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_4605b8:
    // 0x4605b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4605b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4605bc:
    // 0x4605bc: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4605bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4605c0:
    // 0x4605c0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x4605c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_4605c4:
    // 0x4605c4: 0xc117104  jal         func_45C410
label_4605c8:
    if (ctx->pc == 0x4605C8u) {
        ctx->pc = 0x4605C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605C4u;
        // 0x4605c8: 0x3c160091  lui         $s6, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605CCu;
        goto label_4605cc;
    }
    ctx->pc = 0x4605C4u;
    SET_GPR_U32(ctx, 31, 0x4605CCu);
    ctx->pc = 0x4605C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605C4u;
    // 0x4605c8: 0x3c160091  lui         $s6, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605C4u, 0x4605CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605CCu;
label_4605cc:
    // 0x4605cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4605ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605d0:
    // 0x4605d0: 0x27a50061  addiu       $a1, $sp, 0x61
    ctx->pc = 0x4605d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
label_4605d4:
    // 0x4605d4: 0xc117104  jal         func_45C410
label_4605d8:
    if (ctx->pc == 0x4605D8u) {
        ctx->pc = 0x4605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605D4u;
        // 0x4605d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605DCu;
        goto label_4605dc;
    }
    ctx->pc = 0x4605D4u;
    SET_GPR_U32(ctx, 31, 0x4605DCu);
    ctx->pc = 0x4605D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4605D4u;
    // 0x4605d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4605D4u, 0x4605DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4605DCu;
label_4605dc:
    // 0x4605dc: 0x27b0008e  addiu       $s0, $sp, 0x8E
    ctx->pc = 0x4605dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
label_4605e0:
    // 0x4605e0: 0x27b50115  addiu       $s5, $sp, 0x115
    ctx->pc = 0x4605e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 277));
label_4605e4:
    // 0x4605e4: 0x27b4008d  addiu       $s4, $sp, 0x8D
    ctx->pc = 0x4605e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 141));
label_4605e8:
    // 0x4605e8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4605e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4605ec:
    // 0x4605ec: 0x0  nop
    ctx->pc = 0x4605ecu;
    // NOP
label_4605f0:
    // 0x4605f0: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x4605f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4605f4:
    // 0x4605f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_4605f8:
    if (ctx->pc == 0x4605F8u) {
        ctx->pc = 0x4605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605F4u;
        // 0x4605f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4605FCu;
        goto label_4605fc;
    }
    ctx->pc = 0x4605F4u;
    {
        const bool branch_taken_0x4605f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4605F4u;
        // 0x4605f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4605f4) {
            ctx->pc = 0x460630u;
            goto label_460630;
        }
    }
    ctx->pc = 0x4605FCu;
label_4605fc:
    // 0x4605fc: 0x27c5f968  addiu       $a1, $fp, -0x698
    ctx->pc = 0x4605fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965608));
label_460600:
    // 0x460600: 0xc1eb90a  jal         func_7AE428
label_460604:
    if (ctx->pc == 0x460604u) {
        ctx->pc = 0x460604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460600u;
        // 0x460604: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460608u;
        goto label_460608;
    }
    ctx->pc = 0x460600u;
    SET_GPR_U32(ctx, 31, 0x460608u);
    ctx->pc = 0x460604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460600u;
    // 0x460604: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460600u, 0x460608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460608u;
label_460608:
    // 0x460608: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460608u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_46060c:
    // 0x46060c: 0x14770005  bne         $v1, $s7, . + 4 + (0x5 << 2)
label_460610:
    if (ctx->pc == 0x460610u) {
        ctx->pc = 0x460610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46060Cu;
        // 0x460610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460614u;
        goto label_460614;
    }
    ctx->pc = 0x46060Cu;
    {
        const bool branch_taken_0x46060c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x460610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46060Cu;
        // 0x460610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46060c) {
            ctx->pc = 0x460624u;
            goto label_460624;
        }
    }
    ctx->pc = 0x460614u;
label_460614:
    // 0x460614: 0x26c5f970  addiu       $a1, $s6, -0x690
    ctx->pc = 0x460614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965616));
label_460618:
    // 0x460618: 0xc1eb90a  jal         func_7AE428
label_46061c:
    if (ctx->pc == 0x46061Cu) {
        ctx->pc = 0x46061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460618u;
        // 0x46061c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460620u;
        goto label_460620;
    }
    ctx->pc = 0x460618u;
    SET_GPR_U32(ctx, 31, 0x460620u);
    ctx->pc = 0x46061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460618u;
    // 0x46061c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460618u, 0x460620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460620u;
label_460620:
    // 0x460620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460624:
    // 0x460624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460628:
    // 0x460628: 0xc1eb90a  jal         func_7AE428
label_46062c:
    if (ctx->pc == 0x46062Cu) {
        ctx->pc = 0x46062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460628u;
        // 0x46062c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460630u;
        goto label_460630;
    }
    ctx->pc = 0x460628u;
    SET_GPR_U32(ctx, 31, 0x460630u);
    ctx->pc = 0x46062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460628u;
    // 0x46062c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460628u, 0x460630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460630u;
label_460630:
    // 0x460630: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460630u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460634:
    // 0x460634: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460638:
    // 0x460638: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46063c:
    // 0x46063c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_460640:
    if (ctx->pc == 0x460640u) {
        ctx->pc = 0x460640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46063Cu;
        // 0x460640: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460644u;
        goto label_460644;
    }
    ctx->pc = 0x46063Cu;
    {
        const bool branch_taken_0x46063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46063Cu;
        // 0x460640: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46063c) {
            ctx->pc = 0x4605F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4605f0;
        }
    }
    ctx->pc = 0x460644u;
label_460644:
    // 0x460644: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x460644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_460648:
    // 0x460648: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x460648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_46064c:
    // 0x46064c: 0x93a70114  lbu         $a3, 0x114($sp)
    ctx->pc = 0x46064cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 276)));
label_460650:
    // 0x460650: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x460650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_460654:
    // 0x460654: 0x93a80115  lbu         $t0, 0x115($sp)
    ctx->pc = 0x460654u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 277)));
label_460658:
    // 0x460658: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x460658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_46065c:
    // 0x46065c: 0x93a60116  lbu         $a2, 0x116($sp)
    ctx->pc = 0x46065cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 278)));
label_460660:
    // 0x460660: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x460660u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_460664:
    // 0x460664: 0x93a40117  lbu         $a0, 0x117($sp)
    ctx->pc = 0x460664u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 279)));
label_460668:
    // 0x460668: 0xa2270244  sb          $a3, 0x244($s1)
    ctx->pc = 0x460668u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 7));
label_46066c:
    // 0x46066c: 0xa2240247  sb          $a0, 0x247($s1)
    ctx->pc = 0x46066cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 4));
label_460670:
    // 0x460670: 0xa2280245  sb          $t0, 0x245($s1)
    ctx->pc = 0x460670u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 8));
label_460674:
    // 0x460674: 0x10000073  b           . + 4 + (0x73 << 2)
label_460678:
    if (ctx->pc == 0x460678u) {
        ctx->pc = 0x460678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460674u;
        // 0x460678: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46067Cu;
        goto label_46067c;
    }
    ctx->pc = 0x460674u;
    {
        const bool branch_taken_0x460674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460674u;
        // 0x460678: 0xa2260246  sb          $a2, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460674) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46067Cu;
label_46067c:
    // 0x46067c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x46067cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_460680:
    // 0x460680: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
label_460684:
    if (ctx->pc == 0x460684u) {
        ctx->pc = 0x460684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460680u;
        // 0x460684: 0x3c026d65  lui         $v0, 0x6D65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28005 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460688u;
        goto label_460688;
    }
    ctx->pc = 0x460680u;
    {
        const bool branch_taken_0x460680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460680u;
        // 0x460684: 0x3c026d65  lui         $v0, 0x6D65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28005 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460680) {
            ctx->pc = 0x46079Cu;
            goto label_46079c;
        }
    }
    ctx->pc = 0x460688u;
label_460688:
    // 0x460688: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46068c:
    // 0x46068c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_460690:
    // 0x460690: 0xc10070e  jal         func_401C38
label_460694:
    if (ctx->pc == 0x460694u) {
        ctx->pc = 0x460694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460690u;
        // 0x460694: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460698u;
        goto label_460698;
    }
    ctx->pc = 0x460690u;
    SET_GPR_U32(ctx, 31, 0x460698u);
    ctx->pc = 0x460694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460690u;
    // 0x460694: 0x26320388  addiu       $s2, $s1, 0x388 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401C38u, 0x460690u, 0x460698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460698u;
label_460698:
    // 0x460698: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x460698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_46069c:
    // 0x46069c: 0x26240288  addiu       $a0, $s1, 0x288
    ctx->pc = 0x46069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 648));
label_4606a0:
    // 0x4606a0: 0xc117104  jal         func_45C410
label_4606a4:
    if (ctx->pc == 0x4606A4u) {
        ctx->pc = 0x4606A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606A0u;
        // 0x4606a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606A8u;
        goto label_4606a8;
    }
    ctx->pc = 0x4606A0u;
    SET_GPR_U32(ctx, 31, 0x4606A8u);
    ctx->pc = 0x4606A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606A0u;
    // 0x4606a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4606A0u, 0x4606A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606A8u;
label_4606a8:
    // 0x4606a8: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4606a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4606ac:
    // 0x4606ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4606acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4606b0:
    // 0x4606b0: 0xc117104  jal         func_45C410
label_4606b4:
    if (ctx->pc == 0x4606B4u) {
        ctx->pc = 0x4606B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606B0u;
        // 0x4606b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606B8u;
        goto label_4606b8;
    }
    ctx->pc = 0x4606B0u;
    SET_GPR_U32(ctx, 31, 0x4606B8u);
    ctx->pc = 0x4606B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606B0u;
    // 0x4606b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4606B0u, 0x4606B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606B8u;
label_4606b8:
    // 0x4606b8: 0x83a30444  lb          $v1, 0x444($sp)
    ctx->pc = 0x4606b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1092)));
label_4606bc:
    // 0x4606bc: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x4606bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_4606c0:
    // 0x4606c0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_4606c4:
    if (ctx->pc == 0x4606C4u) {
        ctx->pc = 0x4606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606C0u;
        // 0x4606c4: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606C8u;
        goto label_4606c8;
    }
    ctx->pc = 0x4606C0u;
    {
        const bool branch_taken_0x4606c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606C0u;
        // 0x4606c4: 0xa2200388  sb          $zero, 0x388($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 904), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4606c0) {
            ctx->pc = 0x4606DCu;
            goto label_4606dc;
        }
    }
    ctx->pc = 0x4606C8u;
label_4606c8:
    // 0x4606c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4606c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4606cc:
    // 0x4606cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4606ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4606d0:
    // 0x4606d0: 0x24a5f970  addiu       $a1, $a1, -0x690
    ctx->pc = 0x4606d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965616));
label_4606d4:
    // 0x4606d4: 0xc1eb90a  jal         func_7AE428
label_4606d8:
    if (ctx->pc == 0x4606D8u) {
        ctx->pc = 0x4606D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606D4u;
        // 0x4606d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606DCu;
        goto label_4606dc;
    }
    ctx->pc = 0x4606D4u;
    SET_GPR_U32(ctx, 31, 0x4606DCu);
    ctx->pc = 0x4606D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606D4u;
    // 0x4606d8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4606D4u, 0x4606DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606DCu;
label_4606dc:
    // 0x4606dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4606dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4606e0:
    // 0x4606e0: 0x27a50445  addiu       $a1, $sp, 0x445
    ctx->pc = 0x4606e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1093));
label_4606e4:
    // 0x4606e4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x4606e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4606e8:
    // 0x4606e8: 0xc1eb90a  jal         func_7AE428
label_4606ec:
    if (ctx->pc == 0x4606ECu) {
        ctx->pc = 0x4606ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4606E8u;
        // 0x4606ec: 0x263e0408  addiu       $fp, $s1, 0x408 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4606F0u;
        goto label_4606f0;
    }
    ctx->pc = 0x4606E8u;
    SET_GPR_U32(ctx, 31, 0x4606F0u);
    ctx->pc = 0x4606ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4606E8u;
    // 0x4606ec: 0x263e0408  addiu       $fp, $s1, 0x408 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x4606E8u, 0x4606F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4606F0u;
label_4606f0:
    // 0x4606f0: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x4606f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_4606f4:
    // 0x4606f4: 0x27b00472  addiu       $s0, $sp, 0x472
    ctx->pc = 0x4606f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1138));
label_4606f8:
    // 0x4606f8: 0x27b604f8  addiu       $s6, $sp, 0x4F8
    ctx->pc = 0x4606f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
label_4606fc:
    // 0x4606fc: 0x27b504f9  addiu       $s5, $sp, 0x4F9
    ctx->pc = 0x4606fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1273));
label_460700:
    // 0x460700: 0x27b40471  addiu       $s4, $sp, 0x471
    ctx->pc = 0x460700u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1137));
label_460704:
    // 0x460704: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x460704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460708:
    // 0x460708: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x460708u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_46070c:
    // 0x46070c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_460710:
    if (ctx->pc == 0x460710u) {
        ctx->pc = 0x460710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46070Cu;
        // 0x460710: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460714u;
        goto label_460714;
    }
    ctx->pc = 0x46070Cu;
    {
        const bool branch_taken_0x46070c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46070Cu;
        // 0x460710: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46070c) {
            ctx->pc = 0x460750u;
            goto label_460750;
        }
    }
    ctx->pc = 0x460714u;
label_460714:
    // 0x460714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460718:
    // 0x460718: 0x2445f968  addiu       $a1, $v0, -0x698
    ctx->pc = 0x460718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965608));
label_46071c:
    // 0x46071c: 0xc1eb90a  jal         func_7AE428
label_460720:
    if (ctx->pc == 0x460720u) {
        ctx->pc = 0x460720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46071Cu;
        // 0x460720: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460724u;
        goto label_460724;
    }
    ctx->pc = 0x46071Cu;
    SET_GPR_U32(ctx, 31, 0x460724u);
    ctx->pc = 0x460720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46071Cu;
    // 0x460720: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x46071Cu, 0x460724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460724u;
label_460724:
    // 0x460724: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x460724u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_460728:
    // 0x460728: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x460728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_46072c:
    // 0x46072c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_460730:
    if (ctx->pc == 0x460730u) {
        ctx->pc = 0x460730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46072Cu;
        // 0x460730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460734u;
        goto label_460734;
    }
    ctx->pc = 0x46072Cu;
    {
        const bool branch_taken_0x46072c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x460730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46072Cu;
        // 0x460730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46072c) {
            ctx->pc = 0x460744u;
            goto label_460744;
        }
    }
    ctx->pc = 0x460734u;
label_460734:
    // 0x460734: 0x26e5f970  addiu       $a1, $s7, -0x690
    ctx->pc = 0x460734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965616));
label_460738:
    // 0x460738: 0xc1eb90a  jal         func_7AE428
label_46073c:
    if (ctx->pc == 0x46073Cu) {
        ctx->pc = 0x46073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460738u;
        // 0x46073c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460740u;
        goto label_460740;
    }
    ctx->pc = 0x460738u;
    SET_GPR_U32(ctx, 31, 0x460740u);
    ctx->pc = 0x46073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460738u;
    // 0x46073c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460738u, 0x460740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460740u;
label_460740:
    // 0x460740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x460740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460744:
    // 0x460744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x460744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460748:
    // 0x460748: 0xc1eb90a  jal         func_7AE428
label_46074c:
    if (ctx->pc == 0x46074Cu) {
        ctx->pc = 0x46074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460748u;
        // 0x46074c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460750u;
        goto label_460750;
    }
    ctx->pc = 0x460748u;
    SET_GPR_U32(ctx, 31, 0x460750u);
    ctx->pc = 0x46074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460748u;
    // 0x46074c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460748u, 0x460750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460750u;
label_460750:
    // 0x460750: 0x2673002d  addiu       $s3, $s3, 0x2D
    ctx->pc = 0x460750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 45));
label_460754:
    // 0x460754: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_460758:
    // 0x460758: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x460758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_46075c:
    // 0x46075c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_460760:
    if (ctx->pc == 0x460760u) {
        ctx->pc = 0x460760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46075Cu;
        // 0x460760: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460764u;
        goto label_460764;
    }
    ctx->pc = 0x46075Cu;
    {
        const bool branch_taken_0x46075c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46075Cu;
        // 0x460760: 0x2694002d  addiu       $s4, $s4, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46075c) {
            ctx->pc = 0x460708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_460708;
        }
    }
    ctx->pc = 0x460764u;
label_460764:
    // 0x460764: 0x93a70440  lbu         $a3, 0x440($sp)
    ctx->pc = 0x460764u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1088)));
label_460768:
    // 0x460768: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x460768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_46076c:
    // 0x46076c: 0x93a80441  lbu         $t0, 0x441($sp)
    ctx->pc = 0x46076cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1089)));
label_460770:
    // 0x460770: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x460770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_460774:
    // 0x460774: 0x93a30442  lbu         $v1, 0x442($sp)
    ctx->pc = 0x460774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1090)));
label_460778:
    // 0x460778: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x460778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_46077c:
    // 0x46077c: 0x93a20443  lbu         $v0, 0x443($sp)
    ctx->pc = 0x46077cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1091)));
label_460780:
    // 0x460780: 0xa2270244  sb          $a3, 0x244($s1)
    ctx->pc = 0x460780u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 7));
label_460784:
    // 0x460784: 0xa2220247  sb          $v0, 0x247($s1)
    ctx->pc = 0x460784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 2));
label_460788:
    // 0x460788: 0xa2280245  sb          $t0, 0x245($s1)
    ctx->pc = 0x460788u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 8));
label_46078c:
    // 0x46078c: 0xc117104  jal         func_45C410
label_460790:
    if (ctx->pc == 0x460790u) {
        ctx->pc = 0x460790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46078Cu;
        // 0x460790: 0xa2230246  sb          $v1, 0x246($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460794u;
        goto label_460794;
    }
    ctx->pc = 0x46078Cu;
    SET_GPR_U32(ctx, 31, 0x460794u);
    ctx->pc = 0x460790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46078Cu;
    // 0x460790: 0xa2230246  sb          $v1, 0x246($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46078Cu, 0x460794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460794u;
label_460794:
    // 0x460794: 0x1000002b  b           . + 4 + (0x2B << 2)
label_460798:
    if (ctx->pc == 0x460798u) {
        ctx->pc = 0x460798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460794u;
        // 0x460798: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46079Cu;
        goto label_46079c;
    }
    ctx->pc = 0x460794u;
    {
        const bool branch_taken_0x460794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460794u;
        // 0x460798: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460794) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x46079Cu;
label_46079c:
    // 0x46079c: 0x34426e75  ori         $v0, $v0, 0x6E75
    ctx->pc = 0x46079cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28277);
label_4607a0:
    // 0x4607a0: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
label_4607a4:
    if (ctx->pc == 0x4607A4u) {
        ctx->pc = 0x4607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607A0u;
        // 0x4607a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607A8u;
        goto label_4607a8;
    }
    ctx->pc = 0x4607A0u;
    {
        const bool branch_taken_0x4607a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607A0u;
        // 0x4607a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4607a0) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x4607A8u;
label_4607a8:
    // 0x4607a8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4607a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4607ac:
    // 0x4607ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4607acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4607b0:
    // 0x4607b0: 0x26300388  addiu       $s0, $s1, 0x388
    ctx->pc = 0x4607b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 904));
label_4607b4:
    // 0x4607b4: 0xc100788  jal         func_401E20
label_4607b8:
    if (ctx->pc == 0x4607B8u) {
        ctx->pc = 0x4607B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607B4u;
        // 0x4607b8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607BCu;
        goto label_4607bc;
    }
    ctx->pc = 0x4607B4u;
    SET_GPR_U32(ctx, 31, 0x4607BCu);
    ctx->pc = 0x4607B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607B4u;
    // 0x4607b8: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401E20u, 0x4607B4u, 0x4607BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607BCu;
label_4607bc:
    // 0x4607bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4607bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607c0:
    // 0x4607c0: 0xa2200288  sb          $zero, 0x288($s1)
    ctx->pc = 0x4607c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 648), (uint8_t)GPR_U32(ctx, 0));
label_4607c4:
    // 0x4607c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4607c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4607c8:
    // 0x4607c8: 0x26240248  addiu       $a0, $s1, 0x248
    ctx->pc = 0x4607c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 584));
label_4607cc:
    // 0x4607cc: 0xc117104  jal         func_45C410
label_4607d0:
    if (ctx->pc == 0x4607D0u) {
        ctx->pc = 0x4607D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607CCu;
        // 0x4607d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607D4u;
        goto label_4607d4;
    }
    ctx->pc = 0x4607CCu;
    SET_GPR_U32(ctx, 31, 0x4607D4u);
    ctx->pc = 0x4607D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607CCu;
    // 0x4607d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4607CCu, 0x4607D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607D4u;
label_4607d4:
    // 0x4607d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4607d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607d8:
    // 0x4607d8: 0x27a50041  addiu       $a1, $sp, 0x41
    ctx->pc = 0x4607d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
label_4607dc:
    // 0x4607dc: 0xc117104  jal         func_45C410
label_4607e0:
    if (ctx->pc == 0x4607E0u) {
        ctx->pc = 0x4607E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607DCu;
        // 0x4607e0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607E4u;
        goto label_4607e4;
    }
    ctx->pc = 0x4607DCu;
    SET_GPR_U32(ctx, 31, 0x4607E4u);
    ctx->pc = 0x4607E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4607DCu;
    // 0x4607e0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4607DCu, 0x4607E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4607E4u;
label_4607e4:
    // 0x4607e4: 0x27b0006e  addiu       $s0, $sp, 0x6E
    ctx->pc = 0x4607e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
label_4607e8:
    // 0x4607e8: 0x27b401a9  addiu       $s4, $sp, 0x1A9
    ctx->pc = 0x4607e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 425));
label_4607ec:
    // 0x4607ec: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x4607ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4607f0:
    // 0x4607f0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x4607f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4607f4:
    // 0x4607f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_4607f8:
    if (ctx->pc == 0x4607F8u) {
        ctx->pc = 0x4607F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607F4u;
        // 0x4607f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4607FCu;
        goto label_4607fc;
    }
    ctx->pc = 0x4607F4u;
    {
        const bool branch_taken_0x4607f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4607F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4607F4u;
        // 0x4607f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4607f4) {
            ctx->pc = 0x460818u;
            goto label_460818;
        }
    }
    ctx->pc = 0x4607FCu;
label_4607fc:
    // 0x4607fc: 0x26a5f968  addiu       $a1, $s5, -0x698
    ctx->pc = 0x4607fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965608));
label_460800:
    // 0x460800: 0xc1eb90a  jal         func_7AE428
label_460804:
    if (ctx->pc == 0x460804u) {
        ctx->pc = 0x460804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460800u;
        // 0x460804: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460808u;
        goto label_460808;
    }
    ctx->pc = 0x460800u;
    SET_GPR_U32(ctx, 31, 0x460808u);
    ctx->pc = 0x460804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460800u;
    // 0x460804: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460800u, 0x460808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460808u;
label_460808:
    // 0x460808: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x460808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46080c:
    // 0x46080c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46080cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460810:
    // 0x460810: 0xc1eb90a  jal         func_7AE428
label_460814:
    if (ctx->pc == 0x460814u) {
        ctx->pc = 0x460814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460810u;
        // 0x460814: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460818u;
        goto label_460818;
    }
    ctx->pc = 0x460810u;
    SET_GPR_U32(ctx, 31, 0x460818u);
    ctx->pc = 0x460814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460810u;
    // 0x460814: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x460810u, 0x460818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460818u;
label_460818:
    // 0x460818: 0x2610002d  addiu       $s0, $s0, 0x2D
    ctx->pc = 0x460818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
label_46081c:
    // 0x46081c: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x46081cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_460820:
    // 0x460820: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_460824:
    if (ctx->pc == 0x460824u) {
        ctx->pc = 0x460824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460820u;
        // 0x460824: 0x2652002d  addiu       $s2, $s2, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460828u;
        goto label_460828;
    }
    ctx->pc = 0x460820u;
    {
        const bool branch_taken_0x460820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x460824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460820u;
        // 0x460824: 0x2652002d  addiu       $s2, $s2, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460820) {
            ctx->pc = 0x4607F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4607f0;
        }
    }
    ctx->pc = 0x460828u;
label_460828:
    // 0x460828: 0xa2200244  sb          $zero, 0x244($s1)
    ctx->pc = 0x460828u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 580), (uint8_t)GPR_U32(ctx, 0));
label_46082c:
    // 0x46082c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x46082cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_460830:
    // 0x460830: 0xa2200247  sb          $zero, 0x247($s1)
    ctx->pc = 0x460830u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 583), (uint8_t)GPR_U32(ctx, 0));
label_460834:
    // 0x460834: 0xa2200246  sb          $zero, 0x246($s1)
    ctx->pc = 0x460834u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 582), (uint8_t)GPR_U32(ctx, 0));
label_460838:
    // 0x460838: 0x10000002  b           . + 4 + (0x2 << 2)
label_46083c:
    if (ctx->pc == 0x46083Cu) {
        ctx->pc = 0x46083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460838u;
        // 0x46083c: 0xa2200245  sb          $zero, 0x245($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460840u;
        goto label_460840;
    }
    ctx->pc = 0x460838u;
    {
        const bool branch_taken_0x460838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460838u;
        // 0x46083c: 0xa2200245  sb          $zero, 0x245($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 581), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460838) {
            ctx->pc = 0x460844u;
            goto label_460844;
        }
    }
    ctx->pc = 0x460840u;
label_460840:
    // 0x460840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x460840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460844:
    // 0x460844: 0x7bb00fc0  lq          $s0, 0xFC0($sp)
    ctx->pc = 0x460844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4032)));
label_460848:
    // 0x460848: 0x7bb10fb0  lq          $s1, 0xFB0($sp)
    ctx->pc = 0x460848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4016)));
label_46084c:
    // 0x46084c: 0x7bb20fa0  lq          $s2, 0xFA0($sp)
    ctx->pc = 0x46084cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4000)));
label_460850:
    // 0x460850: 0x7bb30f90  lq          $s3, 0xF90($sp)
    ctx->pc = 0x460850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3984)));
label_460854:
    // 0x460854: 0x7bb40f80  lq          $s4, 0xF80($sp)
    ctx->pc = 0x460854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3968)));
label_460858:
    // 0x460858: 0x7bb50f70  lq          $s5, 0xF70($sp)
    ctx->pc = 0x460858u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3952)));
label_46085c:
    // 0x46085c: 0x7bb60f60  lq          $s6, 0xF60($sp)
    ctx->pc = 0x46085cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3936)));
label_460860:
    // 0x460860: 0x7bb70f50  lq          $s7, 0xF50($sp)
    ctx->pc = 0x460860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3920)));
label_460864:
    // 0x460864: 0x7bbe0f40  lq          $fp, 0xF40($sp)
    ctx->pc = 0x460864u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3904)));
label_460868:
    // 0x460868: 0xdfbf0f30  ld          $ra, 0xF30($sp)
    ctx->pc = 0x460868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3888)));
label_46086c:
    // 0x46086c: 0x3e00008  jr          $ra
label_460870:
    if (ctx->pc == 0x460870u) {
        ctx->pc = 0x460870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46086Cu;
        // 0x460870: 0x27bd0fd0  addiu       $sp, $sp, 0xFD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460874u;
        goto label_fallthrough_0x46086c;
    }
    ctx->pc = 0x46086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46086Cu;
        // 0x460870: 0x27bd0fd0  addiu       $sp, $sp, 0xFD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46086c:
    ctx->pc = 0x460874u;
}
