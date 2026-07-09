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

// Function: FUN_004460e0
// Address: 0x4460e0 - 0x4469bc
void FUN_004460e0_0x4460e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004460e0_0x4460e0");
#endif

    switch (ctx->pc) {
        case 0x4460e0u: goto label_4460e0;
        case 0x4460e4u: goto label_4460e4;
        case 0x4460e8u: goto label_4460e8;
        case 0x4460ecu: goto label_4460ec;
        case 0x4460f0u: goto label_4460f0;
        case 0x4460f4u: goto label_4460f4;
        case 0x4460f8u: goto label_4460f8;
        case 0x4460fcu: goto label_4460fc;
        case 0x446100u: goto label_446100;
        case 0x446104u: goto label_446104;
        case 0x446108u: goto label_446108;
        case 0x44610cu: goto label_44610c;
        case 0x446110u: goto label_446110;
        case 0x446114u: goto label_446114;
        case 0x446118u: goto label_446118;
        case 0x44611cu: goto label_44611c;
        case 0x446120u: goto label_446120;
        case 0x446124u: goto label_446124;
        case 0x446128u: goto label_446128;
        case 0x44612cu: goto label_44612c;
        case 0x446130u: goto label_446130;
        case 0x446134u: goto label_446134;
        case 0x446138u: goto label_446138;
        case 0x44613cu: goto label_44613c;
        case 0x446140u: goto label_446140;
        case 0x446144u: goto label_446144;
        case 0x446148u: goto label_446148;
        case 0x44614cu: goto label_44614c;
        case 0x446150u: goto label_446150;
        case 0x446154u: goto label_446154;
        case 0x446158u: goto label_446158;
        case 0x44615cu: goto label_44615c;
        case 0x446160u: goto label_446160;
        case 0x446164u: goto label_446164;
        case 0x446168u: goto label_446168;
        case 0x44616cu: goto label_44616c;
        case 0x446170u: goto label_446170;
        case 0x446174u: goto label_446174;
        case 0x446178u: goto label_446178;
        case 0x44617cu: goto label_44617c;
        case 0x446180u: goto label_446180;
        case 0x446184u: goto label_446184;
        case 0x446188u: goto label_446188;
        case 0x44618cu: goto label_44618c;
        case 0x446190u: goto label_446190;
        case 0x446194u: goto label_446194;
        case 0x446198u: goto label_446198;
        case 0x44619cu: goto label_44619c;
        case 0x4461a0u: goto label_4461a0;
        case 0x4461a4u: goto label_4461a4;
        case 0x4461a8u: goto label_4461a8;
        case 0x4461acu: goto label_4461ac;
        case 0x4461b0u: goto label_4461b0;
        case 0x4461b4u: goto label_4461b4;
        case 0x4461b8u: goto label_4461b8;
        case 0x4461bcu: goto label_4461bc;
        case 0x4461c0u: goto label_4461c0;
        case 0x4461c4u: goto label_4461c4;
        case 0x4461c8u: goto label_4461c8;
        case 0x4461ccu: goto label_4461cc;
        case 0x4461d0u: goto label_4461d0;
        case 0x4461d4u: goto label_4461d4;
        case 0x4461d8u: goto label_4461d8;
        case 0x4461dcu: goto label_4461dc;
        case 0x4461e0u: goto label_4461e0;
        case 0x4461e4u: goto label_4461e4;
        case 0x4461e8u: goto label_4461e8;
        case 0x4461ecu: goto label_4461ec;
        case 0x4461f0u: goto label_4461f0;
        case 0x4461f4u: goto label_4461f4;
        case 0x4461f8u: goto label_4461f8;
        case 0x4461fcu: goto label_4461fc;
        case 0x446200u: goto label_446200;
        case 0x446204u: goto label_446204;
        case 0x446208u: goto label_446208;
        case 0x44620cu: goto label_44620c;
        case 0x446210u: goto label_446210;
        case 0x446214u: goto label_446214;
        case 0x446218u: goto label_446218;
        case 0x44621cu: goto label_44621c;
        case 0x446220u: goto label_446220;
        case 0x446224u: goto label_446224;
        case 0x446228u: goto label_446228;
        case 0x44622cu: goto label_44622c;
        case 0x446230u: goto label_446230;
        case 0x446234u: goto label_446234;
        case 0x446238u: goto label_446238;
        case 0x44623cu: goto label_44623c;
        case 0x446240u: goto label_446240;
        case 0x446244u: goto label_446244;
        case 0x446248u: goto label_446248;
        case 0x44624cu: goto label_44624c;
        case 0x446250u: goto label_446250;
        case 0x446254u: goto label_446254;
        case 0x446258u: goto label_446258;
        case 0x44625cu: goto label_44625c;
        case 0x446260u: goto label_446260;
        case 0x446264u: goto label_446264;
        case 0x446268u: goto label_446268;
        case 0x44626cu: goto label_44626c;
        case 0x446270u: goto label_446270;
        case 0x446274u: goto label_446274;
        case 0x446278u: goto label_446278;
        case 0x44627cu: goto label_44627c;
        case 0x446280u: goto label_446280;
        case 0x446284u: goto label_446284;
        case 0x446288u: goto label_446288;
        case 0x44628cu: goto label_44628c;
        case 0x446290u: goto label_446290;
        case 0x446294u: goto label_446294;
        case 0x446298u: goto label_446298;
        case 0x44629cu: goto label_44629c;
        case 0x4462a0u: goto label_4462a0;
        case 0x4462a4u: goto label_4462a4;
        case 0x4462a8u: goto label_4462a8;
        case 0x4462acu: goto label_4462ac;
        case 0x4462b0u: goto label_4462b0;
        case 0x4462b4u: goto label_4462b4;
        case 0x4462b8u: goto label_4462b8;
        case 0x4462bcu: goto label_4462bc;
        case 0x4462c0u: goto label_4462c0;
        case 0x4462c4u: goto label_4462c4;
        case 0x4462c8u: goto label_4462c8;
        case 0x4462ccu: goto label_4462cc;
        case 0x4462d0u: goto label_4462d0;
        case 0x4462d4u: goto label_4462d4;
        case 0x4462d8u: goto label_4462d8;
        case 0x4462dcu: goto label_4462dc;
        case 0x4462e0u: goto label_4462e0;
        case 0x4462e4u: goto label_4462e4;
        case 0x4462e8u: goto label_4462e8;
        case 0x4462ecu: goto label_4462ec;
        case 0x4462f0u: goto label_4462f0;
        case 0x4462f4u: goto label_4462f4;
        case 0x4462f8u: goto label_4462f8;
        case 0x4462fcu: goto label_4462fc;
        case 0x446300u: goto label_446300;
        case 0x446304u: goto label_446304;
        case 0x446308u: goto label_446308;
        case 0x44630cu: goto label_44630c;
        case 0x446310u: goto label_446310;
        case 0x446314u: goto label_446314;
        case 0x446318u: goto label_446318;
        case 0x44631cu: goto label_44631c;
        case 0x446320u: goto label_446320;
        case 0x446324u: goto label_446324;
        case 0x446328u: goto label_446328;
        case 0x44632cu: goto label_44632c;
        case 0x446330u: goto label_446330;
        case 0x446334u: goto label_446334;
        case 0x446338u: goto label_446338;
        case 0x44633cu: goto label_44633c;
        case 0x446340u: goto label_446340;
        case 0x446344u: goto label_446344;
        case 0x446348u: goto label_446348;
        case 0x44634cu: goto label_44634c;
        case 0x446350u: goto label_446350;
        case 0x446354u: goto label_446354;
        case 0x446358u: goto label_446358;
        case 0x44635cu: goto label_44635c;
        case 0x446360u: goto label_446360;
        case 0x446364u: goto label_446364;
        case 0x446368u: goto label_446368;
        case 0x44636cu: goto label_44636c;
        case 0x446370u: goto label_446370;
        case 0x446374u: goto label_446374;
        case 0x446378u: goto label_446378;
        case 0x44637cu: goto label_44637c;
        case 0x446380u: goto label_446380;
        case 0x446384u: goto label_446384;
        case 0x446388u: goto label_446388;
        case 0x44638cu: goto label_44638c;
        case 0x446390u: goto label_446390;
        case 0x446394u: goto label_446394;
        case 0x446398u: goto label_446398;
        case 0x44639cu: goto label_44639c;
        case 0x4463a0u: goto label_4463a0;
        case 0x4463a4u: goto label_4463a4;
        case 0x4463a8u: goto label_4463a8;
        case 0x4463acu: goto label_4463ac;
        case 0x4463b0u: goto label_4463b0;
        case 0x4463b4u: goto label_4463b4;
        case 0x4463b8u: goto label_4463b8;
        case 0x4463bcu: goto label_4463bc;
        case 0x4463c0u: goto label_4463c0;
        case 0x4463c4u: goto label_4463c4;
        case 0x4463c8u: goto label_4463c8;
        case 0x4463ccu: goto label_4463cc;
        case 0x4463d0u: goto label_4463d0;
        case 0x4463d4u: goto label_4463d4;
        case 0x4463d8u: goto label_4463d8;
        case 0x4463dcu: goto label_4463dc;
        case 0x4463e0u: goto label_4463e0;
        case 0x4463e4u: goto label_4463e4;
        case 0x4463e8u: goto label_4463e8;
        case 0x4463ecu: goto label_4463ec;
        case 0x4463f0u: goto label_4463f0;
        case 0x4463f4u: goto label_4463f4;
        case 0x4463f8u: goto label_4463f8;
        case 0x4463fcu: goto label_4463fc;
        case 0x446400u: goto label_446400;
        case 0x446404u: goto label_446404;
        case 0x446408u: goto label_446408;
        case 0x44640cu: goto label_44640c;
        case 0x446410u: goto label_446410;
        case 0x446414u: goto label_446414;
        case 0x446418u: goto label_446418;
        case 0x44641cu: goto label_44641c;
        case 0x446420u: goto label_446420;
        case 0x446424u: goto label_446424;
        case 0x446428u: goto label_446428;
        case 0x44642cu: goto label_44642c;
        case 0x446430u: goto label_446430;
        case 0x446434u: goto label_446434;
        case 0x446438u: goto label_446438;
        case 0x44643cu: goto label_44643c;
        case 0x446440u: goto label_446440;
        case 0x446444u: goto label_446444;
        case 0x446448u: goto label_446448;
        case 0x44644cu: goto label_44644c;
        case 0x446450u: goto label_446450;
        case 0x446454u: goto label_446454;
        case 0x446458u: goto label_446458;
        case 0x44645cu: goto label_44645c;
        case 0x446460u: goto label_446460;
        case 0x446464u: goto label_446464;
        case 0x446468u: goto label_446468;
        case 0x44646cu: goto label_44646c;
        case 0x446470u: goto label_446470;
        case 0x446474u: goto label_446474;
        case 0x446478u: goto label_446478;
        case 0x44647cu: goto label_44647c;
        case 0x446480u: goto label_446480;
        case 0x446484u: goto label_446484;
        case 0x446488u: goto label_446488;
        case 0x44648cu: goto label_44648c;
        case 0x446490u: goto label_446490;
        case 0x446494u: goto label_446494;
        case 0x446498u: goto label_446498;
        case 0x44649cu: goto label_44649c;
        case 0x4464a0u: goto label_4464a0;
        case 0x4464a4u: goto label_4464a4;
        case 0x4464a8u: goto label_4464a8;
        case 0x4464acu: goto label_4464ac;
        case 0x4464b0u: goto label_4464b0;
        case 0x4464b4u: goto label_4464b4;
        case 0x4464b8u: goto label_4464b8;
        case 0x4464bcu: goto label_4464bc;
        case 0x4464c0u: goto label_4464c0;
        case 0x4464c4u: goto label_4464c4;
        case 0x4464c8u: goto label_4464c8;
        case 0x4464ccu: goto label_4464cc;
        case 0x4464d0u: goto label_4464d0;
        case 0x4464d4u: goto label_4464d4;
        case 0x4464d8u: goto label_4464d8;
        case 0x4464dcu: goto label_4464dc;
        case 0x4464e0u: goto label_4464e0;
        case 0x4464e4u: goto label_4464e4;
        case 0x4464e8u: goto label_4464e8;
        case 0x4464ecu: goto label_4464ec;
        case 0x4464f0u: goto label_4464f0;
        case 0x4464f4u: goto label_4464f4;
        case 0x4464f8u: goto label_4464f8;
        case 0x4464fcu: goto label_4464fc;
        case 0x446500u: goto label_446500;
        case 0x446504u: goto label_446504;
        case 0x446508u: goto label_446508;
        case 0x44650cu: goto label_44650c;
        case 0x446510u: goto label_446510;
        case 0x446514u: goto label_446514;
        case 0x446518u: goto label_446518;
        case 0x44651cu: goto label_44651c;
        case 0x446520u: goto label_446520;
        case 0x446524u: goto label_446524;
        case 0x446528u: goto label_446528;
        case 0x44652cu: goto label_44652c;
        case 0x446530u: goto label_446530;
        case 0x446534u: goto label_446534;
        case 0x446538u: goto label_446538;
        case 0x44653cu: goto label_44653c;
        case 0x446540u: goto label_446540;
        case 0x446544u: goto label_446544;
        case 0x446548u: goto label_446548;
        case 0x44654cu: goto label_44654c;
        case 0x446550u: goto label_446550;
        case 0x446554u: goto label_446554;
        case 0x446558u: goto label_446558;
        case 0x44655cu: goto label_44655c;
        case 0x446560u: goto label_446560;
        case 0x446564u: goto label_446564;
        case 0x446568u: goto label_446568;
        case 0x44656cu: goto label_44656c;
        case 0x446570u: goto label_446570;
        case 0x446574u: goto label_446574;
        case 0x446578u: goto label_446578;
        case 0x44657cu: goto label_44657c;
        case 0x446580u: goto label_446580;
        case 0x446584u: goto label_446584;
        case 0x446588u: goto label_446588;
        case 0x44658cu: goto label_44658c;
        case 0x446590u: goto label_446590;
        case 0x446594u: goto label_446594;
        case 0x446598u: goto label_446598;
        case 0x44659cu: goto label_44659c;
        case 0x4465a0u: goto label_4465a0;
        case 0x4465a4u: goto label_4465a4;
        case 0x4465a8u: goto label_4465a8;
        case 0x4465acu: goto label_4465ac;
        case 0x4465b0u: goto label_4465b0;
        case 0x4465b4u: goto label_4465b4;
        case 0x4465b8u: goto label_4465b8;
        case 0x4465bcu: goto label_4465bc;
        case 0x4465c0u: goto label_4465c0;
        case 0x4465c4u: goto label_4465c4;
        case 0x4465c8u: goto label_4465c8;
        case 0x4465ccu: goto label_4465cc;
        case 0x4465d0u: goto label_4465d0;
        case 0x4465d4u: goto label_4465d4;
        case 0x4465d8u: goto label_4465d8;
        case 0x4465dcu: goto label_4465dc;
        case 0x4465e0u: goto label_4465e0;
        case 0x4465e4u: goto label_4465e4;
        case 0x4465e8u: goto label_4465e8;
        case 0x4465ecu: goto label_4465ec;
        case 0x4465f0u: goto label_4465f0;
        case 0x4465f4u: goto label_4465f4;
        case 0x4465f8u: goto label_4465f8;
        case 0x4465fcu: goto label_4465fc;
        case 0x446600u: goto label_446600;
        case 0x446604u: goto label_446604;
        case 0x446608u: goto label_446608;
        case 0x44660cu: goto label_44660c;
        case 0x446610u: goto label_446610;
        case 0x446614u: goto label_446614;
        case 0x446618u: goto label_446618;
        case 0x44661cu: goto label_44661c;
        case 0x446620u: goto label_446620;
        case 0x446624u: goto label_446624;
        case 0x446628u: goto label_446628;
        case 0x44662cu: goto label_44662c;
        case 0x446630u: goto label_446630;
        case 0x446634u: goto label_446634;
        case 0x446638u: goto label_446638;
        case 0x44663cu: goto label_44663c;
        case 0x446640u: goto label_446640;
        case 0x446644u: goto label_446644;
        case 0x446648u: goto label_446648;
        case 0x44664cu: goto label_44664c;
        case 0x446650u: goto label_446650;
        case 0x446654u: goto label_446654;
        case 0x446658u: goto label_446658;
        case 0x44665cu: goto label_44665c;
        case 0x446660u: goto label_446660;
        case 0x446664u: goto label_446664;
        case 0x446668u: goto label_446668;
        case 0x44666cu: goto label_44666c;
        case 0x446670u: goto label_446670;
        case 0x446674u: goto label_446674;
        case 0x446678u: goto label_446678;
        case 0x44667cu: goto label_44667c;
        case 0x446680u: goto label_446680;
        case 0x446684u: goto label_446684;
        case 0x446688u: goto label_446688;
        case 0x44668cu: goto label_44668c;
        case 0x446690u: goto label_446690;
        case 0x446694u: goto label_446694;
        case 0x446698u: goto label_446698;
        case 0x44669cu: goto label_44669c;
        case 0x4466a0u: goto label_4466a0;
        case 0x4466a4u: goto label_4466a4;
        case 0x4466a8u: goto label_4466a8;
        case 0x4466acu: goto label_4466ac;
        case 0x4466b0u: goto label_4466b0;
        case 0x4466b4u: goto label_4466b4;
        case 0x4466b8u: goto label_4466b8;
        case 0x4466bcu: goto label_4466bc;
        case 0x4466c0u: goto label_4466c0;
        case 0x4466c4u: goto label_4466c4;
        case 0x4466c8u: goto label_4466c8;
        case 0x4466ccu: goto label_4466cc;
        case 0x4466d0u: goto label_4466d0;
        case 0x4466d4u: goto label_4466d4;
        case 0x4466d8u: goto label_4466d8;
        case 0x4466dcu: goto label_4466dc;
        case 0x4466e0u: goto label_4466e0;
        case 0x4466e4u: goto label_4466e4;
        case 0x4466e8u: goto label_4466e8;
        case 0x4466ecu: goto label_4466ec;
        case 0x4466f0u: goto label_4466f0;
        case 0x4466f4u: goto label_4466f4;
        case 0x4466f8u: goto label_4466f8;
        case 0x4466fcu: goto label_4466fc;
        case 0x446700u: goto label_446700;
        case 0x446704u: goto label_446704;
        case 0x446708u: goto label_446708;
        case 0x44670cu: goto label_44670c;
        case 0x446710u: goto label_446710;
        case 0x446714u: goto label_446714;
        case 0x446718u: goto label_446718;
        case 0x44671cu: goto label_44671c;
        case 0x446720u: goto label_446720;
        case 0x446724u: goto label_446724;
        case 0x446728u: goto label_446728;
        case 0x44672cu: goto label_44672c;
        case 0x446730u: goto label_446730;
        case 0x446734u: goto label_446734;
        case 0x446738u: goto label_446738;
        case 0x44673cu: goto label_44673c;
        case 0x446740u: goto label_446740;
        case 0x446744u: goto label_446744;
        case 0x446748u: goto label_446748;
        case 0x44674cu: goto label_44674c;
        case 0x446750u: goto label_446750;
        case 0x446754u: goto label_446754;
        case 0x446758u: goto label_446758;
        case 0x44675cu: goto label_44675c;
        case 0x446760u: goto label_446760;
        case 0x446764u: goto label_446764;
        case 0x446768u: goto label_446768;
        case 0x44676cu: goto label_44676c;
        case 0x446770u: goto label_446770;
        case 0x446774u: goto label_446774;
        case 0x446778u: goto label_446778;
        case 0x44677cu: goto label_44677c;
        case 0x446780u: goto label_446780;
        case 0x446784u: goto label_446784;
        case 0x446788u: goto label_446788;
        case 0x44678cu: goto label_44678c;
        case 0x446790u: goto label_446790;
        case 0x446794u: goto label_446794;
        case 0x446798u: goto label_446798;
        case 0x44679cu: goto label_44679c;
        case 0x4467a0u: goto label_4467a0;
        case 0x4467a4u: goto label_4467a4;
        case 0x4467a8u: goto label_4467a8;
        case 0x4467acu: goto label_4467ac;
        case 0x4467b0u: goto label_4467b0;
        case 0x4467b4u: goto label_4467b4;
        case 0x4467b8u: goto label_4467b8;
        case 0x4467bcu: goto label_4467bc;
        case 0x4467c0u: goto label_4467c0;
        case 0x4467c4u: goto label_4467c4;
        case 0x4467c8u: goto label_4467c8;
        case 0x4467ccu: goto label_4467cc;
        case 0x4467d0u: goto label_4467d0;
        case 0x4467d4u: goto label_4467d4;
        case 0x4467d8u: goto label_4467d8;
        case 0x4467dcu: goto label_4467dc;
        case 0x4467e0u: goto label_4467e0;
        case 0x4467e4u: goto label_4467e4;
        case 0x4467e8u: goto label_4467e8;
        case 0x4467ecu: goto label_4467ec;
        case 0x4467f0u: goto label_4467f0;
        case 0x4467f4u: goto label_4467f4;
        case 0x4467f8u: goto label_4467f8;
        case 0x4467fcu: goto label_4467fc;
        case 0x446800u: goto label_446800;
        case 0x446804u: goto label_446804;
        case 0x446808u: goto label_446808;
        case 0x44680cu: goto label_44680c;
        case 0x446810u: goto label_446810;
        case 0x446814u: goto label_446814;
        case 0x446818u: goto label_446818;
        case 0x44681cu: goto label_44681c;
        case 0x446820u: goto label_446820;
        case 0x446824u: goto label_446824;
        case 0x446828u: goto label_446828;
        case 0x44682cu: goto label_44682c;
        case 0x446830u: goto label_446830;
        case 0x446834u: goto label_446834;
        case 0x446838u: goto label_446838;
        case 0x44683cu: goto label_44683c;
        case 0x446840u: goto label_446840;
        case 0x446844u: goto label_446844;
        case 0x446848u: goto label_446848;
        case 0x44684cu: goto label_44684c;
        case 0x446850u: goto label_446850;
        case 0x446854u: goto label_446854;
        case 0x446858u: goto label_446858;
        case 0x44685cu: goto label_44685c;
        case 0x446860u: goto label_446860;
        case 0x446864u: goto label_446864;
        case 0x446868u: goto label_446868;
        case 0x44686cu: goto label_44686c;
        case 0x446870u: goto label_446870;
        case 0x446874u: goto label_446874;
        case 0x446878u: goto label_446878;
        case 0x44687cu: goto label_44687c;
        case 0x446880u: goto label_446880;
        case 0x446884u: goto label_446884;
        case 0x446888u: goto label_446888;
        case 0x44688cu: goto label_44688c;
        case 0x446890u: goto label_446890;
        case 0x446894u: goto label_446894;
        case 0x446898u: goto label_446898;
        case 0x44689cu: goto label_44689c;
        case 0x4468a0u: goto label_4468a0;
        case 0x4468a4u: goto label_4468a4;
        case 0x4468a8u: goto label_4468a8;
        case 0x4468acu: goto label_4468ac;
        case 0x4468b0u: goto label_4468b0;
        case 0x4468b4u: goto label_4468b4;
        case 0x4468b8u: goto label_4468b8;
        case 0x4468bcu: goto label_4468bc;
        case 0x4468c0u: goto label_4468c0;
        case 0x4468c4u: goto label_4468c4;
        case 0x4468c8u: goto label_4468c8;
        case 0x4468ccu: goto label_4468cc;
        case 0x4468d0u: goto label_4468d0;
        case 0x4468d4u: goto label_4468d4;
        case 0x4468d8u: goto label_4468d8;
        case 0x4468dcu: goto label_4468dc;
        case 0x4468e0u: goto label_4468e0;
        case 0x4468e4u: goto label_4468e4;
        case 0x4468e8u: goto label_4468e8;
        case 0x4468ecu: goto label_4468ec;
        case 0x4468f0u: goto label_4468f0;
        case 0x4468f4u: goto label_4468f4;
        case 0x4468f8u: goto label_4468f8;
        case 0x4468fcu: goto label_4468fc;
        case 0x446900u: goto label_446900;
        case 0x446904u: goto label_446904;
        case 0x446908u: goto label_446908;
        case 0x44690cu: goto label_44690c;
        case 0x446910u: goto label_446910;
        case 0x446914u: goto label_446914;
        case 0x446918u: goto label_446918;
        case 0x44691cu: goto label_44691c;
        case 0x446920u: goto label_446920;
        case 0x446924u: goto label_446924;
        case 0x446928u: goto label_446928;
        case 0x44692cu: goto label_44692c;
        case 0x446930u: goto label_446930;
        case 0x446934u: goto label_446934;
        case 0x446938u: goto label_446938;
        case 0x44693cu: goto label_44693c;
        case 0x446940u: goto label_446940;
        case 0x446944u: goto label_446944;
        case 0x446948u: goto label_446948;
        case 0x44694cu: goto label_44694c;
        case 0x446950u: goto label_446950;
        case 0x446954u: goto label_446954;
        case 0x446958u: goto label_446958;
        case 0x44695cu: goto label_44695c;
        case 0x446960u: goto label_446960;
        case 0x446964u: goto label_446964;
        case 0x446968u: goto label_446968;
        case 0x44696cu: goto label_44696c;
        case 0x446970u: goto label_446970;
        case 0x446974u: goto label_446974;
        case 0x446978u: goto label_446978;
        case 0x44697cu: goto label_44697c;
        case 0x446980u: goto label_446980;
        case 0x446984u: goto label_446984;
        case 0x446988u: goto label_446988;
        case 0x44698cu: goto label_44698c;
        case 0x446990u: goto label_446990;
        case 0x446994u: goto label_446994;
        case 0x446998u: goto label_446998;
        case 0x44699cu: goto label_44699c;
        case 0x4469a0u: goto label_4469a0;
        case 0x4469a4u: goto label_4469a4;
        case 0x4469a8u: goto label_4469a8;
        case 0x4469acu: goto label_4469ac;
        case 0x4469b0u: goto label_4469b0;
        case 0x4469b4u: goto label_4469b4;
        case 0x4469b8u: goto label_4469b8;
        default: break;
    }

    ctx->pc = 0x4460e0u;

