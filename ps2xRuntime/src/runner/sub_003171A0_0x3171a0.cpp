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

// Function: sub_003171A0
// Address: 0x3171a0 - 0x3179c0
void sub_003171A0_0x3171a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003171A0_0x3171a0");
#endif

    switch (ctx->pc) {
        case 0x3171a0u: goto label_3171a0;
        case 0x3171a4u: goto label_3171a4;
        case 0x3171a8u: goto label_3171a8;
        case 0x3171acu: goto label_3171ac;
        case 0x3171b0u: goto label_3171b0;
        case 0x3171b4u: goto label_3171b4;
        case 0x3171b8u: goto label_3171b8;
        case 0x3171bcu: goto label_3171bc;
        case 0x3171c0u: goto label_3171c0;
        case 0x3171c4u: goto label_3171c4;
        case 0x3171c8u: goto label_3171c8;
        case 0x3171ccu: goto label_3171cc;
        case 0x3171d0u: goto label_3171d0;
        case 0x3171d4u: goto label_3171d4;
        case 0x3171d8u: goto label_3171d8;
        case 0x3171dcu: goto label_3171dc;
        case 0x3171e0u: goto label_3171e0;
        case 0x3171e4u: goto label_3171e4;
        case 0x3171e8u: goto label_3171e8;
        case 0x3171ecu: goto label_3171ec;
        case 0x3171f0u: goto label_3171f0;
        case 0x3171f4u: goto label_3171f4;
        case 0x3171f8u: goto label_3171f8;
        case 0x3171fcu: goto label_3171fc;
        case 0x317200u: goto label_317200;
        case 0x317204u: goto label_317204;
        case 0x317208u: goto label_317208;
        case 0x31720cu: goto label_31720c;
        case 0x317210u: goto label_317210;
        case 0x317214u: goto label_317214;
        case 0x317218u: goto label_317218;
        case 0x31721cu: goto label_31721c;
        case 0x317220u: goto label_317220;
        case 0x317224u: goto label_317224;
        case 0x317228u: goto label_317228;
        case 0x31722cu: goto label_31722c;
        case 0x317230u: goto label_317230;
        case 0x317234u: goto label_317234;
        case 0x317238u: goto label_317238;
        case 0x31723cu: goto label_31723c;
        case 0x317240u: goto label_317240;
        case 0x317244u: goto label_317244;
        case 0x317248u: goto label_317248;
        case 0x31724cu: goto label_31724c;
        case 0x317250u: goto label_317250;
        case 0x317254u: goto label_317254;
        case 0x317258u: goto label_317258;
        case 0x31725cu: goto label_31725c;
        case 0x317260u: goto label_317260;
        case 0x317264u: goto label_317264;
        case 0x317268u: goto label_317268;
        case 0x31726cu: goto label_31726c;
        case 0x317270u: goto label_317270;
        case 0x317274u: goto label_317274;
        case 0x317278u: goto label_317278;
        case 0x31727cu: goto label_31727c;
        case 0x317280u: goto label_317280;
        case 0x317284u: goto label_317284;
        case 0x317288u: goto label_317288;
        case 0x31728cu: goto label_31728c;
        case 0x317290u: goto label_317290;
        case 0x317294u: goto label_317294;
        case 0x317298u: goto label_317298;
        case 0x31729cu: goto label_31729c;
        case 0x3172a0u: goto label_3172a0;
        case 0x3172a4u: goto label_3172a4;
        case 0x3172a8u: goto label_3172a8;
        case 0x3172acu: goto label_3172ac;
        case 0x3172b0u: goto label_3172b0;
        case 0x3172b4u: goto label_3172b4;
        case 0x3172b8u: goto label_3172b8;
        case 0x3172bcu: goto label_3172bc;
        case 0x3172c0u: goto label_3172c0;
        case 0x3172c4u: goto label_3172c4;
        case 0x3172c8u: goto label_3172c8;
        case 0x3172ccu: goto label_3172cc;
        case 0x3172d0u: goto label_3172d0;
        case 0x3172d4u: goto label_3172d4;
        case 0x3172d8u: goto label_3172d8;
        case 0x3172dcu: goto label_3172dc;
        case 0x3172e0u: goto label_3172e0;
        case 0x3172e4u: goto label_3172e4;
        case 0x3172e8u: goto label_3172e8;
        case 0x3172ecu: goto label_3172ec;
        case 0x3172f0u: goto label_3172f0;
        case 0x3172f4u: goto label_3172f4;
        case 0x3172f8u: goto label_3172f8;
        case 0x3172fcu: goto label_3172fc;
        case 0x317300u: goto label_317300;
        case 0x317304u: goto label_317304;
        case 0x317308u: goto label_317308;
        case 0x31730cu: goto label_31730c;
        case 0x317310u: goto label_317310;
        case 0x317314u: goto label_317314;
        case 0x317318u: goto label_317318;
        case 0x31731cu: goto label_31731c;
        case 0x317320u: goto label_317320;
        case 0x317324u: goto label_317324;
        case 0x317328u: goto label_317328;
        case 0x31732cu: goto label_31732c;
        case 0x317330u: goto label_317330;
        case 0x317334u: goto label_317334;
        case 0x317338u: goto label_317338;
        case 0x31733cu: goto label_31733c;
        case 0x317340u: goto label_317340;
        case 0x317344u: goto label_317344;
        case 0x317348u: goto label_317348;
        case 0x31734cu: goto label_31734c;
        case 0x317350u: goto label_317350;
        case 0x317354u: goto label_317354;
        case 0x317358u: goto label_317358;
        case 0x31735cu: goto label_31735c;
        case 0x317360u: goto label_317360;
        case 0x317364u: goto label_317364;
        case 0x317368u: goto label_317368;
        case 0x31736cu: goto label_31736c;
        case 0x317370u: goto label_317370;
        case 0x317374u: goto label_317374;
        case 0x317378u: goto label_317378;
        case 0x31737cu: goto label_31737c;
        case 0x317380u: goto label_317380;
        case 0x317384u: goto label_317384;
        case 0x317388u: goto label_317388;
        case 0x31738cu: goto label_31738c;
        case 0x317390u: goto label_317390;
        case 0x317394u: goto label_317394;
        case 0x317398u: goto label_317398;
        case 0x31739cu: goto label_31739c;
        case 0x3173a0u: goto label_3173a0;
        case 0x3173a4u: goto label_3173a4;
        case 0x3173a8u: goto label_3173a8;
        case 0x3173acu: goto label_3173ac;
        case 0x3173b0u: goto label_3173b0;
        case 0x3173b4u: goto label_3173b4;
        case 0x3173b8u: goto label_3173b8;
        case 0x3173bcu: goto label_3173bc;
        case 0x3173c0u: goto label_3173c0;
        case 0x3173c4u: goto label_3173c4;
        case 0x3173c8u: goto label_3173c8;
        case 0x3173ccu: goto label_3173cc;
        case 0x3173d0u: goto label_3173d0;
        case 0x3173d4u: goto label_3173d4;
        case 0x3173d8u: goto label_3173d8;
        case 0x3173dcu: goto label_3173dc;
        case 0x3173e0u: goto label_3173e0;
        case 0x3173e4u: goto label_3173e4;
        case 0x3173e8u: goto label_3173e8;
        case 0x3173ecu: goto label_3173ec;
        case 0x3173f0u: goto label_3173f0;
        case 0x3173f4u: goto label_3173f4;
        case 0x3173f8u: goto label_3173f8;
        case 0x3173fcu: goto label_3173fc;
        case 0x317400u: goto label_317400;
        case 0x317404u: goto label_317404;
        case 0x317408u: goto label_317408;
        case 0x31740cu: goto label_31740c;
        case 0x317410u: goto label_317410;
        case 0x317414u: goto label_317414;
        case 0x317418u: goto label_317418;
        case 0x31741cu: goto label_31741c;
        case 0x317420u: goto label_317420;
        case 0x317424u: goto label_317424;
        case 0x317428u: goto label_317428;
        case 0x31742cu: goto label_31742c;
        case 0x317430u: goto label_317430;
        case 0x317434u: goto label_317434;
        case 0x317438u: goto label_317438;
        case 0x31743cu: goto label_31743c;
        case 0x317440u: goto label_317440;
        case 0x317444u: goto label_317444;
        case 0x317448u: goto label_317448;
        case 0x31744cu: goto label_31744c;
        case 0x317450u: goto label_317450;
        case 0x317454u: goto label_317454;
        case 0x317458u: goto label_317458;
        case 0x31745cu: goto label_31745c;
        case 0x317460u: goto label_317460;
        case 0x317464u: goto label_317464;
        case 0x317468u: goto label_317468;
        case 0x31746cu: goto label_31746c;
        case 0x317470u: goto label_317470;
        case 0x317474u: goto label_317474;
        case 0x317478u: goto label_317478;
        case 0x31747cu: goto label_31747c;
        case 0x317480u: goto label_317480;
        case 0x317484u: goto label_317484;
        case 0x317488u: goto label_317488;
        case 0x31748cu: goto label_31748c;
        case 0x317490u: goto label_317490;
        case 0x317494u: goto label_317494;
        case 0x317498u: goto label_317498;
        case 0x31749cu: goto label_31749c;
        case 0x3174a0u: goto label_3174a0;
        case 0x3174a4u: goto label_3174a4;
        case 0x3174a8u: goto label_3174a8;
        case 0x3174acu: goto label_3174ac;
        case 0x3174b0u: goto label_3174b0;
        case 0x3174b4u: goto label_3174b4;
        case 0x3174b8u: goto label_3174b8;
        case 0x3174bcu: goto label_3174bc;
        case 0x3174c0u: goto label_3174c0;
        case 0x3174c4u: goto label_3174c4;
        case 0x3174c8u: goto label_3174c8;
        case 0x3174ccu: goto label_3174cc;
        case 0x3174d0u: goto label_3174d0;
        case 0x3174d4u: goto label_3174d4;
        case 0x3174d8u: goto label_3174d8;
        case 0x3174dcu: goto label_3174dc;
        case 0x3174e0u: goto label_3174e0;
        case 0x3174e4u: goto label_3174e4;
        case 0x3174e8u: goto label_3174e8;
        case 0x3174ecu: goto label_3174ec;
        case 0x3174f0u: goto label_3174f0;
        case 0x3174f4u: goto label_3174f4;
        case 0x3174f8u: goto label_3174f8;
        case 0x3174fcu: goto label_3174fc;
        case 0x317500u: goto label_317500;
        case 0x317504u: goto label_317504;
        case 0x317508u: goto label_317508;
        case 0x31750cu: goto label_31750c;
        case 0x317510u: goto label_317510;
        case 0x317514u: goto label_317514;
        case 0x317518u: goto label_317518;
        case 0x31751cu: goto label_31751c;
        case 0x317520u: goto label_317520;
        case 0x317524u: goto label_317524;
        case 0x317528u: goto label_317528;
        case 0x31752cu: goto label_31752c;
        case 0x317530u: goto label_317530;
        case 0x317534u: goto label_317534;
        case 0x317538u: goto label_317538;
        case 0x31753cu: goto label_31753c;
        case 0x317540u: goto label_317540;
        case 0x317544u: goto label_317544;
        case 0x317548u: goto label_317548;
        case 0x31754cu: goto label_31754c;
        case 0x317550u: goto label_317550;
        case 0x317554u: goto label_317554;
        case 0x317558u: goto label_317558;
        case 0x31755cu: goto label_31755c;
        case 0x317560u: goto label_317560;
        case 0x317564u: goto label_317564;
        case 0x317568u: goto label_317568;
        case 0x31756cu: goto label_31756c;
        case 0x317570u: goto label_317570;
        case 0x317574u: goto label_317574;
        case 0x317578u: goto label_317578;
        case 0x31757cu: goto label_31757c;
        case 0x317580u: goto label_317580;
        case 0x317584u: goto label_317584;
        case 0x317588u: goto label_317588;
        case 0x31758cu: goto label_31758c;
        case 0x317590u: goto label_317590;
        case 0x317594u: goto label_317594;
        case 0x317598u: goto label_317598;
        case 0x31759cu: goto label_31759c;
        case 0x3175a0u: goto label_3175a0;
        case 0x3175a4u: goto label_3175a4;
        case 0x3175a8u: goto label_3175a8;
        case 0x3175acu: goto label_3175ac;
        case 0x3175b0u: goto label_3175b0;
        case 0x3175b4u: goto label_3175b4;
        case 0x3175b8u: goto label_3175b8;
        case 0x3175bcu: goto label_3175bc;
        case 0x3175c0u: goto label_3175c0;
        case 0x3175c4u: goto label_3175c4;
        case 0x3175c8u: goto label_3175c8;
        case 0x3175ccu: goto label_3175cc;
        case 0x3175d0u: goto label_3175d0;
        case 0x3175d4u: goto label_3175d4;
        case 0x3175d8u: goto label_3175d8;
        case 0x3175dcu: goto label_3175dc;
        case 0x3175e0u: goto label_3175e0;
        case 0x3175e4u: goto label_3175e4;
        case 0x3175e8u: goto label_3175e8;
        case 0x3175ecu: goto label_3175ec;
        case 0x3175f0u: goto label_3175f0;
        case 0x3175f4u: goto label_3175f4;
        case 0x3175f8u: goto label_3175f8;
        case 0x3175fcu: goto label_3175fc;
        case 0x317600u: goto label_317600;
        case 0x317604u: goto label_317604;
        case 0x317608u: goto label_317608;
        case 0x31760cu: goto label_31760c;
        case 0x317610u: goto label_317610;
        case 0x317614u: goto label_317614;
        case 0x317618u: goto label_317618;
        case 0x31761cu: goto label_31761c;
        case 0x317620u: goto label_317620;
        case 0x317624u: goto label_317624;
        case 0x317628u: goto label_317628;
        case 0x31762cu: goto label_31762c;
        case 0x317630u: goto label_317630;
        case 0x317634u: goto label_317634;
        case 0x317638u: goto label_317638;
        case 0x31763cu: goto label_31763c;
        case 0x317640u: goto label_317640;
        case 0x317644u: goto label_317644;
        case 0x317648u: goto label_317648;
        case 0x31764cu: goto label_31764c;
        case 0x317650u: goto label_317650;
        case 0x317654u: goto label_317654;
        case 0x317658u: goto label_317658;
        case 0x31765cu: goto label_31765c;
        case 0x317660u: goto label_317660;
        case 0x317664u: goto label_317664;
        case 0x317668u: goto label_317668;
        case 0x31766cu: goto label_31766c;
        case 0x317670u: goto label_317670;
        case 0x317674u: goto label_317674;
        case 0x317678u: goto label_317678;
        case 0x31767cu: goto label_31767c;
        case 0x317680u: goto label_317680;
        case 0x317684u: goto label_317684;
        case 0x317688u: goto label_317688;
        case 0x31768cu: goto label_31768c;
        case 0x317690u: goto label_317690;
        case 0x317694u: goto label_317694;
        case 0x317698u: goto label_317698;
        case 0x31769cu: goto label_31769c;
        case 0x3176a0u: goto label_3176a0;
        case 0x3176a4u: goto label_3176a4;
        case 0x3176a8u: goto label_3176a8;
        case 0x3176acu: goto label_3176ac;
        case 0x3176b0u: goto label_3176b0;
        case 0x3176b4u: goto label_3176b4;
        case 0x3176b8u: goto label_3176b8;
        case 0x3176bcu: goto label_3176bc;
        case 0x3176c0u: goto label_3176c0;
        case 0x3176c4u: goto label_3176c4;
        case 0x3176c8u: goto label_3176c8;
        case 0x3176ccu: goto label_3176cc;
        case 0x3176d0u: goto label_3176d0;
        case 0x3176d4u: goto label_3176d4;
        case 0x3176d8u: goto label_3176d8;
        case 0x3176dcu: goto label_3176dc;
        case 0x3176e0u: goto label_3176e0;
        case 0x3176e4u: goto label_3176e4;
        case 0x3176e8u: goto label_3176e8;
        case 0x3176ecu: goto label_3176ec;
        case 0x3176f0u: goto label_3176f0;
        case 0x3176f4u: goto label_3176f4;
        case 0x3176f8u: goto label_3176f8;
        case 0x3176fcu: goto label_3176fc;
        case 0x317700u: goto label_317700;
        case 0x317704u: goto label_317704;
        case 0x317708u: goto label_317708;
        case 0x31770cu: goto label_31770c;
        case 0x317710u: goto label_317710;
        case 0x317714u: goto label_317714;
        case 0x317718u: goto label_317718;
        case 0x31771cu: goto label_31771c;
        case 0x317720u: goto label_317720;
        case 0x317724u: goto label_317724;
        case 0x317728u: goto label_317728;
        case 0x31772cu: goto label_31772c;
        case 0x317730u: goto label_317730;
        case 0x317734u: goto label_317734;
        case 0x317738u: goto label_317738;
        case 0x31773cu: goto label_31773c;
        case 0x317740u: goto label_317740;
        case 0x317744u: goto label_317744;
        case 0x317748u: goto label_317748;
        case 0x31774cu: goto label_31774c;
        case 0x317750u: goto label_317750;
        case 0x317754u: goto label_317754;
        case 0x317758u: goto label_317758;
        case 0x31775cu: goto label_31775c;
        case 0x317760u: goto label_317760;
        case 0x317764u: goto label_317764;
        case 0x317768u: goto label_317768;
        case 0x31776cu: goto label_31776c;
        case 0x317770u: goto label_317770;
        case 0x317774u: goto label_317774;
        case 0x317778u: goto label_317778;
        case 0x31777cu: goto label_31777c;
        case 0x317780u: goto label_317780;
        case 0x317784u: goto label_317784;
        case 0x317788u: goto label_317788;
        case 0x31778cu: goto label_31778c;
        case 0x317790u: goto label_317790;
        case 0x317794u: goto label_317794;
        case 0x317798u: goto label_317798;
        case 0x31779cu: goto label_31779c;
        case 0x3177a0u: goto label_3177a0;
        case 0x3177a4u: goto label_3177a4;
        case 0x3177a8u: goto label_3177a8;
        case 0x3177acu: goto label_3177ac;
        case 0x3177b0u: goto label_3177b0;
        case 0x3177b4u: goto label_3177b4;
        case 0x3177b8u: goto label_3177b8;
        case 0x3177bcu: goto label_3177bc;
        case 0x3177c0u: goto label_3177c0;
        case 0x3177c4u: goto label_3177c4;
        case 0x3177c8u: goto label_3177c8;
        case 0x3177ccu: goto label_3177cc;
        case 0x3177d0u: goto label_3177d0;
        case 0x3177d4u: goto label_3177d4;
        case 0x3177d8u: goto label_3177d8;
        case 0x3177dcu: goto label_3177dc;
        case 0x3177e0u: goto label_3177e0;
        case 0x3177e4u: goto label_3177e4;
        case 0x3177e8u: goto label_3177e8;
        case 0x3177ecu: goto label_3177ec;
        case 0x3177f0u: goto label_3177f0;
        case 0x3177f4u: goto label_3177f4;
        case 0x3177f8u: goto label_3177f8;
        case 0x3177fcu: goto label_3177fc;
        case 0x317800u: goto label_317800;
        case 0x317804u: goto label_317804;
        case 0x317808u: goto label_317808;
        case 0x31780cu: goto label_31780c;
        case 0x317810u: goto label_317810;
        case 0x317814u: goto label_317814;
        case 0x317818u: goto label_317818;
        case 0x31781cu: goto label_31781c;
        case 0x317820u: goto label_317820;
        case 0x317824u: goto label_317824;
        case 0x317828u: goto label_317828;
        case 0x31782cu: goto label_31782c;
        case 0x317830u: goto label_317830;
        case 0x317834u: goto label_317834;
        case 0x317838u: goto label_317838;
        case 0x31783cu: goto label_31783c;
        case 0x317840u: goto label_317840;
        case 0x317844u: goto label_317844;
        case 0x317848u: goto label_317848;
        case 0x31784cu: goto label_31784c;
        case 0x317850u: goto label_317850;
        case 0x317854u: goto label_317854;
        case 0x317858u: goto label_317858;
        case 0x31785cu: goto label_31785c;
        case 0x317860u: goto label_317860;
        case 0x317864u: goto label_317864;
        case 0x317868u: goto label_317868;
        case 0x31786cu: goto label_31786c;
        case 0x317870u: goto label_317870;
        case 0x317874u: goto label_317874;
        case 0x317878u: goto label_317878;
        case 0x31787cu: goto label_31787c;
        case 0x317880u: goto label_317880;
        case 0x317884u: goto label_317884;
        case 0x317888u: goto label_317888;
        case 0x31788cu: goto label_31788c;
        case 0x317890u: goto label_317890;
        case 0x317894u: goto label_317894;
        case 0x317898u: goto label_317898;
        case 0x31789cu: goto label_31789c;
        case 0x3178a0u: goto label_3178a0;
        case 0x3178a4u: goto label_3178a4;
        case 0x3178a8u: goto label_3178a8;
        case 0x3178acu: goto label_3178ac;
        case 0x3178b0u: goto label_3178b0;
        case 0x3178b4u: goto label_3178b4;
        case 0x3178b8u: goto label_3178b8;
        case 0x3178bcu: goto label_3178bc;
        case 0x3178c0u: goto label_3178c0;
        case 0x3178c4u: goto label_3178c4;
        case 0x3178c8u: goto label_3178c8;
        case 0x3178ccu: goto label_3178cc;
        case 0x3178d0u: goto label_3178d0;
        case 0x3178d4u: goto label_3178d4;
        case 0x3178d8u: goto label_3178d8;
        case 0x3178dcu: goto label_3178dc;
        case 0x3178e0u: goto label_3178e0;
        case 0x3178e4u: goto label_3178e4;
        case 0x3178e8u: goto label_3178e8;
        case 0x3178ecu: goto label_3178ec;
        case 0x3178f0u: goto label_3178f0;
        case 0x3178f4u: goto label_3178f4;
        case 0x3178f8u: goto label_3178f8;
        case 0x3178fcu: goto label_3178fc;
        case 0x317900u: goto label_317900;
        case 0x317904u: goto label_317904;
        case 0x317908u: goto label_317908;
        case 0x31790cu: goto label_31790c;
        case 0x317910u: goto label_317910;
        case 0x317914u: goto label_317914;
        case 0x317918u: goto label_317918;
        case 0x31791cu: goto label_31791c;
        case 0x317920u: goto label_317920;
        case 0x317924u: goto label_317924;
        case 0x317928u: goto label_317928;
        case 0x31792cu: goto label_31792c;
        case 0x317930u: goto label_317930;
        case 0x317934u: goto label_317934;
        case 0x317938u: goto label_317938;
        case 0x31793cu: goto label_31793c;
        case 0x317940u: goto label_317940;
        case 0x317944u: goto label_317944;
        case 0x317948u: goto label_317948;
        case 0x31794cu: goto label_31794c;
        case 0x317950u: goto label_317950;
        case 0x317954u: goto label_317954;
        case 0x317958u: goto label_317958;
        case 0x31795cu: goto label_31795c;
        case 0x317960u: goto label_317960;
        case 0x317964u: goto label_317964;
        case 0x317968u: goto label_317968;
        case 0x31796cu: goto label_31796c;
        case 0x317970u: goto label_317970;
        case 0x317974u: goto label_317974;
        case 0x317978u: goto label_317978;
        case 0x31797cu: goto label_31797c;
        case 0x317980u: goto label_317980;
        case 0x317984u: goto label_317984;
        case 0x317988u: goto label_317988;
        case 0x31798cu: goto label_31798c;
        case 0x317990u: goto label_317990;
        case 0x317994u: goto label_317994;
        case 0x317998u: goto label_317998;
        case 0x31799cu: goto label_31799c;
        case 0x3179a0u: goto label_3179a0;
        case 0x3179a4u: goto label_3179a4;
        case 0x3179a8u: goto label_3179a8;
        case 0x3179acu: goto label_3179ac;
        case 0x3179b0u: goto label_3179b0;
        case 0x3179b4u: goto label_3179b4;
        case 0x3179b8u: goto label_3179b8;
        case 0x3179bcu: goto label_3179bc;
        default: break;
    }

    ctx->pc = 0x3171a0u;

