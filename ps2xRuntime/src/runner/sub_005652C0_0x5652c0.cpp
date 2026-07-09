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

// Function: sub_005652C0
// Address: 0x5652c0 - 0x565e18
void sub_005652C0_0x5652c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005652C0_0x5652c0");
#endif

    switch (ctx->pc) {
        case 0x5652c0u: goto label_5652c0;
        case 0x5652c4u: goto label_5652c4;
        case 0x5652c8u: goto label_5652c8;
        case 0x5652ccu: goto label_5652cc;
        case 0x5652d0u: goto label_5652d0;
        case 0x5652d4u: goto label_5652d4;
        case 0x5652d8u: goto label_5652d8;
        case 0x5652dcu: goto label_5652dc;
        case 0x5652e0u: goto label_5652e0;
        case 0x5652e4u: goto label_5652e4;
        case 0x5652e8u: goto label_5652e8;
        case 0x5652ecu: goto label_5652ec;
        case 0x5652f0u: goto label_5652f0;
        case 0x5652f4u: goto label_5652f4;
        case 0x5652f8u: goto label_5652f8;
        case 0x5652fcu: goto label_5652fc;
        case 0x565300u: goto label_565300;
        case 0x565304u: goto label_565304;
        case 0x565308u: goto label_565308;
        case 0x56530cu: goto label_56530c;
        case 0x565310u: goto label_565310;
        case 0x565314u: goto label_565314;
        case 0x565318u: goto label_565318;
        case 0x56531cu: goto label_56531c;
        case 0x565320u: goto label_565320;
        case 0x565324u: goto label_565324;
        case 0x565328u: goto label_565328;
        case 0x56532cu: goto label_56532c;
        case 0x565330u: goto label_565330;
        case 0x565334u: goto label_565334;
        case 0x565338u: goto label_565338;
        case 0x56533cu: goto label_56533c;
        case 0x565340u: goto label_565340;
        case 0x565344u: goto label_565344;
        case 0x565348u: goto label_565348;
        case 0x56534cu: goto label_56534c;
        case 0x565350u: goto label_565350;
        case 0x565354u: goto label_565354;
        case 0x565358u: goto label_565358;
        case 0x56535cu: goto label_56535c;
        case 0x565360u: goto label_565360;
        case 0x565364u: goto label_565364;
        case 0x565368u: goto label_565368;
        case 0x56536cu: goto label_56536c;
        case 0x565370u: goto label_565370;
        case 0x565374u: goto label_565374;
        case 0x565378u: goto label_565378;
        case 0x56537cu: goto label_56537c;
        case 0x565380u: goto label_565380;
        case 0x565384u: goto label_565384;
        case 0x565388u: goto label_565388;
        case 0x56538cu: goto label_56538c;
        case 0x565390u: goto label_565390;
        case 0x565394u: goto label_565394;
        case 0x565398u: goto label_565398;
        case 0x56539cu: goto label_56539c;
        case 0x5653a0u: goto label_5653a0;
        case 0x5653a4u: goto label_5653a4;
        case 0x5653a8u: goto label_5653a8;
        case 0x5653acu: goto label_5653ac;
        case 0x5653b0u: goto label_5653b0;
        case 0x5653b4u: goto label_5653b4;
        case 0x5653b8u: goto label_5653b8;
        case 0x5653bcu: goto label_5653bc;
        case 0x5653c0u: goto label_5653c0;
        case 0x5653c4u: goto label_5653c4;
        case 0x5653c8u: goto label_5653c8;
        case 0x5653ccu: goto label_5653cc;
        case 0x5653d0u: goto label_5653d0;
        case 0x5653d4u: goto label_5653d4;
        case 0x5653d8u: goto label_5653d8;
        case 0x5653dcu: goto label_5653dc;
        case 0x5653e0u: goto label_5653e0;
        case 0x5653e4u: goto label_5653e4;
        case 0x5653e8u: goto label_5653e8;
        case 0x5653ecu: goto label_5653ec;
        case 0x5653f0u: goto label_5653f0;
        case 0x5653f4u: goto label_5653f4;
        case 0x5653f8u: goto label_5653f8;
        case 0x5653fcu: goto label_5653fc;
        case 0x565400u: goto label_565400;
        case 0x565404u: goto label_565404;
        case 0x565408u: goto label_565408;
        case 0x56540cu: goto label_56540c;
        case 0x565410u: goto label_565410;
        case 0x565414u: goto label_565414;
        case 0x565418u: goto label_565418;
        case 0x56541cu: goto label_56541c;
        case 0x565420u: goto label_565420;
        case 0x565424u: goto label_565424;
        case 0x565428u: goto label_565428;
        case 0x56542cu: goto label_56542c;
        case 0x565430u: goto label_565430;
        case 0x565434u: goto label_565434;
        case 0x565438u: goto label_565438;
        case 0x56543cu: goto label_56543c;
        case 0x565440u: goto label_565440;
        case 0x565444u: goto label_565444;
        case 0x565448u: goto label_565448;
        case 0x56544cu: goto label_56544c;
        case 0x565450u: goto label_565450;
        case 0x565454u: goto label_565454;
        case 0x565458u: goto label_565458;
        case 0x56545cu: goto label_56545c;
        case 0x565460u: goto label_565460;
        case 0x565464u: goto label_565464;
        case 0x565468u: goto label_565468;
        case 0x56546cu: goto label_56546c;
        case 0x565470u: goto label_565470;
        case 0x565474u: goto label_565474;
        case 0x565478u: goto label_565478;
        case 0x56547cu: goto label_56547c;
        case 0x565480u: goto label_565480;
        case 0x565484u: goto label_565484;
        case 0x565488u: goto label_565488;
        case 0x56548cu: goto label_56548c;
        case 0x565490u: goto label_565490;
        case 0x565494u: goto label_565494;
        case 0x565498u: goto label_565498;
        case 0x56549cu: goto label_56549c;
        case 0x5654a0u: goto label_5654a0;
        case 0x5654a4u: goto label_5654a4;
        case 0x5654a8u: goto label_5654a8;
        case 0x5654acu: goto label_5654ac;
        case 0x5654b0u: goto label_5654b0;
        case 0x5654b4u: goto label_5654b4;
        case 0x5654b8u: goto label_5654b8;
        case 0x5654bcu: goto label_5654bc;
        case 0x5654c0u: goto label_5654c0;
        case 0x5654c4u: goto label_5654c4;
        case 0x5654c8u: goto label_5654c8;
        case 0x5654ccu: goto label_5654cc;
        case 0x5654d0u: goto label_5654d0;
        case 0x5654d4u: goto label_5654d4;
        case 0x5654d8u: goto label_5654d8;
        case 0x5654dcu: goto label_5654dc;
        case 0x5654e0u: goto label_5654e0;
        case 0x5654e4u: goto label_5654e4;
        case 0x5654e8u: goto label_5654e8;
        case 0x5654ecu: goto label_5654ec;
        case 0x5654f0u: goto label_5654f0;
        case 0x5654f4u: goto label_5654f4;
        case 0x5654f8u: goto label_5654f8;
        case 0x5654fcu: goto label_5654fc;
        case 0x565500u: goto label_565500;
        case 0x565504u: goto label_565504;
        case 0x565508u: goto label_565508;
        case 0x56550cu: goto label_56550c;
        case 0x565510u: goto label_565510;
        case 0x565514u: goto label_565514;
        case 0x565518u: goto label_565518;
        case 0x56551cu: goto label_56551c;
        case 0x565520u: goto label_565520;
        case 0x565524u: goto label_565524;
        case 0x565528u: goto label_565528;
        case 0x56552cu: goto label_56552c;
        case 0x565530u: goto label_565530;
        case 0x565534u: goto label_565534;
        case 0x565538u: goto label_565538;
        case 0x56553cu: goto label_56553c;
        case 0x565540u: goto label_565540;
        case 0x565544u: goto label_565544;
        case 0x565548u: goto label_565548;
        case 0x56554cu: goto label_56554c;
        case 0x565550u: goto label_565550;
        case 0x565554u: goto label_565554;
        case 0x565558u: goto label_565558;
        case 0x56555cu: goto label_56555c;
        case 0x565560u: goto label_565560;
        case 0x565564u: goto label_565564;
        case 0x565568u: goto label_565568;
        case 0x56556cu: goto label_56556c;
        case 0x565570u: goto label_565570;
        case 0x565574u: goto label_565574;
        case 0x565578u: goto label_565578;
        case 0x56557cu: goto label_56557c;
        case 0x565580u: goto label_565580;
        case 0x565584u: goto label_565584;
        case 0x565588u: goto label_565588;
        case 0x56558cu: goto label_56558c;
        case 0x565590u: goto label_565590;
        case 0x565594u: goto label_565594;
        case 0x565598u: goto label_565598;
        case 0x56559cu: goto label_56559c;
        case 0x5655a0u: goto label_5655a0;
        case 0x5655a4u: goto label_5655a4;
        case 0x5655a8u: goto label_5655a8;
        case 0x5655acu: goto label_5655ac;
        case 0x5655b0u: goto label_5655b0;
        case 0x5655b4u: goto label_5655b4;
        case 0x5655b8u: goto label_5655b8;
        case 0x5655bcu: goto label_5655bc;
        case 0x5655c0u: goto label_5655c0;
        case 0x5655c4u: goto label_5655c4;
        case 0x5655c8u: goto label_5655c8;
        case 0x5655ccu: goto label_5655cc;
        case 0x5655d0u: goto label_5655d0;
        case 0x5655d4u: goto label_5655d4;
        case 0x5655d8u: goto label_5655d8;
        case 0x5655dcu: goto label_5655dc;
        case 0x5655e0u: goto label_5655e0;
        case 0x5655e4u: goto label_5655e4;
        case 0x5655e8u: goto label_5655e8;
        case 0x5655ecu: goto label_5655ec;
        case 0x5655f0u: goto label_5655f0;
        case 0x5655f4u: goto label_5655f4;
        case 0x5655f8u: goto label_5655f8;
        case 0x5655fcu: goto label_5655fc;
        case 0x565600u: goto label_565600;
        case 0x565604u: goto label_565604;
        case 0x565608u: goto label_565608;
        case 0x56560cu: goto label_56560c;
        case 0x565610u: goto label_565610;
        case 0x565614u: goto label_565614;
        case 0x565618u: goto label_565618;
        case 0x56561cu: goto label_56561c;
        case 0x565620u: goto label_565620;
        case 0x565624u: goto label_565624;
        case 0x565628u: goto label_565628;
        case 0x56562cu: goto label_56562c;
        case 0x565630u: goto label_565630;
        case 0x565634u: goto label_565634;
        case 0x565638u: goto label_565638;
        case 0x56563cu: goto label_56563c;
        case 0x565640u: goto label_565640;
        case 0x565644u: goto label_565644;
        case 0x565648u: goto label_565648;
        case 0x56564cu: goto label_56564c;
        case 0x565650u: goto label_565650;
        case 0x565654u: goto label_565654;
        case 0x565658u: goto label_565658;
        case 0x56565cu: goto label_56565c;
        case 0x565660u: goto label_565660;
        case 0x565664u: goto label_565664;
        case 0x565668u: goto label_565668;
        case 0x56566cu: goto label_56566c;
        case 0x565670u: goto label_565670;
        case 0x565674u: goto label_565674;
        case 0x565678u: goto label_565678;
        case 0x56567cu: goto label_56567c;
        case 0x565680u: goto label_565680;
        case 0x565684u: goto label_565684;
        case 0x565688u: goto label_565688;
        case 0x56568cu: goto label_56568c;
        case 0x565690u: goto label_565690;
        case 0x565694u: goto label_565694;
        case 0x565698u: goto label_565698;
        case 0x56569cu: goto label_56569c;
        case 0x5656a0u: goto label_5656a0;
        case 0x5656a4u: goto label_5656a4;
        case 0x5656a8u: goto label_5656a8;
        case 0x5656acu: goto label_5656ac;
        case 0x5656b0u: goto label_5656b0;
        case 0x5656b4u: goto label_5656b4;
        case 0x5656b8u: goto label_5656b8;
        case 0x5656bcu: goto label_5656bc;
        case 0x5656c0u: goto label_5656c0;
        case 0x5656c4u: goto label_5656c4;
        case 0x5656c8u: goto label_5656c8;
        case 0x5656ccu: goto label_5656cc;
        case 0x5656d0u: goto label_5656d0;
        case 0x5656d4u: goto label_5656d4;
        case 0x5656d8u: goto label_5656d8;
        case 0x5656dcu: goto label_5656dc;
        case 0x5656e0u: goto label_5656e0;
        case 0x5656e4u: goto label_5656e4;
        case 0x5656e8u: goto label_5656e8;
        case 0x5656ecu: goto label_5656ec;
        case 0x5656f0u: goto label_5656f0;
        case 0x5656f4u: goto label_5656f4;
        case 0x5656f8u: goto label_5656f8;
        case 0x5656fcu: goto label_5656fc;
        case 0x565700u: goto label_565700;
        case 0x565704u: goto label_565704;
        case 0x565708u: goto label_565708;
        case 0x56570cu: goto label_56570c;
        case 0x565710u: goto label_565710;
        case 0x565714u: goto label_565714;
        case 0x565718u: goto label_565718;
        case 0x56571cu: goto label_56571c;
        case 0x565720u: goto label_565720;
        case 0x565724u: goto label_565724;
        case 0x565728u: goto label_565728;
        case 0x56572cu: goto label_56572c;
        case 0x565730u: goto label_565730;
        case 0x565734u: goto label_565734;
        case 0x565738u: goto label_565738;
        case 0x56573cu: goto label_56573c;
        case 0x565740u: goto label_565740;
        case 0x565744u: goto label_565744;
        case 0x565748u: goto label_565748;
        case 0x56574cu: goto label_56574c;
        case 0x565750u: goto label_565750;
        case 0x565754u: goto label_565754;
        case 0x565758u: goto label_565758;
        case 0x56575cu: goto label_56575c;
        case 0x565760u: goto label_565760;
        case 0x565764u: goto label_565764;
        case 0x565768u: goto label_565768;
        case 0x56576cu: goto label_56576c;
        case 0x565770u: goto label_565770;
        case 0x565774u: goto label_565774;
        case 0x565778u: goto label_565778;
        case 0x56577cu: goto label_56577c;
        case 0x565780u: goto label_565780;
        case 0x565784u: goto label_565784;
        case 0x565788u: goto label_565788;
        case 0x56578cu: goto label_56578c;
        case 0x565790u: goto label_565790;
        case 0x565794u: goto label_565794;
        case 0x565798u: goto label_565798;
        case 0x56579cu: goto label_56579c;
        case 0x5657a0u: goto label_5657a0;
        case 0x5657a4u: goto label_5657a4;
        case 0x5657a8u: goto label_5657a8;
        case 0x5657acu: goto label_5657ac;
        case 0x5657b0u: goto label_5657b0;
        case 0x5657b4u: goto label_5657b4;
        case 0x5657b8u: goto label_5657b8;
        case 0x5657bcu: goto label_5657bc;
        case 0x5657c0u: goto label_5657c0;
        case 0x5657c4u: goto label_5657c4;
        case 0x5657c8u: goto label_5657c8;
        case 0x5657ccu: goto label_5657cc;
        case 0x5657d0u: goto label_5657d0;
        case 0x5657d4u: goto label_5657d4;
        case 0x5657d8u: goto label_5657d8;
        case 0x5657dcu: goto label_5657dc;
        case 0x5657e0u: goto label_5657e0;
        case 0x5657e4u: goto label_5657e4;
        case 0x5657e8u: goto label_5657e8;
        case 0x5657ecu: goto label_5657ec;
        case 0x5657f0u: goto label_5657f0;
        case 0x5657f4u: goto label_5657f4;
        case 0x5657f8u: goto label_5657f8;
        case 0x5657fcu: goto label_5657fc;
        case 0x565800u: goto label_565800;
        case 0x565804u: goto label_565804;
        case 0x565808u: goto label_565808;
        case 0x56580cu: goto label_56580c;
        case 0x565810u: goto label_565810;
        case 0x565814u: goto label_565814;
        case 0x565818u: goto label_565818;
        case 0x56581cu: goto label_56581c;
        case 0x565820u: goto label_565820;
        case 0x565824u: goto label_565824;
        case 0x565828u: goto label_565828;
        case 0x56582cu: goto label_56582c;
        case 0x565830u: goto label_565830;
        case 0x565834u: goto label_565834;
        case 0x565838u: goto label_565838;
        case 0x56583cu: goto label_56583c;
        case 0x565840u: goto label_565840;
        case 0x565844u: goto label_565844;
        case 0x565848u: goto label_565848;
        case 0x56584cu: goto label_56584c;
        case 0x565850u: goto label_565850;
        case 0x565854u: goto label_565854;
        case 0x565858u: goto label_565858;
        case 0x56585cu: goto label_56585c;
        case 0x565860u: goto label_565860;
        case 0x565864u: goto label_565864;
        case 0x565868u: goto label_565868;
        case 0x56586cu: goto label_56586c;
        case 0x565870u: goto label_565870;
        case 0x565874u: goto label_565874;
        case 0x565878u: goto label_565878;
        case 0x56587cu: goto label_56587c;
        case 0x565880u: goto label_565880;
        case 0x565884u: goto label_565884;
        case 0x565888u: goto label_565888;
        case 0x56588cu: goto label_56588c;
        case 0x565890u: goto label_565890;
        case 0x565894u: goto label_565894;
        case 0x565898u: goto label_565898;
        case 0x56589cu: goto label_56589c;
        case 0x5658a0u: goto label_5658a0;
        case 0x5658a4u: goto label_5658a4;
        case 0x5658a8u: goto label_5658a8;
        case 0x5658acu: goto label_5658ac;
        case 0x5658b0u: goto label_5658b0;
        case 0x5658b4u: goto label_5658b4;
        case 0x5658b8u: goto label_5658b8;
        case 0x5658bcu: goto label_5658bc;
        case 0x5658c0u: goto label_5658c0;
        case 0x5658c4u: goto label_5658c4;
        case 0x5658c8u: goto label_5658c8;
        case 0x5658ccu: goto label_5658cc;
        case 0x5658d0u: goto label_5658d0;
        case 0x5658d4u: goto label_5658d4;
        case 0x5658d8u: goto label_5658d8;
        case 0x5658dcu: goto label_5658dc;
        case 0x5658e0u: goto label_5658e0;
        case 0x5658e4u: goto label_5658e4;
        case 0x5658e8u: goto label_5658e8;
        case 0x5658ecu: goto label_5658ec;
        case 0x5658f0u: goto label_5658f0;
        case 0x5658f4u: goto label_5658f4;
        case 0x5658f8u: goto label_5658f8;
        case 0x5658fcu: goto label_5658fc;
        case 0x565900u: goto label_565900;
        case 0x565904u: goto label_565904;
        case 0x565908u: goto label_565908;
        case 0x56590cu: goto label_56590c;
        case 0x565910u: goto label_565910;
        case 0x565914u: goto label_565914;
        case 0x565918u: goto label_565918;
        case 0x56591cu: goto label_56591c;
        case 0x565920u: goto label_565920;
        case 0x565924u: goto label_565924;
        case 0x565928u: goto label_565928;
        case 0x56592cu: goto label_56592c;
        case 0x565930u: goto label_565930;
        case 0x565934u: goto label_565934;
        case 0x565938u: goto label_565938;
        case 0x56593cu: goto label_56593c;
        case 0x565940u: goto label_565940;
        case 0x565944u: goto label_565944;
        case 0x565948u: goto label_565948;
        case 0x56594cu: goto label_56594c;
        case 0x565950u: goto label_565950;
        case 0x565954u: goto label_565954;
        case 0x565958u: goto label_565958;
        case 0x56595cu: goto label_56595c;
        case 0x565960u: goto label_565960;
        case 0x565964u: goto label_565964;
        case 0x565968u: goto label_565968;
        case 0x56596cu: goto label_56596c;
        case 0x565970u: goto label_565970;
        case 0x565974u: goto label_565974;
        case 0x565978u: goto label_565978;
        case 0x56597cu: goto label_56597c;
        case 0x565980u: goto label_565980;
        case 0x565984u: goto label_565984;
        case 0x565988u: goto label_565988;
        case 0x56598cu: goto label_56598c;
        case 0x565990u: goto label_565990;
        case 0x565994u: goto label_565994;
        case 0x565998u: goto label_565998;
        case 0x56599cu: goto label_56599c;
        case 0x5659a0u: goto label_5659a0;
        case 0x5659a4u: goto label_5659a4;
        case 0x5659a8u: goto label_5659a8;
        case 0x5659acu: goto label_5659ac;
        case 0x5659b0u: goto label_5659b0;
        case 0x5659b4u: goto label_5659b4;
        case 0x5659b8u: goto label_5659b8;
        case 0x5659bcu: goto label_5659bc;
        case 0x5659c0u: goto label_5659c0;
        case 0x5659c4u: goto label_5659c4;
        case 0x5659c8u: goto label_5659c8;
        case 0x5659ccu: goto label_5659cc;
        case 0x5659d0u: goto label_5659d0;
        case 0x5659d4u: goto label_5659d4;
        case 0x5659d8u: goto label_5659d8;
        case 0x5659dcu: goto label_5659dc;
        case 0x5659e0u: goto label_5659e0;
        case 0x5659e4u: goto label_5659e4;
        case 0x5659e8u: goto label_5659e8;
        case 0x5659ecu: goto label_5659ec;
        case 0x5659f0u: goto label_5659f0;
        case 0x5659f4u: goto label_5659f4;
        case 0x5659f8u: goto label_5659f8;
        case 0x5659fcu: goto label_5659fc;
        case 0x565a00u: goto label_565a00;
        case 0x565a04u: goto label_565a04;
        case 0x565a08u: goto label_565a08;
        case 0x565a0cu: goto label_565a0c;
        case 0x565a10u: goto label_565a10;
        case 0x565a14u: goto label_565a14;
        case 0x565a18u: goto label_565a18;
        case 0x565a1cu: goto label_565a1c;
        case 0x565a20u: goto label_565a20;
        case 0x565a24u: goto label_565a24;
        case 0x565a28u: goto label_565a28;
        case 0x565a2cu: goto label_565a2c;
        case 0x565a30u: goto label_565a30;
        case 0x565a34u: goto label_565a34;
        case 0x565a38u: goto label_565a38;
        case 0x565a3cu: goto label_565a3c;
        case 0x565a40u: goto label_565a40;
        case 0x565a44u: goto label_565a44;
        case 0x565a48u: goto label_565a48;
        case 0x565a4cu: goto label_565a4c;
        case 0x565a50u: goto label_565a50;
        case 0x565a54u: goto label_565a54;
        case 0x565a58u: goto label_565a58;
        case 0x565a5cu: goto label_565a5c;
        case 0x565a60u: goto label_565a60;
        case 0x565a64u: goto label_565a64;
        case 0x565a68u: goto label_565a68;
        case 0x565a6cu: goto label_565a6c;
        case 0x565a70u: goto label_565a70;
        case 0x565a74u: goto label_565a74;
        case 0x565a78u: goto label_565a78;
        case 0x565a7cu: goto label_565a7c;
        case 0x565a80u: goto label_565a80;
        case 0x565a84u: goto label_565a84;
        case 0x565a88u: goto label_565a88;
        case 0x565a8cu: goto label_565a8c;
        case 0x565a90u: goto label_565a90;
        case 0x565a94u: goto label_565a94;
        case 0x565a98u: goto label_565a98;
        case 0x565a9cu: goto label_565a9c;
        case 0x565aa0u: goto label_565aa0;
        case 0x565aa4u: goto label_565aa4;
        case 0x565aa8u: goto label_565aa8;
        case 0x565aacu: goto label_565aac;
        case 0x565ab0u: goto label_565ab0;
        case 0x565ab4u: goto label_565ab4;
        case 0x565ab8u: goto label_565ab8;
        case 0x565abcu: goto label_565abc;
        case 0x565ac0u: goto label_565ac0;
        case 0x565ac4u: goto label_565ac4;
        case 0x565ac8u: goto label_565ac8;
        case 0x565accu: goto label_565acc;
        case 0x565ad0u: goto label_565ad0;
        case 0x565ad4u: goto label_565ad4;
        case 0x565ad8u: goto label_565ad8;
        case 0x565adcu: goto label_565adc;
        case 0x565ae0u: goto label_565ae0;
        case 0x565ae4u: goto label_565ae4;
        case 0x565ae8u: goto label_565ae8;
        case 0x565aecu: goto label_565aec;
        case 0x565af0u: goto label_565af0;
        case 0x565af4u: goto label_565af4;
        case 0x565af8u: goto label_565af8;
        case 0x565afcu: goto label_565afc;
        case 0x565b00u: goto label_565b00;
        case 0x565b04u: goto label_565b04;
        case 0x565b08u: goto label_565b08;
        case 0x565b0cu: goto label_565b0c;
        case 0x565b10u: goto label_565b10;
        case 0x565b14u: goto label_565b14;
        case 0x565b18u: goto label_565b18;
        case 0x565b1cu: goto label_565b1c;
        case 0x565b20u: goto label_565b20;
        case 0x565b24u: goto label_565b24;
        case 0x565b28u: goto label_565b28;
        case 0x565b2cu: goto label_565b2c;
        case 0x565b30u: goto label_565b30;
        case 0x565b34u: goto label_565b34;
        case 0x565b38u: goto label_565b38;
        case 0x565b3cu: goto label_565b3c;
        case 0x565b40u: goto label_565b40;
        case 0x565b44u: goto label_565b44;
        case 0x565b48u: goto label_565b48;
        case 0x565b4cu: goto label_565b4c;
        case 0x565b50u: goto label_565b50;
        case 0x565b54u: goto label_565b54;
        case 0x565b58u: goto label_565b58;
        case 0x565b5cu: goto label_565b5c;
        case 0x565b60u: goto label_565b60;
        case 0x565b64u: goto label_565b64;
        case 0x565b68u: goto label_565b68;
        case 0x565b6cu: goto label_565b6c;
        case 0x565b70u: goto label_565b70;
        case 0x565b74u: goto label_565b74;
        case 0x565b78u: goto label_565b78;
        case 0x565b7cu: goto label_565b7c;
        case 0x565b80u: goto label_565b80;
        case 0x565b84u: goto label_565b84;
        case 0x565b88u: goto label_565b88;
        case 0x565b8cu: goto label_565b8c;
        case 0x565b90u: goto label_565b90;
        case 0x565b94u: goto label_565b94;
        case 0x565b98u: goto label_565b98;
        case 0x565b9cu: goto label_565b9c;
        case 0x565ba0u: goto label_565ba0;
        case 0x565ba4u: goto label_565ba4;
        case 0x565ba8u: goto label_565ba8;
        case 0x565bacu: goto label_565bac;
        case 0x565bb0u: goto label_565bb0;
        case 0x565bb4u: goto label_565bb4;
        case 0x565bb8u: goto label_565bb8;
        case 0x565bbcu: goto label_565bbc;
        case 0x565bc0u: goto label_565bc0;
        case 0x565bc4u: goto label_565bc4;
        case 0x565bc8u: goto label_565bc8;
        case 0x565bccu: goto label_565bcc;
        case 0x565bd0u: goto label_565bd0;
        case 0x565bd4u: goto label_565bd4;
        case 0x565bd8u: goto label_565bd8;
        case 0x565bdcu: goto label_565bdc;
        case 0x565be0u: goto label_565be0;
        case 0x565be4u: goto label_565be4;
        case 0x565be8u: goto label_565be8;
        case 0x565becu: goto label_565bec;
        case 0x565bf0u: goto label_565bf0;
        case 0x565bf4u: goto label_565bf4;
        case 0x565bf8u: goto label_565bf8;
        case 0x565bfcu: goto label_565bfc;
        case 0x565c00u: goto label_565c00;
        case 0x565c04u: goto label_565c04;
        case 0x565c08u: goto label_565c08;
        case 0x565c0cu: goto label_565c0c;
        case 0x565c10u: goto label_565c10;
        case 0x565c14u: goto label_565c14;
        case 0x565c18u: goto label_565c18;
        case 0x565c1cu: goto label_565c1c;
        case 0x565c20u: goto label_565c20;
        case 0x565c24u: goto label_565c24;
        case 0x565c28u: goto label_565c28;
        case 0x565c2cu: goto label_565c2c;
        case 0x565c30u: goto label_565c30;
        case 0x565c34u: goto label_565c34;
        case 0x565c38u: goto label_565c38;
        case 0x565c3cu: goto label_565c3c;
        case 0x565c40u: goto label_565c40;
        case 0x565c44u: goto label_565c44;
        case 0x565c48u: goto label_565c48;
        case 0x565c4cu: goto label_565c4c;
        case 0x565c50u: goto label_565c50;
        case 0x565c54u: goto label_565c54;
        case 0x565c58u: goto label_565c58;
        case 0x565c5cu: goto label_565c5c;
        case 0x565c60u: goto label_565c60;
        case 0x565c64u: goto label_565c64;
        case 0x565c68u: goto label_565c68;
        case 0x565c6cu: goto label_565c6c;
        case 0x565c70u: goto label_565c70;
        case 0x565c74u: goto label_565c74;
        case 0x565c78u: goto label_565c78;
        case 0x565c7cu: goto label_565c7c;
        case 0x565c80u: goto label_565c80;
        case 0x565c84u: goto label_565c84;
        case 0x565c88u: goto label_565c88;
        case 0x565c8cu: goto label_565c8c;
        case 0x565c90u: goto label_565c90;
        case 0x565c94u: goto label_565c94;
        case 0x565c98u: goto label_565c98;
        case 0x565c9cu: goto label_565c9c;
        case 0x565ca0u: goto label_565ca0;
        case 0x565ca4u: goto label_565ca4;
        case 0x565ca8u: goto label_565ca8;
        case 0x565cacu: goto label_565cac;
        case 0x565cb0u: goto label_565cb0;
        case 0x565cb4u: goto label_565cb4;
        case 0x565cb8u: goto label_565cb8;
        case 0x565cbcu: goto label_565cbc;
        case 0x565cc0u: goto label_565cc0;
        case 0x565cc4u: goto label_565cc4;
        case 0x565cc8u: goto label_565cc8;
        case 0x565cccu: goto label_565ccc;
        case 0x565cd0u: goto label_565cd0;
        case 0x565cd4u: goto label_565cd4;
        case 0x565cd8u: goto label_565cd8;
        case 0x565cdcu: goto label_565cdc;
        case 0x565ce0u: goto label_565ce0;
        case 0x565ce4u: goto label_565ce4;
        case 0x565ce8u: goto label_565ce8;
        case 0x565cecu: goto label_565cec;
        case 0x565cf0u: goto label_565cf0;
        case 0x565cf4u: goto label_565cf4;
        case 0x565cf8u: goto label_565cf8;
        case 0x565cfcu: goto label_565cfc;
        case 0x565d00u: goto label_565d00;
        case 0x565d04u: goto label_565d04;
        case 0x565d08u: goto label_565d08;
        case 0x565d0cu: goto label_565d0c;
        case 0x565d10u: goto label_565d10;
        case 0x565d14u: goto label_565d14;
        case 0x565d18u: goto label_565d18;
        case 0x565d1cu: goto label_565d1c;
        case 0x565d20u: goto label_565d20;
        case 0x565d24u: goto label_565d24;
        case 0x565d28u: goto label_565d28;
        case 0x565d2cu: goto label_565d2c;
        case 0x565d30u: goto label_565d30;
        case 0x565d34u: goto label_565d34;
        case 0x565d38u: goto label_565d38;
        case 0x565d3cu: goto label_565d3c;
        case 0x565d40u: goto label_565d40;
        case 0x565d44u: goto label_565d44;
        case 0x565d48u: goto label_565d48;
        case 0x565d4cu: goto label_565d4c;
        case 0x565d50u: goto label_565d50;
        case 0x565d54u: goto label_565d54;
        case 0x565d58u: goto label_565d58;
        case 0x565d5cu: goto label_565d5c;
        case 0x565d60u: goto label_565d60;
        case 0x565d64u: goto label_565d64;
        case 0x565d68u: goto label_565d68;
        case 0x565d6cu: goto label_565d6c;
        case 0x565d70u: goto label_565d70;
        case 0x565d74u: goto label_565d74;
        case 0x565d78u: goto label_565d78;
        case 0x565d7cu: goto label_565d7c;
        case 0x565d80u: goto label_565d80;
        case 0x565d84u: goto label_565d84;
        case 0x565d88u: goto label_565d88;
        case 0x565d8cu: goto label_565d8c;
        case 0x565d90u: goto label_565d90;
        case 0x565d94u: goto label_565d94;
        case 0x565d98u: goto label_565d98;
        case 0x565d9cu: goto label_565d9c;
        case 0x565da0u: goto label_565da0;
        case 0x565da4u: goto label_565da4;
        case 0x565da8u: goto label_565da8;
        case 0x565dacu: goto label_565dac;
        case 0x565db0u: goto label_565db0;
        case 0x565db4u: goto label_565db4;
        case 0x565db8u: goto label_565db8;
        case 0x565dbcu: goto label_565dbc;
        case 0x565dc0u: goto label_565dc0;
        case 0x565dc4u: goto label_565dc4;
        case 0x565dc8u: goto label_565dc8;
        case 0x565dccu: goto label_565dcc;
        case 0x565dd0u: goto label_565dd0;
        case 0x565dd4u: goto label_565dd4;
        case 0x565dd8u: goto label_565dd8;
        case 0x565ddcu: goto label_565ddc;
        case 0x565de0u: goto label_565de0;
        case 0x565de4u: goto label_565de4;
        case 0x565de8u: goto label_565de8;
        case 0x565decu: goto label_565dec;
        case 0x565df0u: goto label_565df0;
        case 0x565df4u: goto label_565df4;
        case 0x565df8u: goto label_565df8;
        case 0x565dfcu: goto label_565dfc;
        case 0x565e00u: goto label_565e00;
        case 0x565e04u: goto label_565e04;
        case 0x565e08u: goto label_565e08;
        case 0x565e0cu: goto label_565e0c;
        case 0x565e10u: goto label_565e10;
        case 0x565e14u: goto label_565e14;
        default: break;
    }

    ctx->pc = 0x5652c0u;