label_4460e0:
    // 0x4460e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4460e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_4460e4:
    // 0x4460e4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4460e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_4460e8:
    // 0x4460e8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4460e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_4460ec:
    // 0x4460ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4460ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4460f0:
    // 0x4460f0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4460f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_4460f4:
    // 0x4460f4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4460f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_4460f8:
    // 0x4460f8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4460f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_4460fc:
    // 0x4460fc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4460fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_446100:
    // 0x446100: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x446100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_446104:
    // 0x446104: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x446104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_446108:
    // 0x446108: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x446108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_44610c:
    // 0x44610c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x44610cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_446110:
    // 0x446110: 0xc115ad6  jal         func_456B58
label_446114:
    if (ctx->pc == 0x446114u) {
        ctx->pc = 0x446114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446110u;
        // 0x446114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446118u;
        goto label_446118;
    }
    ctx->pc = 0x446110u;
    SET_GPR_U32(ctx, 31, 0x446118u);
    ctx->pc = 0x446114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446110u;
    // 0x446114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446110u, 0x446118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446118u;
label_446118:
    // 0x446118: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x446118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44611c:
    // 0x44611c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44611cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446120:
    // 0x446120: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x446120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_446124:
    // 0x446124: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x446124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_446128:
    // 0x446128: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x446128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44612c:
    // 0x44612c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x44612cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_446130:
    // 0x446130: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x446130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446134:
    // 0x446134: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x446134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_446138:
    // 0x446138: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x446138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_44613c:
    // 0x44613c: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x44613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_446140:
    // 0x446140: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x446140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_446144:
    // 0x446144: 0x84a400a0  lh          $a0, 0xA0($a1)
    ctx->pc = 0x446144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 160)));
