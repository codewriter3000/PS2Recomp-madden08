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

// Function: sub_00836250
// Address: 0x836250 - 0x836b70
void sub_00836250_0x836250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00836250_0x836250");
#endif

    switch (ctx->pc) {
        case 0x836250u: goto label_836250;
        case 0x836254u: goto label_836254;
        case 0x836258u: goto label_836258;
        case 0x83625cu: goto label_83625c;
        case 0x836260u: goto label_836260;
        case 0x836264u: goto label_836264;
        case 0x836268u: goto label_836268;
        case 0x83626cu: goto label_83626c;
        case 0x836270u: goto label_836270;
        case 0x836274u: goto label_836274;
        case 0x836278u: goto label_836278;
        case 0x83627cu: goto label_83627c;
        case 0x836280u: goto label_836280;
        case 0x836284u: goto label_836284;
        case 0x836288u: goto label_836288;
        case 0x83628cu: goto label_83628c;
        case 0x836290u: goto label_836290;
        case 0x836294u: goto label_836294;
        case 0x836298u: goto label_836298;
        case 0x83629cu: goto label_83629c;
        case 0x8362a0u: goto label_8362a0;
        case 0x8362a4u: goto label_8362a4;
        case 0x8362a8u: goto label_8362a8;
        case 0x8362acu: goto label_8362ac;
        case 0x8362b0u: goto label_8362b0;
        case 0x8362b4u: goto label_8362b4;
        case 0x8362b8u: goto label_8362b8;
        case 0x8362bcu: goto label_8362bc;
        case 0x8362c0u: goto label_8362c0;
        case 0x8362c4u: goto label_8362c4;
        case 0x8362c8u: goto label_8362c8;
        case 0x8362ccu: goto label_8362cc;
        case 0x8362d0u: goto label_8362d0;
        case 0x8362d4u: goto label_8362d4;
        case 0x8362d8u: goto label_8362d8;
        case 0x8362dcu: goto label_8362dc;
        case 0x8362e0u: goto label_8362e0;
        case 0x8362e4u: goto label_8362e4;
        case 0x8362e8u: goto label_8362e8;
        case 0x8362ecu: goto label_8362ec;
        case 0x8362f0u: goto label_8362f0;
        case 0x8362f4u: goto label_8362f4;
        case 0x8362f8u: goto label_8362f8;
        case 0x8362fcu: goto label_8362fc;
        case 0x836300u: goto label_836300;
        case 0x836304u: goto label_836304;
        case 0x836308u: goto label_836308;
        case 0x83630cu: goto label_83630c;
        case 0x836310u: goto label_836310;
        case 0x836314u: goto label_836314;
        case 0x836318u: goto label_836318;
        case 0x83631cu: goto label_83631c;
        case 0x836320u: goto label_836320;
        case 0x836324u: goto label_836324;
        case 0x836328u: goto label_836328;
        case 0x83632cu: goto label_83632c;
        case 0x836330u: goto label_836330;
        case 0x836334u: goto label_836334;
        case 0x836338u: goto label_836338;
        case 0x83633cu: goto label_83633c;
        case 0x836340u: goto label_836340;
        case 0x836344u: goto label_836344;
        case 0x836348u: goto label_836348;
        case 0x83634cu: goto label_83634c;
        case 0x836350u: goto label_836350;
        case 0x836354u: goto label_836354;
        case 0x836358u: goto label_836358;
        case 0x83635cu: goto label_83635c;
        case 0x836360u: goto label_836360;
        case 0x836364u: goto label_836364;
        case 0x836368u: goto label_836368;
        case 0x83636cu: goto label_83636c;
        case 0x836370u: goto label_836370;
        case 0x836374u: goto label_836374;
        case 0x836378u: goto label_836378;
        case 0x83637cu: goto label_83637c;
        case 0x836380u: goto label_836380;
        case 0x836384u: goto label_836384;
        case 0x836388u: goto label_836388;
        case 0x83638cu: goto label_83638c;
        case 0x836390u: goto label_836390;
        case 0x836394u: goto label_836394;
        case 0x836398u: goto label_836398;
        case 0x83639cu: goto label_83639c;
        case 0x8363a0u: goto label_8363a0;
        case 0x8363a4u: goto label_8363a4;
        case 0x8363a8u: goto label_8363a8;
        case 0x8363acu: goto label_8363ac;
        case 0x8363b0u: goto label_8363b0;
        case 0x8363b4u: goto label_8363b4;
        case 0x8363b8u: goto label_8363b8;
        case 0x8363bcu: goto label_8363bc;
        case 0x8363c0u: goto label_8363c0;
        case 0x8363c4u: goto label_8363c4;
        case 0x8363c8u: goto label_8363c8;
        case 0x8363ccu: goto label_8363cc;
        case 0x8363d0u: goto label_8363d0;
        case 0x8363d4u: goto label_8363d4;
        case 0x8363d8u: goto label_8363d8;
        case 0x8363dcu: goto label_8363dc;
        case 0x8363e0u: goto label_8363e0;
        case 0x8363e4u: goto label_8363e4;
        case 0x8363e8u: goto label_8363e8;
        case 0x8363ecu: goto label_8363ec;
        case 0x8363f0u: goto label_8363f0;
        case 0x8363f4u: goto label_8363f4;
        case 0x8363f8u: goto label_8363f8;
        case 0x8363fcu: goto label_8363fc;
        case 0x836400u: goto label_836400;
        case 0x836404u: goto label_836404;
        case 0x836408u: goto label_836408;
        case 0x83640cu: goto label_83640c;
        case 0x836410u: goto label_836410;
        case 0x836414u: goto label_836414;
        case 0x836418u: goto label_836418;
        case 0x83641cu: goto label_83641c;
        case 0x836420u: goto label_836420;
        case 0x836424u: goto label_836424;
        case 0x836428u: goto label_836428;
        case 0x83642cu: goto label_83642c;
        case 0x836430u: goto label_836430;
        case 0x836434u: goto label_836434;
        case 0x836438u: goto label_836438;
        case 0x83643cu: goto label_83643c;
        case 0x836440u: goto label_836440;
        case 0x836444u: goto label_836444;
        case 0x836448u: goto label_836448;
        case 0x83644cu: goto label_83644c;
        case 0x836450u: goto label_836450;
        case 0x836454u: goto label_836454;
        case 0x836458u: goto label_836458;
        case 0x83645cu: goto label_83645c;
        case 0x836460u: goto label_836460;
        case 0x836464u: goto label_836464;
        case 0x836468u: goto label_836468;
        case 0x83646cu: goto label_83646c;
        case 0x836470u: goto label_836470;
        case 0x836474u: goto label_836474;
        case 0x836478u: goto label_836478;
        case 0x83647cu: goto label_83647c;
        case 0x836480u: goto label_836480;
        case 0x836484u: goto label_836484;
        case 0x836488u: goto label_836488;
        case 0x83648cu: goto label_83648c;
        case 0x836490u: goto label_836490;
        case 0x836494u: goto label_836494;
        case 0x836498u: goto label_836498;
        case 0x83649cu: goto label_83649c;
        case 0x8364a0u: goto label_8364a0;
        case 0x8364a4u: goto label_8364a4;
        case 0x8364a8u: goto label_8364a8;
        case 0x8364acu: goto label_8364ac;
        case 0x8364b0u: goto label_8364b0;
        case 0x8364b4u: goto label_8364b4;
        case 0x8364b8u: goto label_8364b8;
        case 0x8364bcu: goto label_8364bc;
        case 0x8364c0u: goto label_8364c0;
        case 0x8364c4u: goto label_8364c4;
        case 0x8364c8u: goto label_8364c8;
        case 0x8364ccu: goto label_8364cc;
        case 0x8364d0u: goto label_8364d0;
        case 0x8364d4u: goto label_8364d4;
        case 0x8364d8u: goto label_8364d8;
        case 0x8364dcu: goto label_8364dc;
        case 0x8364e0u: goto label_8364e0;
        case 0x8364e4u: goto label_8364e4;
        case 0x8364e8u: goto label_8364e8;
        case 0x8364ecu: goto label_8364ec;
        case 0x8364f0u: goto label_8364f0;
        case 0x8364f4u: goto label_8364f4;
        case 0x8364f8u: goto label_8364f8;
        case 0x8364fcu: goto label_8364fc;
        case 0x836500u: goto label_836500;
        case 0x836504u: goto label_836504;
        case 0x836508u: goto label_836508;
        case 0x83650cu: goto label_83650c;
        case 0x836510u: goto label_836510;
        case 0x836514u: goto label_836514;
        case 0x836518u: goto label_836518;
        case 0x83651cu: goto label_83651c;
        case 0x836520u: goto label_836520;
        case 0x836524u: goto label_836524;
        case 0x836528u: goto label_836528;
        case 0x83652cu: goto label_83652c;
        case 0x836530u: goto label_836530;
        case 0x836534u: goto label_836534;
        case 0x836538u: goto label_836538;
        case 0x83653cu: goto label_83653c;
        case 0x836540u: goto label_836540;
        case 0x836544u: goto label_836544;
        case 0x836548u: goto label_836548;
        case 0x83654cu: goto label_83654c;
        case 0x836550u: goto label_836550;
        case 0x836554u: goto label_836554;
        case 0x836558u: goto label_836558;
        case 0x83655cu: goto label_83655c;
        case 0x836560u: goto label_836560;
        case 0x836564u: goto label_836564;
        case 0x836568u: goto label_836568;
        case 0x83656cu: goto label_83656c;
        case 0x836570u: goto label_836570;
        case 0x836574u: goto label_836574;
        case 0x836578u: goto label_836578;
        case 0x83657cu: goto label_83657c;
        case 0x836580u: goto label_836580;
        case 0x836584u: goto label_836584;
        case 0x836588u: goto label_836588;
        case 0x83658cu: goto label_83658c;
        case 0x836590u: goto label_836590;
        case 0x836594u: goto label_836594;
        case 0x836598u: goto label_836598;
        case 0x83659cu: goto label_83659c;
        case 0x8365a0u: goto label_8365a0;
        case 0x8365a4u: goto label_8365a4;
        case 0x8365a8u: goto label_8365a8;
        case 0x8365acu: goto label_8365ac;
        case 0x8365b0u: goto label_8365b0;
        case 0x8365b4u: goto label_8365b4;
        case 0x8365b8u: goto label_8365b8;
        case 0x8365bcu: goto label_8365bc;
        case 0x8365c0u: goto label_8365c0;
        case 0x8365c4u: goto label_8365c4;
        case 0x8365c8u: goto label_8365c8;
        case 0x8365ccu: goto label_8365cc;
        case 0x8365d0u: goto label_8365d0;
        case 0x8365d4u: goto label_8365d4;
        case 0x8365d8u: goto label_8365d8;
        case 0x8365dcu: goto label_8365dc;
        case 0x8365e0u: goto label_8365e0;
        case 0x8365e4u: goto label_8365e4;
        case 0x8365e8u: goto label_8365e8;
        case 0x8365ecu: goto label_8365ec;
        case 0x8365f0u: goto label_8365f0;
        case 0x8365f4u: goto label_8365f4;
        case 0x8365f8u: goto label_8365f8;
        case 0x8365fcu: goto label_8365fc;
        case 0x836600u: goto label_836600;
        case 0x836604u: goto label_836604;
        case 0x836608u: goto label_836608;
        case 0x83660cu: goto label_83660c;
        case 0x836610u: goto label_836610;
        case 0x836614u: goto label_836614;
        case 0x836618u: goto label_836618;
        case 0x83661cu: goto label_83661c;
        case 0x836620u: goto label_836620;
        case 0x836624u: goto label_836624;
        case 0x836628u: goto label_836628;
        case 0x83662cu: goto label_83662c;
        case 0x836630u: goto label_836630;
        case 0x836634u: goto label_836634;
        case 0x836638u: goto label_836638;
        case 0x83663cu: goto label_83663c;
        case 0x836640u: goto label_836640;
        case 0x836644u: goto label_836644;
        case 0x836648u: goto label_836648;
        case 0x83664cu: goto label_83664c;
        case 0x836650u: goto label_836650;
        case 0x836654u: goto label_836654;
        case 0x836658u: goto label_836658;
        case 0x83665cu: goto label_83665c;
        case 0x836660u: goto label_836660;
        case 0x836664u: goto label_836664;
        case 0x836668u: goto label_836668;
        case 0x83666cu: goto label_83666c;
        case 0x836670u: goto label_836670;
        case 0x836674u: goto label_836674;
        case 0x836678u: goto label_836678;
        case 0x83667cu: goto label_83667c;
        case 0x836680u: goto label_836680;
        case 0x836684u: goto label_836684;
        case 0x836688u: goto label_836688;
        case 0x83668cu: goto label_83668c;
        case 0x836690u: goto label_836690;
        case 0x836694u: goto label_836694;
        case 0x836698u: goto label_836698;
        case 0x83669cu: goto label_83669c;
        case 0x8366a0u: goto label_8366a0;
        case 0x8366a4u: goto label_8366a4;
        case 0x8366a8u: goto label_8366a8;
        case 0x8366acu: goto label_8366ac;
        case 0x8366b0u: goto label_8366b0;
        case 0x8366b4u: goto label_8366b4;
        case 0x8366b8u: goto label_8366b8;
        case 0x8366bcu: goto label_8366bc;
        case 0x8366c0u: goto label_8366c0;
        case 0x8366c4u: goto label_8366c4;
        case 0x8366c8u: goto label_8366c8;
        case 0x8366ccu: goto label_8366cc;
        case 0x8366d0u: goto label_8366d0;
        case 0x8366d4u: goto label_8366d4;
        case 0x8366d8u: goto label_8366d8;
        case 0x8366dcu: goto label_8366dc;
        case 0x8366e0u: goto label_8366e0;
        case 0x8366e4u: goto label_8366e4;
        case 0x8366e8u: goto label_8366e8;
        case 0x8366ecu: goto label_8366ec;
        case 0x8366f0u: goto label_8366f0;
        case 0x8366f4u: goto label_8366f4;
        case 0x8366f8u: goto label_8366f8;
        case 0x8366fcu: goto label_8366fc;
        case 0x836700u: goto label_836700;
        case 0x836704u: goto label_836704;
        case 0x836708u: goto label_836708;
        case 0x83670cu: goto label_83670c;
        case 0x836710u: goto label_836710;
        case 0x836714u: goto label_836714;
        case 0x836718u: goto label_836718;
        case 0x83671cu: goto label_83671c;
        case 0x836720u: goto label_836720;
        case 0x836724u: goto label_836724;
        case 0x836728u: goto label_836728;
        case 0x83672cu: goto label_83672c;
        case 0x836730u: goto label_836730;
        case 0x836734u: goto label_836734;
        case 0x836738u: goto label_836738;
        case 0x83673cu: goto label_83673c;
        case 0x836740u: goto label_836740;
        case 0x836744u: goto label_836744;
        case 0x836748u: goto label_836748;
        case 0x83674cu: goto label_83674c;
        case 0x836750u: goto label_836750;
        case 0x836754u: goto label_836754;
        case 0x836758u: goto label_836758;
        case 0x83675cu: goto label_83675c;
        case 0x836760u: goto label_836760;
        case 0x836764u: goto label_836764;
        case 0x836768u: goto label_836768;
        case 0x83676cu: goto label_83676c;
        case 0x836770u: goto label_836770;
        case 0x836774u: goto label_836774;
        case 0x836778u: goto label_836778;
        case 0x83677cu: goto label_83677c;
        case 0x836780u: goto label_836780;
        case 0x836784u: goto label_836784;
        case 0x836788u: goto label_836788;
        case 0x83678cu: goto label_83678c;
        case 0x836790u: goto label_836790;
        case 0x836794u: goto label_836794;
        case 0x836798u: goto label_836798;
        case 0x83679cu: goto label_83679c;
        case 0x8367a0u: goto label_8367a0;
        case 0x8367a4u: goto label_8367a4;
        case 0x8367a8u: goto label_8367a8;
        case 0x8367acu: goto label_8367ac;
        case 0x8367b0u: goto label_8367b0;
        case 0x8367b4u: goto label_8367b4;
        case 0x8367b8u: goto label_8367b8;
        case 0x8367bcu: goto label_8367bc;
        case 0x8367c0u: goto label_8367c0;
        case 0x8367c4u: goto label_8367c4;
        case 0x8367c8u: goto label_8367c8;
        case 0x8367ccu: goto label_8367cc;
        case 0x8367d0u: goto label_8367d0;
        case 0x8367d4u: goto label_8367d4;
        case 0x8367d8u: goto label_8367d8;
        case 0x8367dcu: goto label_8367dc;
        case 0x8367e0u: goto label_8367e0;
        case 0x8367e4u: goto label_8367e4;
        case 0x8367e8u: goto label_8367e8;
        case 0x8367ecu: goto label_8367ec;
        case 0x8367f0u: goto label_8367f0;
        case 0x8367f4u: goto label_8367f4;
        case 0x8367f8u: goto label_8367f8;
        case 0x8367fcu: goto label_8367fc;
        case 0x836800u: goto label_836800;
        case 0x836804u: goto label_836804;
        case 0x836808u: goto label_836808;
        case 0x83680cu: goto label_83680c;
        case 0x836810u: goto label_836810;
        case 0x836814u: goto label_836814;
        case 0x836818u: goto label_836818;
        case 0x83681cu: goto label_83681c;
        case 0x836820u: goto label_836820;
        case 0x836824u: goto label_836824;
        case 0x836828u: goto label_836828;
        case 0x83682cu: goto label_83682c;
        case 0x836830u: goto label_836830;
        case 0x836834u: goto label_836834;
        case 0x836838u: goto label_836838;
        case 0x83683cu: goto label_83683c;
        case 0x836840u: goto label_836840;
        case 0x836844u: goto label_836844;
        case 0x836848u: goto label_836848;
        case 0x83684cu: goto label_83684c;
        case 0x836850u: goto label_836850;
        case 0x836854u: goto label_836854;
        case 0x836858u: goto label_836858;
        case 0x83685cu: goto label_83685c;
        case 0x836860u: goto label_836860;
        case 0x836864u: goto label_836864;
        case 0x836868u: goto label_836868;
        case 0x83686cu: goto label_83686c;
        case 0x836870u: goto label_836870;
        case 0x836874u: goto label_836874;
        case 0x836878u: goto label_836878;
        case 0x83687cu: goto label_83687c;
        case 0x836880u: goto label_836880;
        case 0x836884u: goto label_836884;
        case 0x836888u: goto label_836888;
        case 0x83688cu: goto label_83688c;
        case 0x836890u: goto label_836890;
        case 0x836894u: goto label_836894;
        case 0x836898u: goto label_836898;
        case 0x83689cu: goto label_83689c;
        case 0x8368a0u: goto label_8368a0;
        case 0x8368a4u: goto label_8368a4;
        case 0x8368a8u: goto label_8368a8;
        case 0x8368acu: goto label_8368ac;
        case 0x8368b0u: goto label_8368b0;
        case 0x8368b4u: goto label_8368b4;
        case 0x8368b8u: goto label_8368b8;
        case 0x8368bcu: goto label_8368bc;
        case 0x8368c0u: goto label_8368c0;
        case 0x8368c4u: goto label_8368c4;
        case 0x8368c8u: goto label_8368c8;
        case 0x8368ccu: goto label_8368cc;
        case 0x8368d0u: goto label_8368d0;
        case 0x8368d4u: goto label_8368d4;
        case 0x8368d8u: goto label_8368d8;
        case 0x8368dcu: goto label_8368dc;
        case 0x8368e0u: goto label_8368e0;
        case 0x8368e4u: goto label_8368e4;
        case 0x8368e8u: goto label_8368e8;
        case 0x8368ecu: goto label_8368ec;
        case 0x8368f0u: goto label_8368f0;
        case 0x8368f4u: goto label_8368f4;
        case 0x8368f8u: goto label_8368f8;
        case 0x8368fcu: goto label_8368fc;
        case 0x836900u: goto label_836900;
        case 0x836904u: goto label_836904;
        case 0x836908u: goto label_836908;
        case 0x83690cu: goto label_83690c;
        case 0x836910u: goto label_836910;
        case 0x836914u: goto label_836914;
        case 0x836918u: goto label_836918;
        case 0x83691cu: goto label_83691c;
        case 0x836920u: goto label_836920;
        case 0x836924u: goto label_836924;
        case 0x836928u: goto label_836928;
        case 0x83692cu: goto label_83692c;
        case 0x836930u: goto label_836930;
        case 0x836934u: goto label_836934;
        case 0x836938u: goto label_836938;
        case 0x83693cu: goto label_83693c;
        case 0x836940u: goto label_836940;
        case 0x836944u: goto label_836944;
        case 0x836948u: goto label_836948;
        case 0x83694cu: goto label_83694c;
        case 0x836950u: goto label_836950;
        case 0x836954u: goto label_836954;
        case 0x836958u: goto label_836958;
        case 0x83695cu: goto label_83695c;
        case 0x836960u: goto label_836960;
        case 0x836964u: goto label_836964;
        case 0x836968u: goto label_836968;
        case 0x83696cu: goto label_83696c;
        case 0x836970u: goto label_836970;
        case 0x836974u: goto label_836974;
        case 0x836978u: goto label_836978;
        case 0x83697cu: goto label_83697c;
        case 0x836980u: goto label_836980;
        case 0x836984u: goto label_836984;
        case 0x836988u: goto label_836988;
        case 0x83698cu: goto label_83698c;
        case 0x836990u: goto label_836990;
        case 0x836994u: goto label_836994;
        case 0x836998u: goto label_836998;
        case 0x83699cu: goto label_83699c;
        case 0x8369a0u: goto label_8369a0;
        case 0x8369a4u: goto label_8369a4;
        case 0x8369a8u: goto label_8369a8;
        case 0x8369acu: goto label_8369ac;
        case 0x8369b0u: goto label_8369b0;
        case 0x8369b4u: goto label_8369b4;
        case 0x8369b8u: goto label_8369b8;
        case 0x8369bcu: goto label_8369bc;
        case 0x8369c0u: goto label_8369c0;
        case 0x8369c4u: goto label_8369c4;
        case 0x8369c8u: goto label_8369c8;
        case 0x8369ccu: goto label_8369cc;
        case 0x8369d0u: goto label_8369d0;
        case 0x8369d4u: goto label_8369d4;
        case 0x8369d8u: goto label_8369d8;
        case 0x8369dcu: goto label_8369dc;
        case 0x8369e0u: goto label_8369e0;
        case 0x8369e4u: goto label_8369e4;
        case 0x8369e8u: goto label_8369e8;
        case 0x8369ecu: goto label_8369ec;
        case 0x8369f0u: goto label_8369f0;
        case 0x8369f4u: goto label_8369f4;
        case 0x8369f8u: goto label_8369f8;
        case 0x8369fcu: goto label_8369fc;
        case 0x836a00u: goto label_836a00;
        case 0x836a04u: goto label_836a04;
        case 0x836a08u: goto label_836a08;
        case 0x836a0cu: goto label_836a0c;
        case 0x836a10u: goto label_836a10;
        case 0x836a14u: goto label_836a14;
        case 0x836a18u: goto label_836a18;
        case 0x836a1cu: goto label_836a1c;
        case 0x836a20u: goto label_836a20;
        case 0x836a24u: goto label_836a24;
        case 0x836a28u: goto label_836a28;
        case 0x836a2cu: goto label_836a2c;
        case 0x836a30u: goto label_836a30;
        case 0x836a34u: goto label_836a34;
        case 0x836a38u: goto label_836a38;
        case 0x836a3cu: goto label_836a3c;
        case 0x836a40u: goto label_836a40;
        case 0x836a44u: goto label_836a44;
        case 0x836a48u: goto label_836a48;
        case 0x836a4cu: goto label_836a4c;
        case 0x836a50u: goto label_836a50;
        case 0x836a54u: goto label_836a54;
        case 0x836a58u: goto label_836a58;
        case 0x836a5cu: goto label_836a5c;
        case 0x836a60u: goto label_836a60;
        case 0x836a64u: goto label_836a64;
        case 0x836a68u: goto label_836a68;
        case 0x836a6cu: goto label_836a6c;
        case 0x836a70u: goto label_836a70;
        case 0x836a74u: goto label_836a74;
        case 0x836a78u: goto label_836a78;
        case 0x836a7cu: goto label_836a7c;
        case 0x836a80u: goto label_836a80;
        case 0x836a84u: goto label_836a84;
        case 0x836a88u: goto label_836a88;
        case 0x836a8cu: goto label_836a8c;
        case 0x836a90u: goto label_836a90;
        case 0x836a94u: goto label_836a94;
        case 0x836a98u: goto label_836a98;
        case 0x836a9cu: goto label_836a9c;
        case 0x836aa0u: goto label_836aa0;
        case 0x836aa4u: goto label_836aa4;
        case 0x836aa8u: goto label_836aa8;
        case 0x836aacu: goto label_836aac;
        case 0x836ab0u: goto label_836ab0;
        case 0x836ab4u: goto label_836ab4;
        case 0x836ab8u: goto label_836ab8;
        case 0x836abcu: goto label_836abc;
        case 0x836ac0u: goto label_836ac0;
        case 0x836ac4u: goto label_836ac4;
        case 0x836ac8u: goto label_836ac8;
        case 0x836accu: goto label_836acc;
        case 0x836ad0u: goto label_836ad0;
        case 0x836ad4u: goto label_836ad4;
        case 0x836ad8u: goto label_836ad8;
        case 0x836adcu: goto label_836adc;
        case 0x836ae0u: goto label_836ae0;
        case 0x836ae4u: goto label_836ae4;
        case 0x836ae8u: goto label_836ae8;
        case 0x836aecu: goto label_836aec;
        case 0x836af0u: goto label_836af0;
        case 0x836af4u: goto label_836af4;
        case 0x836af8u: goto label_836af8;
        case 0x836afcu: goto label_836afc;
        case 0x836b00u: goto label_836b00;
        case 0x836b04u: goto label_836b04;
        case 0x836b08u: goto label_836b08;
        case 0x836b0cu: goto label_836b0c;
        case 0x836b10u: goto label_836b10;
        case 0x836b14u: goto label_836b14;
        case 0x836b18u: goto label_836b18;
        case 0x836b1cu: goto label_836b1c;
        case 0x836b20u: goto label_836b20;
        case 0x836b24u: goto label_836b24;
        case 0x836b28u: goto label_836b28;
        case 0x836b2cu: goto label_836b2c;
        case 0x836b30u: goto label_836b30;
        case 0x836b34u: goto label_836b34;
        case 0x836b38u: goto label_836b38;
        case 0x836b3cu: goto label_836b3c;
        case 0x836b40u: goto label_836b40;
        case 0x836b44u: goto label_836b44;
        case 0x836b48u: goto label_836b48;
        case 0x836b4cu: goto label_836b4c;
        case 0x836b50u: goto label_836b50;
        case 0x836b54u: goto label_836b54;
        case 0x836b58u: goto label_836b58;
        case 0x836b5cu: goto label_836b5c;
        case 0x836b60u: goto label_836b60;
        case 0x836b64u: goto label_836b64;
        case 0x836b68u: goto label_836b68;
        case 0x836b6cu: goto label_836b6c;
        default: break;
    }

    ctx->pc = 0x836250u;