label_5652c0:
    // 0x5652c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5652c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_5652c4:
    // 0x5652c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5652c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_5652c8:
    // 0x5652c8: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5652c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5652cc:
    // 0x5652cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5652ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_5652d0:
    // 0x5652d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5652d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_5652d4:
    // 0x5652d4: 0x122600  sll         $a0, $s2, 24
    ctx->pc = 0x5652d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_5652d8:
    // 0x5652d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5652d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_5652dc:
    // 0x5652dc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5652dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5652e0:
    // 0x5652e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5652e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_5652e4:
    // 0x5652e4: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5652e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5652e8:
    // 0x5652e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5652e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_5652ec:
    // 0x5652ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5652ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5652f0:
    // 0x5652f0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x5652f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_5652f4:
    // 0x5652f4: 0xc19bca6  jal         func_66F298
label_5652f8:
    if (ctx->pc == 0x5652F8u) {
        ctx->pc = 0x5652F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5652F4u;
        // 0x5652f8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5652FCu;
        goto label_5652fc;
    }
    ctx->pc = 0x5652F4u;
    SET_GPR_U32(ctx, 31, 0x5652FCu);
    ctx->pc = 0x5652F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5652F4u;
    // 0x5652f8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x5652F4u, 0x5652FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5652FCu;
label_5652fc:
    // 0x5652fc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x5652fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_565300:
    // 0x565300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x565300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565304:
    // 0x565304: 0x16110004  bne         $s0, $s1, . + 4 + (0x4 << 2)
label_565308:
    if (ctx->pc == 0x565308u) {
        ctx->pc = 0x56530Cu;
        goto label_56530c;
    }
    ctx->pc = 0x565304u;
    {
        const bool branch_taken_0x565304 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x565304) {
            ctx->pc = 0x565318u;
            goto label_565318;
        }
    }
    ctx->pc = 0x56530Cu;
label_56530c:
    // 0x56530c: 0xc19bca6  jal         func_66F298
label_565310:
    if (ctx->pc == 0x565310u) {
        ctx->pc = 0x565310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56530Cu;
        // 0x565310: 0x2e440001  sltiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x565314u;
        goto label_565314;
    }
    ctx->pc = 0x56530Cu;
    SET_GPR_U32(ctx, 31, 0x565314u);
    ctx->pc = 0x565310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56530Cu;
    // 0x565310: 0x2e440001  sltiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x56530Cu, 0x565314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565314u;
label_565314:
    // 0x565314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x565314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565318:
    // 0x565318: 0xc1782b0  jal         func_5E0AC0
label_56531c:
    if (ctx->pc == 0x56531Cu) {
        ctx->pc = 0x56531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565318u;
        // 0x56531c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565320u;
        goto label_565320;
    }
    ctx->pc = 0x565318u;
    SET_GPR_U32(ctx, 31, 0x565320u);
    ctx->pc = 0x56531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565318u;
    // 0x56531c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565318u, 0x565320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565320u;
label_565320:
    // 0x565320: 0x12110015  beq         $s0, $s1, . + 4 + (0x15 << 2)