label_3171a0:
    // 0x3171a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3171a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_3171a4:
    // 0x3171a4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3171a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_3171a8:
    // 0x3171a8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3171a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_3171ac:
    // 0x3171ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3171acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3171b0:
    // 0x3171b0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3171b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_3171b4:
    // 0x3171b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3171b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_3171b8:
    // 0x3171b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3171b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3171bc:
    // 0x3171bc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x3171bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_3171c0:
    // 0x3171c0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_3171c4:
    if (ctx->pc == 0x3171C4u) {
        ctx->pc = 0x3171C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171C0u;
        // 0x3171c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3171C8u;
        goto label_3171c8;
    }
    ctx->pc = 0x3171C0u;
    {
        const bool branch_taken_0x3171c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3171C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171C0u;
        // 0x3171c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3171c0) {
            ctx->pc = 0x317270u;
            goto label_317270;
        }
    }
    ctx->pc = 0x3171C8u;
label_3171c8:
    // 0x3171c8: 0xc0b609c  jal         func_2D8270
label_3171cc:
    if (ctx->pc == 0x3171CCu) {
        ctx->pc = 0x3171D0u;
        goto label_3171d0;
    }
    ctx->pc = 0x3171C8u;
    SET_GPR_U32(ctx, 31, 0x3171D0u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x3171C8u, 0x3171D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3171D0u;
label_3171d0:
    // 0x3171d0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x3171d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3171d4:
    // 0x3171d4: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
label_3171d8:
    if (ctx->pc == 0x3171D8u) {
        ctx->pc = 0x3171D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3171D4u;
        // 0x3171d8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3171DCu;
        goto label_3171dc;
    }
    ctx->pc = 0x3171D4u;
    {
        const bool branch_taken_0x3171d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3171d4) {
            ctx->pc = 0x3171D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3171D4u;
            // 0x3171d8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31722Cu;
            goto label_31722c;
        }
    }
    ctx->pc = 0x3171DCu;