label_836250:
    // 0x836250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x836250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_836254:
    // 0x836254: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x836254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_836258:
    // 0x836258: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x836258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_83625c:
    // 0x83625c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83625cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_836260:
    // 0x836260: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x836260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_836264:
    // 0x836264: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x836264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_836268:
    // 0x836268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83626c:
    // 0x83626c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x83626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_836270:
    // 0x836270: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
label_836274:
    if (ctx->pc == 0x836274u) {
        ctx->pc = 0x836274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836270u;
        // 0x836274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836278u;
        goto label_836278;
    }
    ctx->pc = 0x836270u;
    {
        const bool branch_taken_0x836270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836270u;
        // 0x836274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836270) {
            ctx->pc = 0x836488u;
            goto label_836488;
        }
    }
    ctx->pc = 0x836278u;
label_836278:
    // 0x836278: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x836278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83627c:
    // 0x83627c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x83627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_836280:
    // 0x836280: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x836280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_836284:
    // 0x836284: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_836288:
    if (ctx->pc == 0x836288u) {
        ctx->pc = 0x836288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836284u;
        // 0x836288: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83628Cu;
        goto label_83628c;
    }
    ctx->pc = 0x836284u;
    {
        const bool branch_taken_0x836284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x836284) {
            ctx->pc = 0x836288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836284u;
            // 0x836288: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836298u;
            goto label_836298;
        }
    }
    ctx->pc = 0x83628Cu;