label_565324:
    if (ctx->pc == 0x565324u) {
        ctx->pc = 0x565328u;
        goto label_565328;
    }
    ctx->pc = 0x565320u;
    {
        const bool branch_taken_0x565320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x565320) {
            ctx->pc = 0x565378u;
            goto label_565378;
        }
    }
    ctx->pc = 0x565328u;
label_565328:
    // 0x565328: 0x16420013  bne         $s2, $v0, . + 4 + (0x13 << 2)
label_56532c:
    if (ctx->pc == 0x56532Cu) {
        ctx->pc = 0x565330u;
        goto label_565330;
    }
    ctx->pc = 0x565328u;
    {
        const bool branch_taken_0x565328 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x565328) {
            ctx->pc = 0x565378u;
            goto label_565378;
        }
    }
    ctx->pc = 0x565330u;
label_565330:
    // 0x565330: 0xc19bcc8  jal         func_66F320
label_565334:
    if (ctx->pc == 0x565334u) {
        ctx->pc = 0x565334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565330u;
        // 0x565334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565338u;
        goto label_565338;
    }
    ctx->pc = 0x565330u;
    SET_GPR_U32(ctx, 31, 0x565338u);
    ctx->pc = 0x565334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565330u;
    // 0x565334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x565330u, 0x565338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565338u;
label_565338:
    // 0x565338: 0x1051000f  beq         $v0, $s1, . + 4 + (0xF << 2)
label_56533c:
    if (ctx->pc == 0x56533Cu) {
        ctx->pc = 0x565340u;
        goto label_565340;
    }
    ctx->pc = 0x565338u;
    {
        const bool branch_taken_0x565338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x565338) {
            ctx->pc = 0x565378u;
            goto label_565378;
        }
    }
    ctx->pc = 0x565340u;
label_565340:
    // 0x565340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x565340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565344:
    // 0x565344: 0xc1594a2  jal         func_565288
label_565348:
    if (ctx->pc == 0x565348u) {
        ctx->pc = 0x565348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565344u;
        // 0x565348: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56534Cu;
        goto label_56534c;
    }
    ctx->pc = 0x565344u;
    SET_GPR_U32(ctx, 31, 0x56534Cu);
    ctx->pc = 0x565348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565344u;
    // 0x565348: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565288u, 0x565344u, 0x56534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56534Cu;
label_56534c:
    // 0x56534c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56534cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_565350:
    // 0x565350: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x565350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_565354:
    // 0x565354: 0xc182aec  jal         func_60ABB0
label_565358:
    if (ctx->pc == 0x565358u) {
        ctx->pc = 0x565358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565354u;
        // 0x565358: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56535Cu;
        goto label_56535c;
    }
    ctx->pc = 0x565354u;
    SET_GPR_U32(ctx, 31, 0x56535Cu);
    ctx->pc = 0x565358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565354u;
    // 0x565358: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABB0u, 0x565354u, 0x56535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56535Cu;
label_56535c:
    // 0x56535c: 0x2450000b  addiu       $s0, $v0, 0xB
    ctx->pc = 0x56535cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
label_565360:
    // 0x565360: 0xc1eb99e  jal         func_7AE678
label_565364:
    if (ctx->pc == 0x565364u) {
        ctx->pc = 0x565364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565360u;
        // 0x565364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565368u;
        goto label_565368;
    }
    ctx->pc = 0x565360u;
    SET_GPR_U32(ctx, 31, 0x565368u);
    ctx->pc = 0x565364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565360u;
    // 0x565364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565360u, 0x565368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565368u;
label_565368:
    // 0x565368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x565368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56536c:
    // 0x56536c: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x56536cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_565370:
    // 0x565370: 0xc1eba28  jal         func_7AE8A0
label_565374:
    if (ctx->pc == 0x565374u) {
        ctx->pc = 0x565374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565370u;
        // 0x565374: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565378u;
        goto label_565378;
    }
    ctx->pc = 0x565370u;
    SET_GPR_U32(ctx, 31, 0x565378u);
    ctx->pc = 0x565374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565370u;
    // 0x565374: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565370u, 0x565378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565378u;
label_565378:
    // 0x565378: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
label_56537c:
    if (ctx->pc == 0x56537Cu) {
        ctx->pc = 0x56537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565378u;
        // 0x56537c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565380u;
        goto label_565380;
    }
    ctx->pc = 0x565378u;
    {
        const bool branch_taken_0x565378 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x56537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565378u;
        // 0x56537c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565378) {
            ctx->pc = 0x5653ACu;
            goto label_5653ac;
        }
    }
    ctx->pc = 0x565380u;
label_565380:
    // 0x565380: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x565380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565384:
    // 0x565384: 0xc182aec  jal         func_60ABB0
label_565388:
    if (ctx->pc == 0x565388u) {
        ctx->pc = 0x565388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565384u;
        // 0x565388: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56538Cu;
        goto label_56538c;
    }
    ctx->pc = 0x565384u;
    SET_GPR_U32(ctx, 31, 0x56538Cu);
    ctx->pc = 0x565388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565384u;
    // 0x565388: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABB0u, 0x565384u, 0x56538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56538Cu;
label_56538c:
    // 0x56538c: 0x2450000b  addiu       $s0, $v0, 0xB
    ctx->pc = 0x56538cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
label_565390:
    // 0x565390: 0xc1eb99e  jal         func_7AE678
label_565394:
    if (ctx->pc == 0x565394u) {
        ctx->pc = 0x565394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565390u;
        // 0x565394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565398u;
        goto label_565398;
    }
    ctx->pc = 0x565390u;
    SET_GPR_U32(ctx, 31, 0x565398u);
    ctx->pc = 0x565394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565390u;
    // 0x565394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565390u, 0x565398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565398u;
label_565398:
    // 0x565398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x565398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_56539c:
    // 0x56539c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56539cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5653a0:
    // 0x5653a0: 0xc1eba28  jal         func_7AE8A0
label_5653a4:
    if (ctx->pc == 0x5653A4u) {
        ctx->pc = 0x5653A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5653A0u;
        // 0x5653a4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5653A8u;
        goto label_5653a8;
    }
    ctx->pc = 0x5653A0u;
    SET_GPR_U32(ctx, 31, 0x5653A8u);
    ctx->pc = 0x5653A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5653A0u;
    // 0x5653a4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5653A0u, 0x5653A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5653A8u;
label_5653a8:
    // 0x5653a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5653a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5653ac:
    // 0x5653ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5653acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5653b0:
    // 0x5653b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5653b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5653b4:
    // 0x5653b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5653b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5653b8:
    // 0x5653b8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5653b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5653bc:
    // 0x5653bc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5653bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5653c0:
    // 0x5653c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5653c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5653c4:
    // 0x5653c4: 0x3e00008  jr          $ra
label_5653c8:
    if (ctx->pc == 0x5653C8u) {
        ctx->pc = 0x5653C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5653C4u;
        // 0x5653c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5653CCu;
        goto label_5653cc;
    }
    ctx->pc = 0x5653C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5653C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5653C4u;
        // 0x5653c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5653C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5653CCu;
label_5653cc:
    // 0x5653cc: 0x0  nop
    ctx->pc = 0x5653ccu;
    // NOP
label_5653d0:
    // 0x5653d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5653d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5653d4:
    // 0x5653d4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5653d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5653d8:
    // 0x5653d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5653d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5653dc:
    // 0x5653dc: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5653dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_5653e0:
    // 0x5653e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5653e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5653e4:
    // 0x5653e4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5653e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5653e8:
    // 0x5653e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5653e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5653ec:
    // 0x5653ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5653ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5653f0:
    // 0x5653f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5653f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5653f4:
    // 0x5653f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5653f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5653f8:
    // 0x5653f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5653f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5653fc:
    // 0x5653fc: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5653fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_565400:
    // 0x565400: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_565404:
    if (ctx->pc == 0x565404u) {
        ctx->pc = 0x565404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565400u;
        // 0x565404: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565408u;
        goto label_565408;
    }
    ctx->pc = 0x565400u;
    {
        const bool branch_taken_0x565400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565400u;
        // 0x565404: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565400) {
            ctx->pc = 0x5654E4u;
            goto label_5654e4;
        }
    }
    ctx->pc = 0x565408u;
label_565408:
    // 0x565408: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_56540c:
    // 0x56540c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56540cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_565410:
    // 0x565410: 0x24426220  addiu       $v0, $v0, 0x6220
    ctx->pc = 0x565410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25120));
label_565414:
    // 0x565414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_565418:
    // 0x565418: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_56541c:
    // 0x56541c: 0x800008  jr          $a0
label_565420:
    if (ctx->pc == 0x565420u) {
        ctx->pc = 0x565424u;
        goto label_565424;
    }
    ctx->pc = 0x56541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565424u: goto label_565424;
            case 0x565438u: goto label_565438;
            case 0x56544Cu: goto label_56544c;
            case 0x565464u: goto label_565464;
            case 0x56547Cu: goto label_56547c;
            case 0x565490u: goto label_565490;
            case 0x5654A4u: goto label_5654a4;
            case 0x5654C8u: goto label_5654c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56541Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565424u;
label_565424:
    // 0x565424: 0x8f84911c  lw          $a0, -0x6EE4($gp)
    ctx->pc = 0x565424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938908)));
label_565428:
    // 0x565428: 0xc1eb99e  jal         func_7AE678
label_56542c:
    if (ctx->pc == 0x56542Cu) {
        ctx->pc = 0x56542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565428u;
        // 0x56542c: 0x2411008e  addiu       $s1, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565430u;
        goto label_565430;
    }
    ctx->pc = 0x565428u;
    SET_GPR_U32(ctx, 31, 0x565430u);
    ctx->pc = 0x56542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565428u;
    // 0x56542c: 0x2411008e  addiu       $s1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565428u, 0x565430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565430u;
label_565430:
    // 0x565430: 0x10000020  b           . + 4 + (0x20 << 2)
label_565434:
    if (ctx->pc == 0x565434u) {
        ctx->pc = 0x565434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565430u;
        // 0x565434: 0x8f85911c  lw          $a1, -0x6EE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938908)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565438u;
        goto label_565438;
    }
    ctx->pc = 0x565430u;
    {
        const bool branch_taken_0x565430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565430u;
        // 0x565434: 0x8f85911c  lw          $a1, -0x6EE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565430) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565438u;
label_565438:
    // 0x565438: 0x8f849118  lw          $a0, -0x6EE8($gp)
    ctx->pc = 0x565438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938904)));
label_56543c:
    // 0x56543c: 0xc1eb99e  jal         func_7AE678
label_565440:
    if (ctx->pc == 0x565440u) {
        ctx->pc = 0x565440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56543Cu;
        // 0x565440: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565444u;
        goto label_565444;
    }
    ctx->pc = 0x56543Cu;
    SET_GPR_U32(ctx, 31, 0x565444u);
    ctx->pc = 0x565440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56543Cu;
    // 0x565440: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56543Cu, 0x565444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565444u;
label_565444:
    // 0x565444: 0x1000001b  b           . + 4 + (0x1B << 2)
label_565448:
    if (ctx->pc == 0x565448u) {
        ctx->pc = 0x565448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565444u;
        // 0x565448: 0x8f859118  lw          $a1, -0x6EE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56544Cu;
        goto label_56544c;
    }
    ctx->pc = 0x565444u;
    {
        const bool branch_taken_0x565444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565444u;
        // 0x565448: 0x8f859118  lw          $a1, -0x6EE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565444) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x56544Cu;
label_56544c:
    // 0x56544c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x56544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_565450:
    // 0x565450: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x565450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_565454:
    // 0x565454: 0xc1eb99e  jal         func_7AE678
label_565458:
    if (ctx->pc == 0x565458u) {
        ctx->pc = 0x565458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565454u;
        // 0x565458: 0x8f8490f8  lw          $a0, -0x6F08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56545Cu;
        goto label_56545c;
    }
    ctx->pc = 0x565454u;
    SET_GPR_U32(ctx, 31, 0x56545Cu);
    ctx->pc = 0x565458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565454u;
    // 0x565458: 0x8f8490f8  lw          $a0, -0x6F08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565454u, 0x56545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56545Cu;
label_56545c:
    // 0x56545c: 0x10000015  b           . + 4 + (0x15 << 2)
label_565460:
    if (ctx->pc == 0x565460u) {
        ctx->pc = 0x565460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56545Cu;
        // 0x565460: 0x8f8590f8  lw          $a1, -0x6F08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565464u;
        goto label_565464;
    }
    ctx->pc = 0x56545Cu;
    {
        const bool branch_taken_0x56545c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56545Cu;
        // 0x565460: 0x8f8590f8  lw          $a1, -0x6F08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56545c) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565464u;
label_565464:
    // 0x565464: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x565464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_565468:
    // 0x565468: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x565468u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_56546c:
    // 0x56546c: 0xc1eb99e  jal         func_7AE678
label_565470:
    if (ctx->pc == 0x565470u) {
        ctx->pc = 0x565470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56546Cu;
        // 0x565470: 0x8f84910c  lw          $a0, -0x6EF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565474u;
        goto label_565474;
    }
    ctx->pc = 0x56546Cu;
    SET_GPR_U32(ctx, 31, 0x565474u);
    ctx->pc = 0x565470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56546Cu;
    // 0x565470: 0x8f84910c  lw          $a0, -0x6EF4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56546Cu, 0x565474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565474u;
label_565474:
    // 0x565474: 0x1000000f  b           . + 4 + (0xF << 2)
label_565478:
    if (ctx->pc == 0x565478u) {
        ctx->pc = 0x565478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565474u;
        // 0x565478: 0x8f85910c  lw          $a1, -0x6EF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56547Cu;
        goto label_56547c;
    }
    ctx->pc = 0x565474u;
    {
        const bool branch_taken_0x565474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565474u;
        // 0x565478: 0x8f85910c  lw          $a1, -0x6EF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565474) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x56547Cu;
label_56547c:
    // 0x56547c: 0x8f8490fc  lw          $a0, -0x6F04($gp)
    ctx->pc = 0x56547cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
label_565480:
    // 0x565480: 0xc1eb99e  jal         func_7AE678
label_565484:
    if (ctx->pc == 0x565484u) {
        ctx->pc = 0x565484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565480u;
        // 0x565484: 0x24110088  addiu       $s1, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565488u;
        goto label_565488;
    }
    ctx->pc = 0x565480u;
    SET_GPR_U32(ctx, 31, 0x565488u);
    ctx->pc = 0x565484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565480u;
    // 0x565484: 0x24110088  addiu       $s1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565480u, 0x565488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565488u;
label_565488:
    // 0x565488: 0x1000000a  b           . + 4 + (0xA << 2)
label_56548c:
    if (ctx->pc == 0x56548Cu) {
        ctx->pc = 0x56548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565488u;
        // 0x56548c: 0x8f8590fc  lw          $a1, -0x6F04($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565490u;
        goto label_565490;
    }
    ctx->pc = 0x565488u;
    {
        const bool branch_taken_0x565488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565488u;
        // 0x56548c: 0x8f8590fc  lw          $a1, -0x6F04($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565488) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565490u;
label_565490:
    // 0x565490: 0x8f849108  lw          $a0, -0x6EF8($gp)
    ctx->pc = 0x565490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
label_565494:
    // 0x565494: 0xc1eb99e  jal         func_7AE678
label_565498:
    if (ctx->pc == 0x565498u) {
        ctx->pc = 0x565498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565494u;
        // 0x565498: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56549Cu;
        goto label_56549c;
    }
    ctx->pc = 0x565494u;
    SET_GPR_U32(ctx, 31, 0x56549Cu);
    ctx->pc = 0x565498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565494u;
    // 0x565498: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565494u, 0x56549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56549Cu;
label_56549c:
    // 0x56549c: 0x10000005  b           . + 4 + (0x5 << 2)
label_5654a0:
    if (ctx->pc == 0x5654A0u) {
        ctx->pc = 0x5654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56549Cu;
        // 0x5654a0: 0x8f859108  lw          $a1, -0x6EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654A4u;
        goto label_5654a4;
    }
    ctx->pc = 0x56549Cu;
    {
        const bool branch_taken_0x56549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56549Cu;
        // 0x5654a0: 0x8f859108  lw          $a1, -0x6EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56549c) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x5654A4u;
label_5654a4:
    // 0x5654a4: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x5654a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
label_5654a8:
    // 0x5654a8: 0xc1eb99e  jal         func_7AE678
label_5654ac:
    if (ctx->pc == 0x5654ACu) {
        ctx->pc = 0x5654ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654A8u;
        // 0x5654ac: 0x2411008d  addiu       $s1, $zero, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654B0u;
        goto label_5654b0;
    }
    ctx->pc = 0x5654A8u;
    SET_GPR_U32(ctx, 31, 0x5654B0u);
    ctx->pc = 0x5654ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654A8u;
    // 0x5654ac: 0x2411008d  addiu       $s1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5654A8u, 0x5654B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654B0u;
label_5654b0:
    // 0x5654b0: 0x8f859110  lw          $a1, -0x6EF0($gp)
    ctx->pc = 0x5654b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
label_5654b4:
    // 0x5654b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5654b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5654b8:
    // 0x5654b8: 0xc1eba28  jal         func_7AE8A0
label_5654bc:
    if (ctx->pc == 0x5654BCu) {
        ctx->pc = 0x5654BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654B8u;
        // 0x5654bc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654C0u;
        goto label_5654c0;
    }
    ctx->pc = 0x5654B8u;
    SET_GPR_U32(ctx, 31, 0x5654C0u);
    ctx->pc = 0x5654BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654B8u;
    // 0x5654bc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5654B8u, 0x5654C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654C0u;
label_5654c0:
    // 0x5654c0: 0x10000008  b           . + 4 + (0x8 << 2)
label_5654c4:
    if (ctx->pc == 0x5654C4u) {
        ctx->pc = 0x5654C8u;
        goto label_5654c8;
    }
    ctx->pc = 0x5654C0u;
    {
        const bool branch_taken_0x5654c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5654c0) {
            ctx->pc = 0x5654E4u;
            goto label_5654e4;
        }
    }
    ctx->pc = 0x5654C8u;
label_5654c8:
    // 0x5654c8: 0x8f849114  lw          $a0, -0x6EEC($gp)
    ctx->pc = 0x5654c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938900)));
label_5654cc:
    // 0x5654cc: 0xc1eb99e  jal         func_7AE678
label_5654d0:
    if (ctx->pc == 0x5654D0u) {
        ctx->pc = 0x5654D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654CCu;
        // 0x5654d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654D4u;
        goto label_5654d4;
    }
    ctx->pc = 0x5654CCu;
    SET_GPR_U32(ctx, 31, 0x5654D4u);
    ctx->pc = 0x5654D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654CCu;
    // 0x5654d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5654CCu, 0x5654D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654D4u;
label_5654d4:
    // 0x5654d4: 0x8f859114  lw          $a1, -0x6EEC($gp)
    ctx->pc = 0x5654d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938900)));