label_3171dc:
    // 0x3171dc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3171dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3171e0:
    // 0x3171e0: 0x24504408  addiu       $s0, $v0, 0x4408
    ctx->pc = 0x3171e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_3171e4:
    // 0x3171e4: 0x8e0302a4  lw          $v1, 0x2A4($s0)
    ctx->pc = 0x3171e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 676)));
label_3171e8:
    // 0x3171e8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3171e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3171ec:
    // 0x3171ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3171ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3171f0:
    // 0x3171f0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3171f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3171f4:
    // 0x3171f4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3171f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3171f8:
    // 0x3171f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3171f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3171fc:
    // 0x3171fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3171fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317200:
    // 0x317200: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317204:
    // 0x317204: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317208:
    if (ctx->pc == 0x317208u) {
        ctx->pc = 0x317208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317204u;
        // 0x317208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31720Cu;
        goto label_31720c;
    }
    ctx->pc = 0x317204u;
    {
        const bool branch_taken_0x317204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317204u;
        // 0x317208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317204) {
            ctx->pc = 0x317220u;
            goto label_317220;
        }
    }
    ctx->pc = 0x31720Cu;
label_31720c:
    // 0x31720c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31720cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317210:
    // 0x317210: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x317210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_317214:
    // 0x317214: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x317214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_317218:
    // 0x317218: 0xa0f809  jalr        $a1
label_31721c:
    if (ctx->pc == 0x31721Cu) {
        ctx->pc = 0x317220u;
        goto label_317220;
    }
    ctx->pc = 0x317218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x317220u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317218u, 0x317220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317220u;
label_317220:
    // 0x317220: 0x8e0202a4  lw          $v0, 0x2A4($s0)
    ctx->pc = 0x317220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 676)));
label_317224:
    // 0x317224: 0x10000121  b           . + 4 + (0x121 << 2)
label_317228:
    if (ctx->pc == 0x317228u) {
        ctx->pc = 0x317228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317224u;
        // 0x317228: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31722Cu;
        goto label_31722c;
    }
    ctx->pc = 0x317224u;
    {
        const bool branch_taken_0x317224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317224u;
        // 0x317228: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317224) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x31722Cu;
label_31722c:
    // 0x31722c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31722cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317230:
    // 0x317230: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317234:
    // 0x317234: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317238:
    // 0x317238: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31723c:
    if (ctx->pc == 0x31723Cu) {
        ctx->pc = 0x31723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317238u;
        // 0x31723c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317240u;
        goto label_317240;
    }
    ctx->pc = 0x317238u;
    {
        const bool branch_taken_0x317238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317238u;
        // 0x31723c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317238) {
            ctx->pc = 0x317254u;
            goto label_317254;
        }
    }
    ctx->pc = 0x317240u;
label_317240:
    // 0x317240: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317244:
    // 0x317244: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x317244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_317248:
    // 0x317248: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x317248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31724c:
    // 0x31724c: 0xa0f809  jalr        $a1
label_317250:
    if (ctx->pc == 0x317250u) {
        ctx->pc = 0x317254u;
        goto label_317254;
    }
    ctx->pc = 0x31724Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x317254u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31724Cu, 0x317254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317254u;
label_317254:
    // 0x317254: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x317254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_317258:
    // 0x317258: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x317258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31725c:
    // 0x31725c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x31725cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_317260:
    // 0x317260: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x317260u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_317264:
    // 0x317264: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x317264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_317268:
    // 0x317268: 0x10000110  b           . + 4 + (0x110 << 2)
label_31726c:
    if (ctx->pc == 0x31726Cu) {
        ctx->pc = 0x31726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317268u;
        // 0x31726c: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317270u;
        goto label_317270;
    }
    ctx->pc = 0x317268u;
    {
        const bool branch_taken_0x317268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317268u;
        // 0x31726c: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317268) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x317270u;
label_317270:
    // 0x317270: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x317270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_317274:
    // 0x317274: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x317274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317278:
    // 0x317278: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x317278u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
label_31727c:
    // 0x31727c: 0x106000e7  beqz        $v1, . + 4 + (0xE7 << 2)
label_317280:
    if (ctx->pc == 0x317280u) {
        ctx->pc = 0x317280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31727Cu;
        // 0x317280: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317284u;
        goto label_317284;
    }
    ctx->pc = 0x31727Cu;
    {
        const bool branch_taken_0x31727c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x317280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31727Cu;
        // 0x317280: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31727c) {
            ctx->pc = 0x31761Cu;
            goto label_31761c;
        }
    }
    ctx->pc = 0x317284u;
label_317284:
    // 0x317284: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x317284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_317288:
    // 0x317288: 0x2442b830  addiu       $v0, $v0, -0x47D0
    ctx->pc = 0x317288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
label_31728c:
    // 0x31728c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31728cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_317290:
    // 0x317290: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x317290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_317294:
    // 0x317294: 0x800008  jr          $a0
label_317298:
    if (ctx->pc == 0x317298u) {
        ctx->pc = 0x31729Cu;
        goto label_31729c;
    }
    ctx->pc = 0x317294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31729Cu: goto label_31729c;
            case 0x3172FCu: goto label_3172fc;
            case 0x3173A0u: goto label_3173a0;
            case 0x3173C0u: goto label_3173c0;
            case 0x317438u: goto label_317438;
            case 0x317454u: goto label_317454;
            case 0x317464u: goto label_317464;
            case 0x317484u: goto label_317484;
            case 0x317494u: goto label_317494;
            case 0x3174A4u: goto label_3174a4;
            case 0x3174B4u: goto label_3174b4;
            case 0x3174C4u: goto label_3174c4;
            case 0x3174D8u: goto label_3174d8;
            case 0x3174E8u: goto label_3174e8;
            case 0x3174F8u: goto label_3174f8;
            case 0x317508u: goto label_317508;
            case 0x317518u: goto label_317518;
            case 0x317528u: goto label_317528;
            case 0x317538u: goto label_317538;
            case 0x3175C0u: goto label_3175c0;
            case 0x317608u: goto label_317608;
            case 0x31761Cu: goto label_31761c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317294u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31729Cu;
label_31729c:
    // 0x31729c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31729cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3172a0:
    // 0x3172a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3172a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3172a4:
    // 0x3172a4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3172a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_3172a8:
    // 0x3172a8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_3172ac:
    if (ctx->pc == 0x3172ACu) {
        ctx->pc = 0x3172ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172A8u;
        // 0x3172ac: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3172B0u;
        goto label_3172b0;
    }
    ctx->pc = 0x3172A8u;
    {
        const bool branch_taken_0x3172a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3172ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172A8u;
        // 0x3172ac: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3172a8) {
            ctx->pc = 0x3172B4u;
            goto label_3172b4;
        }
    }
    ctx->pc = 0x3172B0u;
label_3172b0:
    // 0x3172b0: 0x8e12001c  lw          $s2, 0x1C($s0)
    ctx->pc = 0x3172b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3172b4:
    // 0x3172b4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3172b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3172b8:
    // 0x3172b8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3172b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3172bc:
    // 0x3172bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3172bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3172c0:
    // 0x3172c0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3172c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3172c4:
    // 0x3172c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3172c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3172c8:
    // 0x3172c8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3172c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3172cc:
    // 0x3172cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3172ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3172d0:
    // 0x3172d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3172d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3172d4:
    // 0x3172d4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3172d8:
    if (ctx->pc == 0x3172D8u) {
        ctx->pc = 0x3172D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172D4u;
        // 0x3172d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3172DCu;
        goto label_3172dc;
    }
    ctx->pc = 0x3172D4u;
    {
        const bool branch_taken_0x3172d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3172D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172D4u;
        // 0x3172d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3172d4) {
            ctx->pc = 0x3172F0u;
            goto label_3172f0;
        }
    }
    ctx->pc = 0x3172DCu;