label_83628c:
    // 0x83628c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_836290:
    // 0x836290: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x836290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
label_836294:
    // 0x836294: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x836294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_836298:
    // 0x836298: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_83629c:
    if (ctx->pc == 0x83629Cu) {
        ctx->pc = 0x83629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836298u;
        // 0x83629c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8362A0u;
        goto label_8362a0;
    }
    ctx->pc = 0x836298u;
    {
        const bool branch_taken_0x836298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x836298) {
            ctx->pc = 0x83629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836298u;
            // 0x83629c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8362ACu;
            goto label_8362ac;
        }
    }
    ctx->pc = 0x8362A0u;
label_8362a0:
    // 0x8362a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8362a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8362a4:
    // 0x8362a4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8362a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8362a8:
    // 0x8362a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8362a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8362ac:
    // 0x8362ac: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_8362b0:
    if (ctx->pc == 0x8362B0u) {
        ctx->pc = 0x8362B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8362ACu;
        // 0x8362b0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8362B4u;
        goto label_8362b4;
    }
    ctx->pc = 0x8362ACu;
    {
        const bool branch_taken_0x8362ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8362ac) {
            ctx->pc = 0x8362B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8362ACu;
            // 0x8362b0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8362C0u;
            goto label_8362c0;
        }
    }
    ctx->pc = 0x8362B4u;
label_8362b4:
    // 0x8362b4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x8362b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_8362b8:
    // 0x8362b8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x8362b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_8362bc:
    // 0x8362bc: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8362bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_8362c0:
    // 0x8362c0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8362c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_8362c4:
    // 0x8362c4: 0x8c82b498  lw          $v0, -0x4B68($a0)
    ctx->pc = 0x8362c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947992)));
label_8362c8:
    // 0x8362c8: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x8362c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_8362cc:
    // 0x8362cc: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
label_8362d0:
    if (ctx->pc == 0x8362D0u) {
        ctx->pc = 0x8362D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8362CCu;
        // 0x8362d0: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8362D4u;
        goto label_8362d4;
    }
    ctx->pc = 0x8362CCu;
    {
        const bool branch_taken_0x8362cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x8362cc) {
            ctx->pc = 0x8362D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8362CCu;
            // 0x8362d0: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8362E0u;
            goto label_8362e0;
        }
    }
    ctx->pc = 0x8362D4u;
label_8362d4:
    // 0x8362d4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x8362d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_8362d8:
    // 0x8362d8: 0xac82b498  sw          $v0, -0x4B68($a0)
    ctx->pc = 0x8362d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947992), GPR_U32(ctx, 2));
label_8362dc:
    // 0x8362dc: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x8362dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_8362e0:
    // 0x8362e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_8362e4:
    if (ctx->pc == 0x8362E4u) {
        ctx->pc = 0x8362E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8362E0u;
        // 0x8362e4: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8362E8u;
        goto label_8362e8;
    }
    ctx->pc = 0x8362E0u;
    {
        const bool branch_taken_0x8362e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8362e0) {
            ctx->pc = 0x8362E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8362E0u;
            // 0x8362e4: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8362F4u;
            goto label_8362f4;
        }
    }
    ctx->pc = 0x8362E8u;
label_8362e8:
    // 0x8362e8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x8362e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_8362ec:
    // 0x8362ec: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8362ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8362f0:
    // 0x8362f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x8362f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_8362f4:
    // 0x8362f4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_8362f8:
    if (ctx->pc == 0x8362F8u) {
        ctx->pc = 0x8362F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8362F4u;
        // 0x8362f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8362FCu;
        goto label_8362fc;
    }
    ctx->pc = 0x8362F4u;
    {
        const bool branch_taken_0x8362f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8362f4) {
            ctx->pc = 0x8362F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8362F4u;
            // 0x8362f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836308u;
            goto label_836308;
        }
    }
    ctx->pc = 0x8362FCu;
label_8362fc:
    // 0x8362fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8362fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_836300:
    // 0x836300: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x836300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_836304:
    // 0x836304: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x836304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_836308:
    // 0x836308: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x836308u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_83630c:
    // 0x83630c: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x83630cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
label_836310:
    // 0x836310: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_836314:
    if (ctx->pc == 0x836314u) {
        ctx->pc = 0x836314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836310u;
        // 0x836314: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836318u;
        goto label_836318;
    }
    ctx->pc = 0x836310u;
    {
        const bool branch_taken_0x836310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x836314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836310u;
        // 0x836314: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836310) {
            ctx->pc = 0x836324u;
            goto label_836324;
        }
    }
    ctx->pc = 0x836318u;
label_836318:
    // 0x836318: 0xc1e2834  jal         func_78A0D0
label_83631c:
    if (ctx->pc == 0x83631Cu) {
        ctx->pc = 0x83631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836318u;
        // 0x83631c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836320u;
        goto label_836320;
    }
    ctx->pc = 0x836318u;
    SET_GPR_U32(ctx, 31, 0x836320u);
    ctx->pc = 0x83631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836318u;
    // 0x83631c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0D0u, 0x836318u, 0x836320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836320u;
label_836320:
    // 0x836320: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x836320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_836324:
    // 0x836324: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x836324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_836328:
    // 0x836328: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x836328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83632c:
    // 0x83632c: 0x94620020  lhu         $v0, 0x20($v1)
    ctx->pc = 0x83632cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_836330:
    // 0x836330: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_836334:
    if (ctx->pc == 0x836334u) {
        ctx->pc = 0x836334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836330u;
        // 0x836334: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836338u;
        goto label_836338;
    }
    ctx->pc = 0x836330u;
    {
        const bool branch_taken_0x836330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836330u;
        // 0x836334: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836330) {
            ctx->pc = 0x836360u;
            goto label_836360;
        }
    }
    ctx->pc = 0x836338u;
label_836338:
    // 0x836338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x836338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83633c:
    // 0x83633c: 0xc1e28d6  jal         func_78A358
label_836340:
    if (ctx->pc == 0x836340u) {
        ctx->pc = 0x836340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83633Cu;
        // 0x836340: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836344u;
        goto label_836344;
    }
    ctx->pc = 0x83633Cu;
    SET_GPR_U32(ctx, 31, 0x836344u);
    ctx->pc = 0x836340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83633Cu;
    // 0x836340: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A358u, 0x83633Cu, 0x836344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836344u;
label_836344:
    // 0x836344: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x836344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_836348:
    // 0x836348: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x836348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83634c:
    // 0x83634c: 0x94620020  lhu         $v0, 0x20($v1)
    ctx->pc = 0x83634cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_836350:
    // 0x836350: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x836350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836354:
    // 0x836354: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_836358:
    if (ctx->pc == 0x836358u) {
        ctx->pc = 0x836358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836354u;
        // 0x836358: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83635Cu;
        goto label_83635c;
    }
    ctx->pc = 0x836354u;
    {
        const bool branch_taken_0x836354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836354u;
        // 0x836358: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836354) {
            ctx->pc = 0x836338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836338;
        }
    }
    ctx->pc = 0x83635Cu;
label_83635c:
    // 0x83635c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x83635cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_836360:
    // 0x836360: 0x90620026  lbu         $v0, 0x26($v1)
    ctx->pc = 0x836360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
label_836364:
    // 0x836364: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_836368:
    if (ctx->pc == 0x836368u) {
        ctx->pc = 0x836368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836364u;
        // 0x836368: 0x94620022  lhu         $v0, 0x22($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83636Cu;
        goto label_83636c;
    }
    ctx->pc = 0x836364u;
    {
        const bool branch_taken_0x836364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836364) {
            ctx->pc = 0x836368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836364u;
            // 0x836368: 0x94620022  lhu         $v0, 0x22($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836390u;
            goto label_836390;
        }
    }
    ctx->pc = 0x83636Cu;
label_83636c:
    // 0x83636c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x83636cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_836370:
    // 0x836370: 0xc1e2862  jal         func_78A188
label_836374:
    if (ctx->pc == 0x836374u) {
        ctx->pc = 0x836374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836370u;
        // 0x836374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836378u;
        goto label_836378;
    }
    ctx->pc = 0x836370u;
    SET_GPR_U32(ctx, 31, 0x836378u);
    ctx->pc = 0x836374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836370u;
    // 0x836374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A188u, 0x836370u, 0x836378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836378u;
label_836378:
    // 0x836378: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x836378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_83637c:
    // 0x83637c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x83637cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_836380:
    // 0x836380: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x836380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_836384:
    // 0x836384: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x836384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_836388:
    // 0x836388: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x836388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83638c:
    // 0x83638c: 0x94620022  lhu         $v0, 0x22($v1)
    ctx->pc = 0x83638cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
label_836390:
    // 0x836390: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_836394:
    if (ctx->pc == 0x836394u) {
        ctx->pc = 0x836394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836390u;
        // 0x836394: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836398u;
        goto label_836398;
    }
    ctx->pc = 0x836390u;
    {
        const bool branch_taken_0x836390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836390u;
        // 0x836394: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836390) {
            ctx->pc = 0x8363C8u;
            goto label_8363c8;
        }
    }
    ctx->pc = 0x836398u;
label_836398:
    // 0x836398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x836398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83639c:
    // 0x83639c: 0xc1e2714  jal         func_789C50
label_8363a0:
    if (ctx->pc == 0x8363A0u) {
        ctx->pc = 0x8363A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83639Cu;
        // 0x8363a0: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8363A4u;
        goto label_8363a4;
    }
    ctx->pc = 0x83639Cu;
    SET_GPR_U32(ctx, 31, 0x8363A4u);
    ctx->pc = 0x8363A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83639Cu;
    // 0x8363a0: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789C50u, 0x83639Cu, 0x8363A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8363A4u;
label_8363a4:
    // 0x8363a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8363a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_8363a8:
    // 0x8363a8: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x8363a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_8363ac:
    // 0x8363ac: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8363acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8363b0:
    // 0x8363b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8363b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_8363b4:
    // 0x8363b4: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x8363b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
label_8363b8:
    // 0x8363b8: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x8363b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_8363bc:
    // 0x8363bc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x8363bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8363c0:
    // 0x8363c0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_8363c4:
    if (ctx->pc == 0x8363C4u) {
        ctx->pc = 0x8363C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363C0u;
        // 0x8363c4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8363C8u;
        goto label_8363c8;
    }
    ctx->pc = 0x8363C0u;
    {
        const bool branch_taken_0x8363c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8363C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363C0u;
        // 0x8363c4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8363c0) {
            ctx->pc = 0x836398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836398;
        }
    }
    ctx->pc = 0x8363C8u;
