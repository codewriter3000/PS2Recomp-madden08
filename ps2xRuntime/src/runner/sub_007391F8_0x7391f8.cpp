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

// Function: sub_007391F8
// Address: 0x7391f8 - 0x7399f0
void sub_007391F8_0x7391f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007391F8_0x7391f8");
#endif

    switch (ctx->pc) {
        case 0x7391f8u: goto label_7391f8;
        case 0x7391fcu: goto label_7391fc;
        case 0x739200u: goto label_739200;
        case 0x739204u: goto label_739204;
        case 0x739208u: goto label_739208;
        case 0x73920cu: goto label_73920c;
        case 0x739210u: goto label_739210;
        case 0x739214u: goto label_739214;
        case 0x739218u: goto label_739218;
        case 0x73921cu: goto label_73921c;
        case 0x739220u: goto label_739220;
        case 0x739224u: goto label_739224;
        case 0x739228u: goto label_739228;
        case 0x73922cu: goto label_73922c;
        case 0x739230u: goto label_739230;
        case 0x739234u: goto label_739234;
        case 0x739238u: goto label_739238;
        case 0x73923cu: goto label_73923c;
        case 0x739240u: goto label_739240;
        case 0x739244u: goto label_739244;
        case 0x739248u: goto label_739248;
        case 0x73924cu: goto label_73924c;
        case 0x739250u: goto label_739250;
        case 0x739254u: goto label_739254;
        case 0x739258u: goto label_739258;
        case 0x73925cu: goto label_73925c;
        case 0x739260u: goto label_739260;
        case 0x739264u: goto label_739264;
        case 0x739268u: goto label_739268;
        case 0x73926cu: goto label_73926c;
        case 0x739270u: goto label_739270;
        case 0x739274u: goto label_739274;
        case 0x739278u: goto label_739278;
        case 0x73927cu: goto label_73927c;
        case 0x739280u: goto label_739280;
        case 0x739284u: goto label_739284;
        case 0x739288u: goto label_739288;
        case 0x73928cu: goto label_73928c;
        case 0x739290u: goto label_739290;
        case 0x739294u: goto label_739294;
        case 0x739298u: goto label_739298;
        case 0x73929cu: goto label_73929c;
        case 0x7392a0u: goto label_7392a0;
        case 0x7392a4u: goto label_7392a4;
        case 0x7392a8u: goto label_7392a8;
        case 0x7392acu: goto label_7392ac;
        case 0x7392b0u: goto label_7392b0;
        case 0x7392b4u: goto label_7392b4;
        case 0x7392b8u: goto label_7392b8;
        case 0x7392bcu: goto label_7392bc;
        case 0x7392c0u: goto label_7392c0;
        case 0x7392c4u: goto label_7392c4;
        case 0x7392c8u: goto label_7392c8;
        case 0x7392ccu: goto label_7392cc;
        case 0x7392d0u: goto label_7392d0;
        case 0x7392d4u: goto label_7392d4;
        case 0x7392d8u: goto label_7392d8;
        case 0x7392dcu: goto label_7392dc;
        case 0x7392e0u: goto label_7392e0;
        case 0x7392e4u: goto label_7392e4;
        case 0x7392e8u: goto label_7392e8;
        case 0x7392ecu: goto label_7392ec;
        case 0x7392f0u: goto label_7392f0;
        case 0x7392f4u: goto label_7392f4;
        case 0x7392f8u: goto label_7392f8;
        case 0x7392fcu: goto label_7392fc;
        case 0x739300u: goto label_739300;
        case 0x739304u: goto label_739304;
        case 0x739308u: goto label_739308;
        case 0x73930cu: goto label_73930c;
        case 0x739310u: goto label_739310;
        case 0x739314u: goto label_739314;
        case 0x739318u: goto label_739318;
        case 0x73931cu: goto label_73931c;
        case 0x739320u: goto label_739320;
        case 0x739324u: goto label_739324;
        case 0x739328u: goto label_739328;
        case 0x73932cu: goto label_73932c;
        case 0x739330u: goto label_739330;
        case 0x739334u: goto label_739334;
        case 0x739338u: goto label_739338;
        case 0x73933cu: goto label_73933c;
        case 0x739340u: goto label_739340;
        case 0x739344u: goto label_739344;
        case 0x739348u: goto label_739348;
        case 0x73934cu: goto label_73934c;
        case 0x739350u: goto label_739350;
        case 0x739354u: goto label_739354;
        case 0x739358u: goto label_739358;
        case 0x73935cu: goto label_73935c;
        case 0x739360u: goto label_739360;
        case 0x739364u: goto label_739364;
        case 0x739368u: goto label_739368;
        case 0x73936cu: goto label_73936c;
        case 0x739370u: goto label_739370;
        case 0x739374u: goto label_739374;
        case 0x739378u: goto label_739378;
        case 0x73937cu: goto label_73937c;
        case 0x739380u: goto label_739380;
        case 0x739384u: goto label_739384;
        case 0x739388u: goto label_739388;
        case 0x73938cu: goto label_73938c;
        case 0x739390u: goto label_739390;
        case 0x739394u: goto label_739394;
        case 0x739398u: goto label_739398;
        case 0x73939cu: goto label_73939c;
        case 0x7393a0u: goto label_7393a0;
        case 0x7393a4u: goto label_7393a4;
        case 0x7393a8u: goto label_7393a8;
        case 0x7393acu: goto label_7393ac;
        case 0x7393b0u: goto label_7393b0;
        case 0x7393b4u: goto label_7393b4;
        case 0x7393b8u: goto label_7393b8;
        case 0x7393bcu: goto label_7393bc;
        case 0x7393c0u: goto label_7393c0;
        case 0x7393c4u: goto label_7393c4;
        case 0x7393c8u: goto label_7393c8;
        case 0x7393ccu: goto label_7393cc;
        case 0x7393d0u: goto label_7393d0;
        case 0x7393d4u: goto label_7393d4;
        case 0x7393d8u: goto label_7393d8;
        case 0x7393dcu: goto label_7393dc;
        case 0x7393e0u: goto label_7393e0;
        case 0x7393e4u: goto label_7393e4;
        case 0x7393e8u: goto label_7393e8;
        case 0x7393ecu: goto label_7393ec;
        case 0x7393f0u: goto label_7393f0;
        case 0x7393f4u: goto label_7393f4;
        case 0x7393f8u: goto label_7393f8;
        case 0x7393fcu: goto label_7393fc;
        case 0x739400u: goto label_739400;
        case 0x739404u: goto label_739404;
        case 0x739408u: goto label_739408;
        case 0x73940cu: goto label_73940c;
        case 0x739410u: goto label_739410;
        case 0x739414u: goto label_739414;
        case 0x739418u: goto label_739418;
        case 0x73941cu: goto label_73941c;
        case 0x739420u: goto label_739420;
        case 0x739424u: goto label_739424;
        case 0x739428u: goto label_739428;
        case 0x73942cu: goto label_73942c;
        case 0x739430u: goto label_739430;
        case 0x739434u: goto label_739434;
        case 0x739438u: goto label_739438;
        case 0x73943cu: goto label_73943c;
        case 0x739440u: goto label_739440;
        case 0x739444u: goto label_739444;
        case 0x739448u: goto label_739448;
        case 0x73944cu: goto label_73944c;
        case 0x739450u: goto label_739450;
        case 0x739454u: goto label_739454;
        case 0x739458u: goto label_739458;
        case 0x73945cu: goto label_73945c;
        case 0x739460u: goto label_739460;
        case 0x739464u: goto label_739464;
        case 0x739468u: goto label_739468;
        case 0x73946cu: goto label_73946c;
        case 0x739470u: goto label_739470;
        case 0x739474u: goto label_739474;
        case 0x739478u: goto label_739478;
        case 0x73947cu: goto label_73947c;
        case 0x739480u: goto label_739480;
        case 0x739484u: goto label_739484;
        case 0x739488u: goto label_739488;
        case 0x73948cu: goto label_73948c;
        case 0x739490u: goto label_739490;
        case 0x739494u: goto label_739494;
        case 0x739498u: goto label_739498;
        case 0x73949cu: goto label_73949c;
        case 0x7394a0u: goto label_7394a0;
        case 0x7394a4u: goto label_7394a4;
        case 0x7394a8u: goto label_7394a8;
        case 0x7394acu: goto label_7394ac;
        case 0x7394b0u: goto label_7394b0;
        case 0x7394b4u: goto label_7394b4;
        case 0x7394b8u: goto label_7394b8;
        case 0x7394bcu: goto label_7394bc;
        case 0x7394c0u: goto label_7394c0;
        case 0x7394c4u: goto label_7394c4;
        case 0x7394c8u: goto label_7394c8;
        case 0x7394ccu: goto label_7394cc;
        case 0x7394d0u: goto label_7394d0;
        case 0x7394d4u: goto label_7394d4;
        case 0x7394d8u: goto label_7394d8;
        case 0x7394dcu: goto label_7394dc;
        case 0x7394e0u: goto label_7394e0;
        case 0x7394e4u: goto label_7394e4;
        case 0x7394e8u: goto label_7394e8;
        case 0x7394ecu: goto label_7394ec;
        case 0x7394f0u: goto label_7394f0;
        case 0x7394f4u: goto label_7394f4;
        case 0x7394f8u: goto label_7394f8;
        case 0x7394fcu: goto label_7394fc;
        case 0x739500u: goto label_739500;
        case 0x739504u: goto label_739504;
        case 0x739508u: goto label_739508;
        case 0x73950cu: goto label_73950c;
        case 0x739510u: goto label_739510;
        case 0x739514u: goto label_739514;
        case 0x739518u: goto label_739518;
        case 0x73951cu: goto label_73951c;
        case 0x739520u: goto label_739520;
        case 0x739524u: goto label_739524;
        case 0x739528u: goto label_739528;
        case 0x73952cu: goto label_73952c;
        case 0x739530u: goto label_739530;
        case 0x739534u: goto label_739534;
        case 0x739538u: goto label_739538;
        case 0x73953cu: goto label_73953c;
        case 0x739540u: goto label_739540;
        case 0x739544u: goto label_739544;
        case 0x739548u: goto label_739548;
        case 0x73954cu: goto label_73954c;
        case 0x739550u: goto label_739550;
        case 0x739554u: goto label_739554;
        case 0x739558u: goto label_739558;
        case 0x73955cu: goto label_73955c;
        case 0x739560u: goto label_739560;
        case 0x739564u: goto label_739564;
        case 0x739568u: goto label_739568;
        case 0x73956cu: goto label_73956c;
        case 0x739570u: goto label_739570;
        case 0x739574u: goto label_739574;
        case 0x739578u: goto label_739578;
        case 0x73957cu: goto label_73957c;
        case 0x739580u: goto label_739580;
        case 0x739584u: goto label_739584;
        case 0x739588u: goto label_739588;
        case 0x73958cu: goto label_73958c;
        case 0x739590u: goto label_739590;
        case 0x739594u: goto label_739594;
        case 0x739598u: goto label_739598;
        case 0x73959cu: goto label_73959c;
        case 0x7395a0u: goto label_7395a0;
        case 0x7395a4u: goto label_7395a4;
        case 0x7395a8u: goto label_7395a8;
        case 0x7395acu: goto label_7395ac;
        case 0x7395b0u: goto label_7395b0;
        case 0x7395b4u: goto label_7395b4;
        case 0x7395b8u: goto label_7395b8;
        case 0x7395bcu: goto label_7395bc;
        case 0x7395c0u: goto label_7395c0;
        case 0x7395c4u: goto label_7395c4;
        case 0x7395c8u: goto label_7395c8;
        case 0x7395ccu: goto label_7395cc;
        case 0x7395d0u: goto label_7395d0;
        case 0x7395d4u: goto label_7395d4;
        case 0x7395d8u: goto label_7395d8;
        case 0x7395dcu: goto label_7395dc;
        case 0x7395e0u: goto label_7395e0;
        case 0x7395e4u: goto label_7395e4;
        case 0x7395e8u: goto label_7395e8;
        case 0x7395ecu: goto label_7395ec;
        case 0x7395f0u: goto label_7395f0;
        case 0x7395f4u: goto label_7395f4;
        case 0x7395f8u: goto label_7395f8;
        case 0x7395fcu: goto label_7395fc;
        case 0x739600u: goto label_739600;
        case 0x739604u: goto label_739604;
        case 0x739608u: goto label_739608;
        case 0x73960cu: goto label_73960c;
        case 0x739610u: goto label_739610;
        case 0x739614u: goto label_739614;
        case 0x739618u: goto label_739618;
        case 0x73961cu: goto label_73961c;
        case 0x739620u: goto label_739620;
        case 0x739624u: goto label_739624;
        case 0x739628u: goto label_739628;
        case 0x73962cu: goto label_73962c;
        case 0x739630u: goto label_739630;
        case 0x739634u: goto label_739634;
        case 0x739638u: goto label_739638;
        case 0x73963cu: goto label_73963c;
        case 0x739640u: goto label_739640;
        case 0x739644u: goto label_739644;
        case 0x739648u: goto label_739648;
        case 0x73964cu: goto label_73964c;
        case 0x739650u: goto label_739650;
        case 0x739654u: goto label_739654;
        case 0x739658u: goto label_739658;
        case 0x73965cu: goto label_73965c;
        case 0x739660u: goto label_739660;
        case 0x739664u: goto label_739664;
        case 0x739668u: goto label_739668;
        case 0x73966cu: goto label_73966c;
        case 0x739670u: goto label_739670;
        case 0x739674u: goto label_739674;
        case 0x739678u: goto label_739678;
        case 0x73967cu: goto label_73967c;
        case 0x739680u: goto label_739680;
        case 0x739684u: goto label_739684;
        case 0x739688u: goto label_739688;
        case 0x73968cu: goto label_73968c;
        case 0x739690u: goto label_739690;
        case 0x739694u: goto label_739694;
        case 0x739698u: goto label_739698;
        case 0x73969cu: goto label_73969c;
        case 0x7396a0u: goto label_7396a0;
        case 0x7396a4u: goto label_7396a4;
        case 0x7396a8u: goto label_7396a8;
        case 0x7396acu: goto label_7396ac;
        case 0x7396b0u: goto label_7396b0;
        case 0x7396b4u: goto label_7396b4;
        case 0x7396b8u: goto label_7396b8;
        case 0x7396bcu: goto label_7396bc;
        case 0x7396c0u: goto label_7396c0;
        case 0x7396c4u: goto label_7396c4;
        case 0x7396c8u: goto label_7396c8;
        case 0x7396ccu: goto label_7396cc;
        case 0x7396d0u: goto label_7396d0;
        case 0x7396d4u: goto label_7396d4;
        case 0x7396d8u: goto label_7396d8;
        case 0x7396dcu: goto label_7396dc;
        case 0x7396e0u: goto label_7396e0;
        case 0x7396e4u: goto label_7396e4;
        case 0x7396e8u: goto label_7396e8;
        case 0x7396ecu: goto label_7396ec;
        case 0x7396f0u: goto label_7396f0;
        case 0x7396f4u: goto label_7396f4;
        case 0x7396f8u: goto label_7396f8;
        case 0x7396fcu: goto label_7396fc;
        case 0x739700u: goto label_739700;
        case 0x739704u: goto label_739704;
        case 0x739708u: goto label_739708;
        case 0x73970cu: goto label_73970c;
        case 0x739710u: goto label_739710;
        case 0x739714u: goto label_739714;
        case 0x739718u: goto label_739718;
        case 0x73971cu: goto label_73971c;
        case 0x739720u: goto label_739720;
        case 0x739724u: goto label_739724;
        case 0x739728u: goto label_739728;
        case 0x73972cu: goto label_73972c;
        case 0x739730u: goto label_739730;
        case 0x739734u: goto label_739734;
        case 0x739738u: goto label_739738;
        case 0x73973cu: goto label_73973c;
        case 0x739740u: goto label_739740;
        case 0x739744u: goto label_739744;
        case 0x739748u: goto label_739748;
        case 0x73974cu: goto label_73974c;
        case 0x739750u: goto label_739750;
        case 0x739754u: goto label_739754;
        case 0x739758u: goto label_739758;
        case 0x73975cu: goto label_73975c;
        case 0x739760u: goto label_739760;
        case 0x739764u: goto label_739764;
        case 0x739768u: goto label_739768;
        case 0x73976cu: goto label_73976c;
        case 0x739770u: goto label_739770;
        case 0x739774u: goto label_739774;
        case 0x739778u: goto label_739778;
        case 0x73977cu: goto label_73977c;
        case 0x739780u: goto label_739780;
        case 0x739784u: goto label_739784;
        case 0x739788u: goto label_739788;
        case 0x73978cu: goto label_73978c;
        case 0x739790u: goto label_739790;
        case 0x739794u: goto label_739794;
        case 0x739798u: goto label_739798;
        case 0x73979cu: goto label_73979c;
        case 0x7397a0u: goto label_7397a0;
        case 0x7397a4u: goto label_7397a4;
        case 0x7397a8u: goto label_7397a8;
        case 0x7397acu: goto label_7397ac;
        case 0x7397b0u: goto label_7397b0;
        case 0x7397b4u: goto label_7397b4;
        case 0x7397b8u: goto label_7397b8;
        case 0x7397bcu: goto label_7397bc;
        case 0x7397c0u: goto label_7397c0;
        case 0x7397c4u: goto label_7397c4;
        case 0x7397c8u: goto label_7397c8;
        case 0x7397ccu: goto label_7397cc;
        case 0x7397d0u: goto label_7397d0;
        case 0x7397d4u: goto label_7397d4;
        case 0x7397d8u: goto label_7397d8;
        case 0x7397dcu: goto label_7397dc;
        case 0x7397e0u: goto label_7397e0;
        case 0x7397e4u: goto label_7397e4;
        case 0x7397e8u: goto label_7397e8;
        case 0x7397ecu: goto label_7397ec;
        case 0x7397f0u: goto label_7397f0;
        case 0x7397f4u: goto label_7397f4;
        case 0x7397f8u: goto label_7397f8;
        case 0x7397fcu: goto label_7397fc;
        case 0x739800u: goto label_739800;
        case 0x739804u: goto label_739804;
        case 0x739808u: goto label_739808;
        case 0x73980cu: goto label_73980c;
        case 0x739810u: goto label_739810;
        case 0x739814u: goto label_739814;
        case 0x739818u: goto label_739818;
        case 0x73981cu: goto label_73981c;
        case 0x739820u: goto label_739820;
        case 0x739824u: goto label_739824;
        case 0x739828u: goto label_739828;
        case 0x73982cu: goto label_73982c;
        case 0x739830u: goto label_739830;
        case 0x739834u: goto label_739834;
        case 0x739838u: goto label_739838;
        case 0x73983cu: goto label_73983c;
        case 0x739840u: goto label_739840;
        case 0x739844u: goto label_739844;
        case 0x739848u: goto label_739848;
        case 0x73984cu: goto label_73984c;
        case 0x739850u: goto label_739850;
        case 0x739854u: goto label_739854;
        case 0x739858u: goto label_739858;
        case 0x73985cu: goto label_73985c;
        case 0x739860u: goto label_739860;
        case 0x739864u: goto label_739864;
        case 0x739868u: goto label_739868;
        case 0x73986cu: goto label_73986c;
        case 0x739870u: goto label_739870;
        case 0x739874u: goto label_739874;
        case 0x739878u: goto label_739878;
        case 0x73987cu: goto label_73987c;
        case 0x739880u: goto label_739880;
        case 0x739884u: goto label_739884;
        case 0x739888u: goto label_739888;
        case 0x73988cu: goto label_73988c;
        case 0x739890u: goto label_739890;
        case 0x739894u: goto label_739894;
        case 0x739898u: goto label_739898;
        case 0x73989cu: goto label_73989c;
        case 0x7398a0u: goto label_7398a0;
        case 0x7398a4u: goto label_7398a4;
        case 0x7398a8u: goto label_7398a8;
        case 0x7398acu: goto label_7398ac;
        case 0x7398b0u: goto label_7398b0;
        case 0x7398b4u: goto label_7398b4;
        case 0x7398b8u: goto label_7398b8;
        case 0x7398bcu: goto label_7398bc;
        case 0x7398c0u: goto label_7398c0;
        case 0x7398c4u: goto label_7398c4;
        case 0x7398c8u: goto label_7398c8;
        case 0x7398ccu: goto label_7398cc;
        case 0x7398d0u: goto label_7398d0;
        case 0x7398d4u: goto label_7398d4;
        case 0x7398d8u: goto label_7398d8;
        case 0x7398dcu: goto label_7398dc;
        case 0x7398e0u: goto label_7398e0;
        case 0x7398e4u: goto label_7398e4;
        case 0x7398e8u: goto label_7398e8;
        case 0x7398ecu: goto label_7398ec;
        case 0x7398f0u: goto label_7398f0;
        case 0x7398f4u: goto label_7398f4;
        case 0x7398f8u: goto label_7398f8;
        case 0x7398fcu: goto label_7398fc;
        case 0x739900u: goto label_739900;
        case 0x739904u: goto label_739904;
        case 0x739908u: goto label_739908;
        case 0x73990cu: goto label_73990c;
        case 0x739910u: goto label_739910;
        case 0x739914u: goto label_739914;
        case 0x739918u: goto label_739918;
        case 0x73991cu: goto label_73991c;
        case 0x739920u: goto label_739920;
        case 0x739924u: goto label_739924;
        case 0x739928u: goto label_739928;
        case 0x73992cu: goto label_73992c;
        case 0x739930u: goto label_739930;
        case 0x739934u: goto label_739934;
        case 0x739938u: goto label_739938;
        case 0x73993cu: goto label_73993c;
        case 0x739940u: goto label_739940;
        case 0x739944u: goto label_739944;
        case 0x739948u: goto label_739948;
        case 0x73994cu: goto label_73994c;
        case 0x739950u: goto label_739950;
        case 0x739954u: goto label_739954;
        case 0x739958u: goto label_739958;
        case 0x73995cu: goto label_73995c;
        case 0x739960u: goto label_739960;
        case 0x739964u: goto label_739964;
        case 0x739968u: goto label_739968;
        case 0x73996cu: goto label_73996c;
        case 0x739970u: goto label_739970;
        case 0x739974u: goto label_739974;
        case 0x739978u: goto label_739978;
        case 0x73997cu: goto label_73997c;
        case 0x739980u: goto label_739980;
        case 0x739984u: goto label_739984;
        case 0x739988u: goto label_739988;
        case 0x73998cu: goto label_73998c;
        case 0x739990u: goto label_739990;
        case 0x739994u: goto label_739994;
        case 0x739998u: goto label_739998;
        case 0x73999cu: goto label_73999c;
        case 0x7399a0u: goto label_7399a0;
        case 0x7399a4u: goto label_7399a4;
        case 0x7399a8u: goto label_7399a8;
        case 0x7399acu: goto label_7399ac;
        case 0x7399b0u: goto label_7399b0;
        case 0x7399b4u: goto label_7399b4;
        case 0x7399b8u: goto label_7399b8;
        case 0x7399bcu: goto label_7399bc;
        case 0x7399c0u: goto label_7399c0;
        case 0x7399c4u: goto label_7399c4;
        case 0x7399c8u: goto label_7399c8;
        case 0x7399ccu: goto label_7399cc;
        case 0x7399d0u: goto label_7399d0;
        case 0x7399d4u: goto label_7399d4;
        case 0x7399d8u: goto label_7399d8;
        case 0x7399dcu: goto label_7399dc;
        case 0x7399e0u: goto label_7399e0;
        case 0x7399e4u: goto label_7399e4;
        case 0x7399e8u: goto label_7399e8;
        case 0x7399ecu: goto label_7399ec;
        default: break;
    }

    ctx->pc = 0x7391f8u;