label_3172dc:
    // 0x3172dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3172dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3172e0:
    // 0x3172e0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3172e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3172e4:
    // 0x3172e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3172e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3172e8:
    // 0x3172e8: 0xa0f809  jalr        $a1
label_3172ec:
    if (ctx->pc == 0x3172ECu) {
        ctx->pc = 0x3172F0u;
        goto label_3172f0;
    }
    ctx->pc = 0x3172E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3172F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3172E8u, 0x3172F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3172F0u;
label_3172f0:
    // 0x3172f0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3172f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3172f4:
    // 0x3172f4: 0x100000ed  b           . + 4 + (0xED << 2)
label_3172f8:
    if (ctx->pc == 0x3172F8u) {
        ctx->pc = 0x3172F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172F4u;
        // 0x3172f8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3172FCu;
        goto label_3172fc;
    }
    ctx->pc = 0x3172F4u;
    {
        const bool branch_taken_0x3172f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3172F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3172F4u;
        // 0x3172f8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3172f4) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x3172FCu;
label_3172fc:
    // 0x3172fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3172fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_317300:
    // 0x317300: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_317304:
    if (ctx->pc == 0x317304u) {
        ctx->pc = 0x317304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317300u;
        // 0x317304: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317308u;
        goto label_317308;
    }
    ctx->pc = 0x317300u;
    {
        const bool branch_taken_0x317300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x317304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317300u;
        // 0x317304: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317300) {
            ctx->pc = 0x317354u;
            goto label_317354;
        }
    }
    ctx->pc = 0x317308u;
label_317308:
    // 0x317308: 0x24504408  addiu       $s0, $v0, 0x4408
    ctx->pc = 0x317308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_31730c:
    // 0x31730c: 0x8e0302a0  lw          $v1, 0x2A0($s0)
    ctx->pc = 0x31730cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 672)));
label_317310:
    // 0x317310: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x317310u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_317314:
    // 0x317314: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x317314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_317318:
    // 0x317318: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x317318u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31731c:
    // 0x31731c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31731cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317320:
    // 0x317320: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317320u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317324:
    // 0x317324: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317328:
    // 0x317328: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31732c:
    // 0x31732c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317330:
    if (ctx->pc == 0x317330u) {
        ctx->pc = 0x317330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31732Cu;
        // 0x317330: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317334u;
        goto label_317334;
    }
    ctx->pc = 0x31732Cu;
    {
        const bool branch_taken_0x31732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31732Cu;
        // 0x317330: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31732c) {
            ctx->pc = 0x317348u;
            goto label_317348;
        }
    }
    ctx->pc = 0x317334u;
label_317334:
    // 0x317334: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317338:
    // 0x317338: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x317338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31733c:
    // 0x31733c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31733cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_317340:
    // 0x317340: 0xa0f809  jalr        $a1
label_317344:
    if (ctx->pc == 0x317344u) {
        ctx->pc = 0x317348u;
        goto label_317348;
    }
    ctx->pc = 0x317340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x317348u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317340u, 0x317348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317348u;
label_317348:
    // 0x317348: 0x8e0202a0  lw          $v0, 0x2A0($s0)
    ctx->pc = 0x317348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 672)));
label_31734c:
    // 0x31734c: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_317350:
    if (ctx->pc == 0x317350u) {
        ctx->pc = 0x317350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31734Cu;
        // 0x317350: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317354u;
        goto label_317354;
    }
    ctx->pc = 0x31734Cu;
    {
        const bool branch_taken_0x31734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31734Cu;
        // 0x317350: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31734c) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x317354u;
label_317354:
    // 0x317354: 0x24504408  addiu       $s0, $v0, 0x4408
    ctx->pc = 0x317354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_317358:
    // 0x317358: 0x8e0300d0  lw          $v1, 0xD0($s0)
    ctx->pc = 0x317358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_31735c:
    // 0x31735c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31735cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_317360:
    // 0x317360: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x317360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_317364:
    // 0x317364: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x317364u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_317368:
    // 0x317368: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x317368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31736c:
    // 0x31736c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31736cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317370:
    // 0x317370: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317374:
    // 0x317374: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317378:
    // 0x317378: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31737c:
    if (ctx->pc == 0x31737Cu) {
        ctx->pc = 0x31737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317378u;
        // 0x31737c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317380u;
        goto label_317380;
    }
    ctx->pc = 0x317378u;
    {
        const bool branch_taken_0x317378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317378u;
        // 0x31737c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317378) {
            ctx->pc = 0x317394u;
            goto label_317394;
        }
    }
    ctx->pc = 0x317380u;
label_317380:
    // 0x317380: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317384:
    // 0x317384: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x317384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_317388:
    // 0x317388: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x317388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31738c:
    // 0x31738c: 0xa0f809  jalr        $a1
label_317390:
    if (ctx->pc == 0x317390u) {
        ctx->pc = 0x317394u;
        goto label_317394;
    }
    ctx->pc = 0x31738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x317394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31738Cu, 0x317394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317394u;
label_317394:
    // 0x317394: 0x8e0200d0  lw          $v0, 0xD0($s0)
    ctx->pc = 0x317394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_317398:
    // 0x317398: 0x100000c4  b           . + 4 + (0xC4 << 2)
label_31739c:
    if (ctx->pc == 0x31739Cu) {
        ctx->pc = 0x31739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317398u;
        // 0x31739c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173A0u;
        goto label_3173a0;
    }
    ctx->pc = 0x317398u;
    {
        const bool branch_taken_0x317398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317398u;
        // 0x31739c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317398) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x3173A0u;
label_3173a0:
    // 0x3173a0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3173a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3173a4:
    // 0x3173a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3173a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3173a8:
    // 0x3173a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3173a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3173ac:
    // 0x3173ac: 0xc1eb8be  jal         func_7AE2F8
label_3173b0:
    if (ctx->pc == 0x3173B0u) {
        ctx->pc = 0x3173B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173ACu;
        // 0x3173b0: 0x24a5b718  addiu       $a1, $a1, -0x48E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173B4u;
        goto label_3173b4;
    }
    ctx->pc = 0x3173ACu;
    SET_GPR_U32(ctx, 31, 0x3173B4u);
    ctx->pc = 0x3173B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3173ACu;
    // 0x3173b0: 0x24a5b718  addiu       $a1, $a1, -0x48E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3173ACu, 0x3173B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3173B4u;
label_3173b4:
    // 0x3173b4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3173b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3173b8:
    // 0x3173b8: 0x10000062  b           . + 4 + (0x62 << 2)
label_3173bc:
    if (ctx->pc == 0x3173BCu) {
        ctx->pc = 0x3173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173B8u;
        // 0x3173bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173C0u;
        goto label_3173c0;
    }
    ctx->pc = 0x3173B8u;
    {
        const bool branch_taken_0x3173b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173B8u;
        // 0x3173bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3173b8) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3173C0u;
label_3173c0:
    // 0x3173c0: 0xc1e0fe0  jal         func_783F80
label_3173c4:
    if (ctx->pc == 0x3173C4u) {
        ctx->pc = 0x3173C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173C0u;
        // 0x3173c4: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173C8u;
        goto label_3173c8;
    }
    ctx->pc = 0x3173C0u;
    SET_GPR_U32(ctx, 31, 0x3173C8u);
    ctx->pc = 0x3173C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3173C0u;
    // 0x3173c4: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x3173C0u, 0x3173C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3173C8u;
label_3173c8:
    // 0x3173c8: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x3173c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_3173cc:
    // 0x3173cc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x3173ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_3173d0:
    // 0x3173d0: 0xc20cb22  jal         func_832C88
label_3173d4:
    if (ctx->pc == 0x3173D4u) {
        ctx->pc = 0x3173D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173D0u;
        // 0x3173d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173D8u;
        goto label_3173d8;
    }
    ctx->pc = 0x3173D0u;
    SET_GPR_U32(ctx, 31, 0x3173D8u);
    ctx->pc = 0x3173D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3173D0u;
    // 0x3173d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C88u, 0x3173D0u, 0x3173D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3173D8u;
label_3173d8:
    // 0x3173d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3173d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3173dc:
    // 0x3173dc: 0xc1e0e66  jal         func_783998
label_3173e0:
    if (ctx->pc == 0x3173E0u) {
        ctx->pc = 0x3173E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173DCu;
        // 0x3173e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173E4u;
        goto label_3173e4;
    }
    ctx->pc = 0x3173DCu;
    SET_GPR_U32(ctx, 31, 0x3173E4u);
    ctx->pc = 0x3173E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3173DCu;
    // 0x3173e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x3173DCu, 0x3173E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3173E4u;
label_3173e4:
    // 0x3173e4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3173e8:
    if (ctx->pc == 0x3173E8u) {
        ctx->pc = 0x3173E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3173E4u;
        // 0x3173e8: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3173ECu;
        goto label_3173ec;
    }
    ctx->pc = 0x3173E4u;
    {
        const bool branch_taken_0x3173e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3173e4) {
            ctx->pc = 0x3173E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3173E4u;
            // 0x3173e8: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x317410u;
            goto label_317410;
        }
    }
    ctx->pc = 0x3173ECu;
label_3173ec:
    // 0x3173ec: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x3173ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3173f0:
    // 0x3173f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3173f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3173f4:
    // 0x3173f4: 0x24a5b718  addiu       $a1, $a1, -0x48E8
    ctx->pc = 0x3173f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948632));
label_3173f8:
    // 0x3173f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3173f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_3173fc:
    // 0x3173fc: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x3173fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_317400:
    // 0x317400: 0xc1eb8be  jal         func_7AE2F8
label_317404:
    if (ctx->pc == 0x317404u) {
        ctx->pc = 0x317404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317400u;
        // 0x317404: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317408u;
        goto label_317408;
    }
    ctx->pc = 0x317400u;
    SET_GPR_U32(ctx, 31, 0x317408u);
    ctx->pc = 0x317404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317400u;
    // 0x317404: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x317400u, 0x317408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317408u;
label_317408:
    // 0x317408: 0x10000009  b           . + 4 + (0x9 << 2)
label_31740c:
    if (ctx->pc == 0x31740Cu) {
        ctx->pc = 0x31740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317408u;
        // 0x31740c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317410u;
        goto label_317410;
    }
    ctx->pc = 0x317408u;
    {
        const bool branch_taken_0x317408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317408u;
        // 0x31740c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317408) {
            ctx->pc = 0x317430u;
            goto label_317430;
        }
    }
    ctx->pc = 0x317410u;
label_317410:
    // 0x317410: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x317410u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_317414:
    // 0x317414: 0xc1e0fe0  jal         func_783F80
label_317418:
    if (ctx->pc == 0x317418u) {
        ctx->pc = 0x317418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317414u;
        // 0x317418: 0x2610b720  addiu       $s0, $s0, -0x48E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31741Cu;
        goto label_31741c;
    }
    ctx->pc = 0x317414u;
    SET_GPR_U32(ctx, 31, 0x31741Cu);
    ctx->pc = 0x317418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317414u;
    // 0x317418: 0x2610b720  addiu       $s0, $s0, -0x48E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x317414u, 0x31741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31741Cu;
label_31741c:
    // 0x31741c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31741cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317420:
    // 0x317420: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x317420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317424:
    // 0x317424: 0xc1eb8be  jal         func_7AE2F8