label_8363c8:
    // 0x8363c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8363c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8363cc:
    // 0x8363cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8363ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8363d0:
    // 0x8363d0: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x8363d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
label_8363d4:
    // 0x8363d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8363d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8363d8:
    // 0x8363d8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_8363dc:
    if (ctx->pc == 0x8363DCu) {
        ctx->pc = 0x8363DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363D8u;
        // 0x8363dc: 0x2450003c  addiu       $s0, $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8363E0u;
        goto label_8363e0;
    }
    ctx->pc = 0x8363D8u;
    {
        const bool branch_taken_0x8363d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8363DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363D8u;
        // 0x8363dc: 0x2450003c  addiu       $s0, $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8363d8) {
            ctx->pc = 0x83642Cu;
            goto label_83642c;
        }
    }
    ctx->pc = 0x8363E0u;
label_8363e0:
    // 0x8363e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8363e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_8363e4:
    // 0x8363e4: 0x24534248  addiu       $s3, $v0, 0x4248
    ctx->pc = 0x8363e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16968));
label_8363e8:
    // 0x8363e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8363e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8363ec:
    // 0x8363ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8363ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_8363f0:
    // 0x8363f0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x8363f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8363f4:
    // 0x8363f4: 0x80820010  lb          $v0, 0x10($a0)
    ctx->pc = 0x8363f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
label_8363f8:
    // 0x8363f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_8363fc:
    if (ctx->pc == 0x8363FCu) {
        ctx->pc = 0x8363FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363F8u;
        // 0x8363fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836400u;
        goto label_836400;
    }
    ctx->pc = 0x8363F8u;
    {
        const bool branch_taken_0x8363f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8363FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8363F8u;
        // 0x8363fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8363f8) {
            ctx->pc = 0x836414u;
            goto label_836414;
        }
    }
    ctx->pc = 0x836400u;
label_836400:
    // 0x836400: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x836400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_836404:
    // 0x836404: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x836404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_836408:
    // 0x836408: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x836408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83640c:
    // 0x83640c: 0x60f809  jalr        $v1
label_836410:
    if (ctx->pc == 0x836410u) {
        ctx->pc = 0x836414u;
        goto label_836414;
    }
    ctx->pc = 0x83640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x836414u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83640Cu, 0x836414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x836414u;
label_836414:
    // 0x836414: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x836414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_836418:
    // 0x836418: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x836418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_83641c:
    // 0x83641c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x83641cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
label_836420:
    // 0x836420: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x836420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836424:
    // 0x836424: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_836428:
    if (ctx->pc == 0x836428u) {
        ctx->pc = 0x836428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836424u;
        // 0x836428: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83642Cu;
        goto label_83642c;
    }
    ctx->pc = 0x836424u;
    {
        const bool branch_taken_0x836424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836424u;
        // 0x836428: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836424) {
            ctx->pc = 0x8363E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8363e8;
        }
    }
    ctx->pc = 0x83642Cu;
label_83642c:
    // 0x83642c: 0x90820027  lbu         $v0, 0x27($a0)
    ctx->pc = 0x83642cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 39)));
label_836430:
    // 0x836430: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_836434:
    if (ctx->pc == 0x836434u) {
        ctx->pc = 0x836434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836430u;
        // 0x836434: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836438u;
        goto label_836438;
    }
    ctx->pc = 0x836430u;
    {
        const bool branch_taken_0x836430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836430u;
        // 0x836434: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836430) {
            ctx->pc = 0x836470u;
            goto label_836470;
        }
    }
    ctx->pc = 0x836438u;
label_836438:
    // 0x836438: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x836438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83643c:
    // 0x83643c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x83643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_836440:
    // 0x836440: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x836440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_836444:
    // 0x836444: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x836444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_836448:
    // 0x836448: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_83644c:
    if (ctx->pc == 0x83644Cu) {
        ctx->pc = 0x83644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836448u;
        // 0x83644c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836450u;
        goto label_836450;
    }
    ctx->pc = 0x836448u;
    {
        const bool branch_taken_0x836448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836448u;
        // 0x83644c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836448) {
            ctx->pc = 0x836458u;
            goto label_836458;
        }
    }
    ctx->pc = 0x836450u;
label_836450:
    // 0x836450: 0xc1e2786  jal         func_789E18
label_836454:
    if (ctx->pc == 0x836454u) {
        ctx->pc = 0x836458u;
        goto label_836458;
    }
    ctx->pc = 0x836450u;
    SET_GPR_U32(ctx, 31, 0x836458u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x836450u, 0x836458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836458u;
label_836458:
    // 0x836458: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x836458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83645c:
    // 0x83645c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83645cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_836460:
    // 0x836460: 0x90620027  lbu         $v0, 0x27($v1)
    ctx->pc = 0x836460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
label_836464:
    // 0x836464: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x836464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836468:
    // 0x836468: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_83646c:
    if (ctx->pc == 0x83646Cu) {
        ctx->pc = 0x83646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836468u;
        // 0x83646c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836470u;
        goto label_836470;
    }
    ctx->pc = 0x836468u;
    {
        const bool branch_taken_0x836468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836468u;
        // 0x83646c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836468) {
            ctx->pc = 0x836438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836438;
        }
    }
    ctx->pc = 0x836470u;
label_836470:
    // 0x836470: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x836470u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
label_836474:
    // 0x836474: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x836474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_836478:
    // 0x836478: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x836478u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
label_83647c:
    // 0x83647c: 0xc1e4cba  jal         func_7932E8
label_836480:
    if (ctx->pc == 0x836480u) {
        ctx->pc = 0x836480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83647Cu;
        // 0x836480: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836484u;
        goto label_836484;
    }
    ctx->pc = 0x83647Cu;
    SET_GPR_U32(ctx, 31, 0x836484u);
    ctx->pc = 0x836480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83647Cu;
    // 0x836480: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x83647Cu, 0x836484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836484u;
label_836484:
    // 0x836484: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x836484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836488:
    // 0x836488: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x836488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83648c:
    // 0x83648c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83648cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_836490:
    // 0x836490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x836490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_836494:
    // 0x836494: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x836494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_836498:
    // 0x836498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83649c:
    // 0x83649c: 0x3e00008  jr          $ra
label_8364a0:
    if (ctx->pc == 0x8364A0u) {
        ctx->pc = 0x8364A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83649Cu;
        // 0x8364a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8364A4u;
        goto label_8364a4;
    }
    ctx->pc = 0x83649Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8364A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83649Cu;
        // 0x8364a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83649Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8364A4u;
label_8364a4:
    // 0x8364a4: 0x0  nop
    ctx->pc = 0x8364a4u;
    // NOP
label_8364a8:
    // 0x8364a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8364a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8364ac:
    // 0x8364ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8364acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8364b0:
    // 0x8364b0: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x8364b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_8364b4:
    // 0x8364b4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_8364b8:
    if (ctx->pc == 0x8364B8u) {
        ctx->pc = 0x8364B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364B4u;
        // 0x8364b8: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8364BCu;
        goto label_8364bc;
    }
    ctx->pc = 0x8364B4u;
    {
        const bool branch_taken_0x8364b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364B4u;
        // 0x8364b8: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364b4) {
            ctx->pc = 0x836524u;
            goto label_836524;
        }
    }
    ctx->pc = 0x8364BCu;
label_8364bc:
    // 0x8364bc: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x8364bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_8364c0:
    // 0x8364c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x8364c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8364c4:
    // 0x8364c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x8364c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_8364c8:
    // 0x8364c8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_8364cc:
    if (ctx->pc == 0x8364CCu) {
        ctx->pc = 0x8364CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364C8u;
        // 0x8364cc: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8364D0u;
        goto label_8364d0;
    }
    ctx->pc = 0x8364C8u;
    {
        const bool branch_taken_0x8364c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364C8u;
        // 0x8364cc: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364c8) {
            ctx->pc = 0x836528u;
            goto label_836528;
        }
    }
    ctx->pc = 0x8364D0u;
label_8364d0:
    // 0x8364d0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x8364d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8364d4:
    // 0x8364d4: 0x24a80004  addiu       $t0, $a1, 0x4
    ctx->pc = 0x8364d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_8364d8:
    // 0x8364d8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x8364d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_8364dc:
    // 0x8364dc: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x8364dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8364e0:
    // 0x8364e0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x8364e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_8364e4:
    // 0x8364e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_8364e8:
    if (ctx->pc == 0x8364E8u) {
        ctx->pc = 0x8364E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364E4u;
        // 0x8364e8: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8364ECu;
        goto label_8364ec;
    }
    ctx->pc = 0x8364E4u;
    {
        const bool branch_taken_0x8364e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364E4u;
        // 0x8364e8: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364e4) {
            ctx->pc = 0x8364F4u;
            goto label_8364f4;
        }
    }
    ctx->pc = 0x8364ECu;
label_8364ec:
    // 0x8364ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_8364f0:
    if (ctx->pc == 0x8364F0u) {
        ctx->pc = 0x8364F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364ECu;
        // 0x8364f0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8364F4u;
        goto label_8364f4;
    }
    ctx->pc = 0x8364ECu;
    {
        const bool branch_taken_0x8364ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364ECu;
        // 0x8364f0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364ec) {
            ctx->pc = 0x836500u;
            goto label_836500;
        }
    }
    ctx->pc = 0x8364F4u;
label_8364f4:
    // 0x8364f4: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x8364f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8364f8:
    // 0x8364f8: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x8364f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_8364fc:
    // 0x8364fc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x8364fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_836500:
    // 0x836500: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x836500u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_836504:
    // 0x836504: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x836504u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_836508:
    // 0x836508: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x836508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_83650c:
    // 0x83650c: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x83650cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_836510:
    // 0x836510: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x836510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836514:
    // 0x836514: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_836518:
    if (ctx->pc == 0x836518u) {
        ctx->pc = 0x836518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836514u;
        // 0x836518: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83651Cu;
        goto label_83651c;
    }
    ctx->pc = 0x836514u;
    {
        const bool branch_taken_0x836514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836514u;
        // 0x836518: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836514) {
            ctx->pc = 0x8364D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8364d8;
        }
    }
    ctx->pc = 0x83651Cu;
label_83651c:
    // 0x83651c: 0x10000003  b           . + 4 + (0x3 << 2)
label_836520:
    if (ctx->pc == 0x836520u) {
        ctx->pc = 0x836520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83651Cu;
        // 0x836520: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836524u;
        goto label_836524;
    }
    ctx->pc = 0x83651Cu;
    {
        const bool branch_taken_0x83651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83651Cu;
        // 0x836520: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83651c) {
            ctx->pc = 0x83652Cu;
            goto label_83652c;
        }
    }
    ctx->pc = 0x836524u;
label_836524:
    // 0x836524: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x836524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_836528:
    // 0x836528: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x836528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_83652c:
    // 0x83652c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_836530:
    if (ctx->pc == 0x836530u) {
        ctx->pc = 0x836530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83652Cu;
        // 0x836530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836534u;
        goto label_836534;
    }
    ctx->pc = 0x83652Cu;
    {
        const bool branch_taken_0x83652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83652Cu;
        // 0x836530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83652c) {
            ctx->pc = 0x836540u;
            goto label_836540;
        }
    }
    ctx->pc = 0x836534u;
label_836534:
    // 0x836534: 0xc1e26cc  jal         func_789B30
label_836538:
    if (ctx->pc == 0x836538u) {
        ctx->pc = 0x836538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836534u;
        // 0x836538: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83653Cu;
        goto label_83653c;
    }
    ctx->pc = 0x836534u;
    SET_GPR_U32(ctx, 31, 0x83653Cu);
    ctx->pc = 0x836538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836534u;
    // 0x836538: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x836534u, 0x83653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83653Cu;
label_83653c:
    // 0x83653c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83653cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_836540:
    // 0x836540: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x836540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836544:
    // 0x836544: 0x3e00008  jr          $ra
label_836548:
    if (ctx->pc == 0x836548u) {
        ctx->pc = 0x836548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836544u;
        // 0x836548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83654Cu;
        goto label_83654c;
    }
    ctx->pc = 0x836544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836544u;
        // 0x836548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83654Cu;
label_83654c:
    // 0x83654c: 0x0  nop
    ctx->pc = 0x83654cu;
    // NOP
label_836550:
    // 0x836550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x836550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_836554:
    // 0x836554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x836554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_836558:
    // 0x836558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x836558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_83655c:
    // 0x83655c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_836560:
    // 0x836560: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x836560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_836564:
    // 0x836564: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_836568:
    if (ctx->pc == 0x836568u) {
        ctx->pc = 0x836568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836564u;
        // 0x836568: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83656Cu;
        goto label_83656c;
    }
    ctx->pc = 0x836564u;
    {
        const bool branch_taken_0x836564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836564u;
        // 0x836568: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836564) {
            ctx->pc = 0x836580u;
            goto label_836580;
        }
    }
    ctx->pc = 0x83656Cu;
label_83656c:
    // 0x83656c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x83656cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_836570:
    // 0x836570: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x836570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_836574:
    // 0x836574: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x836574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_836578:
    // 0x836578: 0x10000002  b           . + 4 + (0x2 << 2)