label_5654d8:
    // 0x5654d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5654d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5654dc:
    // 0x5654dc: 0xc1eba28  jal         func_7AE8A0
label_5654e0:
    if (ctx->pc == 0x5654E0u) {
        ctx->pc = 0x5654E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654DCu;
        // 0x5654e0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654E4u;
        goto label_5654e4;
    }
    ctx->pc = 0x5654DCu;
    SET_GPR_U32(ctx, 31, 0x5654E4u);
    ctx->pc = 0x5654E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654DCu;
    // 0x5654e0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5654DCu, 0x5654E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654E4u;
label_5654e4:
    // 0x5654e4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_5654e8:
    if (ctx->pc == 0x5654E8u) {
        ctx->pc = 0x5654E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654E4u;
        // 0x5654e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654ECu;
        goto label_5654ec;
    }
    ctx->pc = 0x5654E4u;
    {
        const bool branch_taken_0x5654e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5654E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654E4u;
        // 0x5654e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5654e4) {
            ctx->pc = 0x56550Cu;
            goto label_56550c;
        }
    }
    ctx->pc = 0x5654ECu;
label_5654ec:
    // 0x5654ec: 0xc15912c  jal         func_5644B0
label_5654f0:
    if (ctx->pc == 0x5654F0u) {
        ctx->pc = 0x5654F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654ECu;
        // 0x5654f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5654F4u;
        goto label_5654f4;
    }
    ctx->pc = 0x5654ECu;
    SET_GPR_U32(ctx, 31, 0x5654F4u);
    ctx->pc = 0x5654F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654ECu;
    // 0x5654f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x5654ECu, 0x5654F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654F4u;
label_5654f4:
    // 0x5654f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5654f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5654f8:
    // 0x5654f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5654f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5654fc:
    // 0x5654fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5654fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565500:
    // 0x565500: 0xc159172  jal         func_5645C8
label_565504:
    if (ctx->pc == 0x565504u) {
        ctx->pc = 0x565504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565500u;
        // 0x565504: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565508u;
        goto label_565508;
    }
    ctx->pc = 0x565500u;
    SET_GPR_U32(ctx, 31, 0x565508u);
    ctx->pc = 0x565504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565500u;
    // 0x565504: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565500u, 0x565508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565508u;
label_565508:
    // 0x565508: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56550c:
    // 0x56550c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56550cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565510:
    // 0x565510: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565514:
    // 0x565514: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565518:
    // 0x565518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_56551c:
    // 0x56551c: 0x3e00008  jr          $ra
label_565520:
    if (ctx->pc == 0x565520u) {
        ctx->pc = 0x565520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56551Cu;
        // 0x565520: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565524u;
        goto label_565524;
    }
    ctx->pc = 0x56551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56551Cu;
        // 0x565520: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56551Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565524u;
label_565524:
    // 0x565524: 0x0  nop
    ctx->pc = 0x565524u;
    // NOP
label_565528:
    // 0x565528: 0x27bde9d0  addiu       $sp, $sp, -0x1630
    ctx->pc = 0x565528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961616));
label_56552c:
    // 0x56552c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x56552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565530:
    // 0x565530: 0x7fb11610  sq          $s1, 0x1610($sp)
    ctx->pc = 0x565530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5648), GPR_VEC(ctx, 17));
label_565534:
    // 0x565534: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x565534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_565538:
    // 0x565538: 0x7fb21600  sq          $s2, 0x1600($sp)
    ctx->pc = 0x565538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5632), GPR_VEC(ctx, 18));
label_56553c:
    // 0x56553c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x56553cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_565540:
    // 0x565540: 0x7fb315f0  sq          $s3, 0x15F0($sp)
    ctx->pc = 0x565540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5616), GPR_VEC(ctx, 19));
label_565544:
    // 0x565544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x565544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565548:
    // 0x565548: 0x7fb415e0  sq          $s4, 0x15E0($sp)
    ctx->pc = 0x565548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5600), GPR_VEC(ctx, 20));
label_56554c:
    // 0x56554c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x56554cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_565550:
    // 0x565550: 0x7fb01620  sq          $s0, 0x1620($sp)
    ctx->pc = 0x565550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5664), GPR_VEC(ctx, 16));
label_565554:
    // 0x565554: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x565554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_565558:
    // 0x565558: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_56555c:
    if (ctx->pc == 0x56555Cu) {
        ctx->pc = 0x56555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565558u;
        // 0x56555c: 0xffbf15d0  sd          $ra, 0x15D0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 5584), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565560u;
        goto label_565560;
    }
    ctx->pc = 0x565558u;
    {
        const bool branch_taken_0x565558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565558u;
        // 0x56555c: 0xffbf15d0  sd          $ra, 0x15D0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 5584), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565558) {
            ctx->pc = 0x565628u;
            goto label_565628;
        }
    }
    ctx->pc = 0x565560u;
label_565560:
    // 0x565560: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_565564:
    // 0x565564: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_565568:
    // 0x565568: 0x24426240  addiu       $v0, $v0, 0x6240
    ctx->pc = 0x565568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25152));
label_56556c:
    // 0x56556c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_565570:
    // 0x565570: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_565574:
    // 0x565574: 0x800008  jr          $a0
label_565578:
    if (ctx->pc == 0x565578u) {
        ctx->pc = 0x56557Cu;
        goto label_56557c;
    }
    ctx->pc = 0x565574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56557Cu: goto label_56557c;
            case 0x565594u: goto label_565594;
            case 0x5655A8u: goto label_5655a8;
            case 0x5655BCu: goto label_5655bc;
            case 0x5655D0u: goto label_5655d0;
            case 0x56560Cu: goto label_56560c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565574u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56557Cu;
label_56557c:
    // 0x56557c: 0x8f8490c8  lw          $a0, -0x6F38($gp)
    ctx->pc = 0x56557cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
label_565580:
    // 0x565580: 0xc1eb99e  jal         func_7AE678
label_565584:
    if (ctx->pc == 0x565584u) {
        ctx->pc = 0x565584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565580u;
        // 0x565584: 0x2412006a  addiu       $s2, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565588u;
        goto label_565588;
    }
    ctx->pc = 0x565580u;
    SET_GPR_U32(ctx, 31, 0x565588u);
    ctx->pc = 0x565584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565580u;
    // 0x565584: 0x2412006a  addiu       $s2, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565580u, 0x565588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565588u;
label_565588:
    // 0x565588: 0x8f8590c8  lw          $a1, -0x6F38($gp)
    ctx->pc = 0x565588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
label_56558c:
    // 0x56558c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_565590:
    if (ctx->pc == 0x565590u) {
        ctx->pc = 0x565590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56558Cu;
        // 0x565590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565594u;
        goto label_565594;
    }
    ctx->pc = 0x56558Cu;
    {
        const bool branch_taken_0x56558c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56558Cu;
        // 0x565590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56558c) {
            ctx->pc = 0x5655FCu;
            goto label_5655fc;
        }
    }
    ctx->pc = 0x565594u;
label_565594:
    // 0x565594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x565594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565598:
    // 0x565598: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x565598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_56559c:
    // 0x56559c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56559cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5655a0:
    // 0x5655a0: 0x1000000f  b           . + 4 + (0xF << 2)
label_5655a4:
    if (ctx->pc == 0x5655A4u) {
        ctx->pc = 0x5655A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655A0u;
        // 0x5655a4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5655A8u;
        goto label_5655a8;
    }
    ctx->pc = 0x5655A0u;
    {
        const bool branch_taken_0x5655a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655A0u;
        // 0x5655a4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655a0) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655A8u;
label_5655a8:
    // 0x5655a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5655a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5655ac:
    // 0x5655ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5655b0:
    // 0x5655b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5655b4:
    // 0x5655b4: 0x1000000a  b           . + 4 + (0xA << 2)
label_5655b8:
    if (ctx->pc == 0x5655B8u) {
        ctx->pc = 0x5655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655B4u;
        // 0x5655b8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5655BCu;
        goto label_5655bc;
    }
    ctx->pc = 0x5655B4u;
    {
        const bool branch_taken_0x5655b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655B4u;
        // 0x5655b8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655b4) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655BCu;
label_5655bc:
    // 0x5655bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5655bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5655c0:
    // 0x5655c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5655c4:
    // 0x5655c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5655c8:
    // 0x5655c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_5655cc:
    if (ctx->pc == 0x5655CCu) {
        ctx->pc = 0x5655CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655C8u;
        // 0x5655cc: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5655D0u;
        goto label_5655d0;
    }
    ctx->pc = 0x5655C8u;
    {
        const bool branch_taken_0x5655c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655C8u;
        // 0x5655cc: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655c8) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655D0u;
label_5655d0:
    // 0x5655d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5655d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5655d4:
    // 0x5655d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5655d8:
    // 0x5655d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5655dc:
    // 0x5655dc: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5655dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5655e0:
    // 0x5655e0: 0xc16b45e  jal         func_5AD178
label_5655e4:
    if (ctx->pc == 0x5655E4u) {
        ctx->pc = 0x5655E8u;
        goto label_5655e8;
    }
    ctx->pc = 0x5655E0u;
    SET_GPR_U32(ctx, 31, 0x5655E8u);
    ctx->pc = 0x5AD178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD178u, 0x5655E0u, 0x5655E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5655E8u;
label_5655e8:
    // 0x5655e8: 0x27b0156c  addiu       $s0, $sp, 0x156C
    ctx->pc = 0x5655e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 5484));
label_5655ec:
    // 0x5655ec: 0xc1eb99e  jal         func_7AE678
label_5655f0:
    if (ctx->pc == 0x5655F0u) {
        ctx->pc = 0x5655F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655ECu;
        // 0x5655f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5655F4u;
        goto label_5655f4;
    }
    ctx->pc = 0x5655ECu;
    SET_GPR_U32(ctx, 31, 0x5655F4u);
    ctx->pc = 0x5655F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5655ECu;
    // 0x5655f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5655ECu, 0x5655F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5655F4u;
label_5655f4:
    // 0x5655f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5655f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5655f8:
    // 0x5655f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5655f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5655fc:
    // 0x5655fc: 0xc1eba28  jal         func_7AE8A0
label_565600:
    if (ctx->pc == 0x565600u) {
        ctx->pc = 0x565600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655FCu;
        // 0x565600: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565604u;
        goto label_565604;
    }
    ctx->pc = 0x5655FCu;
    SET_GPR_U32(ctx, 31, 0x565604u);
    ctx->pc = 0x565600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5655FCu;
    // 0x565600: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5655FCu, 0x565604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565604u;
label_565604:
    // 0x565604: 0x10000008  b           . + 4 + (0x8 << 2)
label_565608:
    if (ctx->pc == 0x565608u) {
        ctx->pc = 0x56560Cu;
        goto label_56560c;
    }
    ctx->pc = 0x565604u;
    {
        const bool branch_taken_0x565604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565604) {
            ctx->pc = 0x565628u;
            goto label_565628;
        }
    }
    ctx->pc = 0x56560Cu;
label_56560c:
    // 0x56560c: 0x8f8490c4  lw          $a0, -0x6F3C($gp)
    ctx->pc = 0x56560cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
label_565610:
    // 0x565610: 0xc1eb99e  jal         func_7AE678
label_565614:
    if (ctx->pc == 0x565614u) {
        ctx->pc = 0x565614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565610u;
        // 0x565614: 0x24120071  addiu       $s2, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565618u;
        goto label_565618;
    }
    ctx->pc = 0x565610u;
    SET_GPR_U32(ctx, 31, 0x565618u);
    ctx->pc = 0x565614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565610u;
    // 0x565614: 0x24120071  addiu       $s2, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565610u, 0x565618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565618u;
label_565618:
    // 0x565618: 0x8f8590c4  lw          $a1, -0x6F3C($gp)
    ctx->pc = 0x565618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
label_56561c:
    // 0x56561c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565620:
    // 0x565620: 0xc1eba28  jal         func_7AE8A0
label_565624:
    if (ctx->pc == 0x565624u) {
        ctx->pc = 0x565624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565620u;
        // 0x565624: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565628u;
        goto label_565628;
    }
    ctx->pc = 0x565620u;
    SET_GPR_U32(ctx, 31, 0x565628u);
    ctx->pc = 0x565624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565620u;
    // 0x565624: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565620u, 0x565628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565628u;
label_565628:
    // 0x565628: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_56562c:
    if (ctx->pc == 0x56562Cu) {
        ctx->pc = 0x56562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565628u;
        // 0x56562c: 0x7bb01620  lq          $s0, 0x1620($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565630u;
        goto label_565630;
    }
    ctx->pc = 0x565628u;
    {
        const bool branch_taken_0x565628 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x56562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565628u;
        // 0x56562c: 0x7bb01620  lq          $s0, 0x1620($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565628) {
            ctx->pc = 0x565650u;
            goto label_565650;
        }
    }
    ctx->pc = 0x565630u;
label_565630:
    // 0x565630: 0xc15912c  jal         func_5644B0
label_565634:
    if (ctx->pc == 0x565634u) {
        ctx->pc = 0x565634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565630u;
        // 0x565634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565638u;
        goto label_565638;
    }
    ctx->pc = 0x565630u;
    SET_GPR_U32(ctx, 31, 0x565638u);
    ctx->pc = 0x565634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565630u;
    // 0x565634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565630u, 0x565638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565638u;
label_565638:
    // 0x565638: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_56563c:
    // 0x56563c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x56563cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565640:
    // 0x565640: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x565640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_565644:
    // 0x565644: 0xc159172  jal         func_5645C8
label_565648:
    if (ctx->pc == 0x565648u) {
        ctx->pc = 0x565648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565644u;
        // 0x565648: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56564Cu;
        goto label_56564c;
    }
    ctx->pc = 0x565644u;
    SET_GPR_U32(ctx, 31, 0x56564Cu);
    ctx->pc = 0x565648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565644u;
    // 0x565648: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565644u, 0x56564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56564Cu;
label_56564c:
    // 0x56564c: 0x7bb01620  lq          $s0, 0x1620($sp)
    ctx->pc = 0x56564cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5664)));
label_565650:
    // 0x565650: 0x7bb11610  lq          $s1, 0x1610($sp)
    ctx->pc = 0x565650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 5648)));
label_565654:
    // 0x565654: 0x7bb21600  lq          $s2, 0x1600($sp)
    ctx->pc = 0x565654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 5632)));
label_565658:
    // 0x565658: 0x7bb315f0  lq          $s3, 0x15F0($sp)
    ctx->pc = 0x565658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 5616)));
label_56565c:
    // 0x56565c: 0x7bb415e0  lq          $s4, 0x15E0($sp)
    ctx->pc = 0x56565cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 5600)));
label_565660:
    // 0x565660: 0xdfbf15d0  ld          $ra, 0x15D0($sp)
    ctx->pc = 0x565660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 5584)));
label_565664:
    // 0x565664: 0x3e00008  jr          $ra
label_565668:
    if (ctx->pc == 0x565668u) {
        ctx->pc = 0x565668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565664u;
        // 0x565668: 0x27bd1630  addiu       $sp, $sp, 0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56566Cu;
        goto label_56566c;
    }
    ctx->pc = 0x565664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565664u;
        // 0x565668: 0x27bd1630  addiu       $sp, $sp, 0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56566Cu;
label_56566c:
    // 0x56566c: 0x0  nop
    ctx->pc = 0x56566cu;
    // NOP
label_565670:
    // 0x565670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_565674:
    // 0x565674: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565678:
    // 0x565678: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_56567c:
    // 0x56567c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_565680:
    // 0x565680: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_565684:
    // 0x565684: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_565688:
    // 0x565688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_56568c:
    // 0x56568c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x56568cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_565690:
    // 0x565690: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_565694:
    // 0x565694: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x565694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565698:
    // 0x565698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_56569c:
    // 0x56569c: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
label_5656a0:
    if (ctx->pc == 0x5656A0u) {
        ctx->pc = 0x5656A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56569Cu;
        // 0x5656a0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656A4u;
        goto label_5656a4;
    }
    ctx->pc = 0x56569Cu;
    {
        const bool branch_taken_0x56569c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56569Cu;
        // 0x5656a0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56569c) {
            ctx->pc = 0x5656ECu;
            goto label_5656ec;
        }
    }
    ctx->pc = 0x5656A4u;
label_5656a4:
    // 0x5656a4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x5656a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_5656a8:
    // 0x5656a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_5656ac:
    if (ctx->pc == 0x5656ACu) {
        ctx->pc = 0x5656ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656A8u;
        // 0x5656ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656B0u;
        goto label_5656b0;
    }
    ctx->pc = 0x5656A8u;
    {
        const bool branch_taken_0x5656a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656a8) {
            ctx->pc = 0x5656ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5656A8u;
            // 0x5656ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5656C0u;
            goto label_5656c0;
        }
    }
    ctx->pc = 0x5656B0u;
label_5656b0:
    // 0x5656b0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_5656b4:
    if (ctx->pc == 0x5656B4u) {
        ctx->pc = 0x5656B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656B0u;
        // 0x5656b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656B8u;
        goto label_5656b8;
    }
    ctx->pc = 0x5656B0u;
    {
        const bool branch_taken_0x5656b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5656B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656B0u;
        // 0x5656b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656b0) {
            ctx->pc = 0x5656D8u;
            goto label_5656d8;
        }
    }
    ctx->pc = 0x5656B8u;
label_5656b8:
    // 0x5656b8: 0x10000021  b           . + 4 + (0x21 << 2)
label_5656bc:
    if (ctx->pc == 0x5656BCu) {
        ctx->pc = 0x5656C0u;
        goto label_5656c0;
    }
    ctx->pc = 0x5656B8u;
    {
        const bool branch_taken_0x5656b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656b8) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x5656C0u;
label_5656c0:
    // 0x5656c0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
label_5656c4:
    if (ctx->pc == 0x5656C4u) {
        ctx->pc = 0x5656C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C0u;
        // 0x5656c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656C8u;
        goto label_5656c8;
    }
    ctx->pc = 0x5656C0u;
    {
        const bool branch_taken_0x5656c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C0u;
        // 0x5656c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656c0) {
            ctx->pc = 0x565704u;
            goto label_565704;
        }
    }
    ctx->pc = 0x5656C8u;
label_5656c8:
    // 0x5656c8: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
label_5656cc:
    if (ctx->pc == 0x5656CCu) {
        ctx->pc = 0x5656CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C8u;
        // 0x5656cc: 0x8f849140  lw          $a0, -0x6EC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656D0u;
        goto label_5656d0;
    }
    ctx->pc = 0x5656C8u;
    {
        const bool branch_taken_0x5656c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5656CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656C8u;
        // 0x5656cc: 0x8f849140  lw          $a0, -0x6EC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656c8) {
            ctx->pc = 0x565728u;
            goto label_565728;
        }
    }
    ctx->pc = 0x5656D0u;