label_317428:
    if (ctx->pc == 0x317428u) {
        ctx->pc = 0x317428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317424u;
        // 0x317428: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31742Cu;
        goto label_31742c;
    }
    ctx->pc = 0x317424u;
    SET_GPR_U32(ctx, 31, 0x31742Cu);
    ctx->pc = 0x317428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317424u;
    // 0x317428: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x317424u, 0x31742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31742Cu;
label_31742c:
    // 0x31742c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317430:
    // 0x317430: 0x10000044  b           . + 4 + (0x44 << 2)
label_317434:
    if (ctx->pc == 0x317434u) {
        ctx->pc = 0x317434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317430u;
        // 0x317434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317438u;
        goto label_317438;
    }
    ctx->pc = 0x317430u;
    {
        const bool branch_taken_0x317430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317430u;
        // 0x317434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317430) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317438u;
label_317438:
    // 0x317438: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x317438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_31743c:
    // 0x31743c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317440:
    // 0x317440: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x317440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_317444:
    // 0x317444: 0xc0bc508  jal         func_2F1420
label_317448:
    if (ctx->pc == 0x317448u) {
        ctx->pc = 0x317448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317444u;
        // 0x317448: 0x24c6b728  addiu       $a2, $a2, -0x48D8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31744Cu;
        goto label_31744c;
    }
    ctx->pc = 0x317444u;
    SET_GPR_U32(ctx, 31, 0x31744Cu);
    ctx->pc = 0x317448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317444u;
    // 0x317448: 0x24c6b728  addiu       $a2, $a2, -0x48D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1420u, 0x317444u, 0x31744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31744Cu;
label_31744c:
    // 0x31744c: 0x10000098  b           . + 4 + (0x98 << 2)
label_317450:
    if (ctx->pc == 0x317450u) {
        ctx->pc = 0x317450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31744Cu;
        // 0x317450: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317454u;
        goto label_317454;
    }
    ctx->pc = 0x31744Cu;
    {
        const bool branch_taken_0x31744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31744Cu;
        // 0x317450: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31744c) {
            ctx->pc = 0x3176B0u;
            goto label_3176b0;
        }
    }
    ctx->pc = 0x317454u;
label_317454:
    // 0x317454: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_317458:
    // 0x317458: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x317458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_31745c:
    // 0x31745c: 0x10000039  b           . + 4 + (0x39 << 2)