label_83657c:
    if (ctx->pc == 0x83657Cu) {
        ctx->pc = 0x83657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836578u;
        // 0x83657c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836580u;
        goto label_836580;
    }
    ctx->pc = 0x836578u;
    {
        const bool branch_taken_0x836578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836578u;
        // 0x83657c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836578) {
            ctx->pc = 0x836584u;
            goto label_836584;
        }
    }
    ctx->pc = 0x836580u;
label_836580:
    // 0x836580: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x836580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_836584:
    // 0x836584: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x836584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_836588:
    // 0x836588: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_83658c:
    if (ctx->pc == 0x83658Cu) {
        ctx->pc = 0x83658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836588u;
        // 0x83658c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836590u;
        goto label_836590;
    }
    ctx->pc = 0x836588u;
    {
        const bool branch_taken_0x836588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836588) {
            ctx->pc = 0x83658Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836588u;
            // 0x83658c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8365ACu;
            goto label_8365ac;
        }
    }
    ctx->pc = 0x836590u;
label_836590:
    // 0x836590: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x836590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_836594:
    // 0x836594: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
label_836598:
    if (ctx->pc == 0x836598u) {
        ctx->pc = 0x836598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836594u;
        // 0x836598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83659Cu;
        goto label_83659c;
    }
    ctx->pc = 0x836594u;
    {
        const bool branch_taken_0x836594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x836598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836594u;
        // 0x836598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836594) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x83659Cu;
label_83659c:
    // 0x83659c: 0xc1e2786  jal         func_789E18
label_8365a0:
    if (ctx->pc == 0x8365A0u) {
        ctx->pc = 0x8365A4u;
        goto label_8365a4;
    }
    ctx->pc = 0x83659Cu;
    SET_GPR_U32(ctx, 31, 0x8365A4u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x83659Cu, 0x8365A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8365A4u;
label_8365a4:
    // 0x8365a4: 0x10000043  b           . + 4 + (0x43 << 2)
label_8365a8:
    if (ctx->pc == 0x8365A8u) {
        ctx->pc = 0x8365A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365A4u;
        // 0x8365a8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365ACu;
        goto label_8365ac;
    }
    ctx->pc = 0x8365A4u;
    {
        const bool branch_taken_0x8365a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365A4u;
        // 0x8365a8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365a4) {
            ctx->pc = 0x8366B4u;
            goto label_8366b4;
        }
    }
    ctx->pc = 0x8365ACu;
label_8365ac:
    // 0x8365ac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_8365b0:
    if (ctx->pc == 0x8365B0u) {
        ctx->pc = 0x8365B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ACu;
        // 0x8365b0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365B4u;
        goto label_8365b4;
    }
    ctx->pc = 0x8365ACu;
    {
        const bool branch_taken_0x8365ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ACu;
        // 0x8365b0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365ac) {
            ctx->pc = 0x83663Cu;
            goto label_83663c;
        }
    }
    ctx->pc = 0x8365B4u;
label_8365b4:
    // 0x8365b4: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
label_8365b8:
    if (ctx->pc == 0x8365B8u) {
        ctx->pc = 0x8365B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365B4u;
        // 0x8365b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365BCu;
        goto label_8365bc;
    }
    ctx->pc = 0x8365B4u;
    {
        const bool branch_taken_0x8365b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8365b4) {
            ctx->pc = 0x8365B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8365B4u;
            // 0x8365b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366C8u;
            goto label_8366c8;
        }
    }
    ctx->pc = 0x8365BCu;
label_8365bc:
    // 0x8365bc: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x8365bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_8365c0:
    // 0x8365c0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x8365c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_8365c4:
    // 0x8365c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_8365c8:
    if (ctx->pc == 0x8365C8u) {
        ctx->pc = 0x8365C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365C4u;
        // 0x8365c8: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365CCu;
        goto label_8365cc;
    }
    ctx->pc = 0x8365C4u;
    {
        const bool branch_taken_0x8365c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365C4u;
        // 0x8365c8: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365c4) {
            ctx->pc = 0x836624u;
            goto label_836624;
        }
    }
    ctx->pc = 0x8365CCu;
label_8365cc:
    // 0x8365cc: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x8365ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_8365d0:
    // 0x8365d0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_8365d4:
    if (ctx->pc == 0x8365D4u) {
        ctx->pc = 0x8365D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365D0u;
        // 0x8365d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365D8u;
        goto label_8365d8;
    }
    ctx->pc = 0x8365D0u;
    {
        const bool branch_taken_0x8365d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365D0u;
        // 0x8365d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365d0) {
            ctx->pc = 0x836624u;
            goto label_836624;
        }
    }
    ctx->pc = 0x8365D8u;
label_8365d8:
    // 0x8365d8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x8365d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8365dc:
    // 0x8365dc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x8365dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8365e0:
    // 0x8365e0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x8365e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_8365e4:
    // 0x8365e4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x8365e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8365e8:
    // 0x8365e8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x8365e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_8365ec:
    // 0x8365ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_8365f0:
    if (ctx->pc == 0x8365F0u) {
        ctx->pc = 0x8365F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ECu;
        // 0x8365f0: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365F4u;
        goto label_8365f4;
    }
    ctx->pc = 0x8365ECu;
    {
        const bool branch_taken_0x8365ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365ECu;
        // 0x8365f0: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365ec) {
            ctx->pc = 0x8365FCu;
            goto label_8365fc;
        }
    }
    ctx->pc = 0x8365F4u;
label_8365f4:
    // 0x8365f4: 0x10000004  b           . + 4 + (0x4 << 2)
label_8365f8:
    if (ctx->pc == 0x8365F8u) {
        ctx->pc = 0x8365F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365F4u;
        // 0x8365f8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8365FCu;
        goto label_8365fc;
    }
    ctx->pc = 0x8365F4u;
    {
        const bool branch_taken_0x8365f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8365F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8365F4u;
        // 0x8365f8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8365f4) {
            ctx->pc = 0x836608u;
            goto label_836608;
        }
    }
    ctx->pc = 0x8365FCu;
label_8365fc:
    // 0x8365fc: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x8365fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836600:
    // 0x836600: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x836600u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_836604:
    // 0x836604: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x836604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_836608:
    // 0x836608: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x836608u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_83660c:
    // 0x83660c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x83660cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_836610:
    // 0x836610: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x836610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_836614:
    // 0x836614: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x836614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_836618:
    // 0x836618: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x836618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83661c:
    // 0x83661c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_836620:
    if (ctx->pc == 0x836620u) {
        ctx->pc = 0x836620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83661Cu;
        // 0x836620: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836624u;
        goto label_836624;
    }
    ctx->pc = 0x83661Cu;
    {
        const bool branch_taken_0x83661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83661Cu;
        // 0x836620: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83661c) {
            ctx->pc = 0x8365E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8365e0;
        }
    }
    ctx->pc = 0x836624u;
label_836624:
    // 0x836624: 0xc1e274c  jal         func_789D30
label_836628:
    if (ctx->pc == 0x836628u) {
        ctx->pc = 0x836628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836624u;
        // 0x836628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83662Cu;
        goto label_83662c;
    }
    ctx->pc = 0x836624u;
    SET_GPR_U32(ctx, 31, 0x83662Cu);
    ctx->pc = 0x836628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836624u;
    // 0x836628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789D30u, 0x836624u, 0x83662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83662Cu;
label_83662c:
    // 0x83662c: 0x4420021  bltzl       $v0, . + 4 + (0x21 << 2)
label_836630:
    if (ctx->pc == 0x836630u) {
        ctx->pc = 0x836630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83662Cu;
        // 0x836630: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836634u;
        goto label_836634;
    }
    ctx->pc = 0x83662Cu;
    {
        const bool branch_taken_0x83662c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x83662c) {
            ctx->pc = 0x836630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83662Cu;
            // 0x836630: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366B4u;
            goto label_8366b4;
        }
    }
    ctx->pc = 0x836634u;
label_836634:
    // 0x836634: 0x10000020  b           . + 4 + (0x20 << 2)
label_836638:
    if (ctx->pc == 0x836638u) {
        ctx->pc = 0x836638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836634u;
        // 0x836638: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83663Cu;
        goto label_83663c;
    }
    ctx->pc = 0x836634u;
    {
        const bool branch_taken_0x836634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836634u;
        // 0x836638: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836634) {
            ctx->pc = 0x8366B8u;
            goto label_8366b8;
        }
    }
    ctx->pc = 0x83663Cu;
label_83663c:
    // 0x83663c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_836640:
    if (ctx->pc == 0x836640u) {
        ctx->pc = 0x836640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83663Cu;
        // 0x836640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836644u;
        goto label_836644;
    }
    ctx->pc = 0x83663Cu;
    {
        const bool branch_taken_0x83663c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83663Cu;
        // 0x836640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83663c) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x836644u;
label_836644:
    // 0x836644: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x836644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_836648:
    // 0x836648: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_83664c:
    if (ctx->pc == 0x83664Cu) {
        ctx->pc = 0x83664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836648u;
        // 0x83664c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836650u;
        goto label_836650;
    }
    ctx->pc = 0x836648u;
    {
        const bool branch_taken_0x836648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836648u;
        // 0x83664c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836648) {
            ctx->pc = 0x8366ACu;
            goto label_8366ac;
        }
    }
    ctx->pc = 0x836650u;
label_836650:
    // 0x836650: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x836650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_836654:
    // 0x836654: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_836658:
    if (ctx->pc == 0x836658u) {
        ctx->pc = 0x836658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836654u;
        // 0x836658: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83665Cu;
        goto label_83665c;
    }
    ctx->pc = 0x836654u;
    {
        const bool branch_taken_0x836654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836654u;
        // 0x836658: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836654) {
            ctx->pc = 0x8366ACu;
            goto label_8366ac;
        }
    }
    ctx->pc = 0x83665Cu;
label_83665c:
    // 0x83665c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x83665cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_836660:
    // 0x836660: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x836660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_836664:
    // 0x836664: 0x0  nop
    ctx->pc = 0x836664u;
    // NOP
label_836668:
    // 0x836668: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x836668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83666c:
    // 0x83666c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x83666cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_836670:
    // 0x836670: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x836670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_836674:
    // 0x836674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_836678:
    if (ctx->pc == 0x836678u) {
        ctx->pc = 0x836678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836674u;
        // 0x836678: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83667Cu;
        goto label_83667c;
    }
    ctx->pc = 0x836674u;
    {
        const bool branch_taken_0x836674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836674u;
        // 0x836678: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836674) {
            ctx->pc = 0x836684u;
            goto label_836684;
        }
    }
    ctx->pc = 0x83667Cu;
label_83667c:
    // 0x83667c: 0x10000004  b           . + 4 + (0x4 << 2)
label_836680:
    if (ctx->pc == 0x836680u) {
        ctx->pc = 0x836680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83667Cu;
        // 0x836680: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836684u;
        goto label_836684;
    }
    ctx->pc = 0x83667Cu;
    {
        const bool branch_taken_0x83667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83667Cu;
        // 0x836680: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83667c) {
            ctx->pc = 0x836690u;
            goto label_836690;
        }
    }
    ctx->pc = 0x836684u;
label_836684:
    // 0x836684: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x836684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836688:
    // 0x836688: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x836688u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_83668c:
    // 0x83668c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x83668cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_836690:
    // 0x836690: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x836690u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_836694:
    // 0x836694: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x836694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_836698:
    // 0x836698: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x836698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_83669c:
    // 0x83669c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x83669cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_8366a0:
    // 0x8366a0: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x8366a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8366a4:
    // 0x8366a4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_8366a8:
    if (ctx->pc == 0x8366A8u) {
        ctx->pc = 0x8366A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366A4u;
        // 0x8366a8: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366ACu;
        goto label_8366ac;
    }
    ctx->pc = 0x8366A4u;
    {
        const bool branch_taken_0x8366a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8366A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366A4u;
        // 0x8366a8: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366a4) {
            ctx->pc = 0x836668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836668;
        }
    }
    ctx->pc = 0x8366ACu;
label_8366ac:
    // 0x8366ac: 0xc1e27e8  jal         func_789FA0
label_8366b0:
    if (ctx->pc == 0x8366B0u) {
        ctx->pc = 0x8366B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366ACu;
        // 0x8366b0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366B4u;
        goto label_8366b4;
    }
    ctx->pc = 0x8366ACu;
    SET_GPR_U32(ctx, 31, 0x8366B4u);
    ctx->pc = 0x8366B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8366ACu;
    // 0x8366b0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789FA0u, 0x8366ACu, 0x8366B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8366B4u;
label_8366b4:
    // 0x8366b4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8366b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8366b8:
    // 0x8366b8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_8366bc:
    if (ctx->pc == 0x8366BCu) {
        ctx->pc = 0x8366BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366B8u;
        // 0x8366bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366C0u;
        goto label_8366c0;
    }
    ctx->pc = 0x8366B8u;
    {
        const bool branch_taken_0x8366b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8366b8) {
            ctx->pc = 0x8366BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8366B8u;
            // 0x8366bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8366C8u;
            goto label_8366c8;
        }
    }
    ctx->pc = 0x8366C0u;