label_446148:
    // 0x446148: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x446148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_44614c:
    // 0x44614c: 0x8ca300a4  lw          $v1, 0xA4($a1)
    ctx->pc = 0x44614cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_446150:
    // 0x446150: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x446150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_446154:
    // 0x446154: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x446154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_446158:
    // 0x446158: 0x60f809  jalr        $v1
label_44615c:
    if (ctx->pc == 0x44615Cu) {
        ctx->pc = 0x44615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446158u;
        // 0x44615c: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446160u;
        goto label_446160;
    }
    ctx->pc = 0x446158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446160u);
        ctx->pc = 0x44615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446158u;
        // 0x44615c: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446158u, 0x446160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446160u;
label_446160:
    // 0x446160: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x446160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446164:
    // 0x446164: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x446164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_446168:
    // 0x446168: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x446168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_44616c:
    // 0x44616c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44616cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446170:
    // 0x446170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446174:
    // 0x446174: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446178:
    // 0x446178: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44617c:
    // 0x44617c: 0x40f809  jalr        $v0
label_446180:
    if (ctx->pc == 0x446180u) {
        ctx->pc = 0x446180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44617Cu;
        // 0x446180: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446184u;
        goto label_446184;
    }
    ctx->pc = 0x44617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446184u);
        ctx->pc = 0x446180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44617Cu;
        // 0x446180: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44617Cu, 0x446184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446184u;
label_446184:
    // 0x446184: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446188:
    // 0x446188: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x446188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44618c:
    // 0x44618c: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44618cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_446190:
    // 0x446190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446194:
    // 0x446194: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446198:
    // 0x446198: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44619c:
    // 0x44619c: 0x40f809  jalr        $v0
label_4461a0:
    if (ctx->pc == 0x4461A0u) {
        ctx->pc = 0x4461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44619Cu;
        // 0x4461a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461A4u;
        goto label_4461a4;
    }
    ctx->pc = 0x44619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461A4u);
        ctx->pc = 0x4461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44619Cu;
        // 0x4461a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44619Cu, 0x4461A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461A4u;
label_4461a4:
    // 0x4461a4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461a8:
    // 0x4461a8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4461a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4461ac:
    // 0x4461ac: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x4461acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_4461b0:
    // 0x4461b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461b4:
    // 0x4461b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461b8:
    // 0x4461b8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461bc:
    // 0x4461bc: 0x40f809  jalr        $v0
label_4461c0:
    if (ctx->pc == 0x4461C0u) {
        ctx->pc = 0x4461C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461BCu;
        // 0x4461c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461C4u;
        goto label_4461c4;
    }
    ctx->pc = 0x4461BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461C4u);
        ctx->pc = 0x4461C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461BCu;
        // 0x4461c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461BCu, 0x4461C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461C4u;
label_4461c4:
    // 0x4461c4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x4461c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_4461c8:
    // 0x4461c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461cc:
    // 0x4461cc: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x4461ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_4461d0:
    // 0x4461d0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461d4:
    // 0x4461d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461d8:
    // 0x4461d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461dc:
    // 0x4461dc: 0x40f809  jalr        $v0