label_5656d0:
    // 0x5656d0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_5656d4:
    if (ctx->pc == 0x5656D4u) {
        ctx->pc = 0x5656D8u;
        goto label_5656d8;
    }
    ctx->pc = 0x5656D0u;
    {
        const bool branch_taken_0x5656d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5656d0) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x5656D8u;
label_5656d8:
    // 0x5656d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5656d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_5656dc:
    // 0x5656dc: 0xc1eb99e  jal         func_7AE678
label_5656e0:
    if (ctx->pc == 0x5656E0u) {
        ctx->pc = 0x5656E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656DCu;
        // 0x5656e0: 0x8f849134  lw          $a0, -0x6ECC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656E4u;
        goto label_5656e4;
    }
    ctx->pc = 0x5656DCu;
    SET_GPR_U32(ctx, 31, 0x5656E4u);
    ctx->pc = 0x5656E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5656DCu;
    // 0x5656e0: 0x8f849134  lw          $a0, -0x6ECC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5656DCu, 0x5656E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5656E4u;
label_5656e4:
    // 0x5656e4: 0x1000000b  b           . + 4 + (0xB << 2)
label_5656e8:
    if (ctx->pc == 0x5656E8u) {
        ctx->pc = 0x5656E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656E4u;
        // 0x5656e8: 0x8f859134  lw          $a1, -0x6ECC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656ECu;
        goto label_5656ec;
    }
    ctx->pc = 0x5656E4u;
    {
        const bool branch_taken_0x5656e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5656E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656E4u;
        // 0x5656e8: 0x8f859134  lw          $a1, -0x6ECC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656e4) {
            ctx->pc = 0x565714u;
            goto label_565714;
        }
    }
    ctx->pc = 0x5656ECu;
label_5656ec:
    // 0x5656ec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5656ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_5656f0:
    // 0x5656f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5656f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_5656f4:
    // 0x5656f4: 0xc1eb99e  jal         func_7AE678
label_5656f8:
    if (ctx->pc == 0x5656F8u) {
        ctx->pc = 0x5656F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656F4u;
        // 0x5656f8: 0x8f849138  lw          $a0, -0x6EC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5656FCu;
        goto label_5656fc;
    }
    ctx->pc = 0x5656F4u;
    SET_GPR_U32(ctx, 31, 0x5656FCu);
    ctx->pc = 0x5656F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5656F4u;
    // 0x5656f8: 0x8f849138  lw          $a0, -0x6EC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5656F4u, 0x5656FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5656FCu;
label_5656fc:
    // 0x5656fc: 0x10000005  b           . + 4 + (0x5 << 2)
label_565700:
    if (ctx->pc == 0x565700u) {
        ctx->pc = 0x565700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656FCu;
        // 0x565700: 0x8f859138  lw          $a1, -0x6EC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565704u;
        goto label_565704;
    }
    ctx->pc = 0x5656FCu;
    {
        const bool branch_taken_0x5656fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5656FCu;
        // 0x565700: 0x8f859138  lw          $a1, -0x6EC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5656fc) {
            ctx->pc = 0x565714u;
            goto label_565714;
        }
    }
    ctx->pc = 0x565704u;
label_565704:
    // 0x565704: 0x8f84913c  lw          $a0, -0x6EC4($gp)
    ctx->pc = 0x565704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_565708:
    // 0x565708: 0xc1eb99e  jal         func_7AE678
label_56570c:
    if (ctx->pc == 0x56570Cu) {
        ctx->pc = 0x56570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565708u;
        // 0x56570c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565710u;
        goto label_565710;
    }
    ctx->pc = 0x565708u;
    SET_GPR_U32(ctx, 31, 0x565710u);
    ctx->pc = 0x56570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565708u;
    // 0x56570c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565708u, 0x565710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565710u;
label_565710:
    // 0x565710: 0x8f85913c  lw          $a1, -0x6EC4($gp)
    ctx->pc = 0x565710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_565714:
    // 0x565714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565718:
    // 0x565718: 0xc1eba28  jal         func_7AE8A0
label_56571c:
    if (ctx->pc == 0x56571Cu) {
        ctx->pc = 0x56571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565718u;
        // 0x56571c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565720u;
        goto label_565720;
    }
    ctx->pc = 0x565718u;
    SET_GPR_U32(ctx, 31, 0x565720u);
    ctx->pc = 0x56571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565718u;
    // 0x56571c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565718u, 0x565720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565720u;
label_565720:
    // 0x565720: 0x10000007  b           . + 4 + (0x7 << 2)
label_565724:
    if (ctx->pc == 0x565724u) {
        ctx->pc = 0x565728u;
        goto label_565728;
    }
    ctx->pc = 0x565720u;
    {
        const bool branch_taken_0x565720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565720) {
            ctx->pc = 0x565740u;
            goto label_565740;
        }
    }
    ctx->pc = 0x565728u;
label_565728:
    // 0x565728: 0xc1eb99e  jal         func_7AE678
label_56572c:
    if (ctx->pc == 0x56572Cu) {
        ctx->pc = 0x56572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565728u;
        // 0x56572c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565730u;
        goto label_565730;
    }
    ctx->pc = 0x565728u;
    SET_GPR_U32(ctx, 31, 0x565730u);
    ctx->pc = 0x56572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565728u;
    // 0x56572c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565728u, 0x565730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565730u;
label_565730:
    // 0x565730: 0x8f859140  lw          $a1, -0x6EC0($gp)
    ctx->pc = 0x565730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
label_565734:
    // 0x565734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565738:
    // 0x565738: 0xc1eba28  jal         func_7AE8A0
label_56573c:
    if (ctx->pc == 0x56573Cu) {
        ctx->pc = 0x56573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565738u;
        // 0x56573c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565740u;
        goto label_565740;
    }
    ctx->pc = 0x565738u;
    SET_GPR_U32(ctx, 31, 0x565740u);
    ctx->pc = 0x56573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565738u;
    // 0x56573c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565738u, 0x565740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565740u;
label_565740:
    // 0x565740: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_565744:
    if (ctx->pc == 0x565744u) {
        ctx->pc = 0x565744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565740u;
        // 0x565744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565748u;
        goto label_565748;
    }
    ctx->pc = 0x565740u;
    {
        const bool branch_taken_0x565740 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x565744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565740u;
        // 0x565744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565740) {
            ctx->pc = 0x565768u;
            goto label_565768;
        }
    }
    ctx->pc = 0x565748u;
label_565748:
    // 0x565748: 0xc15912c  jal         func_5644B0
label_56574c:
    if (ctx->pc == 0x56574Cu) {
        ctx->pc = 0x56574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565748u;
        // 0x56574c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565750u;
        goto label_565750;
    }
    ctx->pc = 0x565748u;
    SET_GPR_U32(ctx, 31, 0x565750u);
    ctx->pc = 0x56574Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565748u;
    // 0x56574c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565748u, 0x565750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565750u;
label_565750:
    // 0x565750: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565754:
    // 0x565754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565758:
    // 0x565758: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_56575c:
    // 0x56575c: 0xc159172  jal         func_5645C8
label_565760:
    if (ctx->pc == 0x565760u) {
        ctx->pc = 0x565760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56575Cu;
        // 0x565760: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565764u;
        goto label_565764;
    }
    ctx->pc = 0x56575Cu;
    SET_GPR_U32(ctx, 31, 0x565764u);
    ctx->pc = 0x565760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56575Cu;
    // 0x565760: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x56575Cu, 0x565764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565764u;
label_565764:
    // 0x565764: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565768:
    // 0x565768: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_56576c:
    // 0x56576c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56576cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565770:
    // 0x565770: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565774:
    // 0x565774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565778:
    // 0x565778: 0x3e00008  jr          $ra
label_56577c:
    if (ctx->pc == 0x56577Cu) {
        ctx->pc = 0x56577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565778u;
        // 0x56577c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565780u;
        goto label_565780;
    }
    ctx->pc = 0x565778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565778u;
        // 0x56577c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565780u;
label_565780:
    // 0x565780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_565784:
    // 0x565784: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565788:
    // 0x565788: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_56578c:
    // 0x56578c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_565790:
    // 0x565790: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_565794:
    // 0x565794: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_565798:
    // 0x565798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_56579c:
    // 0x56579c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x56579cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5657a0:
    // 0x5657a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5657a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5657a4:
    // 0x5657a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5657a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5657a8:
    // 0x5657a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5657a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5657ac:
    // 0x5657ac: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
label_5657b0:
    if (ctx->pc == 0x5657B0u) {
        ctx->pc = 0x5657B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657ACu;
        // 0x5657b0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657B4u;
        goto label_5657b4;
    }
    ctx->pc = 0x5657ACu;
    {
        const bool branch_taken_0x5657ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657ACu;
        // 0x5657b0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657ac) {
            ctx->pc = 0x5657FCu;
            goto label_5657fc;
        }
    }
    ctx->pc = 0x5657B4u;
label_5657b4:
    // 0x5657b4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x5657b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_5657b8:
    // 0x5657b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_5657bc:
    if (ctx->pc == 0x5657BCu) {
        ctx->pc = 0x5657BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657B8u;
        // 0x5657bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657C0u;
        goto label_5657c0;
    }
    ctx->pc = 0x5657B8u;
    {
        const bool branch_taken_0x5657b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657b8) {
            ctx->pc = 0x5657BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5657B8u;
            // 0x5657bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5657D0u;
            goto label_5657d0;
        }
    }
    ctx->pc = 0x5657C0u;
label_5657c0:
    // 0x5657c0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_5657c4:
    if (ctx->pc == 0x5657C4u) {
        ctx->pc = 0x5657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657C0u;
        // 0x5657c4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657C8u;
        goto label_5657c8;
    }
    ctx->pc = 0x5657C0u;
    {
        const bool branch_taken_0x5657c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657C0u;
        // 0x5657c4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657c0) {
            ctx->pc = 0x5657E8u;
            goto label_5657e8;
        }
    }
    ctx->pc = 0x5657C8u;
label_5657c8:
    // 0x5657c8: 0x10000021  b           . + 4 + (0x21 << 2)
label_5657cc:
    if (ctx->pc == 0x5657CCu) {
        ctx->pc = 0x5657D0u;
        goto label_5657d0;
    }
    ctx->pc = 0x5657C8u;
    {
        const bool branch_taken_0x5657c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657c8) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x5657D0u;
label_5657d0:
    // 0x5657d0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
label_5657d4:
    if (ctx->pc == 0x5657D4u) {
        ctx->pc = 0x5657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D0u;
        // 0x5657d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657D8u;
        goto label_5657d8;
    }
    ctx->pc = 0x5657D0u;
    {
        const bool branch_taken_0x5657d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D0u;
        // 0x5657d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657d0) {
            ctx->pc = 0x565814u;
            goto label_565814;
        }
    }
    ctx->pc = 0x5657D8u;
label_5657d8:
    // 0x5657d8: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
label_5657dc:
    if (ctx->pc == 0x5657DCu) {
        ctx->pc = 0x5657DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D8u;
        // 0x5657dc: 0x8f849150  lw          $a0, -0x6EB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657E0u;
        goto label_5657e0;
    }
    ctx->pc = 0x5657D8u;
    {
        const bool branch_taken_0x5657d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D8u;
        // 0x5657dc: 0x8f849150  lw          $a0, -0x6EB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657d8) {
            ctx->pc = 0x565838u;
            goto label_565838;
        }
    }
    ctx->pc = 0x5657E0u;
label_5657e0:
    // 0x5657e0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_5657e4:
    if (ctx->pc == 0x5657E4u) {
        ctx->pc = 0x5657E8u;
        goto label_5657e8;
    }
    ctx->pc = 0x5657E0u;
    {
        const bool branch_taken_0x5657e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657e0) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x5657E8u;
label_5657e8:
    // 0x5657e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5657e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_5657ec:
    // 0x5657ec: 0xc1eb99e  jal         func_7AE678
label_5657f0:
    if (ctx->pc == 0x5657F0u) {
        ctx->pc = 0x5657F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657ECu;
        // 0x5657f0: 0x8f849144  lw          $a0, -0x6EBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657F4u;
        goto label_5657f4;
    }
    ctx->pc = 0x5657ECu;
    SET_GPR_U32(ctx, 31, 0x5657F4u);
    ctx->pc = 0x5657F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5657ECu;
    // 0x5657f0: 0x8f849144  lw          $a0, -0x6EBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5657ECu, 0x5657F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5657F4u;
label_5657f4:
    // 0x5657f4: 0x1000000b  b           . + 4 + (0xB << 2)
label_5657f8:
    if (ctx->pc == 0x5657F8u) {
        ctx->pc = 0x5657F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657F4u;
        // 0x5657f8: 0x8f859144  lw          $a1, -0x6EBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5657FCu;
        goto label_5657fc;
    }
    ctx->pc = 0x5657F4u;
    {
        const bool branch_taken_0x5657f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5657F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657F4u;
        // 0x5657f8: 0x8f859144  lw          $a1, -0x6EBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657f4) {
            ctx->pc = 0x565824u;
            goto label_565824;
        }
    }
    ctx->pc = 0x5657FCu;
label_5657fc:
    // 0x5657fc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5657fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_565800:
    // 0x565800: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565804:
    // 0x565804: 0xc1eb99e  jal         func_7AE678
label_565808:
    if (ctx->pc == 0x565808u) {
        ctx->pc = 0x565808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565804u;
        // 0x565808: 0x8f849148  lw          $a0, -0x6EB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56580Cu;
        goto label_56580c;
    }
    ctx->pc = 0x565804u;
    SET_GPR_U32(ctx, 31, 0x56580Cu);
    ctx->pc = 0x565808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565804u;
    // 0x565808: 0x8f849148  lw          $a0, -0x6EB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565804u, 0x56580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56580Cu;
label_56580c:
    // 0x56580c: 0x10000005  b           . + 4 + (0x5 << 2)
label_565810:
    if (ctx->pc == 0x565810u) {
        ctx->pc = 0x565810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56580Cu;
        // 0x565810: 0x8f859148  lw          $a1, -0x6EB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565814u;
        goto label_565814;
    }
    ctx->pc = 0x56580Cu;
    {
        const bool branch_taken_0x56580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56580Cu;
        // 0x565810: 0x8f859148  lw          $a1, -0x6EB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56580c) {
            ctx->pc = 0x565824u;
            goto label_565824;
        }
    }
    ctx->pc = 0x565814u;
label_565814:
    // 0x565814: 0x8f84914c  lw          $a0, -0x6EB4($gp)
    ctx->pc = 0x565814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938956)));
label_565818:
    // 0x565818: 0xc1eb99e  jal         func_7AE678
label_56581c:
    if (ctx->pc == 0x56581Cu) {
        ctx->pc = 0x56581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565818u;
        // 0x56581c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565820u;
        goto label_565820;
    }
    ctx->pc = 0x565818u;
    SET_GPR_U32(ctx, 31, 0x565820u);
    ctx->pc = 0x56581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565818u;
    // 0x56581c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565818u, 0x565820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565820u;
label_565820:
    // 0x565820: 0x8f85914c  lw          $a1, -0x6EB4($gp)
    ctx->pc = 0x565820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938956)));
label_565824:
    // 0x565824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565828:
    // 0x565828: 0xc1eba28  jal         func_7AE8A0
label_56582c:
    if (ctx->pc == 0x56582Cu) {
        ctx->pc = 0x56582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565828u;
        // 0x56582c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565830u;
        goto label_565830;
    }
    ctx->pc = 0x565828u;
    SET_GPR_U32(ctx, 31, 0x565830u);
    ctx->pc = 0x56582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565828u;
    // 0x56582c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565828u, 0x565830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565830u;
label_565830:
    // 0x565830: 0x10000007  b           . + 4 + (0x7 << 2)
label_565834:
    if (ctx->pc == 0x565834u) {
        ctx->pc = 0x565838u;
        goto label_565838;
    }
    ctx->pc = 0x565830u;
    {
        const bool branch_taken_0x565830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565830) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x565838u;
label_565838:
    // 0x565838: 0xc1eb99e  jal         func_7AE678
label_56583c:
    if (ctx->pc == 0x56583Cu) {
        ctx->pc = 0x56583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565838u;
        // 0x56583c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565840u;
        goto label_565840;
    }
    ctx->pc = 0x565838u;
    SET_GPR_U32(ctx, 31, 0x565840u);
    ctx->pc = 0x56583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565838u;
    // 0x56583c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565838u, 0x565840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565840u;
label_565840:
    // 0x565840: 0x8f859150  lw          $a1, -0x6EB0($gp)
    ctx->pc = 0x565840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
label_565844:
    // 0x565844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565848:
    // 0x565848: 0xc1eba28  jal         func_7AE8A0
label_56584c:
    if (ctx->pc == 0x56584Cu) {
        ctx->pc = 0x56584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565848u;
        // 0x56584c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565850u;
        goto label_565850;
    }
    ctx->pc = 0x565848u;
    SET_GPR_U32(ctx, 31, 0x565850u);
    ctx->pc = 0x56584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565848u;
    // 0x56584c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565848u, 0x565850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565850u;
label_565850:
    // 0x565850: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_565854:
    if (ctx->pc == 0x565854u) {
        ctx->pc = 0x565854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565850u;
        // 0x565854: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565858u;
        goto label_565858;
    }
    ctx->pc = 0x565850u;
    {
        const bool branch_taken_0x565850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x565854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565850u;
        // 0x565854: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565850) {
            ctx->pc = 0x565878u;
            goto label_565878;
        }
    }
    ctx->pc = 0x565858u;
label_565858:
    // 0x565858: 0xc15912c  jal         func_5644B0
label_56585c:
    if (ctx->pc == 0x56585Cu) {
        ctx->pc = 0x56585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565858u;
        // 0x56585c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565860u;
        goto label_565860;
    }
    ctx->pc = 0x565858u;
    SET_GPR_U32(ctx, 31, 0x565860u);
    ctx->pc = 0x56585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565858u;
    // 0x56585c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565858u, 0x565860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565860u;
label_565860:
    // 0x565860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565864:
    // 0x565864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565868:
    // 0x565868: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_56586c:
    // 0x56586c: 0xc159172  jal         func_5645C8
label_565870:
    if (ctx->pc == 0x565870u) {
        ctx->pc = 0x565870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56586Cu;
        // 0x565870: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565874u;
        goto label_565874;
    }
    ctx->pc = 0x56586Cu;
    SET_GPR_U32(ctx, 31, 0x565874u);
    ctx->pc = 0x565870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56586Cu;
    // 0x565870: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x56586Cu, 0x565874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565874u;
label_565874:
    // 0x565874: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565878:
    // 0x565878: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_56587c:
    // 0x56587c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56587cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565880:
    // 0x565880: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565884:
    // 0x565884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565888:
    // 0x565888: 0x3e00008  jr          $ra