label_8366c0:
    // 0x8366c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_8366c4:
    if (ctx->pc == 0x8366C4u) {
        ctx->pc = 0x8366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366C0u;
        // 0x8366c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366C8u;
        goto label_8366c8;
    }
    ctx->pc = 0x8366C0u;
    {
        const bool branch_taken_0x8366c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366C0u;
        // 0x8366c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366c0) {
            ctx->pc = 0x8366D4u;
            goto label_8366d4;
        }
    }
    ctx->pc = 0x8366C8u;
label_8366c8:
    // 0x8366c8: 0xc1e27b8  jal         func_789EE0
label_8366cc:
    if (ctx->pc == 0x8366CCu) {
        ctx->pc = 0x8366CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366C8u;
        // 0x8366cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366D0u;
        goto label_8366d0;
    }
    ctx->pc = 0x8366C8u;
    SET_GPR_U32(ctx, 31, 0x8366D0u);
    ctx->pc = 0x8366CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8366C8u;
    // 0x8366cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EE0u, 0x8366C8u, 0x8366D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8366D0u;
label_8366d0:
    // 0x8366d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8366d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8366d4:
    // 0x8366d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8366d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8366d8:
    // 0x8366d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8366d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8366dc:
    // 0x8366dc: 0x3e00008  jr          $ra
label_8366e0:
    if (ctx->pc == 0x8366E0u) {
        ctx->pc = 0x8366E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366DCu;
        // 0x8366e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8366E4u;
        goto label_8366e4;
    }
    ctx->pc = 0x8366DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8366E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366DCu;
        // 0x8366e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8366DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8366E4u;
label_8366e4:
    // 0x8366e4: 0x0  nop
    ctx->pc = 0x8366e4u;
    // NOP
label_8366e8:
    // 0x8366e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8366e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8366ec:
    // 0x8366ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8366ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_8366f0:
    // 0x8366f0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x8366f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_8366f4:
    // 0x8366f4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x8366f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_8366f8:
    // 0x8366f8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_8366fc:
    if (ctx->pc == 0x8366FCu) {
        ctx->pc = 0x8366FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366F8u;
        // 0x8366fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836700u;
        goto label_836700;
    }
    ctx->pc = 0x8366F8u;
    {
        const bool branch_taken_0x8366f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8366FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366F8u;
        // 0x8366fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366f8) {
            ctx->pc = 0x836738u;
            goto label_836738;
        }
    }
    ctx->pc = 0x836700u;
label_836700:
    // 0x836700: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x836700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_836704:
    // 0x836704: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x836704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_836708:
    // 0x836708: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x836708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_83670c:
    // 0x83670c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_836710:
    if (ctx->pc == 0x836710u) {
        ctx->pc = 0x836710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83670Cu;
        // 0x836710: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836714u;
        goto label_836714;
    }
    ctx->pc = 0x83670Cu;
    {
        const bool branch_taken_0x83670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83670Cu;
        // 0x836710: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83670c) {
            ctx->pc = 0x83671Cu;
            goto label_83671c;
        }
    }
    ctx->pc = 0x836714u;
label_836714:
    // 0x836714: 0x10000005  b           . + 4 + (0x5 << 2)
label_836718:
    if (ctx->pc == 0x836718u) {
        ctx->pc = 0x836718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836714u;
        // 0x836718: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83671Cu;
        goto label_83671c;
    }
    ctx->pc = 0x836714u;
    {
        const bool branch_taken_0x836714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836714u;
        // 0x836718: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836714) {
            ctx->pc = 0x83672Cu;
            goto label_83672c;
        }
    }
    ctx->pc = 0x83671Cu;
label_83671c:
    // 0x83671c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x83671cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836720:
    // 0x836720: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
label_836724:
    if (ctx->pc == 0x836724u) {
        ctx->pc = 0x836724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836720u;
        // 0x836724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836728u;
        goto label_836728;
    }
    ctx->pc = 0x836720u;
    {
        const bool branch_taken_0x836720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836720) {
            ctx->pc = 0x836724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836720u;
            // 0x836724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83672Cu;
            goto label_83672c;
        }
    }
    ctx->pc = 0x836728u;
label_836728:
    // 0x836728: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x836728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_83672c:
    // 0x83672c: 0xc1e2884  jal         func_78A210
label_836730:
    if (ctx->pc == 0x836730u) {
        ctx->pc = 0x836730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83672Cu;
        // 0x836730: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836734u;
        goto label_836734;
    }
    ctx->pc = 0x83672Cu;
    SET_GPR_U32(ctx, 31, 0x836734u);
    ctx->pc = 0x836730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83672Cu;
    // 0x836730: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A210u, 0x83672Cu, 0x836734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836734u;
label_836734:
    // 0x836734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x836734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836738:
    // 0x836738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x836738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_83673c:
    // 0x83673c: 0x3e00008  jr          $ra
label_836740:
    if (ctx->pc == 0x836740u) {
        ctx->pc = 0x836740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83673Cu;
        // 0x836740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836744u;
        goto label_836744;
    }
    ctx->pc = 0x83673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83673Cu;
        // 0x836740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836744u;
label_836744:
    // 0x836744: 0x0  nop
    ctx->pc = 0x836744u;
    // NOP
label_836748:
    // 0x836748: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x836748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_83674c:
    // 0x83674c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x83674cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_836750:
    // 0x836750: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x836750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836754:
    // 0x836754: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_836758:
    if (ctx->pc == 0x836758u) {
        ctx->pc = 0x836758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836754u;
        // 0x836758: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83675Cu;
        goto label_83675c;
    }
    ctx->pc = 0x836754u;
    {
        const bool branch_taken_0x836754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836754) {
            ctx->pc = 0x836758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836754u;
            // 0x836758: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836774u;
            goto label_836774;
        }
    }
    ctx->pc = 0x83675Cu;
label_83675c:
    // 0x83675c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x83675cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_836760:
    // 0x836760: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836764:
    // 0x836764: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_836768:
    if (ctx->pc == 0x836768u) {
        ctx->pc = 0x836768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836764u;
        // 0x836768: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83676Cu;
        goto label_83676c;
    }
    ctx->pc = 0x836764u;
    {
        const bool branch_taken_0x836764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836764) {
            ctx->pc = 0x836768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836764u;
            // 0x836768: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836774u;
            goto label_836774;
        }
    }
    ctx->pc = 0x83676Cu;
label_83676c:
    // 0x83676c: 0x3e00008  jr          $ra
label_836770:
    if (ctx->pc == 0x836770u) {
        ctx->pc = 0x836770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83676Cu;
        // 0x836770: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836774u;
        goto label_836774;
    }
    ctx->pc = 0x83676Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83676Cu;
        // 0x836770: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83676Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836774u;
label_836774:
    // 0x836774: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_836778:
    if (ctx->pc == 0x836778u) {
        ctx->pc = 0x83677Cu;
        goto label_83677c;
    }
    ctx->pc = 0x836774u;
    {
        const bool branch_taken_0x836774 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x836774) {
            ctx->pc = 0x8367BCu;
            goto label_8367bc;
        }
    }
    ctx->pc = 0x83677Cu;
label_83677c:
    // 0x83677c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x83677cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_836780:
    // 0x836780: 0x8082000c  lb          $v0, 0xC($a0)
    ctx->pc = 0x836780u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_836784:
    // 0x836784: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x836784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_836788:
    // 0x836788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x836788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_83678c:
    // 0x83678c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x83678cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836790:
    // 0x836790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_836794:
    if (ctx->pc == 0x836794u) {
        ctx->pc = 0x836794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836790u;
        // 0x836794: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836798u;
        goto label_836798;
    }
    ctx->pc = 0x836790u;
    {
        const bool branch_taken_0x836790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836790u;
        // 0x836794: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836790) {
            ctx->pc = 0x8367A4u;
            goto label_8367a4;
        }
    }
    ctx->pc = 0x836798u;
label_836798:
    // 0x836798: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x836798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_83679c:
    // 0x83679c: 0x10000005  b           . + 4 + (0x5 << 2)
label_8367a0:
    if (ctx->pc == 0x8367A0u) {
        ctx->pc = 0x8367A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83679Cu;
        // 0x8367a0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367A4u;
        goto label_8367a4;
    }
    ctx->pc = 0x83679Cu;
    {
        const bool branch_taken_0x83679c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8367A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83679Cu;
        // 0x8367a0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83679c) {
            ctx->pc = 0x8367B4u;
            goto label_8367b4;
        }
    }
    ctx->pc = 0x8367A4u;
label_8367a4:
    // 0x8367a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8367a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8367a8:
    // 0x8367a8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x8367a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8367ac:
    // 0x8367ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_8367b0:
    if (ctx->pc == 0x8367B0u) {
        ctx->pc = 0x8367B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367ACu;
        // 0x8367b0: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367B4u;
        goto label_8367b4;
    }
    ctx->pc = 0x8367ACu;
    {
        const bool branch_taken_0x8367ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8367ac) {
            ctx->pc = 0x8367B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8367ACu;
            // 0x8367b0: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8367B4u;
            goto label_8367b4;
        }
    }
    ctx->pc = 0x8367B4u;
label_8367b4:
    // 0x8367b4: 0x3e00008  jr          $ra
label_8367b8:
    if (ctx->pc == 0x8367B8u) {
        ctx->pc = 0x8367B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367B4u;
        // 0x8367b8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367BCu;
        goto label_8367bc;
    }
    ctx->pc = 0x8367B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8367B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367B4u;
        // 0x8367b8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8367B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8367BCu;
label_8367bc:
    // 0x8367bc: 0x3e00008  jr          $ra
label_8367c0:
    if (ctx->pc == 0x8367C0u) {
        ctx->pc = 0x8367C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367BCu;
        // 0x8367c0: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367C4u;
        goto label_8367c4;
    }
    ctx->pc = 0x8367BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8367C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367BCu;
        // 0x8367c0: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8367BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8367C4u;
label_8367c4:
    // 0x8367c4: 0x0  nop
    ctx->pc = 0x8367c4u;
    // NOP
label_8367c8:
    // 0x8367c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8367c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8367cc:
    // 0x8367cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8367ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_8367d0:
    // 0x8367d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8367d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8367d4:
    // 0x8367d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8367d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8367d8:
    // 0x8367d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x8367d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8367dc:
    // 0x8367dc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_8367e0:
    if (ctx->pc == 0x8367E0u) {
        ctx->pc = 0x8367E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367DCu;
        // 0x8367e0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367E4u;
        goto label_8367e4;
    }
    ctx->pc = 0x8367DCu;
    {
        const bool branch_taken_0x8367dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8367dc) {
            ctx->pc = 0x8367E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8367DCu;
            // 0x8367e0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83680Cu;
            goto label_83680c;
        }
    }
    ctx->pc = 0x8367E4u;
label_8367e4:
    // 0x8367e4: 0xc1e521a  jal         func_794868
label_8367e8:
    if (ctx->pc == 0x8367E8u) {
        ctx->pc = 0x8367ECu;
        goto label_8367ec;
    }
    ctx->pc = 0x8367E4u;
    SET_GPR_U32(ctx, 31, 0x8367ECu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x8367E4u, 0x8367ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8367ECu;
label_8367ec:
    // 0x8367ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8367ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8367f0:
    // 0x8367f0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x8367f0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_8367f4:
    // 0x8367f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_8367f8:
    if (ctx->pc == 0x8367F8u) {
        ctx->pc = 0x8367F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8367F4u;
        // 0x8367f8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8367FCu;
        goto label_8367fc;
    }
    ctx->pc = 0x8367F4u;
    {
        const bool branch_taken_0x8367f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8367f4) {
            ctx->pc = 0x8367F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8367F4u;
            // 0x8367f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8367FCu;
            goto label_8367fc;
        }
    }
    ctx->pc = 0x8367FCu;
label_8367fc:
    // 0x8367fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8367fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_836800:
    // 0x836800: 0x1010  mfhi        $v0
    ctx->pc = 0x836800u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_836804:
    // 0x836804: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x836804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_836808:
    // 0x836808: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x836808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_83680c:
    // 0x83680c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83680cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_836810:
    // 0x836810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_836814:
    // 0x836814: 0x3e00008  jr          $ra
label_836818:
    if (ctx->pc == 0x836818u) {
        ctx->pc = 0x836818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836814u;
        // 0x836818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83681Cu;
        goto label_83681c;
    }
    ctx->pc = 0x836814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836814u;
        // 0x836818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83681Cu;
label_83681c:
    // 0x83681c: 0x0  nop
    ctx->pc = 0x83681cu;
    // NOP
label_836820:
    // 0x836820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x836820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_836824:
    // 0x836824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x836824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_836828:
    // 0x836828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83682c:
    // 0x83682c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83682cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_836830:
    // 0x836830: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x836830u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_836834:
    // 0x836834: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x836834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_836838:
    // 0x836838: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x836838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83683c:
    // 0x83683c: 0x5060003d  beql        $v1, $zero, . + 4 + (0x3D << 2)
label_836840:
    if (ctx->pc == 0x836840u) {
        ctx->pc = 0x836840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83683Cu;
        // 0x836840: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836844u;
        goto label_836844;
    }
    ctx->pc = 0x83683Cu;
    {
        const bool branch_taken_0x83683c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83683c) {
            ctx->pc = 0x836840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83683Cu;
            // 0x836840: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836934u;
            goto label_836934;
        }
    }
    ctx->pc = 0x836844u;