label_4461e0:
    if (ctx->pc == 0x4461E0u) {
        ctx->pc = 0x4461E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461DCu;
        // 0x4461e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4461E4u;
        goto label_4461e4;
    }
    ctx->pc = 0x4461DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4461E4u);
        ctx->pc = 0x4461E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461DCu;
        // 0x4461e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461DCu, 0x4461E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4461E4u;
label_4461e4:
    // 0x4461e4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x4461e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_4461e8:
    // 0x4461e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4461e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4461ec:
    // 0x4461ec: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x4461ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4461f0:
    // 0x4461f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4461f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4461f4:
    // 0x4461f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4461f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4461f8:
    // 0x4461f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4461f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4461fc:
    // 0x4461fc: 0x40f809  jalr        $v0
label_446200:
    if (ctx->pc == 0x446200u) {
        ctx->pc = 0x446200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461FCu;
        // 0x446200: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446204u;
        goto label_446204;
    }
    ctx->pc = 0x4461FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446204u);
        ctx->pc = 0x446200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4461FCu;
        // 0x446200: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4461FCu, 0x446204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446204u;
label_446204:
    // 0x446204: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x446204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_446208:
    // 0x446208: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x446208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44620c:
    // 0x44620c: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44620cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_446210:
    // 0x446210: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446214:
    // 0x446214: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446218:
    // 0x446218: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44621c:
    // 0x44621c: 0x40f809  jalr        $v0
label_446220:
    if (ctx->pc == 0x446220u) {
        ctx->pc = 0x446220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44621Cu;
        // 0x446220: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446224u;
        goto label_446224;
    }
    ctx->pc = 0x44621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446224u);
        ctx->pc = 0x446220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44621Cu;
        // 0x446220: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44621Cu, 0x446224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446224u;
label_446224:
    // 0x446224: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x446224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_446228:
    // 0x446228: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x446228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44622c:
    // 0x44622c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44622cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446230:
    // 0x446230: 0x2442f248  addiu       $v0, $v0, -0xDB8
    ctx->pc = 0x446230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963784));
label_446234:
    // 0x446234: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x446234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446238:
    // 0x446238: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446238u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44623c:
    // 0x44623c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x44623cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_446240:
    // 0x446240: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446244:
    // 0x446244: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446248:
    // 0x446248: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_44624c:
    // 0x44624c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44624cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446250:
    // 0x446250: 0x40f809  jalr        $v0
label_446254:
    if (ctx->pc == 0x446254u) {
        ctx->pc = 0x446254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446250u;
        // 0x446254: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446258u;
        goto label_446258;
    }
    ctx->pc = 0x446250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446258u);
        ctx->pc = 0x446254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446250u;
        // 0x446254: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446250u, 0x446258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446258u;
label_446258:
    // 0x446258: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44625c:
    // 0x44625c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44625cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446260:
    // 0x446260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_446264:
    // 0x446264: 0x60f809  jalr        $v1
label_446268:
    if (ctx->pc == 0x446268u) {
        ctx->pc = 0x446268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446264u;
        // 0x446268: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44626Cu;
        goto label_44626c;
    }
    ctx->pc = 0x446264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44626Cu);
        ctx->pc = 0x446268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446264u;
        // 0x446268: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446264u, 0x44626Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44626Cu;
label_44626c:
    // 0x44626c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44626cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_446270:
    // 0x446270: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x446270u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446274:
    // 0x446274: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x446274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_446278:
    // 0x446278: 0x2463f330  addiu       $v1, $v1, -0xCD0
    ctx->pc = 0x446278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964016));
label_44627c:
    // 0x44627c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x44627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_446280:
    // 0x446280: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x446280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446284:
    // 0x446284: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446284u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_446288:
    // 0x446288: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_44628c:
    // 0x44628c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x44628cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446290:
    // 0x446290: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x446290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_446294:
    // 0x446294: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446298:
    // 0x446298: 0x60f809  jalr        $v1
label_44629c:
    if (ctx->pc == 0x44629Cu) {
        ctx->pc = 0x44629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446298u;
        // 0x44629c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462A0u;
        goto label_4462a0;
    }
    ctx->pc = 0x446298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4462A0u);
        ctx->pc = 0x44629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446298u;
        // 0x44629c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446298u, 0x4462A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462A0u;
label_4462a0:
    // 0x4462a0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4462a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4462a4:
    // 0x4462a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4462a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4462a8:
    // 0x4462a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4462a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4462ac:
    // 0x4462ac: 0xe0f809  jalr        $a3
label_4462b0:
    if (ctx->pc == 0x4462B0u) {
        ctx->pc = 0x4462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462ACu;
        // 0x4462b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462B4u;
        goto label_4462b4;
    }
    ctx->pc = 0x4462ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4462B4u);
        ctx->pc = 0x4462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462ACu;
        // 0x4462b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462ACu, 0x4462B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462B4u;
label_4462b4:
    // 0x4462b4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4462b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4462b8:
    // 0x4462b8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4462b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_4462bc:
    // 0x4462bc: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x4462bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4462c0:
    // 0x4462c0: 0x2463f350  addiu       $v1, $v1, -0xCB0
    ctx->pc = 0x4462c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964048));
label_4462c4:
    // 0x4462c4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4462c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4462c8:
    // 0x4462c8: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4462c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_4462cc:
    // 0x4462cc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x4462ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_4462d0:
    // 0x4462d0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x4462d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_4462d4:
    // 0x4462d4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4462d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4462d8:
    // 0x4462d8: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x4462d8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_4462dc:
    // 0x4462dc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4462dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_4462e0:
    // 0x4462e0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x4462e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_4462e4:
    // 0x4462e4: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x4462e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_4462e8:
    // 0x4462e8: 0x60f809  jalr        $v1
label_4462ec:
    if (ctx->pc == 0x4462ECu) {
        ctx->pc = 0x4462ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462E8u;
        // 0x4462ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4462F0u;
        goto label_4462f0;
    }
    ctx->pc = 0x4462E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4462F0u);
        ctx->pc = 0x4462ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462E8u;
        // 0x4462ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462E8u, 0x4462F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4462F0u;
label_4462f0:
    // 0x4462f0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4462f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4462f4:
    // 0x4462f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4462f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4462f8:
    // 0x4462f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4462f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4462fc:
    // 0x4462fc: 0xe0f809  jalr        $a3
label_446300:
    if (ctx->pc == 0x446300u) {
        ctx->pc = 0x446300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462FCu;
        // 0x446300: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446304u;
        goto label_446304;
    }
    ctx->pc = 0x4462FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x446304u);
        ctx->pc = 0x446300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4462FCu;
        // 0x446300: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4462FCu, 0x446304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446304u;
label_446304:
    // 0x446304: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x446304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446308:
    // 0x446308: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x446308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44630c:
    // 0x44630c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44630cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446310:
    // 0x446310: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x446310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
label_446314:
    // 0x446314: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x446314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446318:
    // 0x446318: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x446318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_44631c:
    // 0x44631c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x44631cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446320:
    // 0x446320: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_446324:
    // 0x446324: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x446324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446328:
    // 0x446328: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446328u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44632c:
    // 0x44632c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x44632cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_446330:
    // 0x446330: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446334:
    // 0x446334: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446338:
    // 0x446338: 0x60f809  jalr        $v1
label_44633c:
    if (ctx->pc == 0x44633Cu) {
        ctx->pc = 0x44633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446338u;
        // 0x44633c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446340u;
        goto label_446340;
    }
    ctx->pc = 0x446338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446340u);
        ctx->pc = 0x44633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446338u;
        // 0x44633c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446338u, 0x446340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446340u;
label_446340:
    // 0x446340: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x446340u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446344:
    // 0x446344: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446348:
    // 0x446348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44634c:
    // 0x44634c: 0xe0f809  jalr        $a3
label_446350:
    if (ctx->pc == 0x446350u) {
        ctx->pc = 0x446350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44634Cu;
        // 0x446350: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446354u;
        goto label_446354;
    }
    ctx->pc = 0x44634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x446354u);
        ctx->pc = 0x446350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44634Cu;
        // 0x446350: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44634Cu, 0x446354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446354u;
label_446354:
    // 0x446354: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x446354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446358:
    // 0x446358: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x446358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44635c:
    // 0x44635c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x44635cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_446360:
    // 0x446360: 0x2463f4e0  addiu       $v1, $v1, -0xB20
    ctx->pc = 0x446360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964448));
label_446364:
    // 0x446364: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x446364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446368:
    // 0x446368: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x446368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_44636c:
    // 0x44636c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x44636cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_446370:
    // 0x446370: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x446370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_446374:
    // 0x446374: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x446374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446378:
    // 0x446378: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x446378u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_44637c:
    // 0x44637c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x44637cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_446380:
    // 0x446380: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x446380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_446384:
    // 0x446384: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x446384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_446388:
    // 0x446388: 0x60f809  jalr        $v1
label_44638c:
    if (ctx->pc == 0x44638Cu) {
        ctx->pc = 0x44638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446388u;
        // 0x44638c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446390u;
        goto label_446390;
    }
    ctx->pc = 0x446388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446390u);
        ctx->pc = 0x44638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446388u;
        // 0x44638c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446388u, 0x446390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446390u;
label_446390:
    // 0x446390: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x446390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446394:
    // 0x446394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446398:
    // 0x446398: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x446398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44639c:
    // 0x44639c: 0xe0f809  jalr        $a3
label_4463a0:
    if (ctx->pc == 0x4463A0u) {
        ctx->pc = 0x4463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44639Cu;
        // 0x4463a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463A4u;
        goto label_4463a4;
    }
    ctx->pc = 0x44639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4463A4u);
        ctx->pc = 0x4463A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44639Cu;
        // 0x4463a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44639Cu, 0x4463A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463A4u;
label_4463a4:
    // 0x4463a4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x4463a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4463a8:
    // 0x4463a8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4463a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_4463ac:
    // 0x4463ac: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x4463acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_4463b0:
    // 0x4463b0: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x4463b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_4463b4:
    // 0x4463b4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4463b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4463b8:
    // 0x4463b8: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x4463b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_4463bc:
    // 0x4463bc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x4463bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_4463c0:
    // 0x4463c0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x4463c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_4463c4:
    // 0x4463c4: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x4463c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_4463c8:
    // 0x4463c8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x4463c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4463cc:
    // 0x4463cc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x4463ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_4463d0:
    // 0x4463d0: 0x2469021  addu        $s2, $s2, $a2
    ctx->pc = 0x4463d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_4463d4:
    // 0x4463d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4463d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_4463d8:
    // 0x4463d8: 0x60f809  jalr        $v1