label_7391f8:
    // 0x7391f8: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x7391f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
label_7391fc:
    // 0x7391fc: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x7391fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
label_739200:
    // 0x739200: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x739200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
label_739204:
    // 0x739204: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x739204u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_739208:
    // 0x739208: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x739208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
label_73920c:
    // 0x73920c: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x73920cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
label_739210:
    // 0x739210: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x739210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
label_739214:
    // 0x739214: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x739214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
label_739218:
    // 0x739218: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x739218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
label_73921c:
    // 0x73921c: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x73921cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
label_739220:
    // 0x739220: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x739220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
label_739224:
    // 0x739224: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x739224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_739228:
    // 0x739228: 0xe7b401e0  swc1        $f20, 0x1E0($sp)
    ctx->pc = 0x739228u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_73922c:
    // 0x73922c: 0xc1782b0  jal         func_5E0AC0
label_739230:
    if (ctx->pc == 0x739230u) {
        ctx->pc = 0x739230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73922Cu;
        // 0x739230: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739234u;
        goto label_739234;
    }
    ctx->pc = 0x73922Cu;
    SET_GPR_U32(ctx, 31, 0x739234u);
    ctx->pc = 0x739230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73922Cu;
    // 0x739230: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73922Cu, 0x739234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739234u;
label_739234:
    // 0x739234: 0xc1c8b2c  jal         func_722CB0