label_56588c:
    if (ctx->pc == 0x56588Cu) {
        ctx->pc = 0x56588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565888u;
        // 0x56588c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565890u;
        goto label_565890;
    }
    ctx->pc = 0x565888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565888u;
        // 0x56588c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565890u;
label_565890:
    // 0x565890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x565890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_565894:
    // 0x565894: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x565894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_565898:
    // 0x565898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x565898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_56589c:
    // 0x56589c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x56589cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5658a0:
    // 0x5658a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5658a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_5658a4:
    // 0x5658a4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5658a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5658a8:
    // 0x5658a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5658a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_5658ac:
    // 0x5658ac: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x5658acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_5658b0:
    // 0x5658b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5658b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_5658b4:
    // 0x5658b4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5658b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5658b8:
    // 0x5658b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5658b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_5658bc:
    // 0x5658bc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5658bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5658c0:
    // 0x5658c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5658c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5658c4:
    // 0x5658c4: 0xc1782b0  jal         func_5E0AC0
label_5658c8:
    if (ctx->pc == 0x5658C8u) {
        ctx->pc = 0x5658C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658C4u;
        // 0x5658c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658CCu;
        goto label_5658cc;
    }
    ctx->pc = 0x5658C4u;
    SET_GPR_U32(ctx, 31, 0x5658CCu);
    ctx->pc = 0x5658C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5658C4u;
    // 0x5658c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5658C4u, 0x5658CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5658CCu;
label_5658cc:
    // 0x5658cc: 0x14530045  bne         $v0, $s3, . + 4 + (0x45 << 2)
label_5658d0:
    if (ctx->pc == 0x5658D0u) {
        ctx->pc = 0x5658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658CCu;
        // 0x5658d0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658D4u;
        goto label_5658d4;
    }
    ctx->pc = 0x5658CCu;
    {
        const bool branch_taken_0x5658cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658CCu;
        // 0x5658d0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5658cc) {
            ctx->pc = 0x5659E4u;
            goto label_5659e4;
        }
    }
    ctx->pc = 0x5658D4u;
label_5658d4:
    // 0x5658d4: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x5658d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_5658d8:
    // 0x5658d8: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
label_5658dc:
    if (ctx->pc == 0x5658DCu) {
        ctx->pc = 0x5658DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658D8u;
        // 0x5658dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5658E0u;
        goto label_5658e0;
    }
    ctx->pc = 0x5658D8u;
    {
        const bool branch_taken_0x5658d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5658DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5658D8u;
        // 0x5658dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5658d8) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x5658E0u;
label_5658e0:
    // 0x5658e0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5658e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5658e4:
    // 0x5658e4: 0x24426260  addiu       $v0, $v0, 0x6260
    ctx->pc = 0x5658e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25184));
label_5658e8:
    // 0x5658e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5658e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5658ec:
    // 0x5658ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5658ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5658f0:
    // 0x5658f0: 0x800008  jr          $a0
label_5658f4:
    if (ctx->pc == 0x5658F4u) {
        ctx->pc = 0x5658F8u;
        goto label_5658f8;
    }
    ctx->pc = 0x5658F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5658F8u: goto label_5658f8;
            case 0x565914u: goto label_565914;
            case 0x565930u: goto label_565930;
            case 0x56594Cu: goto label_56594c;
            case 0x565968u: goto label_565968;
            case 0x565984u: goto label_565984;
            case 0x56599Cu: goto label_56599c;
            case 0x5659B4u: goto label_5659b4;
            case 0x5659CCu: goto label_5659cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5658F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5658F8u;
label_5658f8:
    // 0x5658f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5658f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5658fc:
    // 0x5658fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5658fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565900:
    // 0x565900: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565904:
    // 0x565904: 0xc159208  jal         func_564820
label_565908:
    if (ctx->pc == 0x565908u) {
        ctx->pc = 0x565908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565904u;
        // 0x565908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56590Cu;
        goto label_56590c;
    }
    ctx->pc = 0x565904u;
    SET_GPR_U32(ctx, 31, 0x56590Cu);
    ctx->pc = 0x565908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565904u;
    // 0x565908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565904u, 0x56590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56590Cu;
label_56590c:
    // 0x56590c: 0x10000093  b           . + 4 + (0x93 << 2)
label_565910:
    if (ctx->pc == 0x565910u) {
        ctx->pc = 0x565910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56590Cu;
        // 0x565910: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565914u;
        goto label_565914;
    }
    ctx->pc = 0x56590Cu;
    {
        const bool branch_taken_0x56590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56590Cu;
        // 0x565910: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56590c) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565914u;
label_565914:
    // 0x565914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565918:
    // 0x565918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56591c:
    // 0x56591c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x56591cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565920:
    // 0x565920: 0xc159208  jal         func_564820
label_565924:
    if (ctx->pc == 0x565924u) {
        ctx->pc = 0x565924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565920u;
        // 0x565924: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565928u;
        goto label_565928;
    }
    ctx->pc = 0x565920u;
    SET_GPR_U32(ctx, 31, 0x565928u);
    ctx->pc = 0x565924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565920u;
    // 0x565924: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565920u, 0x565928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565928u;
label_565928:
    // 0x565928: 0x1000008c  b           . + 4 + (0x8C << 2)
label_56592c:
    if (ctx->pc == 0x56592Cu) {
        ctx->pc = 0x56592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565928u;
        // 0x56592c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565930u;
        goto label_565930;
    }
    ctx->pc = 0x565928u;
    {
        const bool branch_taken_0x565928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565928u;
        // 0x56592c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565928) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565930u;
label_565930:
    // 0x565930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565934:
    // 0x565934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565938:
    // 0x565938: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_56593c:
    // 0x56593c: 0xc159208  jal         func_564820
label_565940:
    if (ctx->pc == 0x565940u) {
        ctx->pc = 0x565940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56593Cu;
        // 0x565940: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565944u;
        goto label_565944;
    }
    ctx->pc = 0x56593Cu;
    SET_GPR_U32(ctx, 31, 0x565944u);
    ctx->pc = 0x565940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56593Cu;
    // 0x565940: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x56593Cu, 0x565944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565944u;
label_565944:
    // 0x565944: 0x10000085  b           . + 4 + (0x85 << 2)
label_565948:
    if (ctx->pc == 0x565948u) {
        ctx->pc = 0x565948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565944u;
        // 0x565948: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56594Cu;
        goto label_56594c;
    }
    ctx->pc = 0x565944u;
    {
        const bool branch_taken_0x565944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565944u;
        // 0x565948: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565944) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x56594Cu;
label_56594c:
    // 0x56594c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56594cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565950:
    // 0x565950: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565954:
    // 0x565954: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565958:
    // 0x565958: 0xc159208  jal         func_564820
label_56595c:
    if (ctx->pc == 0x56595Cu) {
        ctx->pc = 0x56595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565958u;
        // 0x56595c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565960u;
        goto label_565960;
    }
    ctx->pc = 0x565958u;
    SET_GPR_U32(ctx, 31, 0x565960u);
    ctx->pc = 0x56595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565958u;
    // 0x56595c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565958u, 0x565960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565960u;
label_565960:
    // 0x565960: 0x1000007e  b           . + 4 + (0x7E << 2)
label_565964:
    if (ctx->pc == 0x565964u) {
        ctx->pc = 0x565964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565960u;
        // 0x565964: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565968u;
        goto label_565968;
    }
    ctx->pc = 0x565960u;
    {
        const bool branch_taken_0x565960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565960u;
        // 0x565964: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565960) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565968u;
label_565968:
    // 0x565968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56596c:
    // 0x56596c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x56596cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565970:
    // 0x565970: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565974:
    // 0x565974: 0xc159208  jal         func_564820
label_565978:
    if (ctx->pc == 0x565978u) {
        ctx->pc = 0x565978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565974u;
        // 0x565978: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56597Cu;
        goto label_56597c;
    }
    ctx->pc = 0x565974u;
    SET_GPR_U32(ctx, 31, 0x56597Cu);
    ctx->pc = 0x565978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565974u;
    // 0x565978: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x565974u, 0x56597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56597Cu;
label_56597c:
    // 0x56597c: 0x10000077  b           . + 4 + (0x77 << 2)
label_565980:
    if (ctx->pc == 0x565980u) {
        ctx->pc = 0x565980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56597Cu;
        // 0x565980: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565984u;
        goto label_565984;
    }
    ctx->pc = 0x56597Cu;
    {
        const bool branch_taken_0x56597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56597Cu;
        // 0x565980: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56597c) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565984u;
label_565984:
    // 0x565984: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x565984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_565988:
    // 0x565988: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_56598c:
    // 0x56598c: 0xc1eb99e  jal         func_7AE678
label_565990:
    if (ctx->pc == 0x565990u) {
        ctx->pc = 0x565990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56598Cu;
        // 0x565990: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565994u;
        goto label_565994;
    }
    ctx->pc = 0x56598Cu;
    SET_GPR_U32(ctx, 31, 0x565994u);
    ctx->pc = 0x565990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56598Cu;
    // 0x565990: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56598Cu, 0x565994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565994u;
label_565994:
    // 0x565994: 0x10000064  b           . + 4 + (0x64 << 2)
label_565998:
    if (ctx->pc == 0x565998u) {
        ctx->pc = 0x565998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565994u;
        // 0x565998: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56599Cu;
        goto label_56599c;
    }
    ctx->pc = 0x565994u;
    {
        const bool branch_taken_0x565994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565994u;
        // 0x565998: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565994) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x56599Cu;
label_56599c:
    // 0x56599c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x56599cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_5659a0:
    // 0x5659a0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659a4:
    // 0x5659a4: 0xc1eb99e  jal         func_7AE678
label_5659a8:
    if (ctx->pc == 0x5659A8u) {
        ctx->pc = 0x5659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659A4u;
        // 0x5659a8: 0x8f849158  lw          $a0, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659ACu;
        goto label_5659ac;
    }
    ctx->pc = 0x5659A4u;
    SET_GPR_U32(ctx, 31, 0x5659ACu);
    ctx->pc = 0x5659A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659A4u;
    // 0x5659a8: 0x8f849158  lw          $a0, -0x6EA8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659A4u, 0x5659ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659ACu;
label_5659ac:
    // 0x5659ac: 0x1000005e  b           . + 4 + (0x5E << 2)
label_5659b0:
    if (ctx->pc == 0x5659B0u) {
        ctx->pc = 0x5659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659ACu;
        // 0x5659b0: 0x8f859158  lw          $a1, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659B4u;
        goto label_5659b4;
    }
    ctx->pc = 0x5659ACu;
    {
        const bool branch_taken_0x5659ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659ACu;
        // 0x5659b0: 0x8f859158  lw          $a1, -0x6EA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659ac) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659B4u;
label_5659b4:
    // 0x5659b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5659b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_5659b8:
    // 0x5659b8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659bc:
    // 0x5659bc: 0xc1eb99e  jal         func_7AE678
label_5659c0:
    if (ctx->pc == 0x5659C0u) {
        ctx->pc = 0x5659C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659BCu;
        // 0x5659c0: 0x8f84915c  lw          $a0, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659C4u;
        goto label_5659c4;
    }
    ctx->pc = 0x5659BCu;
    SET_GPR_U32(ctx, 31, 0x5659C4u);
    ctx->pc = 0x5659C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659BCu;
    // 0x5659c0: 0x8f84915c  lw          $a0, -0x6EA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659BCu, 0x5659C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659C4u;
label_5659c4:
    // 0x5659c4: 0x10000058  b           . + 4 + (0x58 << 2)
label_5659c8:
    if (ctx->pc == 0x5659C8u) {
        ctx->pc = 0x5659C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659C4u;
        // 0x5659c8: 0x8f85915c  lw          $a1, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659CCu;
        goto label_5659cc;
    }
    ctx->pc = 0x5659C4u;
    {
        const bool branch_taken_0x5659c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659C4u;
        // 0x5659c8: 0x8f85915c  lw          $a1, -0x6EA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659c4) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659CCu;
label_5659cc:
    // 0x5659cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5659ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_5659d0:
    // 0x5659d0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5659d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_5659d4:
    // 0x5659d4: 0xc1eb99e  jal         func_7AE678
label_5659d8:
    if (ctx->pc == 0x5659D8u) {
        ctx->pc = 0x5659D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659D4u;
        // 0x5659d8: 0x8f849160  lw          $a0, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659DCu;
        goto label_5659dc;
    }
    ctx->pc = 0x5659D4u;
    SET_GPR_U32(ctx, 31, 0x5659DCu);
    ctx->pc = 0x5659D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5659D4u;
    // 0x5659d8: 0x8f849160  lw          $a0, -0x6EA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5659D4u, 0x5659DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5659DCu;
label_5659dc:
    // 0x5659dc: 0x10000052  b           . + 4 + (0x52 << 2)
label_5659e0:
    if (ctx->pc == 0x5659E0u) {
        ctx->pc = 0x5659E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659DCu;
        // 0x5659e0: 0x8f859160  lw          $a1, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659E4u;
        goto label_5659e4;
    }
    ctx->pc = 0x5659DCu;
    {
        const bool branch_taken_0x5659dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659DCu;
        // 0x5659e0: 0x8f859160  lw          $a1, -0x6EA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659dc) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x5659E4u;
label_5659e4:
    // 0x5659e4: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_5659e8:
    if (ctx->pc == 0x5659E8u) {
        ctx->pc = 0x5659E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659E4u;
        // 0x5659e8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5659ECu;
        goto label_5659ec;
    }
    ctx->pc = 0x5659E4u;
    {
        const bool branch_taken_0x5659e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5659E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5659E4u;
        // 0x5659e8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5659e4) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x5659ECu;
label_5659ec:
    // 0x5659ec: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5659ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5659f0:
    // 0x5659f0: 0x24426290  addiu       $v0, $v0, 0x6290
    ctx->pc = 0x5659f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25232));
label_5659f4:
    // 0x5659f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5659f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5659f8:
    // 0x5659f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5659f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5659fc:
    // 0x5659fc: 0x800008  jr          $a0
label_565a00:
    if (ctx->pc == 0x565A00u) {
        ctx->pc = 0x565A04u;
        goto label_565a04;
    }
    ctx->pc = 0x5659FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5659FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565A04u;
label_565a04:
    // 0x565a04: 0xc1782b0  jal         func_5E0AC0
label_565a08:
    if (ctx->pc == 0x565A08u) {
        ctx->pc = 0x565A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A04u;
        // 0x565a08: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A0Cu;
        goto label_565a0c;
    }
    ctx->pc = 0x565A04u;
    SET_GPR_U32(ctx, 31, 0x565A0Cu);
    ctx->pc = 0x565A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A04u;
    // 0x565a08: 0x24150073  addiu       $s5, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A04u, 0x565A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A0Cu;
label_565a0c:
    // 0x565a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a10:
    // 0x565a10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a14:
    // 0x565a14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a18:
    // 0x565a18: 0xc159240  jal         func_564900
label_565a1c:
    if (ctx->pc == 0x565A1Cu) {
        ctx->pc = 0x565A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A18u;
        // 0x565a1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A20u;
        goto label_565a20;
    }
    ctx->pc = 0x565A18u;
    SET_GPR_U32(ctx, 31, 0x565A20u);
    ctx->pc = 0x565A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A18u;
    // 0x565a1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A18u, 0x565A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A20u;
label_565a20:
    // 0x565a20: 0x1000002c  b           . + 4 + (0x2C << 2)
label_565a24:
    if (ctx->pc == 0x565A24u) {
        ctx->pc = 0x565A28u;
        goto label_565a28;
    }
    ctx->pc = 0x565A20u;
    {
        const bool branch_taken_0x565a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a20) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A28u;
label_565a28:
    // 0x565a28: 0xc1782b0  jal         func_5E0AC0
label_565a2c:
    if (ctx->pc == 0x565A2Cu) {
        ctx->pc = 0x565A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A28u;
        // 0x565a2c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A30u;
        goto label_565a30;
    }
    ctx->pc = 0x565A28u;
    SET_GPR_U32(ctx, 31, 0x565A30u);
    ctx->pc = 0x565A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A28u;
    // 0x565a2c: 0x24150074  addiu       $s5, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A28u, 0x565A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A30u;
label_565a30:
    // 0x565a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a34:
    // 0x565a34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a38:
    // 0x565a38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a3c:
    // 0x565a3c: 0xc159240  jal         func_564900
label_565a40:
    if (ctx->pc == 0x565A40u) {
        ctx->pc = 0x565A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A3Cu;
        // 0x565a40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A44u;
        goto label_565a44;
    }
    ctx->pc = 0x565A3Cu;
    SET_GPR_U32(ctx, 31, 0x565A44u);
    ctx->pc = 0x565A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A3Cu;
    // 0x565a40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A3Cu, 0x565A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A44u;
label_565a44:
    // 0x565a44: 0x10000023  b           . + 4 + (0x23 << 2)
label_565a48:
    if (ctx->pc == 0x565A48u) {
        ctx->pc = 0x565A4Cu;
        goto label_565a4c;
    }
    ctx->pc = 0x565A44u;
    {
        const bool branch_taken_0x565a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a44) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A4Cu;
label_565a4c:
    // 0x565a4c: 0xc1782b0  jal         func_5E0AC0
label_565a50:
    if (ctx->pc == 0x565A50u) {
        ctx->pc = 0x565A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A4Cu;
        // 0x565a50: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A54u;
        goto label_565a54;
    }
    ctx->pc = 0x565A4Cu;
    SET_GPR_U32(ctx, 31, 0x565A54u);
    ctx->pc = 0x565A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A4Cu;
    // 0x565a50: 0x24150075  addiu       $s5, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A4Cu, 0x565A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A54u;
label_565a54:
    // 0x565a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a58:
    // 0x565a58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a5c:
    // 0x565a5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a60:
    // 0x565a60: 0xc159240  jal         func_564900
label_565a64:
    if (ctx->pc == 0x565A64u) {
        ctx->pc = 0x565A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A60u;
        // 0x565a64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A68u;
        goto label_565a68;
    }
    ctx->pc = 0x565A60u;
    SET_GPR_U32(ctx, 31, 0x565A68u);
    ctx->pc = 0x565A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A60u;
    // 0x565a64: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A60u, 0x565A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A68u;
label_565a68:
    // 0x565a68: 0x1000001a  b           . + 4 + (0x1A << 2)
label_565a6c:
    if (ctx->pc == 0x565A6Cu) {
        ctx->pc = 0x565A70u;
        goto label_565a70;
    }
    ctx->pc = 0x565A68u;
    {
        const bool branch_taken_0x565a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a68) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A70u;
label_565a70:
    // 0x565a70: 0xc1782b0  jal         func_5E0AC0
label_565a74:
    if (ctx->pc == 0x565A74u) {
        ctx->pc = 0x565A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A70u;
        // 0x565a74: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A78u;
        goto label_565a78;
    }
    ctx->pc = 0x565A70u;
    SET_GPR_U32(ctx, 31, 0x565A78u);
    ctx->pc = 0x565A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A70u;
    // 0x565a74: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A70u, 0x565A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A78u;
label_565a78:
    // 0x565a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565a7c:
    // 0x565a7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565a80:
    // 0x565a80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565a84:
    // 0x565a84: 0xc159240  jal         func_564900
label_565a88:
    if (ctx->pc == 0x565A88u) {
        ctx->pc = 0x565A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A84u;
        // 0x565a88: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A8Cu;
        goto label_565a8c;
    }
    ctx->pc = 0x565A84u;
    SET_GPR_U32(ctx, 31, 0x565A8Cu);
    ctx->pc = 0x565A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A84u;
    // 0x565a88: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565A84u, 0x565A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A8Cu;
label_565a8c:
    // 0x565a8c: 0x10000011  b           . + 4 + (0x11 << 2)
label_565a90:
    if (ctx->pc == 0x565A90u) {
        ctx->pc = 0x565A94u;
        goto label_565a94;
    }
    ctx->pc = 0x565A8Cu;
    {
        const bool branch_taken_0x565a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565a8c) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565A94u;
label_565a94:
    // 0x565a94: 0xc1782b0  jal         func_5E0AC0
label_565a98:
    if (ctx->pc == 0x565A98u) {
        ctx->pc = 0x565A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565A94u;
        // 0x565a98: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565A9Cu;
        goto label_565a9c;
    }
    ctx->pc = 0x565A94u;
    SET_GPR_U32(ctx, 31, 0x565A9Cu);
    ctx->pc = 0x565A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565A94u;
    // 0x565a98: 0x24150077  addiu       $s5, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565A94u, 0x565A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565A9Cu;
label_565a9c:
    // 0x565a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565aa0:
    // 0x565aa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565aa4:
    // 0x565aa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x565aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565aa8:
    // 0x565aa8: 0xc159240  jal         func_564900
label_565aac:
    if (ctx->pc == 0x565AACu) {
        ctx->pc = 0x565AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AA8u;
        // 0x565aac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AB0u;
        goto label_565ab0;
    }
    ctx->pc = 0x565AA8u;
    SET_GPR_U32(ctx, 31, 0x565AB0u);
    ctx->pc = 0x565AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565AA8u;
    // 0x565aac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564900u, 0x565AA8u, 0x565AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AB0u;
label_565ab0:
    // 0x565ab0: 0x10000008  b           . + 4 + (0x8 << 2)
label_565ab4:
    if (ctx->pc == 0x565AB4u) {
        ctx->pc = 0x565AB8u;
        goto label_565ab8;
    }
    ctx->pc = 0x565AB0u;
    {
        const bool branch_taken_0x565ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565ab0) {
            ctx->pc = 0x565AD4u;
            goto label_565ad4;
        }
    }
    ctx->pc = 0x565AB8u;
label_565ab8:
    // 0x565ab8: 0x8f849174  lw          $a0, -0x6E8C($gp)
    ctx->pc = 0x565ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938996)));
label_565abc:
    // 0x565abc: 0xc1eb99e  jal         func_7AE678
label_565ac0:
    if (ctx->pc == 0x565AC0u) {
        ctx->pc = 0x565AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ABCu;
        // 0x565ac0: 0x24150072  addiu       $s5, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AC4u;
        goto label_565ac4;
    }
    ctx->pc = 0x565ABCu;
    SET_GPR_U32(ctx, 31, 0x565AC4u);
    ctx->pc = 0x565AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565ABCu;
    // 0x565ac0: 0x24150072  addiu       $s5, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565ABCu, 0x565AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AC4u;
label_565ac4:
    // 0x565ac4: 0x8f859174  lw          $a1, -0x6E8C($gp)
    ctx->pc = 0x565ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938996)));
label_565ac8:
    // 0x565ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565acc:
    // 0x565acc: 0xc1eba28  jal         func_7AE8A0
label_565ad0:
    if (ctx->pc == 0x565AD0u) {
        ctx->pc = 0x565AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ACCu;
        // 0x565ad0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AD4u;
        goto label_565ad4;
    }
    ctx->pc = 0x565ACCu;
    SET_GPR_U32(ctx, 31, 0x565AD4u);
    ctx->pc = 0x565AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565ACCu;
    // 0x565ad0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565ACCu, 0x565AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AD4u;
label_565ad4:
    // 0x565ad4: 0xc1782b0  jal         func_5E0AC0
label_565ad8:
    if (ctx->pc == 0x565AD8u) {
        ctx->pc = 0x565ADCu;
        goto label_565adc;
    }
    ctx->pc = 0x565AD4u;
    SET_GPR_U32(ctx, 31, 0x565ADCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565AD4u, 0x565ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565ADCu;
label_565adc:
    // 0x565adc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_565ae0:
    if (ctx->pc == 0x565AE0u) {
        ctx->pc = 0x565AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ADCu;
        // 0x565ae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AE4u;
        goto label_565ae4;
    }
    ctx->pc = 0x565ADCu;
    {
        const bool branch_taken_0x565adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565ADCu;
        // 0x565ae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565adc) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565AE4u;
label_565ae4:
    // 0x565ae4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x565ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_565ae8:
    // 0x565ae8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565aec:
    // 0x565aec: 0xc1eb99e  jal         func_7AE678
label_565af0:
    if (ctx->pc == 0x565AF0u) {
        ctx->pc = 0x565AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AECu;
        // 0x565af0: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AF4u;
        goto label_565af4;
    }
    ctx->pc = 0x565AECu;
    SET_GPR_U32(ctx, 31, 0x565AF4u);
    ctx->pc = 0x565AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565AECu;
    // 0x565af0: 0x8f849154  lw          $a0, -0x6EAC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565AECu, 0x565AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565AF4u;
label_565af4:
    // 0x565af4: 0x1000000c  b           . + 4 + (0xC << 2)
label_565af8:
    if (ctx->pc == 0x565AF8u) {
        ctx->pc = 0x565AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AF4u;
        // 0x565af8: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565AFCu;
        goto label_565afc;
    }
    ctx->pc = 0x565AF4u;
    {
        const bool branch_taken_0x565af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565AF4u;
        // 0x565af8: 0x8f859154  lw          $a1, -0x6EAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565af4) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x565AFCu;
label_565afc:
    // 0x565afc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x565afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_565b00:
    // 0x565b00: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b04:
    // 0x565b04: 0xc1eb99e  jal         func_7AE678
label_565b08:
    if (ctx->pc == 0x565B08u) {
        ctx->pc = 0x565B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B04u;
        // 0x565b08: 0x8f849164  lw          $a0, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B0Cu;
        goto label_565b0c;
    }
    ctx->pc = 0x565B04u;
    SET_GPR_U32(ctx, 31, 0x565B0Cu);
    ctx->pc = 0x565B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B04u;
    // 0x565b08: 0x8f849164  lw          $a0, -0x6E9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B04u, 0x565B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B0Cu;
label_565b0c:
    // 0x565b0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_565b10:
    if (ctx->pc == 0x565B10u) {
        ctx->pc = 0x565B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B0Cu;
        // 0x565b10: 0x8f859164  lw          $a1, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B14u;
        goto label_565b14;
    }
    ctx->pc = 0x565B0Cu;
    {
        const bool branch_taken_0x565b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B0Cu;
        // 0x565b10: 0x8f859164  lw          $a1, -0x6E9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565b0c) {
            ctx->pc = 0x565B28u;
            goto label_565b28;
        }
    }
    ctx->pc = 0x565B14u;
label_565b14:
    // 0x565b14: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x565b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_565b18:
    // 0x565b18: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b1c:
    // 0x565b1c: 0xc1eb99e  jal         func_7AE678
label_565b20:
    if (ctx->pc == 0x565B20u) {
        ctx->pc = 0x565B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B1Cu;
        // 0x565b20: 0x8f849168  lw          $a0, -0x6E98($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B24u;
        goto label_565b24;
    }
    ctx->pc = 0x565B1Cu;
    SET_GPR_U32(ctx, 31, 0x565B24u);
    ctx->pc = 0x565B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B1Cu;
    // 0x565b20: 0x8f849168  lw          $a0, -0x6E98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B1Cu, 0x565B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B24u;
label_565b24:
    // 0x565b24: 0x8f859168  lw          $a1, -0x6E98($gp)
    ctx->pc = 0x565b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
label_565b28:
    // 0x565b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565b2c:
    // 0x565b2c: 0xc1eba28  jal         func_7AE8A0
label_565b30:
    if (ctx->pc == 0x565B30u) {
        ctx->pc = 0x565B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B2Cu;
        // 0x565b30: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B34u;
        goto label_565b34;
    }
    ctx->pc = 0x565B2Cu;
    SET_GPR_U32(ctx, 31, 0x565B34u);
    ctx->pc = 0x565B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B2Cu;
    // 0x565b30: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565B2Cu, 0x565B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B34u;
label_565b34:
    // 0x565b34: 0x10000009  b           . + 4 + (0x9 << 2)
label_565b38:
    if (ctx->pc == 0x565B38u) {
        ctx->pc = 0x565B3Cu;
        goto label_565b3c;
    }
    ctx->pc = 0x565B34u;
    {
        const bool branch_taken_0x565b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565b34) {
            ctx->pc = 0x565B5Cu;
            goto label_565b5c;
        }
    }
    ctx->pc = 0x565B3Cu;
label_565b3c:
    // 0x565b3c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x565b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_565b40:
    // 0x565b40: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x565b40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_565b44:
    // 0x565b44: 0xc1eb99e  jal         func_7AE678
label_565b48:
    if (ctx->pc == 0x565B48u) {
        ctx->pc = 0x565B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B44u;
        // 0x565b48: 0x8f84916c  lw          $a0, -0x6E94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B4Cu;
        goto label_565b4c;
    }
    ctx->pc = 0x565B44u;
    SET_GPR_U32(ctx, 31, 0x565B4Cu);
    ctx->pc = 0x565B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B44u;
    // 0x565b48: 0x8f84916c  lw          $a0, -0x6E94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565B44u, 0x565B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B4Cu;
label_565b4c:
    // 0x565b4c: 0x8f85916c  lw          $a1, -0x6E94($gp)
    ctx->pc = 0x565b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938988)));