label_4463dc:
    if (ctx->pc == 0x4463DCu) {
        ctx->pc = 0x4463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463D8u;
        // 0x4463dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463E0u;
        goto label_4463e0;
    }
    ctx->pc = 0x4463D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4463E0u);
        ctx->pc = 0x4463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463D8u;
        // 0x4463dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4463D8u, 0x4463E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463E0u;
label_4463e0:
    // 0x4463e0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x4463e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4463e4:
    // 0x4463e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4463e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4463e8:
    // 0x4463e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4463e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4463ec:
    // 0x4463ec: 0xe0f809  jalr        $a3
label_4463f0:
    if (ctx->pc == 0x4463F0u) {
        ctx->pc = 0x4463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463ECu;
        // 0x4463f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4463F4u;
        goto label_4463f4;
    }
    ctx->pc = 0x4463ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4463F4u);
        ctx->pc = 0x4463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4463ECu;
        // 0x4463f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4463ECu, 0x4463F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4463F4u;
label_4463f4:
    // 0x4463f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4463f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4463f8:
    // 0x4463f8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4463f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_4463fc:
    // 0x4463fc: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x4463fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_446400:
    // 0x446400: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x446400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_446404:
    // 0x446404: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_446408:
    if (ctx->pc == 0x446408u) {
        ctx->pc = 0x446408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446404u;
        // 0x446408: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44640Cu;
        goto label_44640c;
    }
    ctx->pc = 0x446404u;
    {
        const bool branch_taken_0x446404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446404u;
        // 0x446408: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446404) {
            ctx->pc = 0x446508u;
            goto label_446508;
        }
    }
    ctx->pc = 0x44640Cu;
label_44640c:
    // 0x44640c: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x44640cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446410:
    // 0x446410: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x446410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_446414:
    // 0x446414: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x446414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_446418:
    // 0x446418: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x446418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44641c:
    // 0x44641c: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x44641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_446420:
    // 0x446420: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x446420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
label_446424:
    // 0x446424: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x446424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446428:
    // 0x446428: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x446428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_44642c:
    // 0x44642c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x44642cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_446430:
    // 0x446430: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x446430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_446434:
    // 0x446434: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_446438:
    // 0x446438: 0x27a2001c  addiu       $v0, $sp, 0x1C
    ctx->pc = 0x446438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_44643c:
    // 0x44643c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x44643cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
label_446440:
    // 0x446440: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x446440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_446444:
    // 0x446444: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x446444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446448:
    // 0x446448: 0x27a20024  addiu       $v0, $sp, 0x24
    ctx->pc = 0x446448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_44644c:
    // 0x44644c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x44644cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_446450:
    // 0x446450: 0x60f809  jalr        $v1
label_446454:
    if (ctx->pc == 0x446454u) {
        ctx->pc = 0x446454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446450u;
        // 0x446454: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446458u;
        goto label_446458;
    }
    ctx->pc = 0x446450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446458u);
        ctx->pc = 0x446454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446450u;
        // 0x446454: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446450u, 0x446458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446458u;
label_446458:
    // 0x446458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x446458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44645c:
    // 0x44645c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44645cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_446460:
    // 0x446460: 0x8ca51b78  lw          $a1, 0x1B78($a1)
    ctx->pc = 0x446460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7032)));
label_446464:
    // 0x446464: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x446464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_446468:
    // 0x446468: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x446468u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44646c:
    // 0x44646c: 0x8cc61b7c  lw          $a2, 0x1B7C($a2)
    ctx->pc = 0x44646cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7036)));
label_446470:
    // 0x446470: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446474:
    // 0x446474: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x446474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_446478:
    // 0x446478: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x446478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_44647c:
    // 0x44647c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44647cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446480:
    // 0x446480: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x446480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_446484:
    // 0x446484: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446488:
    // 0x446488: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x446488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_44648c:
    // 0x44648c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446490:
    // 0x446490: 0x40f809  jalr        $v0
label_446494:
    if (ctx->pc == 0x446494u) {
        ctx->pc = 0x446494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446490u;
        // 0x446494: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446498u;
        goto label_446498;
    }
    ctx->pc = 0x446490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446498u);
        ctx->pc = 0x446494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446490u;
        // 0x446494: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446490u, 0x446498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446498u;
label_446498:
    // 0x446498: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44649c:
    // 0x44649c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44649cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4464a0:
    // 0x4464a0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4464a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4464a4:
    // 0x4464a4: 0xa0f809  jalr        $a1
label_4464a8:
    if (ctx->pc == 0x4464A8u) {
        ctx->pc = 0x4464A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464A4u;
        // 0x4464a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464ACu;
        goto label_4464ac;
    }
    ctx->pc = 0x4464A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4464ACu);
        ctx->pc = 0x4464A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464A4u;
        // 0x4464a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464A4u, 0x4464ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464ACu;
label_4464ac:
    // 0x4464ac: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4464acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4464b0:
    // 0x4464b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4464b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4464b4:
    // 0x4464b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4464b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4464b8:
    // 0x4464b8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4464b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4464bc:
    // 0x4464bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4464bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4464c0:
    // 0x4464c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4464c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4464c4:
    // 0x4464c4: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4464c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4464c8:
    // 0x4464c8: 0x40f809  jalr        $v0
label_4464cc:
    if (ctx->pc == 0x4464CCu) {
        ctx->pc = 0x4464CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464C8u;
        // 0x4464cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464D0u;
        goto label_4464d0;
    }
    ctx->pc = 0x4464C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4464D0u);
        ctx->pc = 0x4464CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464C8u;
        // 0x4464cc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464C8u, 0x4464D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464D0u;
label_4464d0:
    // 0x4464d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4464d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4464d4:
    // 0x4464d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4464d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4464d8:
    // 0x4464d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4464d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4464dc:
    // 0x4464dc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4464dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4464e0:
    // 0x4464e0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4464e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4464e4:
    // 0x4464e4: 0x60f809  jalr        $v1
label_4464e8:
    if (ctx->pc == 0x4464E8u) {
        ctx->pc = 0x4464E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464E4u;
        // 0x4464e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4464ECu;
        goto label_4464ec;
    }
    ctx->pc = 0x4464E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4464ECu);
        ctx->pc = 0x4464E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464E4u;
        // 0x4464e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464E4u, 0x4464ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4464ECu;
label_4464ec:
    // 0x4464ec: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4464ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4464f0:
    // 0x4464f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4464f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4464f4:
    // 0x4464f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4464f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4464f8:
    // 0x4464f8: 0x60f809  jalr        $v1
label_4464fc:
    if (ctx->pc == 0x4464FCu) {
        ctx->pc = 0x4464FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464F8u;
        // 0x4464fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446500u;
        goto label_446500;
    }
    ctx->pc = 0x4464F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446500u);
        ctx->pc = 0x4464FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4464F8u;
        // 0x4464fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4464F8u, 0x446500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446500u;
label_446500:
    // 0x446500: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_446504:
    if (ctx->pc == 0x446504u) {
        ctx->pc = 0x446504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446500u;
        // 0x446504: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446508u;
        goto label_446508;
    }
    ctx->pc = 0x446500u;
    {
        const bool branch_taken_0x446500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446500u;
        // 0x446504: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446500) {
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x446508u;
label_446508:
    // 0x446508: 0xc194906  jal         func_652418
label_44650c:
    if (ctx->pc == 0x44650Cu) {
        ctx->pc = 0x446510u;
        goto label_446510;
    }
    ctx->pc = 0x446508u;
    SET_GPR_U32(ctx, 31, 0x446510u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x446508u, 0x446510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446510u;
label_446510:
    // 0x446510: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_446514:
    if (ctx->pc == 0x446514u) {
        ctx->pc = 0x446514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446510u;
        // 0x446514: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446518u;
        goto label_446518;
    }
    ctx->pc = 0x446510u;
    {
        const bool branch_taken_0x446510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446510u;
        // 0x446514: 0x8f852998  lw          $a1, 0x2998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446510) {
            ctx->pc = 0x4466F0u;
            goto label_4466f0;
        }
    }
    ctx->pc = 0x446518u;
label_446518:
    // 0x446518: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44651c:
    // 0x44651c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44651cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446520:
    // 0x446520: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446524:
    // 0x446524: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x446524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446528:
    // 0x446528: 0x40f809  jalr        $v0
label_44652c:
    if (ctx->pc == 0x44652Cu) {
        ctx->pc = 0x44652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446528u;
        // 0x44652c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446530u;
        goto label_446530;
    }
    ctx->pc = 0x446528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446530u);
        ctx->pc = 0x44652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446528u;
        // 0x44652c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446528u, 0x446530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446530u;
label_446530:
    // 0x446530: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446534:
    // 0x446534: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446538:
    // 0x446538: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x446538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44653c:
    // 0x44653c: 0xa0f809  jalr        $a1
label_446540:
    if (ctx->pc == 0x446540u) {
        ctx->pc = 0x446540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44653Cu;
        // 0x446540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446544u;
        goto label_446544;
    }
    ctx->pc = 0x44653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446544u);
        ctx->pc = 0x446540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44653Cu;
        // 0x446540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44653Cu, 0x446544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446544u;
label_446544:
    // 0x446544: 0xc115ad6  jal         func_456B58
label_446548:
    if (ctx->pc == 0x446548u) {
        ctx->pc = 0x44654Cu;
        goto label_44654c;
    }
    ctx->pc = 0x446544u;
    SET_GPR_U32(ctx, 31, 0x44654Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446544u, 0x44654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44654Cu;
label_44654c:
    // 0x44654c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44654cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446550:
    // 0x446550: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x446550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_446554:
    // 0x446554: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x446554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_446558:
    // 0x446558: 0xa0f809  jalr        $a1
label_44655c:
    if (ctx->pc == 0x44655Cu) {
        ctx->pc = 0x44655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446558u;
        // 0x44655c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446560u;
        goto label_446560;
    }
    ctx->pc = 0x446558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446560u);
        ctx->pc = 0x44655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446558u;
        // 0x44655c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446558u, 0x446560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446560u;
label_446560:
    // 0x446560: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_446564:
    if (ctx->pc == 0x446564u) {
        ctx->pc = 0x446568u;
        goto label_446568;
    }
    ctx->pc = 0x446560u;
    {
        const bool branch_taken_0x446560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x446560) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x446568u;
label_446568:
    // 0x446568: 0xc115ad6  jal         func_456B58