label_739238:
    if (ctx->pc == 0x739238u) {
        ctx->pc = 0x739238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739234u;
        // 0x739238: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73923Cu;
        goto label_73923c;
    }
    ctx->pc = 0x739234u;
    SET_GPR_U32(ctx, 31, 0x73923Cu);
    ctx->pc = 0x739238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739234u;
    // 0x739238: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x739234u, 0x73923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73923Cu;
label_73923c:
    // 0x73923c: 0xc1782b6  jal         func_5E0AD8
label_739240:
    if (ctx->pc == 0x739240u) {
        ctx->pc = 0x739240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73923Cu;
        // 0x739240: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739244u;
        goto label_739244;
    }
    ctx->pc = 0x73923Cu;
    SET_GPR_U32(ctx, 31, 0x739244u);
    ctx->pc = 0x739240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73923Cu;
    // 0x739240: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x73923Cu, 0x739244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739244u;
label_739244:
    // 0x739244: 0xc1c8b2c  jal         func_722CB0
label_739248:
    if (ctx->pc == 0x739248u) {
        ctx->pc = 0x739248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739244u;
        // 0x739248: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73924Cu;
        goto label_73924c;
    }
    ctx->pc = 0x739244u;
    SET_GPR_U32(ctx, 31, 0x73924Cu);
    ctx->pc = 0x739248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739244u;
    // 0x739248: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x739244u, 0x73924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73924Cu;
label_73924c:
    // 0x73924c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x73924cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_739250:
    // 0x739250: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x739250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_739254:
    // 0x739254: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x739254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_739258:
    // 0x739258: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_73925c:
    if (ctx->pc == 0x73925Cu) {
        ctx->pc = 0x73925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739258u;
        // 0x73925c: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739260u;
        goto label_739260;
    }
    ctx->pc = 0x739258u;
    {
        const bool branch_taken_0x739258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739258u;
        // 0x73925c: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739258) {
            ctx->pc = 0x739278u;
            goto label_739278;
        }
    }
    ctx->pc = 0x739260u;
label_739260:
    // 0x739260: 0x926300bd  lbu         $v1, 0xBD($s3)
    ctx->pc = 0x739260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
label_739264:
    // 0x739264: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x739264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_739268:
    // 0x739268: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_73926c:
    if (ctx->pc == 0x73926Cu) {
        ctx->pc = 0x73926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739268u;
        // 0x73926c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739270u;
        goto label_739270;
    }
    ctx->pc = 0x739268u;
    {
        const bool branch_taken_0x739268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739268u;
        // 0x73926c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739268) {
            ctx->pc = 0x739278u;
            goto label_739278;
        }
    }
    ctx->pc = 0x739270u;
label_739270:
    // 0x739270: 0x148201d2  bne         $a0, $v0, . + 4 + (0x1D2 << 2)
label_739274:
    if (ctx->pc == 0x739274u) {
        ctx->pc = 0x739274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739270u;
        // 0x739274: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739278u;
        goto label_739278;
    }
    ctx->pc = 0x739270u;
    {
        const bool branch_taken_0x739270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x739274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739270u;
        // 0x739274: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739270) {
            ctx->pc = 0x7399BCu;
            goto label_7399bc;
        }
    }
    ctx->pc = 0x739278u;
label_739278:
    // 0x739278: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x739278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_73927c:
    // 0x73927c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x73927cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_739280:
    // 0x739280: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_739284:
    if (ctx->pc == 0x739284u) {
        ctx->pc = 0x739284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739280u;
        // 0x739284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739288u;
        goto label_739288;
    }
    ctx->pc = 0x739280u;
    {
        const bool branch_taken_0x739280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739280u;
        // 0x739284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739280) {
            ctx->pc = 0x739298u;
            goto label_739298;
        }
    }
    ctx->pc = 0x739288u;
label_739288:
    // 0x739288: 0xc1040b4  jal         func_4102D0
label_73928c:
    if (ctx->pc == 0x73928Cu) {
        ctx->pc = 0x739290u;
        goto label_739290;
    }
    ctx->pc = 0x739288u;
    SET_GPR_U32(ctx, 31, 0x739290u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x739288u, 0x739290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739290u;
label_739290:
    // 0x739290: 0x10000002  b           . + 4 + (0x2 << 2)
label_739294:
    if (ctx->pc == 0x739294u) {
        ctx->pc = 0x739294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739290u;
        // 0x739294: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739298u;
        goto label_739298;
    }
    ctx->pc = 0x739290u;
    {
        const bool branch_taken_0x739290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739290u;
        // 0x739294: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739290) {
            ctx->pc = 0x73929Cu;
            goto label_73929c;
        }
    }
    ctx->pc = 0x739298u;
label_739298:
    // 0x739298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x739298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_73929c:
    // 0x73929c: 0x144001c7  bnez        $v0, . + 4 + (0x1C7 << 2)
label_7392a0:
    if (ctx->pc == 0x7392A0u) {
        ctx->pc = 0x7392A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73929Cu;
        // 0x7392a0: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392A4u;
        goto label_7392a4;
    }
    ctx->pc = 0x73929Cu;
    {
        const bool branch_taken_0x73929c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7392A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73929Cu;
        // 0x7392a0: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73929c) {
            ctx->pc = 0x7399BCu;
            goto label_7399bc;
        }
    }
    ctx->pc = 0x7392A4u;
label_7392a4:
    // 0x7392a4: 0xc175730  jal         func_5D5CC0
label_7392a8:
    if (ctx->pc == 0x7392A8u) {
        ctx->pc = 0x7392ACu;
        goto label_7392ac;
    }
    ctx->pc = 0x7392A4u;
    SET_GPR_U32(ctx, 31, 0x7392ACu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7392A4u, 0x7392ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7392ACu;
label_7392ac:
    // 0x7392ac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7392acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7392b0:
    // 0x7392b0: 0x104301c1  beq         $v0, $v1, . + 4 + (0x1C1 << 2)
label_7392b4:
    if (ctx->pc == 0x7392B4u) {
        ctx->pc = 0x7392B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392B0u;
        // 0x7392b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392B8u;
        goto label_7392b8;
    }
    ctx->pc = 0x7392B0u;
    {
        const bool branch_taken_0x7392b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7392B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392B0u;
        // 0x7392b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7392b0) {
            ctx->pc = 0x7399B8u;
            goto label_7399b8;
        }
    }
    ctx->pc = 0x7392B8u;
label_7392b8:
    // 0x7392b8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7392b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7392bc:
    // 0x7392bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_7392c0:
    if (ctx->pc == 0x7392C0u) {
        ctx->pc = 0x7392C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392BCu;
        // 0x7392c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392C4u;
        goto label_7392c4;
    }
    ctx->pc = 0x7392BCu;
    {
        const bool branch_taken_0x7392bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7392C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392BCu;
        // 0x7392c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7392bc) {
            ctx->pc = 0x7392D8u;
            goto label_7392d8;
        }
    }
    ctx->pc = 0x7392C4u;
label_7392c4:
    // 0x7392c4: 0x926300bd  lbu         $v1, 0xBD($s3)
    ctx->pc = 0x7392c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
label_7392c8:
    // 0x7392c8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_7392cc:
    if (ctx->pc == 0x7392CCu) {
        ctx->pc = 0x7392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392C8u;
        // 0x7392cc: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392D0u;
        goto label_7392d0;
    }
    ctx->pc = 0x7392C8u;
    {
        const bool branch_taken_0x7392c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7392c8) {
            ctx->pc = 0x7392CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7392C8u;
            // 0x7392cc: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7392DCu;
            goto label_7392dc;
        }
    }
    ctx->pc = 0x7392D0u;
label_7392d0:
    // 0x7392d0: 0xc1ceac4  jal         func_73AB10
label_7392d4:
    if (ctx->pc == 0x7392D4u) {
        ctx->pc = 0x7392D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392D0u;
        // 0x7392d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392D8u;
        goto label_7392d8;
    }
    ctx->pc = 0x7392D0u;
    SET_GPR_U32(ctx, 31, 0x7392D8u);
    ctx->pc = 0x7392D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7392D0u;
    // 0x7392d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AB10u, 0x7392D0u, 0x7392D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7392D8u;
label_7392d8:
    // 0x7392d8: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x7392d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_7392dc:
    // 0x7392dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7392e0:
    if (ctx->pc == 0x7392E0u) {
        ctx->pc = 0x7392E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392DCu;
        // 0x7392e0: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392E4u;
        goto label_7392e4;
    }
    ctx->pc = 0x7392DCu;
    {
        const bool branch_taken_0x7392dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7392E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392DCu;
        // 0x7392e0: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7392dc) {
            ctx->pc = 0x7392ECu;
            goto label_7392ec;
        }
    }
    ctx->pc = 0x7392E4u;
label_7392e4:
    // 0x7392e4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7392e8:
    if (ctx->pc == 0x7392E8u) {
        ctx->pc = 0x7392E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392E4u;
        // 0x7392e8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392ECu;
        goto label_7392ec;
    }
    ctx->pc = 0x7392E4u;
    {
        const bool branch_taken_0x7392e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7392E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392E4u;
        // 0x7392e8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7392e4) {
            ctx->pc = 0x7392F0u;
            goto label_7392f0;
        }
    }
    ctx->pc = 0x7392ECu;
label_7392ec:
    // 0x7392ec: 0x927000bc  lbu         $s0, 0xBC($s3)
    ctx->pc = 0x7392ecu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
label_7392f0:
    // 0x7392f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7392f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7392f4:
    // 0x7392f4: 0xc1cbe5a  jal         func_72F968
label_7392f8:
    if (ctx->pc == 0x7392F8u) {
        ctx->pc = 0x7392F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392F4u;
        // 0x7392f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7392FCu;
        goto label_7392fc;
    }
    ctx->pc = 0x7392F4u;
    SET_GPR_U32(ctx, 31, 0x7392FCu);
    ctx->pc = 0x7392F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7392F4u;
    // 0x7392f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F968u, 0x7392F4u, 0x7392FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7392FCu;
label_7392fc:
    // 0x7392fc: 0xc1cc55e  jal         func_731578
label_739300:
    if (ctx->pc == 0x739300u) {
        ctx->pc = 0x739300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7392FCu;
        // 0x739300: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739304u;
        goto label_739304;
    }
    ctx->pc = 0x7392FCu;
    SET_GPR_U32(ctx, 31, 0x739304u);
    ctx->pc = 0x739300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7392FCu;
    // 0x739300: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731578u, 0x7392FCu, 0x739304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739304u;
label_739304:
    // 0x739304: 0xc1ce40e  jal         func_739038
label_739308:
    if (ctx->pc == 0x739308u) {
        ctx->pc = 0x739308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739304u;
        // 0x739308: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73930Cu;
        goto label_73930c;
    }
    ctx->pc = 0x739304u;
    SET_GPR_U32(ctx, 31, 0x73930Cu);
    ctx->pc = 0x739308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739304u;
    // 0x739308: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x739038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x739038u, 0x739304u, 0x73930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73930Cu;
label_73930c:
    // 0x73930c: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x73930cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
label_739310:
    // 0x739310: 0xc175ddc  jal         func_5D7770
label_739314:
    if (ctx->pc == 0x739314u) {
        ctx->pc = 0x739314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739310u;
        // 0x739314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739318u;
        goto label_739318;
    }
    ctx->pc = 0x739310u;
    SET_GPR_U32(ctx, 31, 0x739318u);
    ctx->pc = 0x739314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739310u;
    // 0x739314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x739310u, 0x739318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739318u;