label_317460:
    if (ctx->pc == 0x317460u) {
        ctx->pc = 0x317460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31745Cu;
        // 0x317460: 0x24a5b730  addiu       $a1, $a1, -0x48D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317464u;
        goto label_317464;
    }
    ctx->pc = 0x31745Cu;
    {
        const bool branch_taken_0x31745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31745Cu;
        // 0x317460: 0x24a5b730  addiu       $a1, $a1, -0x48D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31745c) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317464u;
label_317464:
    // 0x317464: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x317464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317468:
    // 0x317468: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31746c:
    // 0x31746c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_317470:
    // 0x317470: 0xc1eb8be  jal         func_7AE2F8
label_317474:
    if (ctx->pc == 0x317474u) {
        ctx->pc = 0x317474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317470u;
        // 0x317474: 0x24a5b738  addiu       $a1, $a1, -0x48C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317478u;
        goto label_317478;
    }
    ctx->pc = 0x317470u;
    SET_GPR_U32(ctx, 31, 0x317478u);
    ctx->pc = 0x317474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317470u;
    // 0x317474: 0x24a5b738  addiu       $a1, $a1, -0x48C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x317470u, 0x317478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317478u;
label_317478:
    // 0x317478: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x317478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_31747c:
    // 0x31747c: 0x10000031  b           . + 4 + (0x31 << 2)
label_317480:
    if (ctx->pc == 0x317480u) {
        ctx->pc = 0x317480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31747Cu;
        // 0x317480: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317484u;
        goto label_317484;
    }
    ctx->pc = 0x31747Cu;
    {
        const bool branch_taken_0x31747c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31747Cu;
        // 0x317480: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31747c) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317484u;
label_317484:
    // 0x317484: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_317488:
    // 0x317488: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x317488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_31748c:
    // 0x31748c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_317490:
    if (ctx->pc == 0x317490u) {
        ctx->pc = 0x317490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31748Cu;
        // 0x317490: 0x24a5b758  addiu       $a1, $a1, -0x48A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317494u;
        goto label_317494;
    }
    ctx->pc = 0x31748Cu;
    {
        const bool branch_taken_0x31748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31748Cu;
        // 0x317490: 0x24a5b758  addiu       $a1, $a1, -0x48A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31748c) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317494u;
label_317494:
    // 0x317494: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_317498:
    // 0x317498: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x317498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_31749c:
    // 0x31749c: 0x10000029  b           . + 4 + (0x29 << 2)
label_3174a0:
    if (ctx->pc == 0x3174A0u) {
        ctx->pc = 0x3174A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31749Cu;
        // 0x3174a0: 0x24a5b768  addiu       $a1, $a1, -0x4898 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174A4u;
        goto label_3174a4;
    }
    ctx->pc = 0x31749Cu;
    {
        const bool branch_taken_0x31749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31749Cu;
        // 0x3174a0: 0x24a5b768  addiu       $a1, $a1, -0x4898 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31749c) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3174A4u;
label_3174a4:
    // 0x3174a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3174a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3174a8:
    // 0x3174a8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3174a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3174ac:
    // 0x3174ac: 0x10000025  b           . + 4 + (0x25 << 2)
label_3174b0:
    if (ctx->pc == 0x3174B0u) {
        ctx->pc = 0x3174B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174ACu;
        // 0x3174b0: 0x24a5b778  addiu       $a1, $a1, -0x4888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174B4u;
        goto label_3174b4;
    }
    ctx->pc = 0x3174ACu;
    {
        const bool branch_taken_0x3174ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174ACu;
        // 0x3174b0: 0x24a5b778  addiu       $a1, $a1, -0x4888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174ac) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3174B4u;
label_3174b4:
    // 0x3174b4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3174b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3174b8:
    // 0x3174b8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3174b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3174bc:
    // 0x3174bc: 0x10000021  b           . + 4 + (0x21 << 2)
label_3174c0:
    if (ctx->pc == 0x3174C0u) {
        ctx->pc = 0x3174C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174BCu;
        // 0x3174c0: 0x24a5b788  addiu       $a1, $a1, -0x4878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174C4u;
        goto label_3174c4;
    }
    ctx->pc = 0x3174BCu;
    {
        const bool branch_taken_0x3174bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174BCu;
        // 0x3174c0: 0x24a5b788  addiu       $a1, $a1, -0x4878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174bc) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3174C4u;
label_3174c4:
    // 0x3174c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3174c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3174c8:
    // 0x3174c8: 0xc0bf946  jal         func_2FE518
label_3174cc:
    if (ctx->pc == 0x3174CCu) {
        ctx->pc = 0x3174CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174C8u;
        // 0x3174cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174D0u;
        goto label_3174d0;
    }
    ctx->pc = 0x3174C8u;
    SET_GPR_U32(ctx, 31, 0x3174D0u);
    ctx->pc = 0x3174CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3174C8u;
    // 0x3174cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE518u, 0x3174C8u, 0x3174D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3174D0u;
label_3174d0:
    // 0x3174d0: 0x10000077  b           . + 4 + (0x77 << 2)
label_3174d4:
    if (ctx->pc == 0x3174D4u) {
        ctx->pc = 0x3174D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174D0u;
        // 0x3174d4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174D8u;
        goto label_3174d8;
    }
    ctx->pc = 0x3174D0u;
    {
        const bool branch_taken_0x3174d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174D0u;
        // 0x3174d4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174d0) {
            ctx->pc = 0x3176B0u;
            goto label_3176b0;
        }
    }
    ctx->pc = 0x3174D8u;
label_3174d8:
    // 0x3174d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3174d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3174dc:
    // 0x3174dc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3174dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3174e0:
    // 0x3174e0: 0x10000018  b           . + 4 + (0x18 << 2)
label_3174e4:
    if (ctx->pc == 0x3174E4u) {
        ctx->pc = 0x3174E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174E0u;
        // 0x3174e4: 0x24a5b7a0  addiu       $a1, $a1, -0x4860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174E8u;
        goto label_3174e8;
    }
    ctx->pc = 0x3174E0u;
    {
        const bool branch_taken_0x3174e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174E0u;
        // 0x3174e4: 0x24a5b7a0  addiu       $a1, $a1, -0x4860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174e0) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3174E8u;
label_3174e8:
    // 0x3174e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3174e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3174ec:
    // 0x3174ec: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3174ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3174f0:
    // 0x3174f0: 0x10000014  b           . + 4 + (0x14 << 2)
label_3174f4:
    if (ctx->pc == 0x3174F4u) {
        ctx->pc = 0x3174F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174F0u;
        // 0x3174f4: 0x24a5b7b0  addiu       $a1, $a1, -0x4850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3174F8u;
        goto label_3174f8;
    }
    ctx->pc = 0x3174F0u;
    {
        const bool branch_taken_0x3174f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174F0u;
        // 0x3174f4: 0x24a5b7b0  addiu       $a1, $a1, -0x4850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174f0) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x3174F8u;
label_3174f8:
    // 0x3174f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3174f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3174fc:
    // 0x3174fc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3174fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317500:
    // 0x317500: 0x10000010  b           . + 4 + (0x10 << 2)
label_317504:
    if (ctx->pc == 0x317504u) {
        ctx->pc = 0x317504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317500u;
        // 0x317504: 0x24a5b7c0  addiu       $a1, $a1, -0x4840 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317508u;
        goto label_317508;
    }
    ctx->pc = 0x317500u;
    {
        const bool branch_taken_0x317500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317500u;
        // 0x317504: 0x24a5b7c0  addiu       $a1, $a1, -0x4840 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317500) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317508u;
label_317508:
    // 0x317508: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31750c:
    // 0x31750c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317510:
    // 0x317510: 0x1000000c  b           . + 4 + (0xC << 2)
label_317514:
    if (ctx->pc == 0x317514u) {
        ctx->pc = 0x317514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317510u;
        // 0x317514: 0x24a5b7d0  addiu       $a1, $a1, -0x4830 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317518u;
        goto label_317518;
    }
    ctx->pc = 0x317510u;
    {
        const bool branch_taken_0x317510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317510u;
        // 0x317514: 0x24a5b7d0  addiu       $a1, $a1, -0x4830 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317510) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317518u;
label_317518:
    // 0x317518: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31751c:
    // 0x31751c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31751cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317520:
    // 0x317520: 0x10000008  b           . + 4 + (0x8 << 2)
label_317524:
    if (ctx->pc == 0x317524u) {
        ctx->pc = 0x317524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317520u;
        // 0x317524: 0x24a5b7e0  addiu       $a1, $a1, -0x4820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317528u;
        goto label_317528;
    }
    ctx->pc = 0x317520u;
    {
        const bool branch_taken_0x317520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317520u;
        // 0x317524: 0x24a5b7e0  addiu       $a1, $a1, -0x4820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317520) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317528u;
label_317528:
    // 0x317528: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31752c:
    // 0x31752c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31752cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317530:
    // 0x317530: 0x10000004  b           . + 4 + (0x4 << 2)
label_317534:
    if (ctx->pc == 0x317534u) {
        ctx->pc = 0x317534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317530u;
        // 0x317534: 0x24a5b7f0  addiu       $a1, $a1, -0x4810 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317538u;
        goto label_317538;
    }
    ctx->pc = 0x317530u;
    {
        const bool branch_taken_0x317530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317530u;
        // 0x317534: 0x24a5b7f0  addiu       $a1, $a1, -0x4810 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317530) {
            ctx->pc = 0x317544u;
            goto label_317544;
        }
    }
    ctx->pc = 0x317538u;
label_317538:
    // 0x317538: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31753c:
    // 0x31753c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x31753cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317540:
    // 0x317540: 0x24a5b800  addiu       $a1, $a1, -0x4800
    ctx->pc = 0x317540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948864));
label_317544:
    // 0x317544: 0xc0c81fc  jal         func_3207F0
label_317548:
    if (ctx->pc == 0x317548u) {
        ctx->pc = 0x31754Cu;
        goto label_31754c;
    }
    ctx->pc = 0x317544u;
    SET_GPR_U32(ctx, 31, 0x31754Cu);
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x317544u, 0x31754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31754Cu;
label_31754c:
    // 0x31754c: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x31754cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_317550:
    // 0x317550: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x317550u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_317554:
    // 0x317554: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x317554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_317558:
    // 0x317558: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x317558u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31755c:
    // 0x31755c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31755cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317560:
    // 0x317560: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317560u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317564:
    // 0x317564: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317568:
    // 0x317568: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31756c:
    // 0x31756c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317570:
    if (ctx->pc == 0x317570u) {
        ctx->pc = 0x317570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31756Cu;
        // 0x317570: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317574u;
        goto label_317574;
    }
    ctx->pc = 0x31756Cu;
    {
        const bool branch_taken_0x31756c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31756Cu;
        // 0x317570: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31756c) {
            ctx->pc = 0x317588u;
            goto label_317588;
        }
    }
    ctx->pc = 0x317574u;
label_317574:
    // 0x317574: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317578:
    // 0x317578: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x317578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31757c:
    // 0x31757c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31757cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_317580:
    // 0x317580: 0xa0f809  jalr        $a1
label_317584:
    if (ctx->pc == 0x317584u) {
        ctx->pc = 0x317588u;
        goto label_317588;
    }
    ctx->pc = 0x317580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x317588u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317580u, 0x317588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317588u;
label_317588:
    // 0x317588: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x317588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_31758c:
    // 0x31758c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x31758cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_317590:
    // 0x317590: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317594:
    // 0x317594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_317598:
    // 0x317598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x317598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31759c:
    // 0x31759c: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
label_3175a0:
    if (ctx->pc == 0x3175A0u) {
        ctx->pc = 0x3175A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31759Cu;
        // 0x3175a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3175A4u;
        goto label_3175a4;
    }
    ctx->pc = 0x31759Cu;
    {
        const bool branch_taken_0x31759c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3175A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31759Cu;
        // 0x3175a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31759c) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x3175A4u;
label_3175a4:
    // 0x3175a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3175a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3175a8:
    // 0x3175a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3175a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3175ac:
    // 0x3175ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3175acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3175b0:
    // 0x3175b0: 0xa0f809  jalr        $a1
label_3175b4:
    if (ctx->pc == 0x3175B4u) {
        ctx->pc = 0x3175B8u;
        goto label_3175b8;
    }
    ctx->pc = 0x3175B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3175B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3175B0u, 0x3175B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3175B8u;
label_3175b8:
    // 0x3175b8: 0x1000003d  b           . + 4 + (0x3D << 2)
label_3175bc:
    if (ctx->pc == 0x3175BCu) {
        ctx->pc = 0x3175BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175B8u;
        // 0x3175bc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3175C0u;
        goto label_3175c0;
    }
    ctx->pc = 0x3175B8u;
    {
        const bool branch_taken_0x3175b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3175BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175B8u;
        // 0x3175bc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3175b8) {
            ctx->pc = 0x3176B0u;
            goto label_3176b0;
        }
    }
    ctx->pc = 0x3175C0u;
label_3175c0:
    // 0x3175c0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x3175c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3175c4:
    // 0x3175c4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3175c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3175c8:
    // 0x3175c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3175c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3175cc:
    // 0x3175cc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3175ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3175d0:
    // 0x3175d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3175d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3175d4:
    // 0x3175d4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3175d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3175d8:
    // 0x3175d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3175d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3175dc:
    // 0x3175dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3175dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3175e0:
    // 0x3175e0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3175e4:
    if (ctx->pc == 0x3175E4u) {
        ctx->pc = 0x3175E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175E0u;
        // 0x3175e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3175E8u;
        goto label_3175e8;
    }
    ctx->pc = 0x3175E0u;
    {
        const bool branch_taken_0x3175e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3175E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175E0u;
        // 0x3175e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3175e0) {
            ctx->pc = 0x3175FCu;
            goto label_3175fc;
        }
    }
    ctx->pc = 0x3175E8u;
label_3175e8:
    // 0x3175e8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3175e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3175ec:
    // 0x3175ec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3175ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3175f0:
    // 0x3175f0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3175f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3175f4:
    // 0x3175f4: 0xa0f809  jalr        $a1
label_3175f8:
    if (ctx->pc == 0x3175F8u) {
        ctx->pc = 0x3175FCu;
        goto label_3175fc;
    }
    ctx->pc = 0x3175F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3175FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3175F4u, 0x3175FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3175FCu;
label_3175fc:
    // 0x3175fc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3175fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317600:
    // 0x317600: 0x1000002a  b           . + 4 + (0x2A << 2)
label_317604:
    if (ctx->pc == 0x317604u) {
        ctx->pc = 0x317604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317600u;
        // 0x317604: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317608u;
        goto label_317608;
    }
    ctx->pc = 0x317600u;
    {
        const bool branch_taken_0x317600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317600u;
        // 0x317604: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317600) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x317608u;
label_317608:
    // 0x317608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x317608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31760c:
    // 0x31760c: 0xc0b6dc0  jal         func_2DB700
label_317610:
    if (ctx->pc == 0x317610u) {
        ctx->pc = 0x317610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31760Cu;
        // 0x317610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317614u;
        goto label_317614;
    }
    ctx->pc = 0x31760Cu;
    SET_GPR_U32(ctx, 31, 0x317614u);
    ctx->pc = 0x317610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31760Cu;
    // 0x317610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x31760Cu, 0x317614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317614u;
label_317614:
    // 0x317614: 0x10000026  b           . + 4 + (0x26 << 2)
label_317618:
    if (ctx->pc == 0x317618u) {
        ctx->pc = 0x317618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317614u;
        // 0x317618: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31761Cu;
        goto label_31761c;
    }
    ctx->pc = 0x317614u;
    {
        const bool branch_taken_0x317614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317614u;
        // 0x317618: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317614) {
            ctx->pc = 0x3176B0u;
            goto label_3176b0;
        }
    }
    ctx->pc = 0x31761Cu;
label_31761c:
    // 0x31761c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x31761cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_317620:
    // 0x317620: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x317620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_317624:
    // 0x317624: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x317624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_317628:
    // 0x317628: 0x24a5b818  addiu       $a1, $a1, -0x47E8
    ctx->pc = 0x317628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948888));
label_31762c:
    // 0x31762c: 0xc1eb8be  jal         func_7AE2F8
label_317630:
    if (ctx->pc == 0x317630u) {
        ctx->pc = 0x317630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31762Cu;
        // 0x317630: 0x30c6003f  andi        $a2, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x317634u;
        goto label_317634;
    }
    ctx->pc = 0x31762Cu;
    SET_GPR_U32(ctx, 31, 0x317634u);
    ctx->pc = 0x317630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31762Cu;
    // 0x317630: 0x30c6003f  andi        $a2, $a2, 0x3F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x31762Cu, 0x317634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317634u;
label_317634:
    // 0x317634: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x317634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_317638:
    // 0x317638: 0xc0c81fc  jal         func_3207F0
label_31763c:
    if (ctx->pc == 0x31763Cu) {
        ctx->pc = 0x31763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317638u;
        // 0x31763c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317640u;
        goto label_317640;
    }
    ctx->pc = 0x317638u;
    SET_GPR_U32(ctx, 31, 0x317640u);
    ctx->pc = 0x31763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317638u;
    // 0x31763c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x317638u, 0x317640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317640u;
label_317640:
    // 0x317640: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x317640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_317644:
    // 0x317644: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x317644u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_317648:
    // 0x317648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x317648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31764c:
    // 0x31764c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31764cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_317650:
    // 0x317650: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x317650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317654:
    // 0x317654: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317654u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317658:
    // 0x317658: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31765c:
    // 0x31765c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31765cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317660:
    // 0x317660: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317664:
    if (ctx->pc == 0x317664u) {
        ctx->pc = 0x317664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317660u;
        // 0x317664: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317668u;
        goto label_317668;
    }
    ctx->pc = 0x317660u;
    {
        const bool branch_taken_0x317660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317660u;
        // 0x317664: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317660) {
            ctx->pc = 0x31767Cu;
            goto label_31767c;
        }
    }
    ctx->pc = 0x317668u;
label_317668:
    // 0x317668: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31766c:
    // 0x31766c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31766cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_317670:
    // 0x317670: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x317670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_317674:
    // 0x317674: 0xa0f809  jalr        $a1
label_317678:
    if (ctx->pc == 0x317678u) {
        ctx->pc = 0x31767Cu;
        goto label_31767c;
    }
    ctx->pc = 0x317674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31767Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317674u, 0x31767Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31767Cu;
label_31767c:
    // 0x31767c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x31767cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_317680:
    // 0x317680: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x317680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_317684:
    // 0x317684: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317684u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317688:
    // 0x317688: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31768c:
    // 0x31768c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317690:
    // 0x317690: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317694:
    if (ctx->pc == 0x317694u) {
        ctx->pc = 0x317694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317690u;
        // 0x317694: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317698u;
        goto label_317698;
    }
    ctx->pc = 0x317690u;
    {
        const bool branch_taken_0x317690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317690u;
        // 0x317694: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317690) {
            ctx->pc = 0x3176ACu;
            goto label_3176ac;
        }
    }
    ctx->pc = 0x317698u;
label_317698:
    // 0x317698: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31769c:
    // 0x31769c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3176a0:
    // 0x3176a0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3176a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3176a4:
    // 0x3176a4: 0xa0f809  jalr        $a1
label_3176a8:
    if (ctx->pc == 0x3176A8u) {
        ctx->pc = 0x3176ACu;
        goto label_3176ac;
    }
    ctx->pc = 0x3176A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3176ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3176A4u, 0x3176ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3176ACu;
label_3176ac:
    // 0x3176ac: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3176acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3176b0:
    // 0x3176b0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3176b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3176b4:
    // 0x3176b4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3176b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3176b8:
    // 0x3176b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3176b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3176bc:
    // 0x3176bc: 0x3e00008  jr          $ra
label_3176c0:
    if (ctx->pc == 0x3176C0u) {
        ctx->pc = 0x3176C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176BCu;
        // 0x3176c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3176C4u;
        goto label_3176c4;
    }
    ctx->pc = 0x3176BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3176C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176BCu;
        // 0x3176c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3176BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3176C4u;
label_3176c4:
    // 0x3176c4: 0x0  nop
    ctx->pc = 0x3176c4u;
    // NOP
label_3176c8:
    // 0x3176c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3176c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3176cc:
    // 0x3176cc: 0x3e00008  jr          $ra
label_3176d0:
    if (ctx->pc == 0x3176D0u) {
        ctx->pc = 0x3176D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176CCu;
        // 0x3176d0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3176D4u;
        goto label_3176d4;
    }
    ctx->pc = 0x3176CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3176D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176CCu;
        // 0x3176d0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3176CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3176D4u;
label_3176d4:
    // 0x3176d4: 0x0  nop
    ctx->pc = 0x3176d4u;
    // NOP
label_3176d8:
    // 0x3176d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3176d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3176dc:
    // 0x3176dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3176dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3176e0:
    // 0x3176e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3176e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3176e4:
    // 0x3176e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3176e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3176e8:
    // 0x3176e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3176e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3176ec:
    // 0x3176ec: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
label_3176f0:
    if (ctx->pc == 0x3176F0u) {
        ctx->pc = 0x3176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176ECu;
        // 0x3176f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3176F4u;
        goto label_3176f4;
    }
    ctx->pc = 0x3176ECu;
    {
        const bool branch_taken_0x3176ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176ECu;
        // 0x3176f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176ec) {
            ctx->pc = 0x31773Cu;
            goto label_31773c;
        }
    }
    ctx->pc = 0x3176F4u;