label_44656c:
    if (ctx->pc == 0x44656Cu) {
        ctx->pc = 0x446570u;
        goto label_446570;
    }
    ctx->pc = 0x446568u;
    SET_GPR_U32(ctx, 31, 0x446570u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x446568u, 0x446570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446570u;
label_446570:
    // 0x446570: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x446570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446574:
    // 0x446574: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x446574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_446578:
    // 0x446578: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x446578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44657c:
    // 0x44657c: 0xa0f809  jalr        $a1
label_446580:
    if (ctx->pc == 0x446580u) {
        ctx->pc = 0x446580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44657Cu;
        // 0x446580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446584u;
        goto label_446584;
    }
    ctx->pc = 0x44657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446584u);
        ctx->pc = 0x446580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44657Cu;
        // 0x446580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44657Cu, 0x446584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446584u;
label_446584:
    // 0x446584: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446588:
    // 0x446588: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x446588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_44658c:
    // 0x44658c: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x44658cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_446590:
    // 0x446590: 0xa0f809  jalr        $a1
label_446594:
    if (ctx->pc == 0x446594u) {
        ctx->pc = 0x446594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446590u;
        // 0x446594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446598u;
        goto label_446598;
    }
    ctx->pc = 0x446590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446598u);
        ctx->pc = 0x446594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446590u;
        // 0x446594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446590u, 0x446598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446598u;
label_446598:
    // 0x446598: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x446598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44659c:
    // 0x44659c: 0x12600050  beqz        $s3, . + 4 + (0x50 << 2)
label_4465a0:
    if (ctx->pc == 0x4465A0u) {
        ctx->pc = 0x4465A4u;
        goto label_4465a4;
    }
    ctx->pc = 0x44659Cu;
    {
        const bool branch_taken_0x44659c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x44659c) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x4465A4u;
label_4465a4:
    // 0x4465a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4465a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4465a8:
    // 0x4465a8: 0xc11411e  jal         func_450478
label_4465ac:
    if (ctx->pc == 0x4465ACu) {
        ctx->pc = 0x4465ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465A8u;
        // 0x4465ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465B0u;
        goto label_4465b0;
    }
    ctx->pc = 0x4465A8u;
    SET_GPR_U32(ctx, 31, 0x4465B0u);
    ctx->pc = 0x4465ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4465A8u;
    // 0x4465ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450478u, 0x4465A8u, 0x4465B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4465B0u;
label_4465b0:
    // 0x4465b0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4465b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4465b4:
    // 0x4465b4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4465b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4465b8:
    // 0x4465b8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4465b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4465bc:
    // 0x4465bc: 0x40f809  jalr        $v0
label_4465c0:
    if (ctx->pc == 0x4465C0u) {
        ctx->pc = 0x4465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465BCu;
        // 0x4465c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465C4u;
        goto label_4465c4;
    }
    ctx->pc = 0x4465BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4465C4u);
        ctx->pc = 0x4465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465BCu;
        // 0x4465c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4465BCu, 0x4465C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4465C4u;
label_4465c4:
    // 0x4465c4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4465c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4465c8:
    // 0x4465c8: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x4465c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_4465cc:
    // 0x4465cc: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
label_4465d0:
    if (ctx->pc == 0x4465D0u) {
        ctx->pc = 0x4465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465CCu;
        // 0x4465d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465D4u;
        goto label_4465d4;
    }
    ctx->pc = 0x4465CCu;
    {
        const bool branch_taken_0x4465cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465CCu;
        // 0x4465d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4465cc) {
            ctx->pc = 0x4466E0u;
            goto label_4466e0;
        }
    }
    ctx->pc = 0x4465D4u;
label_4465d4:
    // 0x4465d4: 0x0  nop
    ctx->pc = 0x4465d4u;
    // NOP
label_4465d8:
    // 0x4465d8: 0xc116efa  jal         func_45BBE8
label_4465dc:
    if (ctx->pc == 0x4465DCu) {
        ctx->pc = 0x4465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465D8u;
        // 0x4465dc: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465E0u;
        goto label_4465e0;
    }
    ctx->pc = 0x4465D8u;
    SET_GPR_U32(ctx, 31, 0x4465E0u);
    ctx->pc = 0x4465DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4465D8u;
    // 0x4465dc: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4465D8u, 0x4465E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4465E0u;
label_4465e0:
    // 0x4465e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4465e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4465e4:
    // 0x4465e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4465e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4465e8:
    // 0x4465e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4465e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4465ec:
    // 0x4465ec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4465ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4465f0:
    // 0x4465f0: 0x40f809  jalr        $v0
label_4465f4:
    if (ctx->pc == 0x4465F4u) {
        ctx->pc = 0x4465F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465F0u;
        // 0x4465f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4465F8u;
        goto label_4465f8;
    }
    ctx->pc = 0x4465F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4465F8u);
        ctx->pc = 0x4465F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4465F0u;
        // 0x4465f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4465F0u, 0x4465F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4465F8u;
label_4465f8:
    // 0x4465f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4465f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4465fc:
    // 0x4465fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4465fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446600:
    // 0x446600: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446604:
    // 0x446604: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446608:
    // 0x446608: 0x40f809  jalr        $v0
label_44660c:
    if (ctx->pc == 0x44660Cu) {
        ctx->pc = 0x44660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446608u;
        // 0x44660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446610u;
        goto label_446610;
    }
    ctx->pc = 0x446608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446610u);
        ctx->pc = 0x44660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446608u;
        // 0x44660c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446608u, 0x446610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446610u;
label_446610:
    // 0x446610: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446614:
    // 0x446614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446618:
    // 0x446618: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x446618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44661c:
    // 0x44661c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x44661cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_446620:
    // 0x446620: 0x40f809  jalr        $v0
label_446624:
    if (ctx->pc == 0x446624u) {
        ctx->pc = 0x446624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446620u;
        // 0x446624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446628u;
        goto label_446628;
    }
    ctx->pc = 0x446620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446628u);
        ctx->pc = 0x446624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446620u;
        // 0x446624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446620u, 0x446628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446628u;
label_446628:
    // 0x446628: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44662c:
    // 0x44662c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44662cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446630:
    // 0x446630: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x446630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446634:
    // 0x446634: 0xa0f809  jalr        $a1
label_446638:
    if (ctx->pc == 0x446638u) {
        ctx->pc = 0x446638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446634u;
        // 0x446638: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44663Cu;
        goto label_44663c;
    }
    ctx->pc = 0x446634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44663Cu);
        ctx->pc = 0x446638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446634u;
        // 0x446638: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446634u, 0x44663Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44663Cu;
label_44663c:
    // 0x44663c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44663cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446640:
    // 0x446640: 0xc0d9d72  jal         func_3675C8
label_446644:
    if (ctx->pc == 0x446644u) {
        ctx->pc = 0x446644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446640u;
        // 0x446644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446648u;
        goto label_446648;
    }
    ctx->pc = 0x446640u;
    SET_GPR_U32(ctx, 31, 0x446648u);
    ctx->pc = 0x446644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446640u;
    // 0x446644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x446640u, 0x446648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446648u;
label_446648:
    // 0x446648: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_44664c:
    if (ctx->pc == 0x44664Cu) {
        ctx->pc = 0x44664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446648u;
        // 0x44664c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446650u;
        goto label_446650;
    }
    ctx->pc = 0x446648u;
    {
        const bool branch_taken_0x446648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446648u;
        // 0x44664c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446648) {
            ctx->pc = 0x446694u;
            goto label_446694;
        }
    }
    ctx->pc = 0x446650u;
label_446650:
    // 0x446650: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446654:
    // 0x446654: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446658:
    // 0x446658: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44665c:
    // 0x44665c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44665cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446660:
    // 0x446660: 0x40f809  jalr        $v0
label_446664:
    if (ctx->pc == 0x446664u) {
        ctx->pc = 0x446664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446660u;
        // 0x446664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446668u;
        goto label_446668;
    }
    ctx->pc = 0x446660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446668u);
        ctx->pc = 0x446664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446660u;
        // 0x446664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446660u, 0x446668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446668u;
label_446668:
    // 0x446668: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x446668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44666c:
    // 0x44666c: 0x10460018  beq         $v0, $a2, . + 4 + (0x18 << 2)
label_446670:
    if (ctx->pc == 0x446670u) {
        ctx->pc = 0x446670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44666Cu;
        // 0x446670: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446674u;
        goto label_446674;
    }
    ctx->pc = 0x44666Cu;
    {
        const bool branch_taken_0x44666c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x446670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44666Cu;
        // 0x446670: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44666c) {
            ctx->pc = 0x4466D0u;
            goto label_4466d0;
        }
    }
    ctx->pc = 0x446674u;
label_446674:
    // 0x446674: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x446674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446678:
    // 0x446678: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44667c:
    // 0x44667c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44667cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446680:
    // 0x446680: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_446684:
    // 0x446684: 0x60f809  jalr        $v1
label_446688:
    if (ctx->pc == 0x446688u) {
        ctx->pc = 0x446688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446684u;
        // 0x446688: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44668Cu;
        goto label_44668c;
    }
    ctx->pc = 0x446684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44668Cu);
        ctx->pc = 0x446688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446684u;
        // 0x446688: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446684u, 0x44668Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44668Cu;
label_44668c:
    // 0x44668c: 0x10000011  b           . + 4 + (0x11 << 2)
label_446690:
    if (ctx->pc == 0x446690u) {
        ctx->pc = 0x446690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44668Cu;
        // 0x446690: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446694u;
        goto label_446694;
    }
    ctx->pc = 0x44668Cu;
    {
        const bool branch_taken_0x44668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x446690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44668Cu;
        // 0x446690: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44668c) {
            ctx->pc = 0x4466D4u;
            goto label_4466d4;
        }
    }
    ctx->pc = 0x446694u;
label_446694:
    // 0x446694: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_446698:
    // 0x446698: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x446698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44669c:
    // 0x44669c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44669cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4466a0:
    // 0x4466a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4466a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4466a4:
    // 0x4466a4: 0x40f809  jalr        $v0
label_4466a8:
    if (ctx->pc == 0x4466A8u) {
        ctx->pc = 0x4466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466A4u;
        // 0x4466a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466ACu;
        goto label_4466ac;
    }
    ctx->pc = 0x4466A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4466ACu);
        ctx->pc = 0x4466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466A4u;
        // 0x4466a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466A4u, 0x4466ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4466ACu;
label_4466ac:
    // 0x4466ac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x4466acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4466b0:
    // 0x4466b0: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