label_739318:
    // 0x739318: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x739318u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73931c:
    // 0x73931c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739320:
    // 0x739320: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_739324:
    if (ctx->pc == 0x739324u) {
        ctx->pc = 0x739324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739320u;
        // 0x739324: 0x2403011c  addiu       $v1, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739328u;
        goto label_739328;
    }
    ctx->pc = 0x739320u;
    {
        const bool branch_taken_0x739320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x739320) {
            ctx->pc = 0x739324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739320u;
            // 0x739324: 0x2403011c  addiu       $v1, $zero, 0x11C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739350u;
            goto label_739350;
        }
    }
    ctx->pc = 0x739328u;
label_739328:
    // 0x739328: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_73932c:
    if (ctx->pc == 0x73932Cu) {
        ctx->pc = 0x73932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739328u;
        // 0x73932c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739330u;
        goto label_739330;
    }
    ctx->pc = 0x739328u;
    {
        const bool branch_taken_0x739328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739328u;
        // 0x73932c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739328) {
            ctx->pc = 0x739348u;
            goto label_739348;
        }
    }
    ctx->pc = 0x739330u;
label_739330:
    // 0x739330: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_739334:
    if (ctx->pc == 0x739334u) {
        ctx->pc = 0x739334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739330u;
        // 0x739334: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739338u;
        goto label_739338;
    }
    ctx->pc = 0x739330u;
    {
        const bool branch_taken_0x739330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x739334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739330u;
        // 0x739334: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739330) {
            ctx->pc = 0x739358u;
            goto label_739358;
        }
    }
    ctx->pc = 0x739338u;
label_739338:
    // 0x739338: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_73933c:
    if (ctx->pc == 0x73933Cu) {
        ctx->pc = 0x73933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739338u;
        // 0x73933c: 0x240200b9  addiu       $v0, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739340u;
        goto label_739340;
    }
    ctx->pc = 0x739338u;
    {
        const bool branch_taken_0x739338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739338u;
        // 0x73933c: 0x240200b9  addiu       $v0, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739338) {
            ctx->pc = 0x739364u;
            goto label_739364;
        }
    }
    ctx->pc = 0x739340u;
label_739340:
    // 0x739340: 0x10000009  b           . + 4 + (0x9 << 2)
label_739344:
    if (ctx->pc == 0x739344u) {
        ctx->pc = 0x739348u;
        goto label_739348;
    }
    ctx->pc = 0x739340u;
    {
        const bool branch_taken_0x739340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x739340) {
            ctx->pc = 0x739368u;
            goto label_739368;
        }
    }
    ctx->pc = 0x739348u;
label_739348:
    // 0x739348: 0x10000006  b           . + 4 + (0x6 << 2)
label_73934c:
    if (ctx->pc == 0x73934Cu) {
        ctx->pc = 0x73934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739348u;
        // 0x73934c: 0x24020248  addiu       $v0, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739350u;
        goto label_739350;
    }
    ctx->pc = 0x739348u;
    {
        const bool branch_taken_0x739348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739348u;
        // 0x73934c: 0x24020248  addiu       $v0, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739348) {
            ctx->pc = 0x739364u;
            goto label_739364;
        }
    }
    ctx->pc = 0x739350u;
label_739350:
    // 0x739350: 0x10000005  b           . + 4 + (0x5 << 2)
label_739354:
    if (ctx->pc == 0x739354u) {
        ctx->pc = 0x739354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739350u;
        // 0x739354: 0xafa30134  sw          $v1, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739358u;
        goto label_739358;
    }
    ctx->pc = 0x739350u;
    {
        const bool branch_taken_0x739350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739350u;
        // 0x739354: 0xafa30134  sw          $v1, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739350) {
            ctx->pc = 0x739368u;
            goto label_739368;
        }
    }
    ctx->pc = 0x739358u;
label_739358:
    // 0x739358: 0x240f013a  addiu       $t7, $zero, 0x13A
    ctx->pc = 0x739358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
label_73935c:
    // 0x73935c: 0x10000002  b           . + 4 + (0x2 << 2)
label_739360:
    if (ctx->pc == 0x739360u) {
        ctx->pc = 0x739360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73935Cu;
        // 0x739360: 0xafaf0134  sw          $t7, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739364u;
        goto label_739364;
    }
    ctx->pc = 0x73935Cu;
    {
        const bool branch_taken_0x73935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73935Cu;
        // 0x739360: 0xafaf0134  sw          $t7, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73935c) {
            ctx->pc = 0x739368u;
            goto label_739368;
        }
    }
    ctx->pc = 0x739364u;
label_739364:
    // 0x739364: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x739364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_739368:
    // 0x739368: 0xc1cd49e  jal         func_735278
label_73936c:
    if (ctx->pc == 0x73936Cu) {
        ctx->pc = 0x73936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739368u;
        // 0x73936c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739370u;
        goto label_739370;
    }
    ctx->pc = 0x739368u;
    SET_GPR_U32(ctx, 31, 0x739370u);
    ctx->pc = 0x73936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739368u;
    // 0x73936c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735278u, 0x739368u, 0x739370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739370u;
label_739370:
    // 0x739370: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x739370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_739374:
    // 0x739374: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x739374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_739378:
    // 0x739378: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x739378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_73937c:
    // 0x73937c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_739380:
    if (ctx->pc == 0x739380u) {
        ctx->pc = 0x739380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73937Cu;
        // 0x739380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739384u;
        goto label_739384;
    }
    ctx->pc = 0x73937Cu;
    {
        const bool branch_taken_0x73937c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73937Cu;
        // 0x739380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73937c) {
            ctx->pc = 0x739394u;
            goto label_739394;
        }
    }
    ctx->pc = 0x739384u;
label_739384:
    // 0x739384: 0xc1037c6  jal         func_40DF18
label_739388:
    if (ctx->pc == 0x739388u) {
        ctx->pc = 0x73938Cu;
        goto label_73938c;
    }
    ctx->pc = 0x739384u;
    SET_GPR_U32(ctx, 31, 0x73938Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x739384u, 0x73938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73938Cu;
label_73938c:
    // 0x73938c: 0x10000002  b           . + 4 + (0x2 << 2)
label_739390:
    if (ctx->pc == 0x739390u) {
        ctx->pc = 0x739390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73938Cu;
        // 0x739390: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739394u;
        goto label_739394;
    }
    ctx->pc = 0x73938Cu;
    {
        const bool branch_taken_0x73938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73938Cu;
        // 0x739390: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73938c) {
            ctx->pc = 0x739398u;
            goto label_739398;
        }
    }
    ctx->pc = 0x739394u;
label_739394:
    // 0x739394: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x739394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_739398:
    // 0x739398: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_73939c:
    if (ctx->pc == 0x73939Cu) {
        ctx->pc = 0x7393A0u;
        goto label_7393a0;
    }
    ctx->pc = 0x739398u;
    {
        const bool branch_taken_0x739398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x739398) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393A0u;
label_7393a0:
    // 0x7393a0: 0xc1a0d20  jal         func_683480