label_3176f4:
    // 0x3176f4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3176f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3176f8:
    // 0x3176f8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x3176f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_3176fc:
    // 0x3176fc: 0x10c0009c  beqz        $a2, . + 4 + (0x9C << 2)
label_317700:
    if (ctx->pc == 0x317700u) {
        ctx->pc = 0x317700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176FCu;
        // 0x317700: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317704u;
        goto label_317704;
    }
    ctx->pc = 0x3176FCu;
    {
        const bool branch_taken_0x3176fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176FCu;
        // 0x317700: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176fc) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x317704u;
label_317704:
    // 0x317704: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x317704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317708:
    // 0x317708: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x317708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31770c:
    // 0x31770c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31770cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317710:
    // 0x317710: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x317710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_317714:
    // 0x317714: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x317714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317718:
    // 0x317718: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x317718u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31771c:
    // 0x31771c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31771cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_317720:
    // 0x317720: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x317720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_317724:
    // 0x317724: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x317724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317728:
    // 0x317728: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31772c:
    // 0x31772c: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_317730:
    if (ctx->pc == 0x317730u) {
        ctx->pc = 0x317734u;
        goto label_317734;
    }
    ctx->pc = 0x31772Cu;
    {
        const bool branch_taken_0x31772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31772c) {
            ctx->pc = 0x31793Cu;
            goto label_31793c;
        }
    }
    ctx->pc = 0x317734u;
label_317734:
    // 0x317734: 0x10000086  b           . + 4 + (0x86 << 2)
label_317738:
    if (ctx->pc == 0x317738u) {
        ctx->pc = 0x317738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317734u;
        // 0x317738: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31773Cu;
        goto label_31773c;
    }
    ctx->pc = 0x317734u;
    {
        const bool branch_taken_0x317734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317734u;
        // 0x317738: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317734) {
            ctx->pc = 0x317950u;
            goto label_317950;
        }
    }
    ctx->pc = 0x31773Cu;
label_31773c:
    // 0x31773c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31773cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_317740:
    // 0x317740: 0x24643148  addiu       $a0, $v1, 0x3148
    ctx->pc = 0x317740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_317744:
    // 0x317744: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x317744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_317748:
    // 0x317748: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x317748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_31774c:
    // 0x31774c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31774cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_317750:
    // 0x317750: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x317750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_317754:
    // 0x317754: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x317754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_317758:
    // 0x317758: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x317758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31775c:
    // 0x31775c: 0x30448000  andi        $a0, $v0, 0x8000
    ctx->pc = 0x31775cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_317760:
    // 0x317760: 0x10800066  beqz        $a0, . + 4 + (0x66 << 2)
label_317764:
    if (ctx->pc == 0x317764u) {
        ctx->pc = 0x317764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317760u;
        // 0x317764: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317768u;
        goto label_317768;
    }
    ctx->pc = 0x317760u;
    {
        const bool branch_taken_0x317760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x317764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317760u;
        // 0x317764: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317760) {
            ctx->pc = 0x3178FCu;
            goto label_3178fc;
        }
    }
    ctx->pc = 0x317768u;
label_317768:
    // 0x317768: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x317768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31776c:
    // 0x31776c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31776cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317770:
    // 0x317770: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_317774:
    if (ctx->pc == 0x317774u) {
        ctx->pc = 0x317774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317770u;
        // 0x317774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317778u;
        goto label_317778;
    }
    ctx->pc = 0x317770u;
    {
        const bool branch_taken_0x317770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x317774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317770u;
        // 0x317774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317770) {
            ctx->pc = 0x317784u;
            goto label_317784;
        }
    }
    ctx->pc = 0x317778u;
label_317778:
    // 0x317778: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x317778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31777c:
    // 0x31777c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_317780:
    if (ctx->pc == 0x317780u) {
        ctx->pc = 0x317784u;
        goto label_317784;
    }
    ctx->pc = 0x31777Cu;
    {
        const bool branch_taken_0x31777c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31777c) {
            ctx->pc = 0x31778Cu;
            goto label_31778c;
        }
    }
    ctx->pc = 0x317784u;
label_317784:
    // 0x317784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x317784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_317788:
    // 0x317788: 0xa4300b  movn        $a2, $a1, $a0
    ctx->pc = 0x317788u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_31778c:
    // 0x31778c: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
label_317790:
    if (ctx->pc == 0x317790u) {
        ctx->pc = 0x317790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31778Cu;
        // 0x317790: 0x8ce23148  lw          $v0, 0x3148($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317794u;
        goto label_317794;
    }
    ctx->pc = 0x31778Cu;
    {
        const bool branch_taken_0x31778c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31778Cu;
        // 0x317790: 0x8ce23148  lw          $v0, 0x3148($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31778c) {
            ctx->pc = 0x3178FCu;
            goto label_3178fc;
        }
    }
    ctx->pc = 0x317794u;
label_317794:
    // 0x317794: 0x24e33148  addiu       $v1, $a3, 0x3148
    ctx->pc = 0x317794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 12616));
label_317798:
    // 0x317798: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x317798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_31779c:
    // 0x31779c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3177a0:
    // 0x3177a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3177a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3177a4:
    // 0x3177a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3177a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3177a8:
    // 0x3177a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3177a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3177ac:
    // 0x3177ac: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x3177acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_3177b0:
    // 0x3177b0: 0x0  nop
    ctx->pc = 0x3177b0u;
    // NOP
label_3177b4:
    // 0x3177b4: 0x0  nop
    ctx->pc = 0x3177b4u;
    // NOP
label_3177b8:
    // 0x3177b8: 0x0  nop
    ctx->pc = 0x3177b8u;
    // NOP
label_3177bc:
    // 0x3177bc: 0x0  nop
    ctx->pc = 0x3177bcu;
    // NOP
label_3177c0:
    // 0x3177c0: 0x1060ffcc  beqz        $v1, . + 4 + (-0x34 << 2)
label_3177c4:
    if (ctx->pc == 0x3177C4u) {
        ctx->pc = 0x3177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177C0u;
        // 0x3177c4: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177C8u;
        goto label_3177c8;
    }
    ctx->pc = 0x3177C0u;
    {
        const bool branch_taken_0x3177c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177C0u;
        // 0x3177c4: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3177c0) {
            ctx->pc = 0x3176F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3176f4;
        }
    }
    ctx->pc = 0x3177C8u;
label_3177c8:
    // 0x3177c8: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x3177c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_3177cc:
    // 0x3177cc: 0x8e2243f4  lw          $v0, 0x43F4($s1)
    ctx->pc = 0x3177ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_3177d0:
    // 0x3177d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3177d4:
    if (ctx->pc == 0x3177D4u) {
        ctx->pc = 0x3177D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177D0u;
        // 0x3177d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177D8u;
        goto label_3177d8;
    }
    ctx->pc = 0x3177D0u;
    {
        const bool branch_taken_0x3177d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3177d0) {
            ctx->pc = 0x3177D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3177D0u;
            // 0x3177d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3177FCu;
            goto label_3177fc;
        }
    }
    ctx->pc = 0x3177D8u;
label_3177d8:
    // 0x3177d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3177d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3177dc:
    // 0x3177dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3177dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3177e0:
    // 0x3177e0: 0x40f809  jalr        $v0
label_3177e4:
    if (ctx->pc == 0x3177E4u) {
        ctx->pc = 0x3177E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177E0u;
        // 0x3177e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177E8u;
        goto label_3177e8;
    }
    ctx->pc = 0x3177E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3177E8u);
        ctx->pc = 0x3177E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177E0u;
        // 0x3177e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3177E0u, 0x3177E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3177E8u;
label_3177e8:
    // 0x3177e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3177e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3177ec:
    // 0x3177ec: 0xc0c447a  jal         func_3111E8
label_3177f0:
    if (ctx->pc == 0x3177F0u) {
        ctx->pc = 0x3177F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177ECu;
        // 0x3177f0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177F4u;
        goto label_3177f4;
    }
    ctx->pc = 0x3177ECu;
    SET_GPR_U32(ctx, 31, 0x3177F4u);
    ctx->pc = 0x3177F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3177ECu;
    // 0x3177f0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3177ECu, 0x3177F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3177F4u;
label_3177f4:
    // 0x3177f4: 0xae2243f4  sw          $v0, 0x43F4($s1)
    ctx->pc = 0x3177f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17396), GPR_U32(ctx, 2));
label_3177f8:
    // 0x3177f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3177f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3177fc:
    // 0x3177fc: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3177fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_317800:
    // 0x317800: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x317800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_317804:
    // 0x317804: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_317808:
    if (ctx->pc == 0x317808u) {
        ctx->pc = 0x317808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317804u;
        // 0x317808: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31780Cu;
        goto label_31780c;
    }
    ctx->pc = 0x317804u;
    {
        const bool branch_taken_0x317804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x317808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317804u;
        // 0x317808: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317804) {
            ctx->pc = 0x317834u;
            goto label_317834;
        }
    }
    ctx->pc = 0x31780Cu;
label_31780c:
    // 0x31780c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31780cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317810:
    // 0x317810: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_317814:
    // 0x317814: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_317818:
    if (ctx->pc == 0x317818u) {
        ctx->pc = 0x317818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317814u;
        // 0x317818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31781Cu;
        goto label_31781c;
    }
    ctx->pc = 0x317814u;
    {
        const bool branch_taken_0x317814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x317818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317814u;
        // 0x317818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317814) {
            ctx->pc = 0x317820u;
            goto label_317820;
        }
    }
    ctx->pc = 0x31781Cu;
label_31781c:
    // 0x31781c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31781cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317820:
    // 0x317820: 0x8e2443f4  lw          $a0, 0x43F4($s1)
    ctx->pc = 0x317820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_317824:
    // 0x317824: 0xc0c456a  jal         func_3115A8
label_317828:
    if (ctx->pc == 0x317828u) {
        ctx->pc = 0x317828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317824u;
        // 0x317828: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31782Cu;
        goto label_31782c;
    }
    ctx->pc = 0x317824u;
    SET_GPR_U32(ctx, 31, 0x31782Cu);
    ctx->pc = 0x317828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317824u;
    // 0x317828: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x317824u, 0x31782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31782Cu;