label_836844:
    // 0x836844: 0xc1e521a  jal         func_794868
label_836848:
    if (ctx->pc == 0x836848u) {
        ctx->pc = 0x83684Cu;
        goto label_83684c;
    }
    ctx->pc = 0x836844u;
    SET_GPR_U32(ctx, 31, 0x83684Cu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x836844u, 0x83684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83684Cu;
label_83684c:
    // 0x83684c: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x83684cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_836850:
    // 0x836850: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x836850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836854:
    // 0x836854: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x836854u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_836858:
    // 0x836858: 0x82040003  lb          $a0, 0x3($s0)
    ctx->pc = 0x836858u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_83685c:
    // 0x83685c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x83685cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_836860:
    // 0x836860: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x836860u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_836864:
    // 0x836864: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x836864u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_836868:
    // 0x836868: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_83686c:
    if (ctx->pc == 0x83686Cu) {
        ctx->pc = 0x83686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836868u;
        // 0x83686c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x836870u;
        goto label_836870;
    }
    ctx->pc = 0x836868u;
    {
        const bool branch_taken_0x836868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x836868) {
            ctx->pc = 0x83686Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836868u;
            // 0x83686c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x836870u;
            goto label_836870;
        }
    }
    ctx->pc = 0x836870u;
label_836870:
    // 0x836870: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x836870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_836874:
    // 0x836874: 0x2810  mfhi        $a1
    ctx->pc = 0x836874u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_836878:
    // 0x836878: 0x1447000e  bne         $v0, $a3, . + 4 + (0xE << 2)
label_83687c:
    if (ctx->pc == 0x83687Cu) {
        ctx->pc = 0x83687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836878u;
        // 0x83687c: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836880u;
        goto label_836880;
    }
    ctx->pc = 0x836878u;
    {
        const bool branch_taken_0x836878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x83687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836878u;
        // 0x83687c: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836878) {
            ctx->pc = 0x8368B4u;
            goto label_8368b4;
        }
    }
    ctx->pc = 0x836880u;
label_836880:
    // 0x836880: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x836880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_836884:
    // 0x836884: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x836884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_836888:
    // 0x836888: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x836888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_83688c:
    // 0x83688c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x83688cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_836890:
    // 0x836890: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x836890u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_836894:
    // 0x836894: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x836894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_836898:
    // 0x836898: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x836898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_83689c:
    // 0x83689c: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x83689cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_8368a0:
    // 0x8368a0: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x8368a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_8368a4:
    // 0x8368a4: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x8368a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_8368a8:
    // 0x8368a8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8368a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8368ac:
    // 0x8368ac: 0x10000010  b           . + 4 + (0x10 << 2)
label_8368b0:
    if (ctx->pc == 0x8368B0u) {
        ctx->pc = 0x8368B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8368ACu;
        // 0x8368b0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8368B4u;
        goto label_8368b4;
    }
    ctx->pc = 0x8368ACu;
    {
        const bool branch_taken_0x8368ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8368B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8368ACu;
        // 0x8368b0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8368ac) {
            ctx->pc = 0x8368F0u;
            goto label_8368f0;
        }
    }
    ctx->pc = 0x8368B4u;
label_8368b4:
    // 0x8368b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x8368b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_8368b8:
    // 0x8368b8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x8368b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_8368bc:
    // 0x8368bc: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x8368bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_8368c0:
    // 0x8368c0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x8368c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_8368c4:
    // 0x8368c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8368c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_8368c8:
    // 0x8368c8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x8368c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_8368cc:
    // 0x8368cc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x8368ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_8368d0:
    // 0x8368d0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x8368d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_8368d4:
    // 0x8368d4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x8368d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_8368d8:
    // 0x8368d8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x8368d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_8368dc:
    // 0x8368dc: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x8368dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_8368e0:
    // 0x8368e0: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x8368e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_8368e4:
    // 0x8368e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8368e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_8368e8:
    // 0x8368e8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8368e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_8368ec:
    // 0x8368ec: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x8368ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_8368f0:
    // 0x8368f0: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x8368f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_8368f4:
    // 0x8368f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x8368f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8368f8:
    // 0x8368f8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x8368f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8368fc:
    // 0x8368fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8368fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_836900:
    // 0x836900: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x836900u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_836904:
    // 0x836904: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x836904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_836908:
    // 0x836908: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x836908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_83690c:
    // 0x83690c: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x83690cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
label_836910:
    // 0x836910: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x836910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_836914:
    // 0x836914: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_836918:
    if (ctx->pc == 0x836918u) {
        ctx->pc = 0x836918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836914u;
        // 0x836918: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83691Cu;
        goto label_83691c;
    }
    ctx->pc = 0x836914u;
    {
        const bool branch_taken_0x836914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836914u;
        // 0x836918: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836914) {
            ctx->pc = 0x83692Cu;
            goto label_83692c;
        }
    }
    ctx->pc = 0x83691Cu;
label_83691c:
    // 0x83691c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836920:
    // 0x836920: 0xa6000008  sh          $zero, 0x8($s0)
    ctx->pc = 0x836920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 0));
label_836924:
    // 0x836924: 0x10000002  b           . + 4 + (0x2 << 2)
label_836928:
    if (ctx->pc == 0x836928u) {
        ctx->pc = 0x836928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836924u;
        // 0x836928: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83692Cu;
        goto label_83692c;
    }
    ctx->pc = 0x836924u;
    {
        const bool branch_taken_0x836924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836924u;
        // 0x836928: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836924) {
            ctx->pc = 0x836930u;
            goto label_836930;
        }
    }
    ctx->pc = 0x83692Cu;
label_83692c:
    // 0x83692c: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x83692cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_836930:
    // 0x836930: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x836930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_836934:
    // 0x836934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x836934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_836938:
    // 0x836938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83693c:
    // 0x83693c: 0x3e00008  jr          $ra
label_836940:
    if (ctx->pc == 0x836940u) {
        ctx->pc = 0x836940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83693Cu;
        // 0x836940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836944u;
        goto label_836944;
    }
    ctx->pc = 0x83693Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83693Cu;
        // 0x836940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83693Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836944u;
label_836944:
    // 0x836944: 0x0  nop
    ctx->pc = 0x836944u;
    // NOP
label_836948:
    // 0x836948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x836948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83694c:
    // 0x83694c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_836950:
    // 0x836950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_836954:
    // 0x836954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x836954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_836958:
    // 0x836958: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x836958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83695c:
    // 0x83695c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_836960:
    if (ctx->pc == 0x836960u) {
        ctx->pc = 0x836960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83695Cu;
        // 0x836960: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836964u;
        goto label_836964;
    }
    ctx->pc = 0x83695Cu;
    {
        const bool branch_taken_0x83695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83695c) {
            ctx->pc = 0x836960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83695Cu;
            // 0x836960: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369DCu;
            goto label_8369dc;
        }
    }
    ctx->pc = 0x836964u;
label_836964:
    // 0x836964: 0xc1e521a  jal         func_794868
label_836968:
    if (ctx->pc == 0x836968u) {
        ctx->pc = 0x83696Cu;
        goto label_83696c;
    }
    ctx->pc = 0x836964u;
    SET_GPR_U32(ctx, 31, 0x83696Cu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x836964u, 0x83696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83696Cu;
label_83696c:
    // 0x83696c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x83696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_836970:
    // 0x836970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x836970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836974:
    // 0x836974: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x836974u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_836978:
    // 0x836978: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_83697c:
    if (ctx->pc == 0x83697Cu) {
        ctx->pc = 0x83697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836978u;
        // 0x83697c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x836980u;
        goto label_836980;
    }
    ctx->pc = 0x836978u;
    {
        const bool branch_taken_0x836978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x836978) {
            ctx->pc = 0x83697Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836978u;
            // 0x83697c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x836980u;
            goto label_836980;
        }
    }
    ctx->pc = 0x836980u;
label_836980:
    // 0x836980: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x836980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_836984:
    // 0x836984: 0x3810  mfhi        $a3
    ctx->pc = 0x836984u;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_836988:
    // 0x836988: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_83698c:
    if (ctx->pc == 0x83698Cu) {
        ctx->pc = 0x83698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836988u;
        // 0x83698c: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836990u;
        goto label_836990;
    }
    ctx->pc = 0x836988u;
    {
        const bool branch_taken_0x836988 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836988u;
        // 0x83698c: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836988) {
            ctx->pc = 0x8369D8u;
            goto label_8369d8;
        }
    }
    ctx->pc = 0x836990u;
label_836990:
    // 0x836990: 0x80c40010  lb          $a0, 0x10($a2)
    ctx->pc = 0x836990u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
label_836994:
    // 0x836994: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x836994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_836998:
    // 0x836998: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_83699c:
    if (ctx->pc == 0x83699Cu) {
        ctx->pc = 0x83699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836998u;
        // 0x83699c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8369A0u;
        goto label_8369a0;
    }
    ctx->pc = 0x836998u;
    {
        const bool branch_taken_0x836998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836998) {
            ctx->pc = 0x83699Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836998u;
            // 0x83699c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369A8u;
            goto label_8369a8;
        }
    }
    ctx->pc = 0x8369A0u;
label_8369a0:
    // 0x8369a0: 0x1000000c  b           . + 4 + (0xC << 2)
label_8369a4:
    if (ctx->pc == 0x8369A4u) {
        ctx->pc = 0x8369A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369A0u;
        // 0x8369a4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8369A8u;
        goto label_8369a8;
    }
    ctx->pc = 0x8369A0u;
    {
        const bool branch_taken_0x8369a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8369A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369A0u;
        // 0x8369a4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8369a0) {
            ctx->pc = 0x8369D4u;
            goto label_8369d4;
        }
    }
    ctx->pc = 0x8369A8u;
label_8369a8:
    // 0x8369a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8369a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_8369ac:
    // 0x8369ac: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8369acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8369b0:
    // 0x8369b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_8369b4:
    if (ctx->pc == 0x8369B4u) {
        ctx->pc = 0x8369B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369B0u;
        // 0x8369b4: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8369B8u;
        goto label_8369b8;
    }
    ctx->pc = 0x8369B0u;
    {
        const bool branch_taken_0x8369b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8369B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369B0u;
        // 0x8369b4: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8369b0) {
            ctx->pc = 0x8369D8u;
            goto label_8369d8;
        }
    }
    ctx->pc = 0x8369B8u;
label_8369b8:
    // 0x8369b8: 0x80430010  lb          $v1, 0x10($v0)
    ctx->pc = 0x8369b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_8369bc:
    // 0x8369bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8369bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8369c0:
    // 0x8369c0: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x8369c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_8369c4:
    // 0x8369c4: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
label_8369c8:
    if (ctx->pc == 0x8369C8u) {
        ctx->pc = 0x8369C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369C4u;
        // 0x8369c8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8369CCu;
        goto label_8369cc;
    }
    ctx->pc = 0x8369C4u;
    {
        const bool branch_taken_0x8369c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8369c4) {
            ctx->pc = 0x8369C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8369C4u;
            // 0x8369c8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8369a8;
        }
    }
    ctx->pc = 0x8369CCu;
label_8369cc:
    // 0x8369cc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8369ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8369d0:
    // 0x8369d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x8369d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_8369d4:
    // 0x8369d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x8369d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_8369d8:
    // 0x8369d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x8369d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8369dc:
    // 0x8369dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8369dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8369e0:
    // 0x8369e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8369e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8369e4:
    // 0x8369e4: 0x3e00008  jr          $ra
label_8369e8:
    if (ctx->pc == 0x8369E8u) {
        ctx->pc = 0x8369E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369E4u;
        // 0x8369e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8369ECu;
        goto label_8369ec;
    }
    ctx->pc = 0x8369E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8369E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369E4u;
        // 0x8369e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8369E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8369ECu;
label_8369ec:
    // 0x8369ec: 0x0  nop
    ctx->pc = 0x8369ecu;
    // NOP
label_8369f0:
    // 0x8369f0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x8369f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_8369f4:
    // 0x8369f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8369f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8369f8:
    // 0x8369f8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x8369f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8369fc:
    // 0x8369fc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_836a00:
    if (ctx->pc == 0x836A00u) {
        ctx->pc = 0x836A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369FCu;
        // 0x836a00: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A04u;
        goto label_836a04;
    }
    ctx->pc = 0x8369FCu;
    {
        const bool branch_taken_0x8369fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8369fc) {
            ctx->pc = 0x836A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8369FCu;
            // 0x836a00: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A34u;
            goto label_836a34;
        }
    }
    ctx->pc = 0x836A04u;
label_836a04:
    // 0x836a04: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x836a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_836a08:
    // 0x836a08: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836a0c:
    // 0x836a0c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_836a10:
    if (ctx->pc == 0x836A10u) {
        ctx->pc = 0x836A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A0Cu;
        // 0x836a10: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A14u;
        goto label_836a14;
    }
    ctx->pc = 0x836A0Cu;
    {
        const bool branch_taken_0x836a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836a0c) {
            ctx->pc = 0x836A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A0Cu;
            // 0x836a10: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A34u;
            goto label_836a34;
        }
    }
    ctx->pc = 0x836A14u;