label_7393a4:
    if (ctx->pc == 0x7393A4u) {
        ctx->pc = 0x7393A8u;
        goto label_7393a8;
    }
    ctx->pc = 0x7393A0u;
    SET_GPR_U32(ctx, 31, 0x7393A8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7393A0u, 0x7393A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7393A8u;
label_7393a8:
    // 0x7393a8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x7393a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_7393ac:
    // 0x7393ac: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
label_7393b0:
    if (ctx->pc == 0x7393B0u) {
        ctx->pc = 0x7393B4u;
        goto label_7393b4;
    }
    ctx->pc = 0x7393ACu;
    {
        const bool branch_taken_0x7393ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7393ac) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393B4u;
label_7393b4:
    // 0x7393b4: 0x926200bc  lbu         $v0, 0xBC($s3)
    ctx->pc = 0x7393b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
label_7393b8:
    // 0x7393b8: 0x1450001b  bne         $v0, $s0, . + 4 + (0x1B << 2)
label_7393bc:
    if (ctx->pc == 0x7393BCu) {
        ctx->pc = 0x7393BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393B8u;
        // 0x7393bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7393C0u;
        goto label_7393c0;
    }
    ctx->pc = 0x7393B8u;
    {
        const bool branch_taken_0x7393b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7393BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393B8u;
        // 0x7393bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7393b8) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393C0u;
label_7393c0:
    // 0x7393c0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7393c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7393c4:
    // 0x7393c4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_7393c8:
    if (ctx->pc == 0x7393C8u) {
        ctx->pc = 0x7393C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393C4u;
        // 0x7393c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7393CCu;
        goto label_7393cc;
    }
    ctx->pc = 0x7393C4u;
    {
        const bool branch_taken_0x7393c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7393C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393C4u;
        // 0x7393c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7393c4) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393CCu;
label_7393cc:
    // 0x7393cc: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_7393d0:
    if (ctx->pc == 0x7393D0u) {
        ctx->pc = 0x7393D4u;
        goto label_7393d4;
    }
    ctx->pc = 0x7393CCu;
    {
        const bool branch_taken_0x7393cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7393cc) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393D4u;
label_7393d4:
    // 0x7393d4: 0xc1c8bee  jal         func_722FB8
label_7393d8:
    if (ctx->pc == 0x7393D8u) {
        ctx->pc = 0x7393D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393D4u;
        // 0x7393d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7393DCu;
        goto label_7393dc;
    }
    ctx->pc = 0x7393D4u;
    SET_GPR_U32(ctx, 31, 0x7393DCu);
    ctx->pc = 0x7393D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7393D4u;
    // 0x7393d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FB8u, 0x7393D4u, 0x7393DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7393DCu;
label_7393dc:
    // 0x7393dc: 0x2443fff2  addiu       $v1, $v0, -0xE
    ctx->pc = 0x7393dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
label_7393e0:
    // 0x7393e0: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x7393e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_7393e4:
    // 0x7393e4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7393e8:
    if (ctx->pc == 0x7393E8u) {
        ctx->pc = 0x7393E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393E4u;
        // 0x7393e8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7393ECu;
        goto label_7393ec;
    }
    ctx->pc = 0x7393E4u;
    {
        const bool branch_taken_0x7393e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7393E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7393E4u;
        // 0x7393e8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7393e4) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x7393ECu;
label_7393ec:
    // 0x7393ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7393ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7393f0:
    // 0x7393f0: 0x24429fd0  addiu       $v0, $v0, -0x6030
    ctx->pc = 0x7393f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942672));
label_7393f4:
    // 0x7393f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7393f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7393f8:
    // 0x7393f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7393f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7393fc:
    // 0x7393fc: 0x800008  jr          $a0
label_739400:
    if (ctx->pc == 0x739400u) {
        ctx->pc = 0x739404u;
        goto label_739404;
    }
    ctx->pc = 0x7393FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x739404u: goto label_739404;
            case 0x73940Cu: goto label_73940c;
            case 0x739414u: goto label_739414;
            case 0x73941Cu: goto label_73941c;
            case 0x739424u: goto label_739424;
            case 0x739428u: goto label_739428;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7393FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x739404u;
label_739404:
    // 0x739404: 0x10000008  b           . + 4 + (0x8 << 2)
label_739408:
    if (ctx->pc == 0x739408u) {
        ctx->pc = 0x739408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739404u;
        // 0x739408: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73940Cu;
        goto label_73940c;
    }
    ctx->pc = 0x739404u;
    {
        const bool branch_taken_0x739404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739404u;
        // 0x739408: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739404) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x73940Cu;
label_73940c:
    // 0x73940c: 0x10000006  b           . + 4 + (0x6 << 2)
label_739410:
    if (ctx->pc == 0x739410u) {
        ctx->pc = 0x739410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73940Cu;
        // 0x739410: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739414u;
        goto label_739414;
    }
    ctx->pc = 0x73940Cu;
    {
        const bool branch_taken_0x73940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73940Cu;
        // 0x739410: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73940c) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x739414u;
label_739414:
    // 0x739414: 0x10000004  b           . + 4 + (0x4 << 2)
label_739418:
    if (ctx->pc == 0x739418u) {
        ctx->pc = 0x739418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739414u;
        // 0x739418: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73941Cu;
        goto label_73941c;
    }
    ctx->pc = 0x739414u;
    {
        const bool branch_taken_0x739414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739414u;
        // 0x739418: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739414) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x73941Cu;
label_73941c:
    // 0x73941c: 0x10000002  b           . + 4 + (0x2 << 2)
label_739420:
    if (ctx->pc == 0x739420u) {
        ctx->pc = 0x739420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73941Cu;
        // 0x739420: 0x24160008  addiu       $s6, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739424u;
        goto label_739424;
    }
    ctx->pc = 0x73941Cu;
    {
        const bool branch_taken_0x73941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73941Cu;
        // 0x739420: 0x24160008  addiu       $s6, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73941c) {
            ctx->pc = 0x739428u;
            goto label_739428;
        }
    }
    ctx->pc = 0x739424u;
label_739424:
    // 0x739424: 0x24160010  addiu       $s6, $zero, 0x10
    ctx->pc = 0x739424u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_739428:
    // 0x739428: 0xc1cada6  jal         func_72B698
label_73942c:
    if (ctx->pc == 0x73942Cu) {
        ctx->pc = 0x73942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739428u;
        // 0x73942c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739430u;
        goto label_739430;
    }
    ctx->pc = 0x739428u;
    SET_GPR_U32(ctx, 31, 0x739430u);
    ctx->pc = 0x73942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739428u;
    // 0x73942c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x739428u, 0x739430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739430u;
label_739430:
    // 0x739430: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x739430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_739434:
    // 0x739434: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x739434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_739438:
    // 0x739438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x739438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73943c:
    // 0x73943c: 0xc1ca930  jal         func_72A4C0
label_739440:
    if (ctx->pc == 0x739440u) {
        ctx->pc = 0x739440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73943Cu;
        // 0x739440: 0x8666000c  lh          $a2, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739444u;
        goto label_739444;
    }
    ctx->pc = 0x73943Cu;
    SET_GPR_U32(ctx, 31, 0x739444u);
    ctx->pc = 0x739440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73943Cu;
    // 0x739440: 0x8666000c  lh          $a2, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73943Cu, 0x739444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739444u;
label_739444:
    // 0x739444: 0xc1caace  jal         func_72AB38
label_739448:
    if (ctx->pc == 0x739448u) {
        ctx->pc = 0x73944Cu;
        goto label_73944c;
    }
    ctx->pc = 0x739444u;
    SET_GPR_U32(ctx, 31, 0x73944Cu);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x739444u, 0x73944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73944Cu;
label_73944c:
    // 0x73944c: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x73944cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_739450:
    // 0x739450: 0xc1cab5e  jal         func_72AD78
label_739454:
    if (ctx->pc == 0x739454u) {
        ctx->pc = 0x739454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739450u;
        // 0x739454: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739458u;
        goto label_739458;
    }
    ctx->pc = 0x739450u;
    SET_GPR_U32(ctx, 31, 0x739458u);
    ctx->pc = 0x739454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739450u;
    // 0x739454: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x739450u, 0x739458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739458u;
label_739458:
    // 0x739458: 0xc1cad00  jal         func_72B400
label_73945c:
    if (ctx->pc == 0x73945Cu) {
        ctx->pc = 0x73945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739458u;
        // 0x73945c: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739460u;
        goto label_739460;
    }
    ctx->pc = 0x739458u;
    SET_GPR_U32(ctx, 31, 0x739460u);
    ctx->pc = 0x73945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739458u;
    // 0x73945c: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x739458u, 0x739460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739460u;
label_739460:
    // 0x739460: 0xc1cc1ec  jal         func_7307B0
label_739464:
    if (ctx->pc == 0x739464u) {
        ctx->pc = 0x739464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739460u;
        // 0x739464: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739468u;
        goto label_739468;
    }
    ctx->pc = 0x739460u;
    SET_GPR_U32(ctx, 31, 0x739468u);
    ctx->pc = 0x739464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739460u;
    // 0x739464: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x739460u, 0x739468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739468u;
label_739468:
    // 0x739468: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x739468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_73946c:
    // 0x73946c: 0xc1c8b24  jal         func_722C90
label_739470:
    if (ctx->pc == 0x739470u) {
        ctx->pc = 0x739470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73946Cu;
        // 0x739470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739474u;
        goto label_739474;
    }
    ctx->pc = 0x73946Cu;
    SET_GPR_U32(ctx, 31, 0x739474u);
    ctx->pc = 0x739470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73946Cu;
    // 0x739470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73946Cu, 0x739474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739474u;
label_739474:
    // 0x739474: 0x8e68000c  lw          $t0, 0xC($s3)
    ctx->pc = 0x739474u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_739478:
    // 0x739478: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x739478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_73947c:
    // 0x73947c: 0x15020051  bne         $t0, $v0, . + 4 + (0x51 << 2)
label_739480:
    if (ctx->pc == 0x739480u) {
        ctx->pc = 0x739480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73947Cu;
        // 0x739480: 0x39020002  xori        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739484u;
        goto label_739484;
    }
    ctx->pc = 0x73947Cu;
    {
        const bool branch_taken_0x73947c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x739480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73947Cu;
        // 0x739480: 0x39020002  xori        $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73947c) {
            ctx->pc = 0x7395C4u;
            goto label_7395c4;
        }
    }
    ctx->pc = 0x739484u;
label_739484:
    // 0x739484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x739484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739488:
    // 0x739488: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x739488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_73948c:
    // 0x73948c: 0xc1c8b24  jal         func_722C90
label_739490:
    if (ctx->pc == 0x739490u) {
        ctx->pc = 0x739490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73948Cu;
        // 0x739490: 0xafa3012c  sw          $v1, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739494u;
        goto label_739494;
    }
    ctx->pc = 0x73948Cu;
    SET_GPR_U32(ctx, 31, 0x739494u);
    ctx->pc = 0x739490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73948Cu;
    // 0x739490: 0xafa3012c  sw          $v1, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73948Cu, 0x739494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739494u;
label_739494:
    // 0x739494: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x739494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_739498:
    // 0x739498: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x739498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_73949c:
    // 0x73949c: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_7394a0:
    if (ctx->pc == 0x7394A0u) {
        ctx->pc = 0x7394A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73949Cu;
        // 0x7394a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7394A4u;
        goto label_7394a4;
    }
    ctx->pc = 0x73949Cu;
    {
        const bool branch_taken_0x73949c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7394A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73949Cu;
        // 0x7394a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73949c) {
            ctx->pc = 0x739540u;
            goto label_739540;
        }
    }
    ctx->pc = 0x7394A4u;
label_7394a4:
    // 0x7394a4: 0xc1c597c  jal         func_7165F0
label_7394a8:
    if (ctx->pc == 0x7394A8u) {
        ctx->pc = 0x7394ACu;
        goto label_7394ac;
    }
    ctx->pc = 0x7394A4u;
    SET_GPR_U32(ctx, 31, 0x7394ACu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7394A4u, 0x7394ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7394ACu;
label_7394ac:
    // 0x7394ac: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x7394acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_7394b0:
    // 0x7394b0: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_7394b4:
    if (ctx->pc == 0x7394B4u) {
        ctx->pc = 0x7394B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7394B0u;
        // 0x7394b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7394B8u;
        goto label_7394b8;
    }
    ctx->pc = 0x7394B0u;
    {
        const bool branch_taken_0x7394b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7394B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7394B0u;
        // 0x7394b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7394b0) {
            ctx->pc = 0x739544u;
            goto label_739544;
        }
    }
    ctx->pc = 0x7394B8u;
label_7394b8:
    // 0x7394b8: 0xc1c597c  jal         func_7165F0
label_7394bc:
    if (ctx->pc == 0x7394BCu) {
        ctx->pc = 0x7394C0u;
        goto label_7394c0;
    }
    ctx->pc = 0x7394B8u;
    SET_GPR_U32(ctx, 31, 0x7394C0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7394B8u, 0x7394C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7394C0u;
label_7394c0:
    // 0x7394c0: 0xc4410094  lwc1        $f1, 0x94($v0)
    ctx->pc = 0x7394c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7394c4:
    // 0x7394c4: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x7394c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_7394c8:
    // 0x7394c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x7394c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_7394cc:
    // 0x7394cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7394ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7394d0:
    // 0x7394d0: 0x0  nop
    ctx->pc = 0x7394d0u;
    // NOP
label_7394d4:
    // 0x7394d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7394d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7394d8:
    // 0x7394d8: 0x0  nop
    ctx->pc = 0x7394d8u;
    // NOP
label_7394dc:
    // 0x7394dc: 0x4501000c  bc1t        . + 4 + (0xC << 2)
label_7394e0:
    if (ctx->pc == 0x7394E0u) {
        ctx->pc = 0x7394E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7394DCu;
        // 0x7394e0: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7394E4u;
        goto label_7394e4;
    }
    ctx->pc = 0x7394DCu;
    {
        const bool branch_taken_0x7394dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7394E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7394DCu;
        // 0x7394e0: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7394dc) {
            ctx->pc = 0x739510u;
            goto label_739510;
        }
    }
    ctx->pc = 0x7394E4u;
label_7394e4:
    // 0x7394e4: 0xc1c597c  jal         func_7165F0
label_7394e8:
    if (ctx->pc == 0x7394E8u) {
        ctx->pc = 0x7394ECu;
        goto label_7394ec;
    }
    ctx->pc = 0x7394E4u;
    SET_GPR_U32(ctx, 31, 0x7394ECu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7394E4u, 0x7394ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7394ECu;
label_7394ec:
    // 0x7394ec: 0xc4410094  lwc1        $f1, 0x94($v0)
    ctx->pc = 0x7394ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7394f0:
    // 0x7394f0: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x7394f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
label_7394f4:
    // 0x7394f4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x7394f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_7394f8:
    // 0x7394f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7394f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7394fc:
    // 0x7394fc: 0x0  nop
    ctx->pc = 0x7394fcu;
    // NOP
label_739500:
    // 0x739500: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x739500u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_739504:
    // 0x739504: 0x0  nop
    ctx->pc = 0x739504u;
    // NOP
label_739508:
    // 0x739508: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_73950c:
    if (ctx->pc == 0x73950Cu) {
        ctx->pc = 0x73950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739508u;
        // 0x73950c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739510u;
        goto label_739510;
    }
    ctx->pc = 0x739508u;
    {
        const bool branch_taken_0x739508 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739508u;
        // 0x73950c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739508) {
            ctx->pc = 0x739514u;
            goto label_739514;
        }
    }
    ctx->pc = 0x739510u;
label_739510:
    // 0x739510: 0xafaf012c  sw          $t7, 0x12C($sp)
    ctx->pc = 0x739510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 15));
label_739514:
    // 0x739514: 0xc1c597c  jal         func_7165F0
label_739518:
    if (ctx->pc == 0x739518u) {
        ctx->pc = 0x73951Cu;
        goto label_73951c;
    }
    ctx->pc = 0x739514u;
    SET_GPR_U32(ctx, 31, 0x73951Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739514u, 0x73951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73951Cu;
label_73951c:
    // 0x73951c: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x73951cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_739520:
    // 0x739520: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x739520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
label_739524:
    // 0x739524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x739524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_739528:
    // 0x739528: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x739528u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_73952c:
    // 0x73952c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73952cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_739530:
    // 0x739530: 0x0  nop
    ctx->pc = 0x739530u;
    // NOP
label_739534:
    // 0x739534: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_739538:
    if (ctx->pc == 0x739538u) {
        ctx->pc = 0x739538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739534u;
        // 0x739538: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73953Cu;
        goto label_73953c;
    }
    ctx->pc = 0x739534u;
    {
        const bool branch_taken_0x739534 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x739538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739534u;
        // 0x739538: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739534) {
            ctx->pc = 0x739540u;
            goto label_739540;
        }
    }
    ctx->pc = 0x73953Cu;
label_73953c:
    // 0x73953c: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x73953cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
label_739540:
    // 0x739540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x739540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739544:
    // 0x739544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x739544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739548:
    // 0x739548: 0xc1e84ae  jal         func_7A12B8
label_73954c:
    if (ctx->pc == 0x73954Cu) {
        ctx->pc = 0x73954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739548u;
        // 0x73954c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739550u;
        goto label_739550;
    }
    ctx->pc = 0x739548u;
    SET_GPR_U32(ctx, 31, 0x739550u);
    ctx->pc = 0x73954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739548u;
    // 0x73954c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x739548u, 0x739550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739550u;
label_739550:
    // 0x739550: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x739550u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
label_739554:
    // 0x739554: 0x8d4ac570  lw          $t2, -0x3A90($t2)
    ctx->pc = 0x739554u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294952304)));