label_4466b4:
    if (ctx->pc == 0x4466B4u) {
        ctx->pc = 0x4466B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466B0u;
        // 0x4466b4: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466B8u;
        goto label_4466b8;
    }
    ctx->pc = 0x4466B0u;
    {
        const bool branch_taken_0x4466b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x4466B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466B0u;
        // 0x4466b4: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466b0) {
            ctx->pc = 0x4466D0u;
            goto label_4466d0;
        }
    }
    ctx->pc = 0x4466B8u;
label_4466b8:
    // 0x4466b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4466b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4466bc:
    // 0x4466bc: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x4466bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4466c0:
    // 0x4466c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4466c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4466c4:
    // 0x4466c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4466c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4466c8:
    // 0x4466c8: 0x60f809  jalr        $v1
label_4466cc:
    if (ctx->pc == 0x4466CCu) {
        ctx->pc = 0x4466CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466C8u;
        // 0x4466cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466D0u;
        goto label_4466d0;
    }
    ctx->pc = 0x4466C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4466D0u);
        ctx->pc = 0x4466CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466C8u;
        // 0x4466cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466C8u, 0x4466D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4466D0u;
label_4466d0:
    // 0x4466d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4466d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4466d4:
    // 0x4466d4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x4466d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_4466d8:
    // 0x4466d8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
label_4466dc:
    if (ctx->pc == 0x4466DCu) {
        ctx->pc = 0x4466DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466D8u;
        // 0x4466dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466E0u;
        goto label_4466e0;
    }
    ctx->pc = 0x4466D8u;
    {
        const bool branch_taken_0x4466d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4466DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466D8u;
        // 0x4466dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466d8) {
            ctx->pc = 0x4465D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4465d8;
        }
    }
    ctx->pc = 0x4466E0u;
label_4466e0:
    // 0x4466e0: 0xc1140b0  jal         func_4502C0
label_4466e4:
    if (ctx->pc == 0x4466E4u) {
        ctx->pc = 0x4466E8u;
        goto label_4466e8;
    }
    ctx->pc = 0x4466E0u;
    SET_GPR_U32(ctx, 31, 0x4466E8u);
    ctx->pc = 0x4502C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4502C0u, 0x4466E0u, 0x4466E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4466E8u;
label_4466e8:
    // 0x4466e8: 0x1000006b  b           . + 4 + (0x6B << 2)
label_4466ec:
    if (ctx->pc == 0x4466ECu) {
        ctx->pc = 0x4466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466E8u;
        // 0x4466ec: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4466F0u;
        goto label_4466f0;
    }
    ctx->pc = 0x4466E8u;
    {
        const bool branch_taken_0x4466e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466E8u;
        // 0x4466ec: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4466e8) {
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x4466F0u;
label_4466f0:
    // 0x4466f0: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x4466f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_4466f4:
    // 0x4466f4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4466f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4466f8:
    // 0x4466f8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4466f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4466fc:
    // 0x4466fc: 0x60f809  jalr        $v1
label_446700:
    if (ctx->pc == 0x446700u) {
        ctx->pc = 0x446700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466FCu;
        // 0x446700: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446704u;
        goto label_446704;
    }
    ctx->pc = 0x4466FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446704u);
        ctx->pc = 0x446700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4466FCu;
        // 0x446700: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4466FCu, 0x446704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446704u;
label_446704:
    // 0x446704: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x446704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446708:
    // 0x446708: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x446708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44670c:
    // 0x44670c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x44670cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_446710:
    // 0x446710: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x446710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_446714:
    // 0x446714: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x446714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_446718:
    // 0x446718: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44671c:
    // 0x44671c: 0x40f809  jalr        $v0
label_446720:
    if (ctx->pc == 0x446720u) {
        ctx->pc = 0x446720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44671Cu;
        // 0x446720: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446724u;
        goto label_446724;
    }
    ctx->pc = 0x44671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446724u);
        ctx->pc = 0x446720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44671Cu;
        // 0x446720: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44671Cu, 0x446724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446724u;
label_446724:
    // 0x446724: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446728:
    // 0x446728: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x446728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44672c:
    // 0x44672c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44672cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_446730:
    // 0x446730: 0xa0f809  jalr        $a1
label_446734:
    if (ctx->pc == 0x446734u) {
        ctx->pc = 0x446734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446730u;
        // 0x446734: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446738u;
        goto label_446738;
    }
    ctx->pc = 0x446730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446738u);
        ctx->pc = 0x446734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446730u;
        // 0x446734: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446730u, 0x446738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446738u;
label_446738:
    // 0x446738: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44673c:
    // 0x44673c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44673cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_446740:
    // 0x446740: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x446740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_446744:
    // 0x446744: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x446744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_446748:
    // 0x446748: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x446748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44674c:
    // 0x44674c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44674cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_446750:
    // 0x446750: 0x40f809  jalr        $v0
label_446754:
    if (ctx->pc == 0x446754u) {
        ctx->pc = 0x446754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446750u;
        // 0x446754: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446758u;
        goto label_446758;
    }
    ctx->pc = 0x446750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446758u);
        ctx->pc = 0x446754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446750u;
        // 0x446754: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446750u, 0x446758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446758u;
label_446758:
    // 0x446758: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44675c:
    // 0x44675c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44675cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446760:
    // 0x446760: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x446760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_446764:
    // 0x446764: 0xa0f809  jalr        $a1
label_446768:
    if (ctx->pc == 0x446768u) {
        ctx->pc = 0x446768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446764u;
        // 0x446768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44676Cu;
        goto label_44676c;
    }
    ctx->pc = 0x446764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44676Cu);
        ctx->pc = 0x446768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446764u;
        // 0x446768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446764u, 0x44676Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44676Cu;
label_44676c:
    // 0x44676c: 0xc115ad6  jal         func_456B58
label_446770:
    if (ctx->pc == 0x446770u) {
        ctx->pc = 0x446770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44676Cu;
        // 0x446770: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446774u;
        goto label_446774;
    }
    ctx->pc = 0x44676Cu;
    SET_GPR_U32(ctx, 31, 0x446774u);
    ctx->pc = 0x446770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44676Cu;
    // 0x446770: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44676Cu, 0x446774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446774u;
label_446774:
    // 0x446774: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x446774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_446778:
    // 0x446778: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x446778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44677c:
    // 0x44677c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x44677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_446780:
    // 0x446780: 0xa0f809  jalr        $a1
label_446784:
    if (ctx->pc == 0x446784u) {
        ctx->pc = 0x446784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446780u;
        // 0x446784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446788u;
        goto label_446788;
    }
    ctx->pc = 0x446780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446788u);
        ctx->pc = 0x446784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446780u;
        // 0x446784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446780u, 0x446788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446788u;
label_446788:
    // 0x446788: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44678c:
    // 0x44678c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x44678cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_446790:
    // 0x446790: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x446790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_446794:
    // 0x446794: 0xa0f809  jalr        $a1
label_446798:
    if (ctx->pc == 0x446798u) {
        ctx->pc = 0x446798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446794u;
        // 0x446798: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44679Cu;
        goto label_44679c;
    }
    ctx->pc = 0x446794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44679Cu);
        ctx->pc = 0x446798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446794u;
        // 0x446798: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446794u, 0x44679Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44679Cu;
label_44679c:
    // 0x44679c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44679cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467a0:
    // 0x4467a0: 0x1260003c  beqz        $s3, . + 4 + (0x3C << 2)
label_4467a4:
    if (ctx->pc == 0x4467A4u) {
        ctx->pc = 0x4467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467A0u;
        // 0x4467a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467A8u;
        goto label_4467a8;
    }
    ctx->pc = 0x4467A0u;
    {
        const bool branch_taken_0x4467a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467A0u;
        // 0x4467a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4467a0) {
            ctx->pc = 0x446894u;
            goto label_446894;
        }
    }
    ctx->pc = 0x4467A8u;
label_4467a8:
    // 0x4467a8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4467a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4467ac:
    // 0x4467ac: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4467acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4467b0:
    // 0x4467b0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4467b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4467b4:
    // 0x4467b4: 0x40f809  jalr        $v0
label_4467b8:
    if (ctx->pc == 0x4467B8u) {
        ctx->pc = 0x4467B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467B4u;
        // 0x4467b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467BCu;
        goto label_4467bc;
    }
    ctx->pc = 0x4467B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4467BCu);
        ctx->pc = 0x4467B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467B4u;
        // 0x4467b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4467B4u, 0x4467BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4467BCu;
label_4467bc:
    // 0x4467bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4467bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467c0:
    // 0x4467c0: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x4467c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_4467c4:
    // 0x4467c4: 0x52800034  beql        $s4, $zero, . + 4 + (0x34 << 2)
label_4467c8:
    if (ctx->pc == 0x4467C8u) {
        ctx->pc = 0x4467C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467C4u;
        // 0x4467c8: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467CCu;
        goto label_4467cc;
    }
    ctx->pc = 0x4467C4u;
    {
        const bool branch_taken_0x4467c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4467c4) {
            ctx->pc = 0x4467C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4467C4u;
            // 0x4467c8: 0x8ee30004  lw          $v1, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446898u;
            goto label_446898;
        }
    }
    ctx->pc = 0x4467CCu;
label_4467cc:
    // 0x4467cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4467ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4467d0:
    // 0x4467d0: 0xc116efa  jal         func_45BBE8
label_4467d4:
    if (ctx->pc == 0x4467D4u) {
        ctx->pc = 0x4467D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467D0u;
        // 0x4467d4: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467D8u;
        goto label_4467d8;
    }
    ctx->pc = 0x4467D0u;
    SET_GPR_U32(ctx, 31, 0x4467D8u);
    ctx->pc = 0x4467D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4467D0u;
    // 0x4467d4: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4467D0u, 0x4467D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4467D8u;
label_4467d8:
    // 0x4467d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4467d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467dc:
    // 0x4467dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4467dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4467e0:
    // 0x4467e0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4467e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4467e4:
    // 0x4467e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4467e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4467e8:
    // 0x4467e8: 0x40f809  jalr        $v0
label_4467ec:
    if (ctx->pc == 0x4467ECu) {
        ctx->pc = 0x4467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467E8u;
        // 0x4467ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4467F0u;
        goto label_4467f0;
    }
    ctx->pc = 0x4467E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4467F0u);
        ctx->pc = 0x4467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4467E8u;
        // 0x4467ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4467E8u, 0x4467F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4467F0u;
label_4467f0:
    // 0x4467f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4467f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4467f4:
    // 0x4467f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4467f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4467f8:
    // 0x4467f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4467f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4467fc:
    // 0x4467fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4467fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446800:
    // 0x446800: 0x40f809  jalr        $v0