label_836a14:
    // 0x836a14: 0x80820010  lb          $v0, 0x10($a0)
    ctx->pc = 0x836a14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
label_836a18:
    // 0x836a18: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_836a1c:
    if (ctx->pc == 0x836A1Cu) {
        ctx->pc = 0x836A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A18u;
        // 0x836a1c: 0xa0800011  sb          $zero, 0x11($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A20u;
        goto label_836a20;
    }
    ctx->pc = 0x836A18u;
    {
        const bool branch_taken_0x836a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836a18) {
            ctx->pc = 0x836A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A18u;
            // 0x836a1c: 0xa0800011  sb          $zero, 0x11($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A54u;
            goto label_836a54;
        }
    }
    ctx->pc = 0x836A20u;
label_836a20:
    // 0x836a20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x836a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836a24:
    // 0x836a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836a28:
    // 0x836a28: 0xa0830011  sb          $v1, 0x11($a0)
    ctx->pc = 0x836a28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 3));
label_836a2c:
    // 0x836a2c: 0x3e00008  jr          $ra
label_836a30:
    if (ctx->pc == 0x836A30u) {
        ctx->pc = 0x836A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A2Cu;
        // 0x836a30: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A34u;
        goto label_836a34;
    }
    ctx->pc = 0x836A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A2Cu;
        // 0x836a30: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836A34u;
label_836a34:
    // 0x836a34: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x836a34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836a38:
    // 0x836a38: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_836a3c:
    if (ctx->pc == 0x836A3Cu) {
        ctx->pc = 0x836A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A38u;
        // 0x836a3c: 0xa0800011  sb          $zero, 0x11($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A40u;
        goto label_836a40;
    }
    ctx->pc = 0x836A38u;
    {
        const bool branch_taken_0x836a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836a38) {
            ctx->pc = 0x836A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A38u;
            // 0x836a3c: 0xa0800011  sb          $zero, 0x11($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A54u;
            goto label_836a54;
        }
    }
    ctx->pc = 0x836A40u;
label_836a40:
    // 0x836a40: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x836a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_836a44:
    // 0x836a44: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_836a48:
    // 0x836a48: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_836a4c:
    if (ctx->pc == 0x836A4Cu) {
        ctx->pc = 0x836A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A48u;
        // 0x836a4c: 0xa0800010  sb          $zero, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A50u;
        goto label_836a50;
    }
    ctx->pc = 0x836A48u;
    {
        const bool branch_taken_0x836a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836a48) {
            ctx->pc = 0x836A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A48u;
            // 0x836a4c: 0xa0800010  sb          $zero, 0x10($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A50u;
            goto label_836a50;
        }
    }
    ctx->pc = 0x836A50u;
label_836a50:
    // 0x836a50: 0xa0800011  sb          $zero, 0x11($a0)
    ctx->pc = 0x836a50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
label_836a54:
    // 0x836a54: 0x3e00008  jr          $ra
label_836a58:
    if (ctx->pc == 0x836A58u) {
        ctx->pc = 0x836A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A54u;
        // 0x836a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A5Cu;
        goto label_836a5c;
    }
    ctx->pc = 0x836A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A54u;
        // 0x836a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836A5Cu;
label_836a5c:
    // 0x836a5c: 0x0  nop
    ctx->pc = 0x836a5cu;
    // NOP
label_836a60:
    // 0x836a60: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x836a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_836a64:
    // 0x836a64: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_836a68:
    if (ctx->pc == 0x836A68u) {
        ctx->pc = 0x836A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A64u;
        // 0x836a68: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A6Cu;
        goto label_836a6c;
    }
    ctx->pc = 0x836A64u;
    {
        const bool branch_taken_0x836a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836a64) {
            ctx->pc = 0x836A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A64u;
            // 0x836a68: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836A6Cu;
            goto label_836a6c;
        }
    }
    ctx->pc = 0x836A6Cu;
label_836a6c:
    // 0x836a6c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x836a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_836a70:
    // 0x836a70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x836a70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_836a74:
    // 0x836a74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x836a74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_836a78:
    // 0x836a78: 0x0  nop
    ctx->pc = 0x836a78u;
    // NOP
label_836a7c:
    // 0x836a7c: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
label_836a80:
    if (ctx->pc == 0x836A80u) {
        ctx->pc = 0x836A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A7Cu;
        // 0x836a80: 0xa0800004  sb          $zero, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A84u;
        goto label_836a84;
    }
    ctx->pc = 0x836A7Cu;
    {
        const bool branch_taken_0x836a7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x836a7c) {
            ctx->pc = 0x836A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836A7Cu;
            // 0x836a80: 0xa0800004  sb          $zero, 0x4($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836AC8u;
            goto label_836ac8;
        }
    }
    ctx->pc = 0x836A84u;
label_836a84:
    // 0x836a84: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x836a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_836a88:
    // 0x836a88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_836a8c:
    // 0x836a8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x836a8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_836a90:
    // 0x836a90: 0x0  nop
    ctx->pc = 0x836a90u;
    // NOP
label_836a94:
    // 0x836a94: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_836a98:
    if (ctx->pc == 0x836A98u) {
        ctx->pc = 0x836A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A94u;
        // 0x836a98: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836A9Cu;
        goto label_836a9c;
    }
    ctx->pc = 0x836A94u;
    {
        const bool branch_taken_0x836a94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x836A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836A94u;
        // 0x836a98: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836a94) {
            ctx->pc = 0x836AB8u;
            goto label_836ab8;
        }
    }
    ctx->pc = 0x836A9Cu;
label_836a9c:
    // 0x836a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836aa0:
    // 0x836aa0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x836aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_836aa4:
    // 0x836aa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x836aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_836aa8:
    // 0x836aa8: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x836aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
label_836aac:
    // 0x836aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836ab0:
    // 0x836ab0: 0x3e00008  jr          $ra
label_836ab4:
    if (ctx->pc == 0x836AB4u) {
        ctx->pc = 0x836AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AB0u;
        // 0x836ab4: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x836AB8u;
        goto label_836ab8;
    }
    ctx->pc = 0x836AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AB0u;
        // 0x836ab4: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836AB8u;
label_836ab8:
    // 0x836ab8: 0xc4405470  lwc1        $f0, 0x5470($v0)
    ctx->pc = 0x836ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_836abc:
    // 0x836abc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x836abcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_836ac0:
    // 0x836ac0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x836ac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_836ac4:
    // 0x836ac4: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x836ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
label_836ac8:
    // 0x836ac8: 0x3e00008  jr          $ra
label_836acc:
    if (ctx->pc == 0x836ACCu) {
        ctx->pc = 0x836ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AC8u;
        // 0x836acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836AD0u;
        goto label_836ad0;
    }
    ctx->pc = 0x836AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AC8u;
        // 0x836acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836AD0u;
label_836ad0:
    // 0x836ad0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x836ad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_836ad4:
    // 0x836ad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x836ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836ad8:
    // 0x836ad8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x836ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_836adc:
    // 0x836adc: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_836ae0:
    if (ctx->pc == 0x836AE0u) {
        ctx->pc = 0x836AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836ADCu;
        // 0x836ae0: 0x823821  addu        $a3, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836AE4u;
        goto label_836ae4;
    }
    ctx->pc = 0x836ADCu;
    {
        const bool branch_taken_0x836adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x836AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836ADCu;
        // 0x836ae0: 0x823821  addu        $a3, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836adc) {
            ctx->pc = 0x836B2Cu;
            goto label_836b2c;
        }
    }
    ctx->pc = 0x836AE4u;
label_836ae4:
    // 0x836ae4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x836ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_836ae8:
    // 0x836ae8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_836aec:
    if (ctx->pc == 0x836AECu) {
        ctx->pc = 0x836AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AE8u;
        // 0x836aec: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836AF0u;
        goto label_836af0;
    }
    ctx->pc = 0x836AE8u;
    {
        const bool branch_taken_0x836ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836ae8) {
            ctx->pc = 0x836AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836AE8u;
            // 0x836aec: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836B00u;
            goto label_836b00;
        }
    }
    ctx->pc = 0x836AF0u;
label_836af0:
    // 0x836af0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x836af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_836af4:
    // 0x836af4: 0x1000000d  b           . + 4 + (0xD << 2)
label_836af8:
    if (ctx->pc == 0x836AF8u) {
        ctx->pc = 0x836AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AF4u;
        // 0x836af8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836AFCu;
        goto label_836afc;
    }
    ctx->pc = 0x836AF4u;
    {
        const bool branch_taken_0x836af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836AF4u;
        // 0x836af8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836af4) {
            ctx->pc = 0x836B2Cu;
            goto label_836b2c;
        }
    }
    ctx->pc = 0x836AFCu;
label_836afc:
    // 0x836afc: 0x0  nop
    ctx->pc = 0x836afcu;
    // NOP
label_836b00:
    // 0x836b00: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x836b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_836b04:
    // 0x836b04: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x836b04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_836b08:
    // 0x836b08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_836b0c:
    if (ctx->pc == 0x836B0Cu) {
        ctx->pc = 0x836B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B08u;
        // 0x836b0c: 0x62880  sll         $a1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B10u;
        goto label_836b10;
    }
    ctx->pc = 0x836B08u;
    {
        const bool branch_taken_0x836b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B08u;
        // 0x836b0c: 0x62880  sll         $a1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836b08) {
            ctx->pc = 0x836B2Cu;
            goto label_836b2c;
        }
    }
    ctx->pc = 0x836B10u;
label_836b10:
    // 0x836b10: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x836b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_836b14:
    // 0x836b14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x836b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_836b18:
    // 0x836b18: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
label_836b1c:
    if (ctx->pc == 0x836B1Cu) {
        ctx->pc = 0x836B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B18u;
        // 0x836b1c: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B20u;
        goto label_836b20;
    }
    ctx->pc = 0x836B18u;
    {
        const bool branch_taken_0x836b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x836b18) {
            ctx->pc = 0x836B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836B18u;
            // 0x836b1c: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836b00;
        }
    }
    ctx->pc = 0x836B20u;
label_836b20:
    // 0x836b20: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x836b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_836b24:
    // 0x836b24: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x836b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_836b28:
    // 0x836b28: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x836b28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_836b2c:
    // 0x836b2c: 0x3e00008  jr          $ra
label_836b30:
    if (ctx->pc == 0x836B30u) {
        ctx->pc = 0x836B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B2Cu;
        // 0x836b30: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B34u;
        goto label_836b34;
    }
    ctx->pc = 0x836B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B2Cu;
        // 0x836b30: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836B34u;
label_836b34:
    // 0x836b34: 0x0  nop
    ctx->pc = 0x836b34u;
    // NOP
label_836b38:
    // 0x836b38: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x836b38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_836b3c:
    // 0x836b3c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_836b40:
    if (ctx->pc == 0x836B40u) {
        ctx->pc = 0x836B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B3Cu;
        // 0x836b40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B44u;
        goto label_836b44;
    }
    ctx->pc = 0x836B3Cu;
    {
        const bool branch_taken_0x836b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x836B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B3Cu;
        // 0x836b40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836b3c) {
            ctx->pc = 0x836B68u;
            goto label_836b68;
        }
    }
    ctx->pc = 0x836B44u;
label_836b44:
    // 0x836b44: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x836b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_836b48:
    // 0x836b48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x836b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_836b4c:
    // 0x836b4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_836b50:
    if (ctx->pc == 0x836B50u) {
        ctx->pc = 0x836B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B4Cu;
        // 0x836b50: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B54u;
        goto label_836b54;
    }
    ctx->pc = 0x836B4Cu;
    {
        const bool branch_taken_0x836b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B4Cu;
        // 0x836b50: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836b4c) {
            ctx->pc = 0x836B5Cu;
            goto label_836b5c;
        }
    }
    ctx->pc = 0x836B54u;
label_836b54:
    // 0x836b54: 0x3e00008  jr          $ra
label_836b58:
    if (ctx->pc == 0x836B58u) {
        ctx->pc = 0x836B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B54u;
        // 0x836b58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B5Cu;
        goto label_836b5c;
    }
    ctx->pc = 0x836B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B54u;
        // 0x836b58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836B5Cu;
label_836b5c:
    // 0x836b5c: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x836b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_836b60:
    // 0x836b60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_836b64:
    if (ctx->pc == 0x836B64u) {
        ctx->pc = 0x836B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B60u;
        // 0x836b64: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B68u;
        goto label_836b68;
    }
    ctx->pc = 0x836B60u;
    {
        const bool branch_taken_0x836b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B60u;
        // 0x836b64: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836b60) {
            ctx->pc = 0x836B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_836b48;
        }
    }
    ctx->pc = 0x836B68u;
label_836b68:
    // 0x836b68: 0x3e00008  jr          $ra
label_836b6c:
    if (ctx->pc == 0x836B6Cu) {
        ctx->pc = 0x836B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B68u;
        // 0x836b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x836B70u;
        goto label_fallthrough_0x836b68;
    }
    ctx->pc = 0x836B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836B68u;
        // 0x836b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x836b68:
    ctx->pc = 0x836B70u;
}