label_565b50:
    // 0x565b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565b54:
    // 0x565b54: 0xc1eba28  jal         func_7AE8A0
label_565b58:
    if (ctx->pc == 0x565B58u) {
        ctx->pc = 0x565B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B54u;
        // 0x565b58: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B5Cu;
        goto label_565b5c;
    }
    ctx->pc = 0x565B54u;
    SET_GPR_U32(ctx, 31, 0x565B5Cu);
    ctx->pc = 0x565B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B54u;
    // 0x565b58: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565B54u, 0x565B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B5Cu;
label_565b5c:
    // 0x565b5c: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
label_565b60:
    if (ctx->pc == 0x565B60u) {
        ctx->pc = 0x565B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B5Cu;
        // 0x565b60: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B64u;
        goto label_565b64;
    }
    ctx->pc = 0x565B5Cu;
    {
        const bool branch_taken_0x565b5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x565B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B5Cu;
        // 0x565b60: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565b5c) {
            ctx->pc = 0x565B90u;
            goto label_565b90;
        }
    }
    ctx->pc = 0x565B64u;
label_565b64:
    // 0x565b64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565b68:
    // 0x565b68: 0x26104660  addiu       $s0, $s0, 0x4660
    ctx->pc = 0x565b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18016));
label_565b6c:
    // 0x565b6c: 0xc123e88  jal         func_48FA20
label_565b70:
    if (ctx->pc == 0x565B70u) {
        ctx->pc = 0x565B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B6Cu;
        // 0x565b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B74u;
        goto label_565b74;
    }
    ctx->pc = 0x565B6Cu;
    SET_GPR_U32(ctx, 31, 0x565B74u);
    ctx->pc = 0x565B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B6Cu;
    // 0x565b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x565B6Cu, 0x565B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B74u;
label_565b74:
    // 0x565b74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x565b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_565b78:
    // 0x565b78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565b7c:
    // 0x565b7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x565b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_565b80:
    // 0x565b80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x565b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_565b84:
    // 0x565b84: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x565b84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_565b88:
    // 0x565b88: 0xc159172  jal         func_5645C8
label_565b8c:
    if (ctx->pc == 0x565B8Cu) {
        ctx->pc = 0x565B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565B88u;
        // 0x565b8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565B90u;
        goto label_565b90;
    }
    ctx->pc = 0x565B88u;
    SET_GPR_U32(ctx, 31, 0x565B90u);
    ctx->pc = 0x565B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565B88u;
    // 0x565b8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565B88u, 0x565B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565B90u;
label_565b90:
    // 0x565b90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x565b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_565b94:
    // 0x565b94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x565b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_565b98:
    // 0x565b98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x565b98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565b9c:
    // 0x565b9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x565b9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565ba0:
    // 0x565ba0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x565ba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565ba4:
    // 0x565ba4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x565ba4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565ba8:
    // 0x565ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565bac:
    // 0x565bac: 0x3e00008  jr          $ra
label_565bb0:
    if (ctx->pc == 0x565BB0u) {
        ctx->pc = 0x565BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BACu;
        // 0x565bb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565BB4u;
        goto label_565bb4;
    }
    ctx->pc = 0x565BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BACu;
        // 0x565bb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565BB4u;
label_565bb4:
    // 0x565bb4: 0x0  nop
    ctx->pc = 0x565bb4u;
    // NOP
label_565bb8:
    // 0x565bb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_565bbc:
    // 0x565bbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_565bc0:
    // 0x565bc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_565bc4:
    // 0x565bc4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x565bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_565bc8:
    // 0x565bc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_565bcc:
    // 0x565bcc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x565bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_565bd0:
    // 0x565bd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_565bd4:
    // 0x565bd4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x565bd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565bd8:
    // 0x565bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_565bdc:
    // 0x565bdc: 0xc1782b0  jal         func_5E0AC0
label_565be0:
    if (ctx->pc == 0x565BE0u) {
        ctx->pc = 0x565BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BDCu;
        // 0x565be0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565BE4u;
        goto label_565be4;
    }
    ctx->pc = 0x565BDCu;
    SET_GPR_U32(ctx, 31, 0x565BE4u);
    ctx->pc = 0x565BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565BDCu;
    // 0x565be0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565BDCu, 0x565BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565BE4u;
label_565be4:
    // 0x565be4: 0x5450002f  bnel        $v0, $s0, . + 4 + (0x2F << 2)
label_565be8:
    if (ctx->pc == 0x565BE8u) {
        ctx->pc = 0x565BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BE4u;
        // 0x565be8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565BECu;
        goto label_565bec;
    }
    ctx->pc = 0x565BE4u;
    {
        const bool branch_taken_0x565be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x565be4) {
            ctx->pc = 0x565BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x565BE4u;
            // 0x565be8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x565CA4u;
            goto label_565ca4;
        }
    }
    ctx->pc = 0x565BECu;
label_565bec:
    // 0x565bec: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x565becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_565bf0:
    // 0x565bf0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_565bf4:
    if (ctx->pc == 0x565BF4u) {
        ctx->pc = 0x565BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BF0u;
        // 0x565bf4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565BF8u;
        goto label_565bf8;
    }
    ctx->pc = 0x565BF0u;
    {
        const bool branch_taken_0x565bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BF0u;
        // 0x565bf4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565bf0) {
            ctx->pc = 0x565CA0u;
            goto label_565ca0;
        }
    }
    ctx->pc = 0x565BF8u;
label_565bf8:
    // 0x565bf8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x565bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_565bfc:
    // 0x565bfc: 0x244262c0  addiu       $v0, $v0, 0x62C0
    ctx->pc = 0x565bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25280));
label_565c00:
    // 0x565c00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_565c04:
    // 0x565c04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_565c08:
    // 0x565c08: 0x800008  jr          $a0
label_565c0c:
    if (ctx->pc == 0x565C0Cu) {
        ctx->pc = 0x565C10u;
        goto label_565c10;
    }
    ctx->pc = 0x565C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565C10u: goto label_565c10;
            case 0x565C28u: goto label_565c28;
            case 0x565C40u: goto label_565c40;
            case 0x565C58u: goto label_565c58;
            case 0x565C80u: goto label_565c80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565C08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565C10u;
label_565c10:
    // 0x565c10: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x565c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_565c14:
    // 0x565c14: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565c18:
    // 0x565c18: 0xc1eb99e  jal         func_7AE678
label_565c1c:
    if (ctx->pc == 0x565C1Cu) {
        ctx->pc = 0x565C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C18u;
        // 0x565c1c: 0x8f8490e4  lw          $a0, -0x6F1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C20u;
        goto label_565c20;
    }
    ctx->pc = 0x565C18u;
    SET_GPR_U32(ctx, 31, 0x565C20u);
    ctx->pc = 0x565C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C18u;
    // 0x565c1c: 0x8f8490e4  lw          $a0, -0x6F1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C18u, 0x565C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C20u;
label_565c20:
    // 0x565c20: 0x10000012  b           . + 4 + (0x12 << 2)