label_446804:
    if (ctx->pc == 0x446804u) {
        ctx->pc = 0x446804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446800u;
        // 0x446804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446808u;
        goto label_446808;
    }
    ctx->pc = 0x446800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446808u);
        ctx->pc = 0x446804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446800u;
        // 0x446804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446800u, 0x446808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446808u;
label_446808:
    // 0x446808: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x446808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44680c:
    // 0x44680c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44680cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446810:
    // 0x446810: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x446810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_446814:
    // 0x446814: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x446814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_446818:
    // 0x446818: 0x40f809  jalr        $v0
label_44681c:
    if (ctx->pc == 0x44681Cu) {
        ctx->pc = 0x44681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446818u;
        // 0x44681c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446820u;
        goto label_446820;
    }
    ctx->pc = 0x446818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446820u);
        ctx->pc = 0x44681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446818u;
        // 0x44681c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446818u, 0x446820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446820u;
label_446820:
    // 0x446820: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446824:
    // 0x446824: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446828:
    // 0x446828: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x446828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44682c:
    // 0x44682c: 0xa0f809  jalr        $a1
label_446830:
    if (ctx->pc == 0x446830u) {
        ctx->pc = 0x446830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44682Cu;
        // 0x446830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446834u;
        goto label_446834;
    }
    ctx->pc = 0x44682Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x446834u);
        ctx->pc = 0x446830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44682Cu;
        // 0x446830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44682Cu, 0x446834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446834u;
label_446834:
    // 0x446834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_446838:
    // 0x446838: 0xc0d9d72  jal         func_3675C8
label_44683c:
    if (ctx->pc == 0x44683Cu) {
        ctx->pc = 0x44683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446838u;
        // 0x44683c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446840u;
        goto label_446840;
    }
    ctx->pc = 0x446838u;
    SET_GPR_U32(ctx, 31, 0x446840u);
    ctx->pc = 0x44683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446838u;
    // 0x44683c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x446838u, 0x446840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446840u;
label_446840:
    // 0x446840: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_446844:
    if (ctx->pc == 0x446844u) {
        ctx->pc = 0x446844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446840u;
        // 0x446844: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446848u;
        goto label_446848;
    }
    ctx->pc = 0x446840u;
    {
        const bool branch_taken_0x446840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446840u;
        // 0x446844: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446840) {
            ctx->pc = 0x446884u;
            goto label_446884;
        }
    }
    ctx->pc = 0x446848u;
label_446848:
    // 0x446848: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x446848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44684c:
    // 0x44684c: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x44684cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446850:
    // 0x446850: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446854:
    // 0x446854: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446858:
    // 0x446858: 0x40f809  jalr        $v0
label_44685c:
    if (ctx->pc == 0x44685Cu) {
        ctx->pc = 0x44685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446858u;
        // 0x44685c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446860u;
        goto label_446860;
    }
    ctx->pc = 0x446858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446860u);
        ctx->pc = 0x44685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446858u;
        // 0x44685c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446858u, 0x446860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446860u;
label_446860:
    // 0x446860: 0x10560008  beq         $v0, $s6, . + 4 + (0x8 << 2)
label_446864:
    if (ctx->pc == 0x446864u) {
        ctx->pc = 0x446864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446860u;
        // 0x446864: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446868u;
        goto label_446868;
    }
    ctx->pc = 0x446860u;
    {
        const bool branch_taken_0x446860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x446864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446860u;
        // 0x446864: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446860) {
            ctx->pc = 0x446884u;
            goto label_446884;
        }
    }
    ctx->pc = 0x446868u;
label_446868:
    // 0x446868: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x446868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44686c:
    // 0x44686c: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x44686cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_446870:
    // 0x446870: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x446870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_446874:
    // 0x446874: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x446874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_446878:
    // 0x446878: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x446878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44687c:
    // 0x44687c: 0x60f809  jalr        $v1
label_446880:
    if (ctx->pc == 0x446880u) {
        ctx->pc = 0x446880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44687Cu;
        // 0x446880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446884u;
        goto label_446884;
    }
    ctx->pc = 0x44687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x446884u);
        ctx->pc = 0x446880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44687Cu;
        // 0x446880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44687Cu, 0x446884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446884u;
label_446884:
    // 0x446884: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x446884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_446888:
    // 0x446888: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x446888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_44688c:
    // 0x44688c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_446890:
    if (ctx->pc == 0x446890u) {
        ctx->pc = 0x446890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44688Cu;
        // 0x446890: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446894u;
        goto label_446894;
    }
    ctx->pc = 0x44688Cu;
    {
        const bool branch_taken_0x44688c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44688Cu;
        // 0x446890: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44688c) {
            ctx->pc = 0x4467D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4467d0;
        }
    }
    ctx->pc = 0x446894u;
label_446894:
    // 0x446894: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x446894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_446898:
    // 0x446898: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x446898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_44689c:
    // 0x44689c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44689cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468a0:
    // 0x4468a0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x4468a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4468a4:
    // 0x4468a4: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x4468a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_4468a8:
    // 0x4468a8: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x4468a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_4468ac:
    // 0x4468ac: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468b0:
    // 0x4468b0: 0x40f809  jalr        $v0
label_4468b4:
    if (ctx->pc == 0x4468B4u) {
        ctx->pc = 0x4468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468B0u;
        // 0x4468b4: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4468B8u;
        goto label_4468b8;
    }
    ctx->pc = 0x4468B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4468B8u);
        ctx->pc = 0x4468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468B0u;
        // 0x4468b4: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4468B0u, 0x4468B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4468B8u;
label_4468b8:
    // 0x4468b8: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x4468b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_4468bc:
    // 0x4468bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4468bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4468c0:
    // 0x4468c0: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x4468c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_4468c4:
    // 0x4468c4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4468c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468c8:
    // 0x4468c8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4468c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4468cc:
    // 0x4468cc: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x4468ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_4468d0:
    // 0x4468d0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468d4:
    // 0x4468d4: 0x40f809  jalr        $v0
label_4468d8:
    if (ctx->pc == 0x4468D8u) {
        ctx->pc = 0x4468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468D4u;
        // 0x4468d8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4468DCu;
        goto label_4468dc;
    }
    ctx->pc = 0x4468D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4468DCu);
        ctx->pc = 0x4468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4468D4u;
        // 0x4468d8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4468D4u, 0x4468DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4468DCu;
label_4468dc:
    // 0x4468dc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x4468dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4468e0:
    // 0x4468e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4468e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4468e4:
    // 0x4468e4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x4468e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4468e8:
    // 0x4468e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4468e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4468ec:
    // 0x4468ec: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x4468ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4468f0:
    // 0x4468f0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4468f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4468f4:
    // 0x4468f4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4468f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4468f8:
    // 0x4468f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4468f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4468fc:
    // 0x4468fc: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x4468fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_446900:
    // 0x446900: 0x40f809  jalr        $v0
label_446904:
    if (ctx->pc == 0x446904u) {
        ctx->pc = 0x446904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446900u;
        // 0x446904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446908u;
        goto label_446908;
    }
    ctx->pc = 0x446900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446908u);
        ctx->pc = 0x446904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446900u;
        // 0x446904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446900u, 0x446908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446908u;
label_446908:
    // 0x446908: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x446908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_44690c:
    // 0x44690c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x44690cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_446910:
    // 0x446910: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x446910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_446914:
    // 0x446914: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446918:
    // 0x446918: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x446918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_44691c:
    // 0x44691c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x44691cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_446920:
    // 0x446920: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x446920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_446924:
    // 0x446924: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x446924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_446928:
    // 0x446928: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x446928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_44692c:
    // 0x44692c: 0x40f809  jalr        $v0
label_446930:
    if (ctx->pc == 0x446930u) {
        ctx->pc = 0x446930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44692Cu;
        // 0x446930: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446934u;
        goto label_446934;
    }
    ctx->pc = 0x44692Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446934u);
        ctx->pc = 0x446930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44692Cu;
        // 0x446930: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44692Cu, 0x446934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446934u;
label_446934:
    // 0x446934: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x446934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446938:
    // 0x446938: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x446938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44693c:
    // 0x44693c: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x44693cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_446940:
    // 0x446940: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446944:
    // 0x446944: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x446944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_446948:
    // 0x446948: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x446948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_44694c:
    // 0x44694c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x44694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_446950:
    // 0x446950: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x446950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_446954:
    // 0x446954: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x446954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_446958:
    // 0x446958: 0x40f809  jalr        $v0
label_44695c:
    if (ctx->pc == 0x44695Cu) {
        ctx->pc = 0x44695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446958u;
        // 0x44695c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446960u;
        goto label_446960;
    }
    ctx->pc = 0x446958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446960u);
        ctx->pc = 0x44695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446958u;
        // 0x44695c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446958u, 0x446960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446960u;
label_446960:
    // 0x446960: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x446960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_446964:
    // 0x446964: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x446964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_446968:
    // 0x446968: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x446968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_44696c:
    // 0x44696c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44696cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446970:
    // 0x446970: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x446970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_446974:
    // 0x446974: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x446974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_446978:
    // 0x446978: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x446978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_44697c:
    // 0x44697c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x44697cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_446980:
    // 0x446980: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x446980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_446984:
    // 0x446984: 0x40f809  jalr        $v0
label_446988:
    if (ctx->pc == 0x446988u) {
        ctx->pc = 0x446988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446984u;
        // 0x446988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44698Cu;
        goto label_44698c;
    }
    ctx->pc = 0x446984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44698Cu);
        ctx->pc = 0x446988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446984u;
        // 0x446988: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446984u, 0x44698Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44698Cu;
label_44698c:
    // 0x44698c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x44698cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_446990:
    // 0x446990: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x446990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_446994:
    // 0x446994: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x446994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_446998:
    // 0x446998: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x446998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_44699c:
    // 0x44699c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x44699cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4469a0:
    // 0x4469a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4469a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4469a4:
    // 0x4469a4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4469a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4469a8:
    // 0x4469a8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4469a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4469ac:
    // 0x4469ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4469acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4469b0:
    // 0x4469b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4469b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_4469b4:
    // 0x4469b4: 0x3e00008  jr          $ra
label_4469b8:
    if (ctx->pc == 0x4469B8u) {
        ctx->pc = 0x4469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4469B4u;
        // 0x4469b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4469BCu;
        goto label_fallthrough_0x4469b4;
    }
    ctx->pc = 0x4469B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4469B4u;
        // 0x4469b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4469B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4469b4:
    ctx->pc = 0x4469BCu;
}