label_31782c:
    // 0x31782c: 0x1000000b  b           . + 4 + (0xB << 2)
label_317830:
    if (ctx->pc == 0x317830u) {
        ctx->pc = 0x317830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31782Cu;
        // 0x317830: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317834u;
        goto label_317834;
    }
    ctx->pc = 0x31782Cu;
    {
        const bool branch_taken_0x31782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31782Cu;
        // 0x317830: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31782c) {
            ctx->pc = 0x31785Cu;
            goto label_31785c;
        }
    }
    ctx->pc = 0x317834u;
label_317834:
    // 0x317834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x317834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317838:
    // 0x317838: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31783c:
    // 0x31783c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_317840:
    if (ctx->pc == 0x317840u) {
        ctx->pc = 0x317840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31783Cu;
        // 0x317840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317844u;
        goto label_317844;
    }
    ctx->pc = 0x31783Cu;
    {
        const bool branch_taken_0x31783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x317840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31783Cu;
        // 0x317840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31783c) {
            ctx->pc = 0x317848u;
            goto label_317848;
        }
    }
    ctx->pc = 0x317844u;
label_317844:
    // 0x317844: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x317844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_317848:
    // 0x317848: 0x8e2443f4  lw          $a0, 0x43F4($s1)
    ctx->pc = 0x317848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_31784c:
    // 0x31784c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31784cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_317850:
    // 0x317850: 0xc0c450e  jal         func_311438
label_317854:
    if (ctx->pc == 0x317854u) {
        ctx->pc = 0x317854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317850u;
        // 0x317854: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317858u;
        goto label_317858;
    }
    ctx->pc = 0x317850u;
    SET_GPR_U32(ctx, 31, 0x317858u);
    ctx->pc = 0x317854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317850u;
    // 0x317854: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317850u, 0x317858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317858u;
label_317858:
    // 0x317858: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x317858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31785c:
    // 0x31785c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31785cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_317860:
    // 0x317860: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_317864:
    if (ctx->pc == 0x317864u) {
        ctx->pc = 0x317864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317860u;
        // 0x317864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317868u;
        goto label_317868;
    }
    ctx->pc = 0x317860u;
    {
        const bool branch_taken_0x317860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x317864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317860u;
        // 0x317864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317860) {
            ctx->pc = 0x3178D0u;
            goto label_3178d0;
        }
    }
    ctx->pc = 0x317868u;
label_317868:
    // 0x317868: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x317868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31786c:
    // 0x31786c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31786cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317870:
    // 0x317870: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x317870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_317874:
    // 0x317874: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x317874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317878:
    // 0x317878: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x317878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31787c:
    // 0x31787c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31787cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317880:
    // 0x317880: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x317880u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_317884:
    // 0x317884: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x317884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_317888:
    // 0x317888: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x317888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31788c:
    // 0x31788c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317890:
    // 0x317890: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_317894:
    // 0x317894: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_317898:
    if (ctx->pc == 0x317898u) {
        ctx->pc = 0x317898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317894u;
        // 0x317898: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31789Cu;
        goto label_31789c;
    }
    ctx->pc = 0x317894u;
    {
        const bool branch_taken_0x317894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317894) {
            ctx->pc = 0x317898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317894u;
            // 0x317898: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3178B0u;
            goto label_3178b0;
        }
    }
    ctx->pc = 0x31789Cu;
label_31789c:
    // 0x31789c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31789cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3178a0:
    // 0x3178a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3178a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3178a4:
    // 0x3178a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3178a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3178a8:
    // 0x3178a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3178ac:
    if (ctx->pc == 0x3178ACu) {
        ctx->pc = 0x3178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178A8u;
        // 0x3178ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178B0u;
        goto label_3178b0;
    }
    ctx->pc = 0x3178A8u;
    {
        const bool branch_taken_0x3178a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178A8u;
        // 0x3178ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178a8) {
            ctx->pc = 0x3178C4u;
            goto label_3178c4;
        }
    }
    ctx->pc = 0x3178B0u;
label_3178b0:
    // 0x3178b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3178b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3178b4:
    // 0x3178b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3178b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3178b8:
    // 0x3178b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3178b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3178bc:
    // 0x3178bc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3178bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3178c0:
    // 0x3178c0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3178c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3178c4:
    // 0x3178c4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3178c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3178c8:
    // 0x3178c8: 0x10000036  b           . + 4 + (0x36 << 2)
label_3178cc:
    if (ctx->pc == 0x3178CCu) {
        ctx->pc = 0x3178CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178C8u;
        // 0x3178cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178D0u;
        goto label_3178d0;
    }
    ctx->pc = 0x3178C8u;
    {
        const bool branch_taken_0x3178c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178C8u;
        // 0x3178cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178c8) {
            ctx->pc = 0x3179A4u;
            goto label_3179a4;
        }
    }
    ctx->pc = 0x3178D0u;
label_3178d0:
    // 0x3178d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3178d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3178d4:
    // 0x3178d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3178d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3178d8:
    // 0x3178d8: 0x40f809  jalr        $v0
label_3178dc:
    if (ctx->pc == 0x3178DCu) {
        ctx->pc = 0x3178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178D8u;
        // 0x3178dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178E0u;
        goto label_3178e0;
    }
    ctx->pc = 0x3178D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3178E0u);
        ctx->pc = 0x3178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178D8u;
        // 0x3178dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3178D8u, 0x3178E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3178E0u;
label_3178e0:
    // 0x3178e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3178e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3178e4:
    // 0x3178e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3178e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3178e8:
    // 0x3178e8: 0xc0ca318  jal         func_328C60
label_3178ec:
    if (ctx->pc == 0x3178ECu) {
        ctx->pc = 0x3178ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178E8u;
        // 0x3178ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178F0u;
        goto label_3178f0;
    }
    ctx->pc = 0x3178E8u;
    SET_GPR_U32(ctx, 31, 0x3178F0u);
    ctx->pc = 0x3178ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3178E8u;
    // 0x3178ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3178E8u, 0x3178F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3178F0u;
label_3178f0:
    // 0x3178f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3178f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3178f4:
    // 0x3178f4: 0x10000028  b           . + 4 + (0x28 << 2)
label_3178f8:
    if (ctx->pc == 0x3178F8u) {
        ctx->pc = 0x3178F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178F4u;
        // 0x3178f8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178FCu;
        goto label_3178fc;
    }
    ctx->pc = 0x3178F4u;
    {
        const bool branch_taken_0x3178f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178F4u;
        // 0x3178f8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178f4) {
            ctx->pc = 0x317998u;
            goto label_317998;
        }
    }
    ctx->pc = 0x3178FCu;
label_3178fc:
    // 0x3178fc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3178fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_317900:
    // 0x317900: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x317900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_317904:
    // 0x317904: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_317908:
    if (ctx->pc == 0x317908u) {
        ctx->pc = 0x317908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317904u;
        // 0x317908: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31790Cu;
        goto label_31790c;
    }
    ctx->pc = 0x317904u;
    {
        const bool branch_taken_0x317904 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317904u;
        // 0x317908: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317904) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x31790Cu;
label_31790c:
    // 0x31790c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31790cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317910:
    // 0x317910: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x317910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_317914:
    // 0x317914: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x317914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317918:
    // 0x317918: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x317918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31791c:
    // 0x31791c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31791cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317920:
    // 0x317920: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x317920u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_317924:
    // 0x317924: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x317924u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_317928:
    // 0x317928: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x317928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31792c:
    // 0x31792c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31792cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317930:
    // 0x317930: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_317934:
    // 0x317934: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_317938:
    if (ctx->pc == 0x317938u) {
        ctx->pc = 0x317938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317934u;
        // 0x317938: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31793Cu;
        goto label_31793c;
    }
    ctx->pc = 0x317934u;
    {
        const bool branch_taken_0x317934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317934) {
            ctx->pc = 0x317938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317934u;
            // 0x317938: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317950u;
            goto label_317950;
        }
    }
    ctx->pc = 0x31793Cu;
label_31793c:
    // 0x31793c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_317940:
    // 0x317940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x317940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_317944:
    // 0x317944: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x317944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_317948:
    // 0x317948: 0x10000006  b           . + 4 + (0x6 << 2)
label_31794c:
    if (ctx->pc == 0x31794Cu) {
        ctx->pc = 0x31794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317948u;
        // 0x31794c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317950u;
        goto label_317950;
    }
    ctx->pc = 0x317948u;
    {
        const bool branch_taken_0x317948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317948u;
        // 0x31794c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317948) {
            ctx->pc = 0x317964u;
            goto label_317964;
        }
    }
    ctx->pc = 0x317950u;
label_317950:
    // 0x317950: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x317950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_317954:
    // 0x317954: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x317954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_317958:
    // 0x317958: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x317958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31795c:
    // 0x31795c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31795cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_317960:
    // 0x317960: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x317960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_317964:
    // 0x317964: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x317964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_317968:
    // 0x317968: 0x1000000e  b           . + 4 + (0xE << 2)
label_31796c:
    if (ctx->pc == 0x31796Cu) {
        ctx->pc = 0x31796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317968u;
        // 0x31796c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317970u;
        goto label_317970;
    }
    ctx->pc = 0x317968u;
    {
        const bool branch_taken_0x317968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317968u;
        // 0x31796c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317968) {
            ctx->pc = 0x3179A4u;
            goto label_3179a4;
        }
    }
    ctx->pc = 0x317970u;
label_317970:
    // 0x317970: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x317970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_317974:
    // 0x317974: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x317974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_317978:
    // 0x317978: 0x40f809  jalr        $v0
label_31797c:
    if (ctx->pc == 0x31797Cu) {
        ctx->pc = 0x31797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317978u;
        // 0x31797c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317980u;
        goto label_317980;
    }
    ctx->pc = 0x317978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x317980u);
        ctx->pc = 0x31797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317978u;
        // 0x31797c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317978u, 0x317980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317980u;
label_317980:
    // 0x317980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317984:
    // 0x317984: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x317984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_317988:
    // 0x317988: 0xc0ca318  jal         func_328C60
label_31798c:
    if (ctx->pc == 0x31798Cu) {
        ctx->pc = 0x31798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317988u;
        // 0x31798c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317990u;
        goto label_317990;
    }
    ctx->pc = 0x317988u;
    SET_GPR_U32(ctx, 31, 0x317990u);
    ctx->pc = 0x31798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317988u;
    // 0x31798c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317988u, 0x317990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317990u;
label_317990:
    // 0x317990: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x317990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_317994:
    // 0x317994: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x317994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_317998:
    // 0x317998: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x317998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_31799c:
    // 0x31799c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31799cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3179a0:
    // 0x3179a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3179a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3179a4:
    // 0x3179a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3179a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3179a8:
    // 0x3179a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3179a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3179ac:
    // 0x3179ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3179acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3179b0:
    // 0x3179b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3179b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3179b4:
    // 0x3179b4: 0x3e00008  jr          $ra
label_3179b8:
    if (ctx->pc == 0x3179B8u) {
        ctx->pc = 0x3179B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3179B4u;
        // 0x3179b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3179BCu;
        goto label_3179bc;
    }
    ctx->pc = 0x3179B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3179B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3179B4u;
        // 0x3179b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3179B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3179BCu;
label_3179bc:
    // 0x3179bc: 0x0  nop
    ctx->pc = 0x3179bcu;
    // NOP
}