label_565c24:
    if (ctx->pc == 0x565C24u) {
        ctx->pc = 0x565C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C20u;
        // 0x565c24: 0x8f8590e4  lw          $a1, -0x6F1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C28u;
        goto label_565c28;
    }
    ctx->pc = 0x565C20u;
    {
        const bool branch_taken_0x565c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C20u;
        // 0x565c24: 0x8f8590e4  lw          $a1, -0x6F1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c20) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C28u;
label_565c28:
    // 0x565c28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x565c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_565c2c:
    // 0x565c2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565c30:
    // 0x565c30: 0xc1eb99e  jal         func_7AE678
label_565c34:
    if (ctx->pc == 0x565C34u) {
        ctx->pc = 0x565C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C30u;
        // 0x565c34: 0x8f8490e8  lw          $a0, -0x6F18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C38u;
        goto label_565c38;
    }
    ctx->pc = 0x565C30u;
    SET_GPR_U32(ctx, 31, 0x565C38u);
    ctx->pc = 0x565C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C30u;
    // 0x565c34: 0x8f8490e8  lw          $a0, -0x6F18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C30u, 0x565C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C38u;
label_565c38:
    // 0x565c38: 0x1000000c  b           . + 4 + (0xC << 2)
label_565c3c:
    if (ctx->pc == 0x565C3Cu) {
        ctx->pc = 0x565C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C38u;
        // 0x565c3c: 0x8f8590e8  lw          $a1, -0x6F18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C40u;
        goto label_565c40;
    }
    ctx->pc = 0x565C38u;
    {
        const bool branch_taken_0x565c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C38u;
        // 0x565c3c: 0x8f8590e8  lw          $a1, -0x6F18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c38) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C40u;
label_565c40:
    // 0x565c40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x565c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_565c44:
    // 0x565c44: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565c48:
    // 0x565c48: 0xc1eb99e  jal         func_7AE678
label_565c4c:
    if (ctx->pc == 0x565C4Cu) {
        ctx->pc = 0x565C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C48u;
        // 0x565c4c: 0x8f8490ec  lw          $a0, -0x6F14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C50u;
        goto label_565c50;
    }
    ctx->pc = 0x565C48u;
    SET_GPR_U32(ctx, 31, 0x565C50u);
    ctx->pc = 0x565C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C48u;
    // 0x565c4c: 0x8f8490ec  lw          $a0, -0x6F14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C48u, 0x565C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C50u;
label_565c50:
    // 0x565c50: 0x10000006  b           . + 4 + (0x6 << 2)
label_565c54:
    if (ctx->pc == 0x565C54u) {
        ctx->pc = 0x565C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C50u;
        // 0x565c54: 0x8f8590ec  lw          $a1, -0x6F14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C58u;
        goto label_565c58;
    }
    ctx->pc = 0x565C50u;
    {
        const bool branch_taken_0x565c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C50u;
        // 0x565c54: 0x8f8590ec  lw          $a1, -0x6F14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c50) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C58u;
label_565c58:
    // 0x565c58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x565c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_565c5c:
    // 0x565c5c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565c60:
    // 0x565c60: 0xc1eb99e  jal         func_7AE678
label_565c64:
    if (ctx->pc == 0x565C64u) {
        ctx->pc = 0x565C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C60u;
        // 0x565c64: 0x8f8490f0  lw          $a0, -0x6F10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C68u;
        goto label_565c68;
    }
    ctx->pc = 0x565C60u;
    SET_GPR_U32(ctx, 31, 0x565C68u);
    ctx->pc = 0x565C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C60u;
    // 0x565c64: 0x8f8490f0  lw          $a0, -0x6F10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C60u, 0x565C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C68u;
label_565c68:
    // 0x565c68: 0x8f8590f0  lw          $a1, -0x6F10($gp)
    ctx->pc = 0x565c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
label_565c6c:
    // 0x565c6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565c70:
    // 0x565c70: 0xc1eba28  jal         func_7AE8A0
label_565c74:
    if (ctx->pc == 0x565C74u) {
        ctx->pc = 0x565C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C70u;
        // 0x565c74: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C78u;
        goto label_565c78;
    }
    ctx->pc = 0x565C70u;
    SET_GPR_U32(ctx, 31, 0x565C78u);
    ctx->pc = 0x565C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C70u;
    // 0x565c74: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565C70u, 0x565C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C78u;
label_565c78:
    // 0x565c78: 0x1000000a  b           . + 4 + (0xA << 2)
label_565c7c:
    if (ctx->pc == 0x565C7Cu) {
        ctx->pc = 0x565C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C78u;
        // 0x565c7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C80u;
        goto label_565c80;
    }
    ctx->pc = 0x565C78u;
    {
        const bool branch_taken_0x565c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C78u;
        // 0x565c7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c78) {
            ctx->pc = 0x565CA4u;
            goto label_565ca4;
        }
    }
    ctx->pc = 0x565C80u;
label_565c80:
    // 0x565c80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x565c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_565c84:
    // 0x565c84: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_565c88:
    // 0x565c88: 0xc1eb99e  jal         func_7AE678
label_565c8c:
    if (ctx->pc == 0x565C8Cu) {
        ctx->pc = 0x565C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C88u;
        // 0x565c8c: 0x8f8490f4  lw          $a0, -0x6F0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565C90u;
        goto label_565c90;
    }
    ctx->pc = 0x565C88u;
    SET_GPR_U32(ctx, 31, 0x565C90u);
    ctx->pc = 0x565C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C88u;
    // 0x565c8c: 0x8f8490f4  lw          $a0, -0x6F0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C88u, 0x565C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C90u;
label_565c90:
    // 0x565c90: 0x8f8590f4  lw          $a1, -0x6F0C($gp)
    ctx->pc = 0x565c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
label_565c94:
    // 0x565c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565c98:
    // 0x565c98: 0xc1eba28  jal         func_7AE8A0
label_565c9c:
    if (ctx->pc == 0x565C9Cu) {
        ctx->pc = 0x565C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C98u;
        // 0x565c9c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565CA0u;
        goto label_565ca0;
    }
    ctx->pc = 0x565C98u;
    SET_GPR_U32(ctx, 31, 0x565CA0u);
    ctx->pc = 0x565C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C98u;
    // 0x565c9c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565C98u, 0x565CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565CA0u;
label_565ca0:
    // 0x565ca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565ca4:
    // 0x565ca4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565ca8:
    // 0x565ca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565cac:
    // 0x565cac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565cb0:
    // 0x565cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565cb4:
    // 0x565cb4: 0x3e00008  jr          $ra
label_565cb8:
    if (ctx->pc == 0x565CB8u) {
        ctx->pc = 0x565CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CB4u;
        // 0x565cb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565CBCu;
        goto label_565cbc;
    }
    ctx->pc = 0x565CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CB4u;
        // 0x565cb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565CBCu;
label_565cbc:
    // 0x565cbc: 0x0  nop
    ctx->pc = 0x565cbcu;
    // NOP
label_565cc0:
    // 0x565cc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_565cc4:
    // 0x565cc4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x565cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565cc8:
    // 0x565cc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_565ccc:
    // 0x565ccc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x565cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_565cd0:
    // 0x565cd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_565cd4:
    // 0x565cd4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_565cd8:
    // 0x565cd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_565cdc:
    // 0x565cdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x565cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565ce0:
    // 0x565ce0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_565ce4:
    // 0x565ce4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x565ce4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_565ce8:
    // 0x565ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_565cec:
    // 0x565cec: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_565cf0:
    if (ctx->pc == 0x565CF0u) {
        ctx->pc = 0x565CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CECu;
        // 0x565cf0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565CF4u;
        goto label_565cf4;
    }
    ctx->pc = 0x565CECu;
    {
        const bool branch_taken_0x565cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CECu;
        // 0x565cf0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565cec) {
            ctx->pc = 0x565D90u;
            goto label_565d90;
        }
    }
    ctx->pc = 0x565CF4u;
label_565cf4:
    // 0x565cf4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_565cf8:
    // 0x565cf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_565cfc:
    // 0x565cfc: 0x244262e0  addiu       $v0, $v0, 0x62E0
    ctx->pc = 0x565cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25312));
label_565d00:
    // 0x565d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_565d04:
    // 0x565d04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_565d08:
    // 0x565d08: 0x800008  jr          $a0
label_565d0c:
    if (ctx->pc == 0x565D0Cu) {
        ctx->pc = 0x565D10u;
        goto label_565d10;
    }
    ctx->pc = 0x565D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565D10u: goto label_565d10;
            case 0x565D24u: goto label_565d24;
            case 0x565D38u: goto label_565d38;
            case 0x565D4Cu: goto label_565d4c;
            case 0x565D70u: goto label_565d70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565D08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565D10u;
label_565d10:
    // 0x565d10: 0x8f849120  lw          $a0, -0x6EE0($gp)
    ctx->pc = 0x565d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938912)));
label_565d14:
    // 0x565d14: 0xc1eb99e  jal         func_7AE678
label_565d18:
    if (ctx->pc == 0x565D18u) {
        ctx->pc = 0x565D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D14u;
        // 0x565d18: 0x2411008f  addiu       $s1, $zero, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D1Cu;
        goto label_565d1c;
    }
    ctx->pc = 0x565D14u;
    SET_GPR_U32(ctx, 31, 0x565D1Cu);
    ctx->pc = 0x565D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D14u;
    // 0x565d18: 0x2411008f  addiu       $s1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D14u, 0x565D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D1Cu;
label_565d1c:
    // 0x565d1c: 0x1000000f  b           . + 4 + (0xF << 2)
label_565d20:
    if (ctx->pc == 0x565D20u) {
        ctx->pc = 0x565D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D1Cu;
        // 0x565d20: 0x8f859120  lw          $a1, -0x6EE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938912)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D24u;
        goto label_565d24;
    }
    ctx->pc = 0x565D1Cu;
    {
        const bool branch_taken_0x565d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D1Cu;
        // 0x565d20: 0x8f859120  lw          $a1, -0x6EE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d1c) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D24u;
label_565d24:
    // 0x565d24: 0x8f849124  lw          $a0, -0x6EDC($gp)
    ctx->pc = 0x565d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938916)));
label_565d28:
    // 0x565d28: 0xc1eb99e  jal         func_7AE678
label_565d2c:
    if (ctx->pc == 0x565D2Cu) {
        ctx->pc = 0x565D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D28u;
        // 0x565d2c: 0x24110090  addiu       $s1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D30u;
        goto label_565d30;
    }
    ctx->pc = 0x565D28u;
    SET_GPR_U32(ctx, 31, 0x565D30u);
    ctx->pc = 0x565D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D28u;
    // 0x565d2c: 0x24110090  addiu       $s1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D28u, 0x565D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D30u;
label_565d30:
    // 0x565d30: 0x1000000a  b           . + 4 + (0xA << 2)
label_565d34:
    if (ctx->pc == 0x565D34u) {
        ctx->pc = 0x565D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D30u;
        // 0x565d34: 0x8f859124  lw          $a1, -0x6EDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938916)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D38u;
        goto label_565d38;
    }
    ctx->pc = 0x565D30u;
    {
        const bool branch_taken_0x565d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D30u;
        // 0x565d34: 0x8f859124  lw          $a1, -0x6EDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d30) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D38u;
label_565d38:
    // 0x565d38: 0x8f849128  lw          $a0, -0x6ED8($gp)
    ctx->pc = 0x565d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938920)));
label_565d3c:
    // 0x565d3c: 0xc1eb99e  jal         func_7AE678
label_565d40:
    if (ctx->pc == 0x565D40u) {
        ctx->pc = 0x565D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D3Cu;
        // 0x565d40: 0x2411007f  addiu       $s1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D44u;
        goto label_565d44;
    }
    ctx->pc = 0x565D3Cu;
    SET_GPR_U32(ctx, 31, 0x565D44u);
    ctx->pc = 0x565D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D3Cu;
    // 0x565d40: 0x2411007f  addiu       $s1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D3Cu, 0x565D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D44u;
label_565d44:
    // 0x565d44: 0x10000005  b           . + 4 + (0x5 << 2)
label_565d48:
    if (ctx->pc == 0x565D48u) {
        ctx->pc = 0x565D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D44u;
        // 0x565d48: 0x8f859128  lw          $a1, -0x6ED8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938920)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D4Cu;
        goto label_565d4c;
    }
    ctx->pc = 0x565D44u;
    {
        const bool branch_taken_0x565d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D44u;
        // 0x565d48: 0x8f859128  lw          $a1, -0x6ED8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d44) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D4Cu;
label_565d4c:
    // 0x565d4c: 0x8f84912c  lw          $a0, -0x6ED4($gp)
    ctx->pc = 0x565d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
label_565d50:
    // 0x565d50: 0xc1eb99e  jal         func_7AE678
label_565d54:
    if (ctx->pc == 0x565D54u) {
        ctx->pc = 0x565D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D50u;
        // 0x565d54: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D58u;
        goto label_565d58;
    }
    ctx->pc = 0x565D50u;
    SET_GPR_U32(ctx, 31, 0x565D58u);
    ctx->pc = 0x565D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D50u;
    // 0x565d54: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D50u, 0x565D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D58u;
label_565d58:
    // 0x565d58: 0x8f85912c  lw          $a1, -0x6ED4($gp)
    ctx->pc = 0x565d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
label_565d5c:
    // 0x565d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565d60:
    // 0x565d60: 0xc1eba28  jal         func_7AE8A0
label_565d64:
    if (ctx->pc == 0x565D64u) {
        ctx->pc = 0x565D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D60u;
        // 0x565d64: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D68u;
        goto label_565d68;
    }
    ctx->pc = 0x565D60u;
    SET_GPR_U32(ctx, 31, 0x565D68u);
    ctx->pc = 0x565D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D60u;
    // 0x565d64: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565D60u, 0x565D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D68u;
label_565d68:
    // 0x565d68: 0x10000009  b           . + 4 + (0x9 << 2)
label_565d6c:
    if (ctx->pc == 0x565D6Cu) {
        ctx->pc = 0x565D70u;
        goto label_565d70;
    }
    ctx->pc = 0x565D68u;
    {
        const bool branch_taken_0x565d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565d68) {
            ctx->pc = 0x565D90u;
            goto label_565d90;
        }
    }
    ctx->pc = 0x565D70u;
label_565d70:
    // 0x565d70: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x565d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_565d74:
    // 0x565d74: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x565d74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_565d78:
    // 0x565d78: 0xc1eb99e  jal         func_7AE678
label_565d7c:
    if (ctx->pc == 0x565D7Cu) {
        ctx->pc = 0x565D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D78u;
        // 0x565d7c: 0x8f849130  lw          $a0, -0x6ED0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D80u;
        goto label_565d80;
    }
    ctx->pc = 0x565D78u;
    SET_GPR_U32(ctx, 31, 0x565D80u);
    ctx->pc = 0x565D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D78u;
    // 0x565d7c: 0x8f849130  lw          $a0, -0x6ED0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D78u, 0x565D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D80u;
label_565d80:
    // 0x565d80: 0x8f859130  lw          $a1, -0x6ED0($gp)
    ctx->pc = 0x565d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
label_565d84:
    // 0x565d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565d88:
    // 0x565d88: 0xc1eba28  jal         func_7AE8A0
label_565d8c:
    if (ctx->pc == 0x565D8Cu) {
        ctx->pc = 0x565D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D88u;
        // 0x565d8c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D90u;
        goto label_565d90;
    }
    ctx->pc = 0x565D88u;
    SET_GPR_U32(ctx, 31, 0x565D90u);
    ctx->pc = 0x565D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D88u;
    // 0x565d8c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565D88u, 0x565D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D90u;
label_565d90:
    // 0x565d90: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_565d94:
    if (ctx->pc == 0x565D94u) {
        ctx->pc = 0x565D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D90u;
        // 0x565d94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565D98u;
        goto label_565d98;
    }
    ctx->pc = 0x565D90u;
    {
        const bool branch_taken_0x565d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D90u;
        // 0x565d94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d90) {
            ctx->pc = 0x565DB8u;
            goto label_565db8;
        }
    }
    ctx->pc = 0x565D98u;
label_565d98:
    // 0x565d98: 0xc15912c  jal         func_5644B0
label_565d9c:
    if (ctx->pc == 0x565D9Cu) {
        ctx->pc = 0x565D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D98u;
        // 0x565d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565DA0u;
        goto label_565da0;
    }
    ctx->pc = 0x565D98u;
    SET_GPR_U32(ctx, 31, 0x565DA0u);
    ctx->pc = 0x565D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D98u;
    // 0x565d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565D98u, 0x565DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DA0u;
label_565da0:
    // 0x565da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565da4:
    // 0x565da4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x565da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565da8:
    // 0x565da8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_565dac:
    // 0x565dac: 0xc159172  jal         func_5645C8
label_565db0:
    if (ctx->pc == 0x565DB0u) {
        ctx->pc = 0x565DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DACu;
        // 0x565db0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565DB4u;
        goto label_565db4;
    }
    ctx->pc = 0x565DACu;
    SET_GPR_U32(ctx, 31, 0x565DB4u);
    ctx->pc = 0x565DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565DACu;
    // 0x565db0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565DACu, 0x565DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DB4u;
label_565db4:
    // 0x565db4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565db8:
    // 0x565db8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565dbc:
    // 0x565dbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_565dc0:
    // 0x565dc0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565dc4:
    // 0x565dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565dc8:
    // 0x565dc8: 0x3e00008  jr          $ra
label_565dcc:
    if (ctx->pc == 0x565DCCu) {
        ctx->pc = 0x565DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DC8u;
        // 0x565dcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565DD0u;
        goto label_565dd0;
    }
    ctx->pc = 0x565DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DC8u;
        // 0x565dcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565DD0u;
label_565dd0:
    // 0x565dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x565dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_565dd4:
    // 0x565dd4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565dd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_565dd8:
    // 0x565dd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x565dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_565ddc:
    // 0x565ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_565de0:
    // 0x565de0: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
label_565de4:
    if (ctx->pc == 0x565DE4u) {
        ctx->pc = 0x565DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DE0u;
        // 0x565de4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565DE8u;
        goto label_565de8;
    }
    ctx->pc = 0x565DE0u;
    {
        const bool branch_taken_0x565de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x565DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DE0u;
        // 0x565de4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565de0) {
            ctx->pc = 0x565E08u;
            goto label_565e08;
        }
    }
    ctx->pc = 0x565DE8u;
label_565de8:
    // 0x565de8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x565de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_565dec:
    // 0x565dec: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x565decu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_565df0:
    // 0x565df0: 0xc1eb99e  jal         func_7AE678
label_565df4:
    if (ctx->pc == 0x565DF4u) {
        ctx->pc = 0x565DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DF0u;
        // 0x565df4: 0x8f849178  lw          $a0, -0x6E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939000)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565DF8u;
        goto label_565df8;
    }
    ctx->pc = 0x565DF0u;
    SET_GPR_U32(ctx, 31, 0x565DF8u);
    ctx->pc = 0x565DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565DF0u;
    // 0x565df4: 0x8f849178  lw          $a0, -0x6E88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565DF0u, 0x565DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DF8u;
label_565df8:
    // 0x565df8: 0x8f859178  lw          $a1, -0x6E88($gp)
    ctx->pc = 0x565df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939000)));
label_565dfc:
    // 0x565dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565e00:
    // 0x565e00: 0xc1eba28  jal         func_7AE8A0
label_565e04:
    if (ctx->pc == 0x565E04u) {
        ctx->pc = 0x565E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E00u;
        // 0x565e04: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565E08u;
        goto label_565e08;
    }
    ctx->pc = 0x565E00u;
    SET_GPR_U32(ctx, 31, 0x565E08u);
    ctx->pc = 0x565E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565E00u;
    // 0x565e04: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565E00u, 0x565E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565E08u;
label_565e08:
    // 0x565e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x565e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_565e0c:
    // 0x565e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_565e10:
    // 0x565e10: 0x3e00008  jr          $ra
label_565e14:
    if (ctx->pc == 0x565E14u) {
        ctx->pc = 0x565E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E10u;
        // 0x565e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565E18u;
        goto label_fallthrough_0x565e10;
    }
    ctx->pc = 0x565E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E10u;
        // 0x565e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x565e10:
    ctx->pc = 0x565E18u;
}