label_739558:
    // 0x739558: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x739558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73955c:
    // 0x73955c: 0x8fa8012c  lw          $t0, 0x12C($sp)
    ctx->pc = 0x73955cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_739560:
    // 0x739560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x739560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739564:
    // 0x739564: 0x8fa9011c  lw          $t1, 0x11C($sp)
    ctx->pc = 0x739564u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_739568:
    // 0x739568: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x739568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73956c:
    // 0x73956c: 0x140f809  jalr        $t2
label_739570:
    if (ctx->pc == 0x739570u) {
        ctx->pc = 0x739570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73956Cu;
        // 0x739570: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739574u;
        goto label_739574;
    }
    ctx->pc = 0x73956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        SET_GPR_U32(ctx, 31, 0x739574u);
        ctx->pc = 0x739570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73956Cu;
        // 0x739570: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73956Cu, 0x739574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x739574u;
label_739574:
    // 0x739574: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x739574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_739578:
    // 0x739578: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x739578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73957c:
    // 0x73957c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73957cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739580:
    // 0x739580: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x739580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739584:
    // 0x739584: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x739584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_739588:
    // 0x739588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x739588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73958c:
    // 0x73958c: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x73958cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_739590:
    // 0x739590: 0x2406404b  addiu       $a2, $zero, 0x404B
    ctx->pc = 0x739590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16459));
label_739594:
    // 0x739594: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x739594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_739598:
    // 0x739598: 0xc1e84ae  jal         func_7A12B8
label_73959c:
    if (ctx->pc == 0x73959Cu) {
        ctx->pc = 0x73959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739598u;
        // 0x73959c: 0xaf82cd20  sw          $v0, -0x32E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395A0u;
        goto label_7395a0;
    }
    ctx->pc = 0x739598u;
    SET_GPR_U32(ctx, 31, 0x7395A0u);
    ctx->pc = 0x73959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739598u;
    // 0x73959c: 0xaf82cd20  sw          $v0, -0x32E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x739598u, 0x7395A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7395A0u;
label_7395a0:
    // 0x7395a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7395a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7395a4:
    // 0x7395a4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7395a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7395a8:
    // 0x7395a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7395a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7395ac:
    // 0x7395ac: 0x8f86cd20  lw          $a2, -0x32E0($gp)
    ctx->pc = 0x7395acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954272)));
label_7395b0:
    // 0x7395b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7395b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7395b4:
    // 0x7395b4: 0x60f809  jalr        $v1
label_7395b8:
    if (ctx->pc == 0x7395B8u) {
        ctx->pc = 0x7395B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395B4u;
        // 0x7395b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395BCu;
        goto label_7395bc;
    }
    ctx->pc = 0x7395B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7395BCu);
        ctx->pc = 0x7395B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395B4u;
        // 0x7395b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7395B4u, 0x7395BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7395BCu;
label_7395bc:
    // 0x7395bc: 0x100000ff  b           . + 4 + (0xFF << 2)
label_7395c0:
    if (ctx->pc == 0x7395C0u) {
        ctx->pc = 0x7395C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395BCu;
        // 0x7395c0: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395C4u;
        goto label_7395c4;
    }
    ctx->pc = 0x7395BCu;
    {
        const bool branch_taken_0x7395bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7395C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395BCu;
        // 0x7395c0: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7395bc) {
            ctx->pc = 0x7399BCu;
            goto label_7399bc;
        }
    }
    ctx->pc = 0x7395C4u;
label_7395c4:
    // 0x7395c4: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x7395c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
label_7395c8:
    // 0x7395c8: 0x2400b  movn        $t0, $zero, $v0
    ctx->pc = 0x7395c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_7395cc:
    // 0x7395cc: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x7395ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_7395d0:
    // 0x7395d0: 0xc178416  jal         func_5E1058
label_7395d4:
    if (ctx->pc == 0x7395D4u) {
        ctx->pc = 0x7395D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395D0u;
        // 0x7395d4: 0xafa8012c  sw          $t0, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395D8u;
        goto label_7395d8;
    }
    ctx->pc = 0x7395D0u;
    SET_GPR_U32(ctx, 31, 0x7395D8u);
    ctx->pc = 0x7395D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7395D0u;
    // 0x7395d4: 0xafa8012c  sw          $t0, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x7395D0u, 0x7395D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7395D8u;
label_7395d8:
    // 0x7395d8: 0xc1782b0  jal         func_5E0AC0
label_7395dc:
    if (ctx->pc == 0x7395DCu) {
        ctx->pc = 0x7395E0u;
        goto label_7395e0;
    }
    ctx->pc = 0x7395D8u;
    SET_GPR_U32(ctx, 31, 0x7395E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7395D8u, 0x7395E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7395E0u;
label_7395e0:
    // 0x7395e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7395e4:
    if (ctx->pc == 0x7395E4u) {
        ctx->pc = 0x7395E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395E0u;
        // 0x7395e4: 0x8fb100dc  lw          $s1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395E8u;
        goto label_7395e8;
    }
    ctx->pc = 0x7395E0u;
    {
        const bool branch_taken_0x7395e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7395E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395E0u;
        // 0x7395e4: 0x8fb100dc  lw          $s1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7395e0) {
            ctx->pc = 0x739604u;
            goto label_739604;
        }
    }
    ctx->pc = 0x7395E8u;
label_7395e8:
    // 0x7395e8: 0x8fb000dc  lw          $s0, 0xDC($sp)
    ctx->pc = 0x7395e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_7395ec:
    // 0x7395ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7395ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7395f0:
    // 0x7395f0: 0xc1c8b24  jal         func_722C90
label_7395f4:
    if (ctx->pc == 0x7395F4u) {
        ctx->pc = 0x7395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395F0u;
        // 0x7395f4: 0x8fb100e0  lw          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7395F8u;
        goto label_7395f8;
    }
    ctx->pc = 0x7395F0u;
    SET_GPR_U32(ctx, 31, 0x7395F8u);
    ctx->pc = 0x7395F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7395F0u;
    // 0x7395f4: 0x8fb100e0  lw          $s1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x7395F0u, 0x7395F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7395F8u;
label_7395f8:
    // 0x7395f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7395f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7395fc:
    // 0x7395fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_739600:
    if (ctx->pc == 0x739600u) {
        ctx->pc = 0x739600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395FCu;
        // 0x739600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739604u;
        goto label_739604;
    }
    ctx->pc = 0x7395FCu;
    {
        const bool branch_taken_0x7395fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7395FCu;
        // 0x739600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7395fc) {
            ctx->pc = 0x739618u;
            goto label_739618;
        }
    }
    ctx->pc = 0x739604u;
label_739604:
    // 0x739604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x739604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739608:
    // 0x739608: 0xc1c8b24  jal         func_722C90
label_73960c:
    if (ctx->pc == 0x73960Cu) {
        ctx->pc = 0x73960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739608u;
        // 0x73960c: 0x8fb000e0  lw          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739610u;
        goto label_739610;
    }
    ctx->pc = 0x739608u;
    SET_GPR_U32(ctx, 31, 0x739610u);
    ctx->pc = 0x73960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739608u;
    // 0x73960c: 0x8fb000e0  lw          $s0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x739608u, 0x739610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739610u;
label_739610:
    // 0x739610: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x739610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739614:
    // 0x739614: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x739614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739618:
    // 0x739618: 0xc1c8b24  jal         func_722C90
label_73961c:
    if (ctx->pc == 0x73961Cu) {
        ctx->pc = 0x739620u;
        goto label_739620;
    }
    ctx->pc = 0x739618u;
    SET_GPR_U32(ctx, 31, 0x739620u);
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x739618u, 0x739620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739620u;
label_739620:
    // 0x739620: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x739620u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739624:
    // 0x739624: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x739624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_739628:
    // 0x739628: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_73962c:
    if (ctx->pc == 0x73962Cu) {
        ctx->pc = 0x73962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739628u;
        // 0x73962c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739630u;
        goto label_739630;
    }
    ctx->pc = 0x739628u;
    {
        const bool branch_taken_0x739628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739628u;
        // 0x73962c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739628) {
            ctx->pc = 0x739638u;
            goto label_739638;
        }
    }
    ctx->pc = 0x739630u;
label_739630:
    // 0x739630: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x739630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_739634:
    // 0x739634: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x739634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_739638:
    // 0x739638: 0xc1c6e80  jal         func_71BA00
label_73963c:
    if (ctx->pc == 0x73963Cu) {
        ctx->pc = 0x739640u;
        goto label_739640;
    }
    ctx->pc = 0x739638u;
    SET_GPR_U32(ctx, 31, 0x739640u);
    ctx->pc = 0x71BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BA00u, 0x739638u, 0x739640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739640u;
label_739640:
    // 0x739640: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x739640u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739644:
    // 0x739644: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x739644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_739648:
    // 0x739648: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x739648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_73964c:
    // 0x73964c: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x73964cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_739650:
    // 0x739650: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x739650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_739654:
    // 0x739654: 0x27a800f4  addiu       $t0, $sp, 0xF4
    ctx->pc = 0x739654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_739658:
    // 0x739658: 0x27a900f8  addiu       $t1, $sp, 0xF8
    ctx->pc = 0x739658u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
label_73965c:
    // 0x73965c: 0x27aa00fc  addiu       $t2, $sp, 0xFC
    ctx->pc = 0x73965cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
label_739660:
    // 0x739660: 0xc1cf4fe  jal         func_73D3F8
label_739664:
    if (ctx->pc == 0x739664u) {
        ctx->pc = 0x739664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739660u;
        // 0x739664: 0xafb50130  sw          $s5, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739668u;
        goto label_739668;
    }
    ctx->pc = 0x739660u;
    SET_GPR_U32(ctx, 31, 0x739668u);
    ctx->pc = 0x739664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739660u;
    // 0x739664: 0xafb50130  sw          $s5, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D3F8u, 0x739660u, 0x739668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739668u;
label_739668:
    // 0x739668: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x739668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73966c:
    // 0x73966c: 0x2503826  xor         $a3, $s2, $s0
    ctx->pc = 0x73966cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 16));
label_739670:
    // 0x739670: 0x28c20065  slti        $v0, $a2, 0x65
    ctx->pc = 0x739670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)101) ? 1 : 0);
label_739674:
    // 0x739674: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_739678:
    if (ctx->pc == 0x739678u) {
        ctx->pc = 0x739678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739674u;
        // 0x739678: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73967Cu;
        goto label_73967c;
    }
    ctx->pc = 0x739674u;
    {
        const bool branch_taken_0x739674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739674u;
        // 0x739678: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739674) {
            ctx->pc = 0x7396ACu;
            goto label_7396ac;
        }
    }
    ctx->pc = 0x73967Cu;
label_73967c:
    // 0x73967c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x73967cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_739680:
    // 0x739680: 0x24450ec0  addiu       $a1, $v0, 0xEC0
    ctx->pc = 0x739680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
label_739684:
    // 0x739684: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x739684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_739688:
    // 0x739688: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x739688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_73968c:
    // 0x73968c: 0x1452fff8  bne         $v0, $s2, . + 4 + (-0x8 << 2)
label_739690:
    if (ctx->pc == 0x739690u) {
        ctx->pc = 0x739690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73968Cu;
        // 0x739690: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739694u;
        goto label_739694;
    }
    ctx->pc = 0x73968Cu;
    {
        const bool branch_taken_0x73968c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x739690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73968Cu;
        // 0x739690: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73968c) {
            ctx->pc = 0x739670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_739670;
        }
    }
    ctx->pc = 0x739694u;
label_739694:
    // 0x739694: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x739694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_739698:
    // 0x739698: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x739698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_73969c:
    // 0x73969c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x73969cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7396a0:
    // 0x7396a0: 0x1470fff3  bne         $v1, $s0, . + 4 + (-0xD << 2)
label_7396a4:
    if (ctx->pc == 0x7396A4u) {
        ctx->pc = 0x7396A8u;
        goto label_7396a8;
    }
    ctx->pc = 0x7396A0u;
    {
        const bool branch_taken_0x7396a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x7396a0) {
            ctx->pc = 0x739670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_739670;
        }
    }
    ctx->pc = 0x7396A8u;
label_7396a8:
    // 0x7396a8: 0xafa6010c  sw          $a2, 0x10C($sp)
    ctx->pc = 0x7396a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 6));
label_7396ac:
    // 0x7396ac: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x7396acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_7396b0:
    // 0x7396b0: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x7396b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_7396b4:
    // 0x7396b4: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x7396b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_7396b8:
    // 0x7396b8: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x7396b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_7396bc:
    // 0x7396bc: 0x67780a  movz        $t7, $v1, $a3
    ctx->pc = 0x7396bcu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 3));
label_7396c0:
    // 0x7396c0: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7396c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7396c4:
    // 0x7396c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_7396c8:
    if (ctx->pc == 0x7396C8u) {
        ctx->pc = 0x7396C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396C4u;
        // 0x7396c8: 0xafaf010c  sw          $t7, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7396CCu;
        goto label_7396cc;
    }
    ctx->pc = 0x7396C4u;
    {
        const bool branch_taken_0x7396c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7396C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396C4u;
        // 0x7396c8: 0xafaf010c  sw          $t7, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7396c4) {
            ctx->pc = 0x7396F8u;
            goto label_7396f8;
        }
    }
    ctx->pc = 0x7396CCu;
label_7396cc:
    // 0x7396cc: 0xc1c8b24  jal         func_722C90
label_7396d0:
    if (ctx->pc == 0x7396D0u) {
        ctx->pc = 0x7396D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396CCu;
        // 0x7396d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7396D4u;
        goto label_7396d4;
    }
    ctx->pc = 0x7396CCu;
    SET_GPR_U32(ctx, 31, 0x7396D4u);
    ctx->pc = 0x7396D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7396CCu;
    // 0x7396d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x7396CCu, 0x7396D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7396D4u;
label_7396d4:
    // 0x7396d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7396d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7396d8:
    // 0x7396d8: 0xc1c8b24  jal         func_722C90
label_7396dc:
    if (ctx->pc == 0x7396DCu) {
        ctx->pc = 0x7396DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396D8u;
        // 0x7396dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7396E0u;
        goto label_7396e0;
    }
    ctx->pc = 0x7396D8u;
    SET_GPR_U32(ctx, 31, 0x7396E0u);
    ctx->pc = 0x7396DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7396D8u;
    // 0x7396dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x7396D8u, 0x7396E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7396E0u;
label_7396e0:
    // 0x7396e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7396e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7396e4:
    // 0x7396e4: 0xc1c8b2c  jal         func_722CB0
label_7396e8:
    if (ctx->pc == 0x7396E8u) {
        ctx->pc = 0x7396E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396E4u;
        // 0x7396e8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7396ECu;
        goto label_7396ec;
    }
    ctx->pc = 0x7396E4u;
    SET_GPR_U32(ctx, 31, 0x7396ECu);
    ctx->pc = 0x7396E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7396E4u;
    // 0x7396e8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x7396E4u, 0x7396ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7396ECu;
label_7396ec:
    // 0x7396ec: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7396ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7396f0:
    // 0x7396f0: 0x1000000e  b           . + 4 + (0xE << 2)
label_7396f4:
    if (ctx->pc == 0x7396F4u) {
        ctx->pc = 0x7396F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396F0u;
        // 0x7396f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7396F8u;
        goto label_7396f8;
    }
    ctx->pc = 0x7396F0u;
    {
        const bool branch_taken_0x7396f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7396F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7396F0u;
        // 0x7396f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7396f0) {
            ctx->pc = 0x73972Cu;
            goto label_73972c;
        }
    }
    ctx->pc = 0x7396F8u;
label_7396f8:
    // 0x7396f8: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x7396f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_7396fc:
    // 0x7396fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_739700:
    if (ctx->pc == 0x739700u) {
        ctx->pc = 0x739704u;
        goto label_739704;
    }
    ctx->pc = 0x7396FCu;
    {
        const bool branch_taken_0x7396fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7396fc) {
            ctx->pc = 0x739738u;
            goto label_739738;
        }
    }
    ctx->pc = 0x739704u;
label_739704:
    // 0x739704: 0xc1c8b24  jal         func_722C90
label_739708:
    if (ctx->pc == 0x739708u) {
        ctx->pc = 0x739708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739704u;
        // 0x739708: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73970Cu;
        goto label_73970c;
    }
    ctx->pc = 0x739704u;
    SET_GPR_U32(ctx, 31, 0x73970Cu);
    ctx->pc = 0x739708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739704u;
    // 0x739708: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x739704u, 0x73970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73970Cu;
label_73970c:
    // 0x73970c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739710:
    // 0x739710: 0xc1c8b24  jal         func_722C90
label_739714:
    if (ctx->pc == 0x739714u) {
        ctx->pc = 0x739714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739710u;
        // 0x739714: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739718u;
        goto label_739718;
    }
    ctx->pc = 0x739710u;
    SET_GPR_U32(ctx, 31, 0x739718u);
    ctx->pc = 0x739714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739710u;
    // 0x739714: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x739710u, 0x739718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739718u;
label_739718:
    // 0x739718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x739718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73971c:
    // 0x73971c: 0xc1c8b2c  jal         func_722CB0
label_739720:
    if (ctx->pc == 0x739720u) {
        ctx->pc = 0x739720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73971Cu;
        // 0x739720: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739724u;
        goto label_739724;
    }
    ctx->pc = 0x73971Cu;
    SET_GPR_U32(ctx, 31, 0x739724u);
    ctx->pc = 0x739720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73971Cu;
    // 0x739720: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73971Cu, 0x739724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739724u;
label_739724:
    // 0x739724: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x739724u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739728:
    // 0x739728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x739728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73972c:
    // 0x73972c: 0xc1c8b2c  jal         func_722CB0
label_739730:
    if (ctx->pc == 0x739730u) {
        ctx->pc = 0x739734u;
        goto label_739734;
    }
    ctx->pc = 0x73972Cu;
    SET_GPR_U32(ctx, 31, 0x739734u);
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73972Cu, 0x739734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739734u;
label_739734:
    // 0x739734: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x739734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_739738:
    // 0x739738: 0xc1cc5ba  jal         func_7316E8
label_73973c:
    if (ctx->pc == 0x73973Cu) {
        ctx->pc = 0x739740u;
        goto label_739740;
    }
    ctx->pc = 0x739738u;
    SET_GPR_U32(ctx, 31, 0x739740u);
    ctx->pc = 0x7316E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7316E8u, 0x739738u, 0x739740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739740u;
label_739740:
    // 0x739740: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_739744:
    if (ctx->pc == 0x739744u) {
        ctx->pc = 0x739744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739740u;
        // 0x739744: 0x8faf0130  lw          $t7, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739748u;
        goto label_739748;
    }
    ctx->pc = 0x739740u;
    {
        const bool branch_taken_0x739740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739740u;
        // 0x739744: 0x8faf0130  lw          $t7, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739740) {
            ctx->pc = 0x7398BCu;
            goto label_7398bc;
        }
    }
    ctx->pc = 0x739748u;
label_739748:
    // 0x739748: 0xc17819c  jal         func_5E0670
label_73974c:
    if (ctx->pc == 0x73974Cu) {
        ctx->pc = 0x739750u;
        goto label_739750;
    }
    ctx->pc = 0x739748u;
    SET_GPR_U32(ctx, 31, 0x739750u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x739748u, 0x739750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739750u;
label_739750:
    // 0x739750: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x739750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_739754:
    // 0x739754: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x739754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_739758:
    // 0x739758: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x739758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73975c:
    // 0x73975c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x73975cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_739760:
    // 0x739760: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x739760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_739764:
    // 0x739764: 0xc1781b0  jal         func_5E06C0
label_739768:
    if (ctx->pc == 0x739768u) {
        ctx->pc = 0x73976Cu;
        goto label_73976c;
    }
    ctx->pc = 0x739764u;
    SET_GPR_U32(ctx, 31, 0x73976Cu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x739764u, 0x73976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73976Cu;
label_73976c:
    // 0x73976c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73976cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_739770:
    // 0x739770: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x739770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_739774:
    // 0x739774: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x739774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_739778:
    // 0x739778: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x739778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_73977c:
    // 0x73977c: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x73977cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_739780:
    // 0x739780: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x739780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_739784:
    // 0x739784: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x739784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_739788:
    // 0x739788: 0xc1c597c  jal         func_7165F0
label_73978c:
    if (ctx->pc == 0x73978Cu) {
        ctx->pc = 0x73978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739788u;
        // 0x73978c: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739790u;
        goto label_739790;
    }
    ctx->pc = 0x739788u;
    SET_GPR_U32(ctx, 31, 0x739790u);
    ctx->pc = 0x73978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739788u;
    // 0x73978c: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739788u, 0x739790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739790u;
label_739790:
    // 0x739790: 0xc17819c  jal         func_5E0670
label_739794:
    if (ctx->pc == 0x739794u) {
        ctx->pc = 0x739794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739790u;
        // 0x739794: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739798u;
        goto label_739798;
    }
    ctx->pc = 0x739790u;
    SET_GPR_U32(ctx, 31, 0x739798u);
    ctx->pc = 0x739794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739790u;
    // 0x739794: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x739790u, 0x739798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739798u;
label_739798:
    // 0x739798: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x739798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73979c:
    // 0x73979c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x73979cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7397a0:
    // 0x7397a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7397a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7397a4:
    // 0x7397a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7397a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7397a8:
    // 0x7397a8: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x7397a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_7397ac:
    // 0x7397ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7397acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7397b0:
    // 0x7397b0: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x7397b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
label_7397b4:
    // 0x7397b4: 0xc6010088  lwc1        $f1, 0x88($s0)
    ctx->pc = 0x7397b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7397b8:
    // 0x7397b8: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x7397b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7397bc:
    // 0x7397bc: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
label_7397c0:
    if (ctx->pc == 0x7397C0u) {
        ctx->pc = 0x7397C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397BCu;
        // 0x7397c0: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7397C4u;
        goto label_7397c4;
    }
    ctx->pc = 0x7397BCu;
    {
        const bool branch_taken_0x7397bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x7397C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397BCu;
        // 0x7397c0: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7397bc) {
            ctx->pc = 0x7397DCu;
            goto label_7397dc;
        }
    }
    ctx->pc = 0x7397C4u;
label_7397c4:
    // 0x7397c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7397c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_7397c8:
    // 0x7397c8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x7397c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_7397cc:
    // 0x7397cc: 0xc1ca988  jal         func_72A620
label_7397d0:
    if (ctx->pc == 0x7397D0u) {
        ctx->pc = 0x7397D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397CCu;
        // 0x7397d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7397D4u;
        goto label_7397d4;
    }
    ctx->pc = 0x7397CCu;
    SET_GPR_U32(ctx, 31, 0x7397D4u);
    ctx->pc = 0x7397D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7397CCu;
    // 0x7397d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x7397CCu, 0x7397D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7397D4u;
label_7397d4:
    // 0x7397d4: 0x10000005  b           . + 4 + (0x5 << 2)
label_7397d8:
    if (ctx->pc == 0x7397D8u) {
        ctx->pc = 0x7397DCu;
        goto label_7397dc;
    }
    ctx->pc = 0x7397D4u;
    {
        const bool branch_taken_0x7397d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7397d4) {
            ctx->pc = 0x7397ECu;
            goto label_7397ec;
        }
    }
    ctx->pc = 0x7397DCu;
label_7397dc:
    // 0x7397dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7397dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_7397e0:
    // 0x7397e0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x7397e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_7397e4:
    // 0x7397e4: 0xc1ca988  jal         func_72A620
label_7397e8:
    if (ctx->pc == 0x7397E8u) {
        ctx->pc = 0x7397E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397E4u;
        // 0x7397e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7397ECu;
        goto label_7397ec;
    }
    ctx->pc = 0x7397E4u;
    SET_GPR_U32(ctx, 31, 0x7397ECu);
    ctx->pc = 0x7397E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7397E4u;
    // 0x7397e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x7397E4u, 0x7397ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7397ECu;
label_7397ec:
    // 0x7397ec: 0xc1ca928  jal         func_72A4A0
label_7397f0:
    if (ctx->pc == 0x7397F0u) {
        ctx->pc = 0x7397F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397ECu;
        // 0x7397f0: 0x27a40104  addiu       $a0, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7397F4u;
        goto label_7397f4;
    }
    ctx->pc = 0x7397ECu;
    SET_GPR_U32(ctx, 31, 0x7397F4u);
    ctx->pc = 0x7397F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7397ECu;
    // 0x7397f0: 0x27a40104  addiu       $a0, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x7397ECu, 0x7397F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7397F4u;
label_7397f4:
    // 0x7397f4: 0xc1cd0dc  jal         func_734370
label_7397f8:
    if (ctx->pc == 0x7397F8u) {
        ctx->pc = 0x7397F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7397F4u;
        // 0x7397f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7397FCu;
        goto label_7397fc;
    }
    ctx->pc = 0x7397F4u;
    SET_GPR_U32(ctx, 31, 0x7397FCu);
    ctx->pc = 0x7397F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7397F4u;
    // 0x7397f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734370u, 0x7397F4u, 0x7397FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7397FCu;
label_7397fc:
    // 0x7397fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7397fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739800:
    // 0x739800: 0x8fb100fc  lw          $s1, 0xFC($sp)
    ctx->pc = 0x739800u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_739804:
    // 0x739804: 0x8fb200f8  lw          $s2, 0xF8($sp)
    ctx->pc = 0x739804u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_739808:
    // 0x739808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x739808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73980c:
    // 0x73980c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73980cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739810:
    // 0x739810: 0xc1e84ae  jal         func_7A12B8
label_739814:
    if (ctx->pc == 0x739814u) {
        ctx->pc = 0x739814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739810u;
        // 0x739814: 0x2406015e  addiu       $a2, $zero, 0x15E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739818u;
        goto label_739818;
    }
    ctx->pc = 0x739810u;
    SET_GPR_U32(ctx, 31, 0x739818u);
    ctx->pc = 0x739814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739810u;
    // 0x739814: 0x2406015e  addiu       $a2, $zero, 0x15E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x739810u, 0x739818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739818u;
label_739818:
    // 0x739818: 0x8faf0134  lw          $t7, 0x134($sp)
    ctx->pc = 0x739818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_73981c:
    // 0x73981c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73981cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_739820:
    // 0x739820: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x739820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_739824:
    // 0x739824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x739824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739828:
    // 0x739828: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x739828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_73982c:
    // 0x73982c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x73982cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_739830:
    // 0x739830: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x739830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_739834:
    // 0x739834: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x739834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_739838:
    // 0x739838: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x739838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_73983c:
    // 0x73983c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73983cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_739840:
    // 0x739840: 0x8faf0130  lw          $t7, 0x130($sp)
    ctx->pc = 0x739840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_739844:
    // 0x739844: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x739844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_739848:
    // 0x739848: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x739848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_73984c:
    // 0x73984c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x73984cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_739850:
    // 0x739850: 0x8fad0104  lw          $t5, 0x104($sp)
    ctx->pc = 0x739850u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_739854:
    // 0x739854: 0x8fac0100  lw          $t4, 0x100($sp)
    ctx->pc = 0x739854u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_739858:
    // 0x739858: 0x8fae00f4  lw          $t6, 0xF4($sp)
    ctx->pc = 0x739858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_73985c:
    // 0x73985c: 0x8faf0118  lw          $t7, 0x118($sp)
    ctx->pc = 0x73985cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_739860:
    // 0x739860: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x739860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_739864:
    // 0x739864: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x739864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_739868:
    // 0x739868: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x739868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73986c:
    // 0x73986c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_739870:
    // 0x739870: 0x8faa011c  lw          $t2, 0x11C($sp)
    ctx->pc = 0x739870u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_739874:
    // 0x739874: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x739874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_739878:
    // 0x739878: 0x8fab0114  lw          $t3, 0x114($sp)
    ctx->pc = 0x739878u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73987c:
    // 0x73987c: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x73987cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_739880:
    // 0x739880: 0x8fa900d8  lw          $t1, 0xD8($sp)
    ctx->pc = 0x739880u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_739884:
    // 0x739884: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x739884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_739888:
    // 0x739888: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x739888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_73988c:
    // 0x73988c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x73988cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_739890:
    // 0x739890: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x739890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_739894:
    // 0x739894: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x739894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
label_739898:
    // 0x739898: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x739898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_73989c:
    // 0x73989c: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x73989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_7398a0:
    // 0x7398a0: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x7398a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
label_7398a4:
    // 0x7398a4: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x7398a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
label_7398a8:
    // 0x7398a8: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x7398a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_7398ac:
    // 0x7398ac: 0x40f809  jalr        $v0
label_7398b0:
    if (ctx->pc == 0x7398B0u) {
        ctx->pc = 0x7398B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398ACu;
        // 0x7398b0: 0xafb70080  sw          $s7, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7398B4u;
        goto label_7398b4;
    }
    ctx->pc = 0x7398ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7398B4u);
        ctx->pc = 0x7398B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398ACu;
        // 0x7398b0: 0xafb70080  sw          $s7, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7398ACu, 0x7398B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7398B4u;
label_7398b4:
    // 0x7398b4: 0x10000041  b           . + 4 + (0x41 << 2)
label_7398b8:
    if (ctx->pc == 0x7398B8u) {
        ctx->pc = 0x7398B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398B4u;
        // 0x7398b8: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7398BCu;
        goto label_7398bc;
    }
    ctx->pc = 0x7398B4u;
    {
        const bool branch_taken_0x7398b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7398B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398B4u;
        // 0x7398b8: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7398b4) {
            ctx->pc = 0x7399BCu;
            goto label_7399bc;
        }
    }
    ctx->pc = 0x7398BCu;
label_7398bc:
    // 0x7398bc: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
label_7398c0:
    if (ctx->pc == 0x7398C0u) {
        ctx->pc = 0x7398C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398BCu;
        // 0x7398c0: 0x8e620044  lw          $v0, 0x44($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7398C4u;
        goto label_7398c4;
    }
    ctx->pc = 0x7398BCu;
    {
        const bool branch_taken_0x7398bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x7398bc) {
            ctx->pc = 0x7398C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7398BCu;
            // 0x7398c0: 0x8e620044  lw          $v0, 0x44($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7398D4u;
            goto label_7398d4;
        }
    }
    ctx->pc = 0x7398C4u;
label_7398c4:
    // 0x7398c4: 0xc1c6e80  jal         func_71BA00
label_7398c8:
    if (ctx->pc == 0x7398C8u) {
        ctx->pc = 0x7398CCu;
        goto label_7398cc;
    }
    ctx->pc = 0x7398C4u;
    SET_GPR_U32(ctx, 31, 0x7398CCu);
    ctx->pc = 0x71BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BA00u, 0x7398C4u, 0x7398CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7398CCu;
label_7398cc:
    // 0x7398cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7398ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7398d0:
    // 0x7398d0: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x7398d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_7398d4:
    // 0x7398d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7398d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7398d8:
    // 0x7398d8: 0x8fb300fc  lw          $s3, 0xFC($sp)
    ctx->pc = 0x7398d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_7398dc:
    // 0x7398dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7398dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7398e0:
    // 0x7398e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7398e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7398e4:
    // 0x7398e4: 0x8fb200f8  lw          $s2, 0xF8($sp)
    ctx->pc = 0x7398e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_7398e8:
    // 0x7398e8: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x7398e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_7398ec:
    // 0x7398ec: 0xc1e84ae  jal         func_7A12B8
label_7398f0:
    if (ctx->pc == 0x7398F0u) {
        ctx->pc = 0x7398F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7398ECu;
        // 0x7398f0: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7398F4u;
        goto label_7398f4;
    }
    ctx->pc = 0x7398ECu;
    SET_GPR_U32(ctx, 31, 0x7398F4u);
    ctx->pc = 0x7398F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7398ECu;
    // 0x7398f0: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7398ECu, 0x7398F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7398F4u;
label_7398f4:
    // 0x7398f4: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x7398f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_7398f8:
    // 0x7398f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7398f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7398fc:
    // 0x7398fc: 0x8fac00d8  lw          $t4, 0xD8($sp)
    ctx->pc = 0x7398fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_739900:
    // 0x739900: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x739900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_739904:
    // 0x739904: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x739904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_739908:
    // 0x739908: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x739908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_73990c:
    // 0x73990c: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x73990cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_739910:
    // 0x739910: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x739910u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739914:
    // 0x739914: 0x8fb100e4  lw          $s1, 0xE4($sp)
    ctx->pc = 0x739914u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_739918:
    // 0x739918: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x739918u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73991c:
    // 0x73991c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x73991cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_739920:
    // 0x739920: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x739920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_739924:
    // 0x739924: 0x8fb000e8  lw          $s0, 0xE8($sp)
    ctx->pc = 0x739924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_739928:
    // 0x739928: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x739928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73992c:
    // 0x73992c: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x73992cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_739930:
    // 0x739930: 0x8faf00ec  lw          $t7, 0xEC($sp)
    ctx->pc = 0x739930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_739934:
    // 0x739934: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x739934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_739938:
    // 0x739938: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x739938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73993c:
    // 0x73993c: 0x8fae00f0  lw          $t6, 0xF0($sp)
    ctx->pc = 0x73993cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_739940:
    // 0x739940: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x739940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_739944:
    // 0x739944: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x739944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_739948:
    // 0x739948: 0x8fad00f4  lw          $t5, 0xF4($sp)
    ctx->pc = 0x739948u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_73994c:
    // 0x73994c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73994cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_739950:
    // 0x739950: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x739950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_739954:
    // 0x739954: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x739954u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_739958:
    // 0x739958: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x739958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_73995c:
    // 0x73995c: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x73995cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_739960:
    // 0x739960: 0x8faa0124  lw          $t2, 0x124($sp)
    ctx->pc = 0x739960u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_739964:
    // 0x739964: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x739964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_739968:
    // 0x739968: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x739968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_73996c:
    // 0x73996c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73996cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_739970:
    // 0x739970: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x739970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_739974:
    // 0x739974: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x739974u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_739978:
    // 0x739978: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x739978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_73997c:
    // 0x73997c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x73997cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_739980:
    // 0x739980: 0xafbe0028  sw          $fp, 0x28($sp)
    ctx->pc = 0x739980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 30));
label_739984:
    // 0x739984: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x739984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
label_739988:
    // 0x739988: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x739988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_73998c:
    // 0x73998c: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x73998cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
label_739990:
    // 0x739990: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x739990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_739994:
    // 0x739994: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x739994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
label_739998:
    // 0x739998: 0x8faf0108  lw          $t7, 0x108($sp)
    ctx->pc = 0x739998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_73999c:
    // 0x73999c: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x73999cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
label_7399a0:
    // 0x7399a0: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x7399a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
label_7399a4:
    // 0x7399a4: 0xafb30090  sw          $s3, 0x90($sp)
    ctx->pc = 0x7399a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 19));
label_7399a8:
    // 0x7399a8: 0xafb20098  sw          $s2, 0x98($sp)
    ctx->pc = 0x7399a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 18));
label_7399ac:
    // 0x7399ac: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x7399acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_7399b0:
    // 0x7399b0: 0x40f809  jalr        $v0
label_7399b4:
    if (ctx->pc == 0x7399B4u) {
        ctx->pc = 0x7399B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7399B0u;
        // 0x7399b4: 0xafb700a8  sw          $s7, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7399B8u;
        goto label_7399b8;
    }
    ctx->pc = 0x7399B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7399B8u);
        ctx->pc = 0x7399B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7399B0u;
        // 0x7399b4: 0xafb700a8  sw          $s7, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7399B0u, 0x7399B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7399B8u;
label_7399b8:
    // 0x7399b8: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x7399b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_7399bc:
    // 0x7399bc: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x7399bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_7399c0:
    // 0x7399c0: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x7399c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_7399c4:
    // 0x7399c4: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x7399c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_7399c8:
    // 0x7399c8: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x7399c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_7399cc:
    // 0x7399cc: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x7399ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_7399d0:
    // 0x7399d0: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x7399d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_7399d4:
    // 0x7399d4: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x7399d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_7399d8:
    // 0x7399d8: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x7399d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_7399dc:
    // 0x7399dc: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x7399dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_7399e0:
    // 0x7399e0: 0xc7b401e0  lwc1        $f20, 0x1E0($sp)
    ctx->pc = 0x7399e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7399e4:
    // 0x7399e4: 0x3e00008  jr          $ra
label_7399e8:
    if (ctx->pc == 0x7399E8u) {
        ctx->pc = 0x7399E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7399E4u;
        // 0x7399e8: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7399ECu;
        goto label_7399ec;
    }
    ctx->pc = 0x7399E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7399E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7399E4u;
        // 0x7399e8: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7399E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7399ECu;
label_7399ec:
    // 0x7399ec: 0x0  nop
    ctx->pc = 0x7399ecu;
    // NOP
}
