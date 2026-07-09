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

// Function: sub_00398388
// Address: 0x398388 - 0x398f60
void sub_00398388_0x398388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00398388_0x398388");
#endif

    switch (ctx->pc) {
        case 0x398388u: goto label_398388;
        case 0x39838cu: goto label_39838c;
        case 0x398390u: goto label_398390;
        case 0x398394u: goto label_398394;
        case 0x398398u: goto label_398398;
        case 0x39839cu: goto label_39839c;
        case 0x3983a0u: goto label_3983a0;
        case 0x3983a4u: goto label_3983a4;
        case 0x3983a8u: goto label_3983a8;
        case 0x3983acu: goto label_3983ac;
        case 0x3983b0u: goto label_3983b0;
        case 0x3983b4u: goto label_3983b4;
        case 0x3983b8u: goto label_3983b8;
        case 0x3983bcu: goto label_3983bc;
        case 0x3983c0u: goto label_3983c0;
        case 0x3983c4u: goto label_3983c4;
        case 0x3983c8u: goto label_3983c8;
        case 0x3983ccu: goto label_3983cc;
        case 0x3983d0u: goto label_3983d0;
        case 0x3983d4u: goto label_3983d4;
        case 0x3983d8u: goto label_3983d8;
        case 0x3983dcu: goto label_3983dc;
        case 0x3983e0u: goto label_3983e0;
        case 0x3983e4u: goto label_3983e4;
        case 0x3983e8u: goto label_3983e8;
        case 0x3983ecu: goto label_3983ec;
        case 0x3983f0u: goto label_3983f0;
        case 0x3983f4u: goto label_3983f4;
        case 0x3983f8u: goto label_3983f8;
        case 0x3983fcu: goto label_3983fc;
        case 0x398400u: goto label_398400;
        case 0x398404u: goto label_398404;
        case 0x398408u: goto label_398408;
        case 0x39840cu: goto label_39840c;
        case 0x398410u: goto label_398410;
        case 0x398414u: goto label_398414;
        case 0x398418u: goto label_398418;
        case 0x39841cu: goto label_39841c;
        case 0x398420u: goto label_398420;
        case 0x398424u: goto label_398424;
        case 0x398428u: goto label_398428;
        case 0x39842cu: goto label_39842c;
        case 0x398430u: goto label_398430;
        case 0x398434u: goto label_398434;
        case 0x398438u: goto label_398438;
        case 0x39843cu: goto label_39843c;
        case 0x398440u: goto label_398440;
        case 0x398444u: goto label_398444;
        case 0x398448u: goto label_398448;
        case 0x39844cu: goto label_39844c;
        case 0x398450u: goto label_398450;
        case 0x398454u: goto label_398454;
        case 0x398458u: goto label_398458;
        case 0x39845cu: goto label_39845c;
        case 0x398460u: goto label_398460;
        case 0x398464u: goto label_398464;
        case 0x398468u: goto label_398468;
        case 0x39846cu: goto label_39846c;
        case 0x398470u: goto label_398470;
        case 0x398474u: goto label_398474;
        case 0x398478u: goto label_398478;
        case 0x39847cu: goto label_39847c;
        case 0x398480u: goto label_398480;
        case 0x398484u: goto label_398484;
        case 0x398488u: goto label_398488;
        case 0x39848cu: goto label_39848c;
        case 0x398490u: goto label_398490;
        case 0x398494u: goto label_398494;
        case 0x398498u: goto label_398498;
        case 0x39849cu: goto label_39849c;
        case 0x3984a0u: goto label_3984a0;
        case 0x3984a4u: goto label_3984a4;
        case 0x3984a8u: goto label_3984a8;
        case 0x3984acu: goto label_3984ac;
        case 0x3984b0u: goto label_3984b0;
        case 0x3984b4u: goto label_3984b4;
        case 0x3984b8u: goto label_3984b8;
        case 0x3984bcu: goto label_3984bc;
        case 0x3984c0u: goto label_3984c0;
        case 0x3984c4u: goto label_3984c4;
        case 0x3984c8u: goto label_3984c8;
        case 0x3984ccu: goto label_3984cc;
        case 0x3984d0u: goto label_3984d0;
        case 0x3984d4u: goto label_3984d4;
        case 0x3984d8u: goto label_3984d8;
        case 0x3984dcu: goto label_3984dc;
        case 0x3984e0u: goto label_3984e0;
        case 0x3984e4u: goto label_3984e4;
        case 0x3984e8u: goto label_3984e8;
        case 0x3984ecu: goto label_3984ec;
        case 0x3984f0u: goto label_3984f0;
        case 0x3984f4u: goto label_3984f4;
        case 0x3984f8u: goto label_3984f8;
        case 0x3984fcu: goto label_3984fc;
        case 0x398500u: goto label_398500;
        case 0x398504u: goto label_398504;
        case 0x398508u: goto label_398508;
        case 0x39850cu: goto label_39850c;
        case 0x398510u: goto label_398510;
        case 0x398514u: goto label_398514;
        case 0x398518u: goto label_398518;
        case 0x39851cu: goto label_39851c;
        case 0x398520u: goto label_398520;
        case 0x398524u: goto label_398524;
        case 0x398528u: goto label_398528;
        case 0x39852cu: goto label_39852c;
        case 0x398530u: goto label_398530;
        case 0x398534u: goto label_398534;
        case 0x398538u: goto label_398538;
        case 0x39853cu: goto label_39853c;
        case 0x398540u: goto label_398540;
        case 0x398544u: goto label_398544;
        case 0x398548u: goto label_398548;
        case 0x39854cu: goto label_39854c;
        case 0x398550u: goto label_398550;
        case 0x398554u: goto label_398554;
        case 0x398558u: goto label_398558;
        case 0x39855cu: goto label_39855c;
        case 0x398560u: goto label_398560;
        case 0x398564u: goto label_398564;
        case 0x398568u: goto label_398568;
        case 0x39856cu: goto label_39856c;
        case 0x398570u: goto label_398570;
        case 0x398574u: goto label_398574;
        case 0x398578u: goto label_398578;
        case 0x39857cu: goto label_39857c;
        case 0x398580u: goto label_398580;
        case 0x398584u: goto label_398584;
        case 0x398588u: goto label_398588;
        case 0x39858cu: goto label_39858c;
        case 0x398590u: goto label_398590;
        case 0x398594u: goto label_398594;
        case 0x398598u: goto label_398598;
        case 0x39859cu: goto label_39859c;
        case 0x3985a0u: goto label_3985a0;
        case 0x3985a4u: goto label_3985a4;
        case 0x3985a8u: goto label_3985a8;
        case 0x3985acu: goto label_3985ac;
        case 0x3985b0u: goto label_3985b0;
        case 0x3985b4u: goto label_3985b4;
        case 0x3985b8u: goto label_3985b8;
        case 0x3985bcu: goto label_3985bc;
        case 0x3985c0u: goto label_3985c0;
        case 0x3985c4u: goto label_3985c4;
        case 0x3985c8u: goto label_3985c8;
        case 0x3985ccu: goto label_3985cc;
        case 0x3985d0u: goto label_3985d0;
        case 0x3985d4u: goto label_3985d4;
        case 0x3985d8u: goto label_3985d8;
        case 0x3985dcu: goto label_3985dc;
        case 0x3985e0u: goto label_3985e0;
        case 0x3985e4u: goto label_3985e4;
        case 0x3985e8u: goto label_3985e8;
        case 0x3985ecu: goto label_3985ec;
        case 0x3985f0u: goto label_3985f0;
        case 0x3985f4u: goto label_3985f4;
        case 0x3985f8u: goto label_3985f8;
        case 0x3985fcu: goto label_3985fc;
        case 0x398600u: goto label_398600;
        case 0x398604u: goto label_398604;
        case 0x398608u: goto label_398608;
        case 0x39860cu: goto label_39860c;
        case 0x398610u: goto label_398610;
        case 0x398614u: goto label_398614;
        case 0x398618u: goto label_398618;
        case 0x39861cu: goto label_39861c;
        case 0x398620u: goto label_398620;
        case 0x398624u: goto label_398624;
        case 0x398628u: goto label_398628;
        case 0x39862cu: goto label_39862c;
        case 0x398630u: goto label_398630;
        case 0x398634u: goto label_398634;
        case 0x398638u: goto label_398638;
        case 0x39863cu: goto label_39863c;
        case 0x398640u: goto label_398640;
        case 0x398644u: goto label_398644;
        case 0x398648u: goto label_398648;
        case 0x39864cu: goto label_39864c;
        case 0x398650u: goto label_398650;
        case 0x398654u: goto label_398654;
        case 0x398658u: goto label_398658;
        case 0x39865cu: goto label_39865c;
        case 0x398660u: goto label_398660;
        case 0x398664u: goto label_398664;
        case 0x398668u: goto label_398668;
        case 0x39866cu: goto label_39866c;
        case 0x398670u: goto label_398670;
        case 0x398674u: goto label_398674;
        case 0x398678u: goto label_398678;
        case 0x39867cu: goto label_39867c;
        case 0x398680u: goto label_398680;
        case 0x398684u: goto label_398684;
        case 0x398688u: goto label_398688;
        case 0x39868cu: goto label_39868c;
        case 0x398690u: goto label_398690;
        case 0x398694u: goto label_398694;
        case 0x398698u: goto label_398698;
        case 0x39869cu: goto label_39869c;
        case 0x3986a0u: goto label_3986a0;
        case 0x3986a4u: goto label_3986a4;
        case 0x3986a8u: goto label_3986a8;
        case 0x3986acu: goto label_3986ac;
        case 0x3986b0u: goto label_3986b0;
        case 0x3986b4u: goto label_3986b4;
        case 0x3986b8u: goto label_3986b8;
        case 0x3986bcu: goto label_3986bc;
        case 0x3986c0u: goto label_3986c0;
        case 0x3986c4u: goto label_3986c4;
        case 0x3986c8u: goto label_3986c8;
        case 0x3986ccu: goto label_3986cc;
        case 0x3986d0u: goto label_3986d0;
        case 0x3986d4u: goto label_3986d4;
        case 0x3986d8u: goto label_3986d8;
        case 0x3986dcu: goto label_3986dc;
        case 0x3986e0u: goto label_3986e0;
        case 0x3986e4u: goto label_3986e4;
        case 0x3986e8u: goto label_3986e8;
        case 0x3986ecu: goto label_3986ec;
        case 0x3986f0u: goto label_3986f0;
        case 0x3986f4u: goto label_3986f4;
        case 0x3986f8u: goto label_3986f8;
        case 0x3986fcu: goto label_3986fc;
        case 0x398700u: goto label_398700;
        case 0x398704u: goto label_398704;
        case 0x398708u: goto label_398708;
        case 0x39870cu: goto label_39870c;
        case 0x398710u: goto label_398710;
        case 0x398714u: goto label_398714;
        case 0x398718u: goto label_398718;
        case 0x39871cu: goto label_39871c;
        case 0x398720u: goto label_398720;
        case 0x398724u: goto label_398724;
        case 0x398728u: goto label_398728;
        case 0x39872cu: goto label_39872c;
        case 0x398730u: goto label_398730;
        case 0x398734u: goto label_398734;
        case 0x398738u: goto label_398738;
        case 0x39873cu: goto label_39873c;
        case 0x398740u: goto label_398740;
        case 0x398744u: goto label_398744;
        case 0x398748u: goto label_398748;
        case 0x39874cu: goto label_39874c;
        case 0x398750u: goto label_398750;
        case 0x398754u: goto label_398754;
        case 0x398758u: goto label_398758;
        case 0x39875cu: goto label_39875c;
        case 0x398760u: goto label_398760;
        case 0x398764u: goto label_398764;
        case 0x398768u: goto label_398768;
        case 0x39876cu: goto label_39876c;
        case 0x398770u: goto label_398770;
        case 0x398774u: goto label_398774;
        case 0x398778u: goto label_398778;
        case 0x39877cu: goto label_39877c;
        case 0x398780u: goto label_398780;
        case 0x398784u: goto label_398784;
        case 0x398788u: goto label_398788;
        case 0x39878cu: goto label_39878c;
        case 0x398790u: goto label_398790;
        case 0x398794u: goto label_398794;
        case 0x398798u: goto label_398798;
        case 0x39879cu: goto label_39879c;
        case 0x3987a0u: goto label_3987a0;
        case 0x3987a4u: goto label_3987a4;
        case 0x3987a8u: goto label_3987a8;
        case 0x3987acu: goto label_3987ac;
        case 0x3987b0u: goto label_3987b0;
        case 0x3987b4u: goto label_3987b4;
        case 0x3987b8u: goto label_3987b8;
        case 0x3987bcu: goto label_3987bc;
        case 0x3987c0u: goto label_3987c0;
        case 0x3987c4u: goto label_3987c4;
        case 0x3987c8u: goto label_3987c8;
        case 0x3987ccu: goto label_3987cc;
        case 0x3987d0u: goto label_3987d0;
        case 0x3987d4u: goto label_3987d4;
        case 0x3987d8u: goto label_3987d8;
        case 0x3987dcu: goto label_3987dc;
        case 0x3987e0u: goto label_3987e0;
        case 0x3987e4u: goto label_3987e4;
        case 0x3987e8u: goto label_3987e8;
        case 0x3987ecu: goto label_3987ec;
        case 0x3987f0u: goto label_3987f0;
        case 0x3987f4u: goto label_3987f4;
        case 0x3987f8u: goto label_3987f8;
        case 0x3987fcu: goto label_3987fc;
        case 0x398800u: goto label_398800;
        case 0x398804u: goto label_398804;
        case 0x398808u: goto label_398808;
        case 0x39880cu: goto label_39880c;
        case 0x398810u: goto label_398810;
        case 0x398814u: goto label_398814;
        case 0x398818u: goto label_398818;
        case 0x39881cu: goto label_39881c;
        case 0x398820u: goto label_398820;
        case 0x398824u: goto label_398824;
        case 0x398828u: goto label_398828;
        case 0x39882cu: goto label_39882c;
        case 0x398830u: goto label_398830;
        case 0x398834u: goto label_398834;
        case 0x398838u: goto label_398838;
        case 0x39883cu: goto label_39883c;
        case 0x398840u: goto label_398840;
        case 0x398844u: goto label_398844;
        case 0x398848u: goto label_398848;
        case 0x39884cu: goto label_39884c;
        case 0x398850u: goto label_398850;
        case 0x398854u: goto label_398854;
        case 0x398858u: goto label_398858;
        case 0x39885cu: goto label_39885c;
        case 0x398860u: goto label_398860;
        case 0x398864u: goto label_398864;
        case 0x398868u: goto label_398868;
        case 0x39886cu: goto label_39886c;
        case 0x398870u: goto label_398870;
        case 0x398874u: goto label_398874;
        case 0x398878u: goto label_398878;
        case 0x39887cu: goto label_39887c;
        case 0x398880u: goto label_398880;
        case 0x398884u: goto label_398884;
        case 0x398888u: goto label_398888;
        case 0x39888cu: goto label_39888c;
        case 0x398890u: goto label_398890;
        case 0x398894u: goto label_398894;
        case 0x398898u: goto label_398898;
        case 0x39889cu: goto label_39889c;
        case 0x3988a0u: goto label_3988a0;
        case 0x3988a4u: goto label_3988a4;
        case 0x3988a8u: goto label_3988a8;
        case 0x3988acu: goto label_3988ac;
        case 0x3988b0u: goto label_3988b0;
        case 0x3988b4u: goto label_3988b4;
        case 0x3988b8u: goto label_3988b8;
        case 0x3988bcu: goto label_3988bc;
        case 0x3988c0u: goto label_3988c0;
        case 0x3988c4u: goto label_3988c4;
        case 0x3988c8u: goto label_3988c8;
        case 0x3988ccu: goto label_3988cc;
        case 0x3988d0u: goto label_3988d0;
        case 0x3988d4u: goto label_3988d4;
        case 0x3988d8u: goto label_3988d8;
        case 0x3988dcu: goto label_3988dc;
        case 0x3988e0u: goto label_3988e0;
        case 0x3988e4u: goto label_3988e4;
        case 0x3988e8u: goto label_3988e8;
        case 0x3988ecu: goto label_3988ec;
        case 0x3988f0u: goto label_3988f0;
        case 0x3988f4u: goto label_3988f4;
        case 0x3988f8u: goto label_3988f8;
        case 0x3988fcu: goto label_3988fc;
        case 0x398900u: goto label_398900;
        case 0x398904u: goto label_398904;
        case 0x398908u: goto label_398908;
        case 0x39890cu: goto label_39890c;
        case 0x398910u: goto label_398910;
        case 0x398914u: goto label_398914;
        case 0x398918u: goto label_398918;
        case 0x39891cu: goto label_39891c;
        case 0x398920u: goto label_398920;
        case 0x398924u: goto label_398924;
        case 0x398928u: goto label_398928;
        case 0x39892cu: goto label_39892c;
        case 0x398930u: goto label_398930;
        case 0x398934u: goto label_398934;
        case 0x398938u: goto label_398938;
        case 0x39893cu: goto label_39893c;
        case 0x398940u: goto label_398940;
        case 0x398944u: goto label_398944;
        case 0x398948u: goto label_398948;
        case 0x39894cu: goto label_39894c;
        case 0x398950u: goto label_398950;
        case 0x398954u: goto label_398954;
        case 0x398958u: goto label_398958;
        case 0x39895cu: goto label_39895c;
        case 0x398960u: goto label_398960;
        case 0x398964u: goto label_398964;
        case 0x398968u: goto label_398968;
        case 0x39896cu: goto label_39896c;
        case 0x398970u: goto label_398970;
        case 0x398974u: goto label_398974;
        case 0x398978u: goto label_398978;
        case 0x39897cu: goto label_39897c;
        case 0x398980u: goto label_398980;
        case 0x398984u: goto label_398984;
        case 0x398988u: goto label_398988;
        case 0x39898cu: goto label_39898c;
        case 0x398990u: goto label_398990;
        case 0x398994u: goto label_398994;
        case 0x398998u: goto label_398998;
        case 0x39899cu: goto label_39899c;
        case 0x3989a0u: goto label_3989a0;
        case 0x3989a4u: goto label_3989a4;
        case 0x3989a8u: goto label_3989a8;
        case 0x3989acu: goto label_3989ac;
        case 0x3989b0u: goto label_3989b0;
        case 0x3989b4u: goto label_3989b4;
        case 0x3989b8u: goto label_3989b8;
        case 0x3989bcu: goto label_3989bc;
        case 0x3989c0u: goto label_3989c0;
        case 0x3989c4u: goto label_3989c4;
        case 0x3989c8u: goto label_3989c8;
        case 0x3989ccu: goto label_3989cc;
        case 0x3989d0u: goto label_3989d0;
        case 0x3989d4u: goto label_3989d4;
        case 0x3989d8u: goto label_3989d8;
        case 0x3989dcu: goto label_3989dc;
        case 0x3989e0u: goto label_3989e0;
        case 0x3989e4u: goto label_3989e4;
        case 0x3989e8u: goto label_3989e8;
        case 0x3989ecu: goto label_3989ec;
        case 0x3989f0u: goto label_3989f0;
        case 0x3989f4u: goto label_3989f4;
        case 0x3989f8u: goto label_3989f8;
        case 0x3989fcu: goto label_3989fc;
        case 0x398a00u: goto label_398a00;
        case 0x398a04u: goto label_398a04;
        case 0x398a08u: goto label_398a08;
        case 0x398a0cu: goto label_398a0c;
        case 0x398a10u: goto label_398a10;
        case 0x398a14u: goto label_398a14;
        case 0x398a18u: goto label_398a18;
        case 0x398a1cu: goto label_398a1c;
        case 0x398a20u: goto label_398a20;
        case 0x398a24u: goto label_398a24;
        case 0x398a28u: goto label_398a28;
        case 0x398a2cu: goto label_398a2c;
        case 0x398a30u: goto label_398a30;
        case 0x398a34u: goto label_398a34;
        case 0x398a38u: goto label_398a38;
        case 0x398a3cu: goto label_398a3c;
        case 0x398a40u: goto label_398a40;
        case 0x398a44u: goto label_398a44;
        case 0x398a48u: goto label_398a48;
        case 0x398a4cu: goto label_398a4c;
        case 0x398a50u: goto label_398a50;
        case 0x398a54u: goto label_398a54;
        case 0x398a58u: goto label_398a58;
        case 0x398a5cu: goto label_398a5c;
        case 0x398a60u: goto label_398a60;
        case 0x398a64u: goto label_398a64;
        case 0x398a68u: goto label_398a68;
        case 0x398a6cu: goto label_398a6c;
        case 0x398a70u: goto label_398a70;
        case 0x398a74u: goto label_398a74;
        case 0x398a78u: goto label_398a78;
        case 0x398a7cu: goto label_398a7c;
        case 0x398a80u: goto label_398a80;
        case 0x398a84u: goto label_398a84;
        case 0x398a88u: goto label_398a88;
        case 0x398a8cu: goto label_398a8c;
        case 0x398a90u: goto label_398a90;
        case 0x398a94u: goto label_398a94;
        case 0x398a98u: goto label_398a98;
        case 0x398a9cu: goto label_398a9c;
        case 0x398aa0u: goto label_398aa0;
        case 0x398aa4u: goto label_398aa4;
        case 0x398aa8u: goto label_398aa8;
        case 0x398aacu: goto label_398aac;
        case 0x398ab0u: goto label_398ab0;
        case 0x398ab4u: goto label_398ab4;
        case 0x398ab8u: goto label_398ab8;
        case 0x398abcu: goto label_398abc;
        case 0x398ac0u: goto label_398ac0;
        case 0x398ac4u: goto label_398ac4;
        case 0x398ac8u: goto label_398ac8;
        case 0x398accu: goto label_398acc;
        case 0x398ad0u: goto label_398ad0;
        case 0x398ad4u: goto label_398ad4;
        case 0x398ad8u: goto label_398ad8;
        case 0x398adcu: goto label_398adc;
        case 0x398ae0u: goto label_398ae0;
        case 0x398ae4u: goto label_398ae4;
        case 0x398ae8u: goto label_398ae8;
        case 0x398aecu: goto label_398aec;
        case 0x398af0u: goto label_398af0;
        case 0x398af4u: goto label_398af4;
        case 0x398af8u: goto label_398af8;
        case 0x398afcu: goto label_398afc;
        case 0x398b00u: goto label_398b00;
        case 0x398b04u: goto label_398b04;
        case 0x398b08u: goto label_398b08;
        case 0x398b0cu: goto label_398b0c;
        case 0x398b10u: goto label_398b10;
        case 0x398b14u: goto label_398b14;
        case 0x398b18u: goto label_398b18;
        case 0x398b1cu: goto label_398b1c;
        case 0x398b20u: goto label_398b20;
        case 0x398b24u: goto label_398b24;
        case 0x398b28u: goto label_398b28;
        case 0x398b2cu: goto label_398b2c;
        case 0x398b30u: goto label_398b30;
        case 0x398b34u: goto label_398b34;
        case 0x398b38u: goto label_398b38;
        case 0x398b3cu: goto label_398b3c;
        case 0x398b40u: goto label_398b40;
        case 0x398b44u: goto label_398b44;
        case 0x398b48u: goto label_398b48;
        case 0x398b4cu: goto label_398b4c;
        case 0x398b50u: goto label_398b50;
        case 0x398b54u: goto label_398b54;
        case 0x398b58u: goto label_398b58;
        case 0x398b5cu: goto label_398b5c;
        case 0x398b60u: goto label_398b60;
        case 0x398b64u: goto label_398b64;
        case 0x398b68u: goto label_398b68;
        case 0x398b6cu: goto label_398b6c;
        case 0x398b70u: goto label_398b70;
        case 0x398b74u: goto label_398b74;
        case 0x398b78u: goto label_398b78;
        case 0x398b7cu: goto label_398b7c;
        case 0x398b80u: goto label_398b80;
        case 0x398b84u: goto label_398b84;
        case 0x398b88u: goto label_398b88;
        case 0x398b8cu: goto label_398b8c;
        case 0x398b90u: goto label_398b90;
        case 0x398b94u: goto label_398b94;
        case 0x398b98u: goto label_398b98;
        case 0x398b9cu: goto label_398b9c;
        case 0x398ba0u: goto label_398ba0;
        case 0x398ba4u: goto label_398ba4;
        case 0x398ba8u: goto label_398ba8;
        case 0x398bacu: goto label_398bac;
        case 0x398bb0u: goto label_398bb0;
        case 0x398bb4u: goto label_398bb4;
        case 0x398bb8u: goto label_398bb8;
        case 0x398bbcu: goto label_398bbc;
        case 0x398bc0u: goto label_398bc0;
        case 0x398bc4u: goto label_398bc4;
        case 0x398bc8u: goto label_398bc8;
        case 0x398bccu: goto label_398bcc;
        case 0x398bd0u: goto label_398bd0;
        case 0x398bd4u: goto label_398bd4;
        case 0x398bd8u: goto label_398bd8;
        case 0x398bdcu: goto label_398bdc;
        case 0x398be0u: goto label_398be0;
        case 0x398be4u: goto label_398be4;
        case 0x398be8u: goto label_398be8;
        case 0x398becu: goto label_398bec;
        case 0x398bf0u: goto label_398bf0;
        case 0x398bf4u: goto label_398bf4;
        case 0x398bf8u: goto label_398bf8;
        case 0x398bfcu: goto label_398bfc;
        case 0x398c00u: goto label_398c00;
        case 0x398c04u: goto label_398c04;
        case 0x398c08u: goto label_398c08;
        case 0x398c0cu: goto label_398c0c;
        case 0x398c10u: goto label_398c10;
        case 0x398c14u: goto label_398c14;
        case 0x398c18u: goto label_398c18;
        case 0x398c1cu: goto label_398c1c;
        case 0x398c20u: goto label_398c20;
        case 0x398c24u: goto label_398c24;
        case 0x398c28u: goto label_398c28;
        case 0x398c2cu: goto label_398c2c;
        case 0x398c30u: goto label_398c30;
        case 0x398c34u: goto label_398c34;
        case 0x398c38u: goto label_398c38;
        case 0x398c3cu: goto label_398c3c;
        case 0x398c40u: goto label_398c40;
        case 0x398c44u: goto label_398c44;
        case 0x398c48u: goto label_398c48;
        case 0x398c4cu: goto label_398c4c;
        case 0x398c50u: goto label_398c50;
        case 0x398c54u: goto label_398c54;
        case 0x398c58u: goto label_398c58;
        case 0x398c5cu: goto label_398c5c;
        case 0x398c60u: goto label_398c60;
        case 0x398c64u: goto label_398c64;
        case 0x398c68u: goto label_398c68;
        case 0x398c6cu: goto label_398c6c;
        case 0x398c70u: goto label_398c70;
        case 0x398c74u: goto label_398c74;
        case 0x398c78u: goto label_398c78;
        case 0x398c7cu: goto label_398c7c;
        case 0x398c80u: goto label_398c80;
        case 0x398c84u: goto label_398c84;
        case 0x398c88u: goto label_398c88;
        case 0x398c8cu: goto label_398c8c;
        case 0x398c90u: goto label_398c90;
        case 0x398c94u: goto label_398c94;
        case 0x398c98u: goto label_398c98;
        case 0x398c9cu: goto label_398c9c;
        case 0x398ca0u: goto label_398ca0;
        case 0x398ca4u: goto label_398ca4;
        case 0x398ca8u: goto label_398ca8;
        case 0x398cacu: goto label_398cac;
        case 0x398cb0u: goto label_398cb0;
        case 0x398cb4u: goto label_398cb4;
        case 0x398cb8u: goto label_398cb8;
        case 0x398cbcu: goto label_398cbc;
        case 0x398cc0u: goto label_398cc0;
        case 0x398cc4u: goto label_398cc4;
        case 0x398cc8u: goto label_398cc8;
        case 0x398cccu: goto label_398ccc;
        case 0x398cd0u: goto label_398cd0;
        case 0x398cd4u: goto label_398cd4;
        case 0x398cd8u: goto label_398cd8;
        case 0x398cdcu: goto label_398cdc;
        case 0x398ce0u: goto label_398ce0;
        case 0x398ce4u: goto label_398ce4;
        case 0x398ce8u: goto label_398ce8;
        case 0x398cecu: goto label_398cec;
        case 0x398cf0u: goto label_398cf0;
        case 0x398cf4u: goto label_398cf4;
        case 0x398cf8u: goto label_398cf8;
        case 0x398cfcu: goto label_398cfc;
        case 0x398d00u: goto label_398d00;
        case 0x398d04u: goto label_398d04;
        case 0x398d08u: goto label_398d08;
        case 0x398d0cu: goto label_398d0c;
        case 0x398d10u: goto label_398d10;
        case 0x398d14u: goto label_398d14;
        case 0x398d18u: goto label_398d18;
        case 0x398d1cu: goto label_398d1c;
        case 0x398d20u: goto label_398d20;
        case 0x398d24u: goto label_398d24;
        case 0x398d28u: goto label_398d28;
        case 0x398d2cu: goto label_398d2c;
        case 0x398d30u: goto label_398d30;
        case 0x398d34u: goto label_398d34;
        case 0x398d38u: goto label_398d38;
        case 0x398d3cu: goto label_398d3c;
        case 0x398d40u: goto label_398d40;
        case 0x398d44u: goto label_398d44;
        case 0x398d48u: goto label_398d48;
        case 0x398d4cu: goto label_398d4c;
        case 0x398d50u: goto label_398d50;
        case 0x398d54u: goto label_398d54;
        case 0x398d58u: goto label_398d58;
        case 0x398d5cu: goto label_398d5c;
        case 0x398d60u: goto label_398d60;
        case 0x398d64u: goto label_398d64;
        case 0x398d68u: goto label_398d68;
        case 0x398d6cu: goto label_398d6c;
        case 0x398d70u: goto label_398d70;
        case 0x398d74u: goto label_398d74;
        case 0x398d78u: goto label_398d78;
        case 0x398d7cu: goto label_398d7c;
        case 0x398d80u: goto label_398d80;
        case 0x398d84u: goto label_398d84;
        case 0x398d88u: goto label_398d88;
        case 0x398d8cu: goto label_398d8c;
        case 0x398d90u: goto label_398d90;
        case 0x398d94u: goto label_398d94;
        case 0x398d98u: goto label_398d98;
        case 0x398d9cu: goto label_398d9c;
        case 0x398da0u: goto label_398da0;
        case 0x398da4u: goto label_398da4;
        case 0x398da8u: goto label_398da8;
        case 0x398dacu: goto label_398dac;
        case 0x398db0u: goto label_398db0;
        case 0x398db4u: goto label_398db4;
        case 0x398db8u: goto label_398db8;
        case 0x398dbcu: goto label_398dbc;
        case 0x398dc0u: goto label_398dc0;
        case 0x398dc4u: goto label_398dc4;
        case 0x398dc8u: goto label_398dc8;
        case 0x398dccu: goto label_398dcc;
        case 0x398dd0u: goto label_398dd0;
        case 0x398dd4u: goto label_398dd4;
        case 0x398dd8u: goto label_398dd8;
        case 0x398ddcu: goto label_398ddc;
        case 0x398de0u: goto label_398de0;
        case 0x398de4u: goto label_398de4;
        case 0x398de8u: goto label_398de8;
        case 0x398decu: goto label_398dec;
        case 0x398df0u: goto label_398df0;
        case 0x398df4u: goto label_398df4;
        case 0x398df8u: goto label_398df8;
        case 0x398dfcu: goto label_398dfc;
        case 0x398e00u: goto label_398e00;
        case 0x398e04u: goto label_398e04;
        case 0x398e08u: goto label_398e08;
        case 0x398e0cu: goto label_398e0c;
        case 0x398e10u: goto label_398e10;
        case 0x398e14u: goto label_398e14;
        case 0x398e18u: goto label_398e18;
        case 0x398e1cu: goto label_398e1c;
        case 0x398e20u: goto label_398e20;
        case 0x398e24u: goto label_398e24;
        case 0x398e28u: goto label_398e28;
        case 0x398e2cu: goto label_398e2c;
        case 0x398e30u: goto label_398e30;
        case 0x398e34u: goto label_398e34;
        case 0x398e38u: goto label_398e38;
        case 0x398e3cu: goto label_398e3c;
        case 0x398e40u: goto label_398e40;
        case 0x398e44u: goto label_398e44;
        case 0x398e48u: goto label_398e48;
        case 0x398e4cu: goto label_398e4c;
        case 0x398e50u: goto label_398e50;
        case 0x398e54u: goto label_398e54;
        case 0x398e58u: goto label_398e58;
        case 0x398e5cu: goto label_398e5c;
        case 0x398e60u: goto label_398e60;
        case 0x398e64u: goto label_398e64;
        case 0x398e68u: goto label_398e68;
        case 0x398e6cu: goto label_398e6c;
        case 0x398e70u: goto label_398e70;
        case 0x398e74u: goto label_398e74;
        case 0x398e78u: goto label_398e78;
        case 0x398e7cu: goto label_398e7c;
        case 0x398e80u: goto label_398e80;
        case 0x398e84u: goto label_398e84;
        case 0x398e88u: goto label_398e88;
        case 0x398e8cu: goto label_398e8c;
        case 0x398e90u: goto label_398e90;
        case 0x398e94u: goto label_398e94;
        case 0x398e98u: goto label_398e98;
        case 0x398e9cu: goto label_398e9c;
        case 0x398ea0u: goto label_398ea0;
        case 0x398ea4u: goto label_398ea4;
        case 0x398ea8u: goto label_398ea8;
        case 0x398eacu: goto label_398eac;
        case 0x398eb0u: goto label_398eb0;
        case 0x398eb4u: goto label_398eb4;
        case 0x398eb8u: goto label_398eb8;
        case 0x398ebcu: goto label_398ebc;
        case 0x398ec0u: goto label_398ec0;
        case 0x398ec4u: goto label_398ec4;
        case 0x398ec8u: goto label_398ec8;
        case 0x398eccu: goto label_398ecc;
        case 0x398ed0u: goto label_398ed0;
        case 0x398ed4u: goto label_398ed4;
        case 0x398ed8u: goto label_398ed8;
        case 0x398edcu: goto label_398edc;
        case 0x398ee0u: goto label_398ee0;
        case 0x398ee4u: goto label_398ee4;
        case 0x398ee8u: goto label_398ee8;
        case 0x398eecu: goto label_398eec;
        case 0x398ef0u: goto label_398ef0;
        case 0x398ef4u: goto label_398ef4;
        case 0x398ef8u: goto label_398ef8;
        case 0x398efcu: goto label_398efc;
        case 0x398f00u: goto label_398f00;
        case 0x398f04u: goto label_398f04;
        case 0x398f08u: goto label_398f08;
        case 0x398f0cu: goto label_398f0c;
        case 0x398f10u: goto label_398f10;
        case 0x398f14u: goto label_398f14;
        case 0x398f18u: goto label_398f18;
        case 0x398f1cu: goto label_398f1c;
        case 0x398f20u: goto label_398f20;
        case 0x398f24u: goto label_398f24;
        case 0x398f28u: goto label_398f28;
        case 0x398f2cu: goto label_398f2c;
        case 0x398f30u: goto label_398f30;
        case 0x398f34u: goto label_398f34;
        case 0x398f38u: goto label_398f38;
        case 0x398f3cu: goto label_398f3c;
        case 0x398f40u: goto label_398f40;
        case 0x398f44u: goto label_398f44;
        case 0x398f48u: goto label_398f48;
        case 0x398f4cu: goto label_398f4c;
        case 0x398f50u: goto label_398f50;
        case 0x398f54u: goto label_398f54;
        case 0x398f58u: goto label_398f58;
        case 0x398f5cu: goto label_398f5c;
        default: break;
    }

    ctx->pc = 0x398388u;

label_398388:
    // 0x398388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39838c:
    // 0x39838c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39838cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398390:
    // 0x398390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398394:
    // 0x398394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x398394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_398398:
    // 0x398398: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x398398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39839c:
    // 0x39839c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3983a0:
    if (ctx->pc == 0x3983A0u) {
        ctx->pc = 0x3983A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39839Cu;
        // 0x3983a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3983A4u;
        goto label_3983a4;
    }
    ctx->pc = 0x39839Cu;
    {
        const bool branch_taken_0x39839c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3983A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39839Cu;
        // 0x3983a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39839c) {
            ctx->pc = 0x3983B8u;
            goto label_3983b8;
        }
    }
    ctx->pc = 0x3983A4u;
label_3983a4:
    // 0x3983a4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3983a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3983a8:
    // 0x3983a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3983a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3983ac:
    // 0x3983ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3983acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3983b0:
    // 0x3983b0: 0x60f809  jalr        $v1
label_3983b4:
    if (ctx->pc == 0x3983B4u) {
        ctx->pc = 0x3983B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983B0u;
        // 0x3983b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3983B8u;
        goto label_3983b8;
    }
    ctx->pc = 0x3983B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3983B8u);
        ctx->pc = 0x3983B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983B0u;
        // 0x3983b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3983B0u, 0x3983B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3983B8u;
label_3983b8:
    // 0x3983b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3983b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3983bc:
    // 0x3983bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3983bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3983c0:
    // 0x3983c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3983c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3983c4:
    // 0x3983c4: 0x3e00008  jr          $ra
label_3983c8:
    if (ctx->pc == 0x3983C8u) {
        ctx->pc = 0x3983C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983C4u;
        // 0x3983c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3983CCu;
        goto label_3983cc;
    }
    ctx->pc = 0x3983C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3983C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983C4u;
        // 0x3983c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3983C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3983CCu;
label_3983cc:
    // 0x3983cc: 0x0  nop
    ctx->pc = 0x3983ccu;
    // NOP
label_3983d0:
    // 0x3983d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3983d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3983d4:
    // 0x3983d4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3983d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3983d8:
    // 0x3983d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3983d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3983dc:
    // 0x3983dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3983dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3983e0:
    // 0x3983e0: 0xaf823640  sw          $v0, 0x3640($gp)
    ctx->pc = 0x3983e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 13888), GPR_U32(ctx, 2));
label_3983e4:
    // 0x3983e4: 0xc0e9538  jal         func_3A54E0
label_3983e8:
    if (ctx->pc == 0x3983E8u) {
        ctx->pc = 0x3983E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983E4u;
        // 0x3983e8: 0x24a51e98  addiu       $a1, $a1, 0x1E98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3983ECu;
        goto label_3983ec;
    }
    ctx->pc = 0x3983E4u;
    SET_GPR_U32(ctx, 31, 0x3983ECu);
    ctx->pc = 0x3983E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3983E4u;
    // 0x3983e8: 0x24a51e98  addiu       $a1, $a1, 0x1E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3983E4u, 0x3983ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3983ECu;
label_3983ec:
    // 0x3983ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3983ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3983f0:
    // 0x3983f0: 0x3e00008  jr          $ra
label_3983f4:
    if (ctx->pc == 0x3983F4u) {
        ctx->pc = 0x3983F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983F0u;
        // 0x3983f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3983F8u;
        goto label_3983f8;
    }
    ctx->pc = 0x3983F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3983F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3983F0u;
        // 0x3983f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3983F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3983F8u;
label_3983f8:
    // 0x3983f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3983f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3983fc:
    // 0x3983fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3983fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398400:
    // 0x398400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398404:
    // 0x398404: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_398408:
    if (ctx->pc == 0x398408u) {
        ctx->pc = 0x398408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398404u;
        // 0x398408: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39840Cu;
        goto label_39840c;
    }
    ctx->pc = 0x398404u;
    {
        const bool branch_taken_0x398404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398404u;
        // 0x398408: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398404) {
            ctx->pc = 0x398440u;
            goto label_398440;
        }
    }
    ctx->pc = 0x39840Cu;
label_39840c:
    // 0x39840c: 0xc0e94d2  jal         func_3A5348
label_398410:
    if (ctx->pc == 0x398410u) {
        ctx->pc = 0x398410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39840Cu;
        // 0x398410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398414u;
        goto label_398414;
    }
    ctx->pc = 0x39840Cu;
    SET_GPR_U32(ctx, 31, 0x398414u);
    ctx->pc = 0x398410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39840Cu;
    // 0x398410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39840Cu, 0x398414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398414u;
label_398414:
    // 0x398414: 0xc117170  jal         func_45C5C0
label_398418:
    if (ctx->pc == 0x398418u) {
        ctx->pc = 0x398418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398414u;
        // 0x398418: 0x8f903640  lw          $s0, 0x3640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39841Cu;
        goto label_39841c;
    }
    ctx->pc = 0x398414u;
    SET_GPR_U32(ctx, 31, 0x39841Cu);
    ctx->pc = 0x398418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398414u;
    // 0x398418: 0x8f903640  lw          $s0, 0x3640($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398414u, 0x39841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39841Cu;
label_39841c:
    // 0x39841c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39841cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398420:
    // 0x398420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398424:
    // 0x398424: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x398424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_398428:
    // 0x398428: 0xc115ce6  jal         func_457398
label_39842c:
    if (ctx->pc == 0x39842Cu) {
        ctx->pc = 0x39842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398428u;
        // 0x39842c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398430u;
        goto label_398430;
    }
    ctx->pc = 0x398428u;
    SET_GPR_U32(ctx, 31, 0x398430u);
    ctx->pc = 0x39842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398428u;
    // 0x39842c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398428u, 0x398430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398430u;
label_398430:
    // 0x398430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398434:
    // 0x398434: 0xc0e094e  jal         func_382538
label_398438:
    if (ctx->pc == 0x398438u) {
        ctx->pc = 0x398438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398434u;
        // 0x398438: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39843Cu;
        goto label_39843c;
    }
    ctx->pc = 0x398434u;
    SET_GPR_U32(ctx, 31, 0x39843Cu);
    ctx->pc = 0x398438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398434u;
    // 0x398438: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382538u, 0x398434u, 0x39843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39843Cu;
label_39843c:
    // 0x39843c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x39843cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_398440:
    // 0x398440: 0xc0e94f0  jal         func_3A53C0
label_398444:
    if (ctx->pc == 0x398444u) {
        ctx->pc = 0x398448u;
        goto label_398448;
    }
    ctx->pc = 0x398440u;
    SET_GPR_U32(ctx, 31, 0x398448u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398440u, 0x398448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398448u;
label_398448:
    // 0x398448: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39844c:
    // 0x39844c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39844cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398450:
    // 0x398450: 0x3e00008  jr          $ra
label_398454:
    if (ctx->pc == 0x398454u) {
        ctx->pc = 0x398454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398450u;
        // 0x398454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398458u;
        goto label_398458;
    }
    ctx->pc = 0x398450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398450u;
        // 0x398454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398458u;
label_398458:
    // 0x398458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39845c:
    // 0x39845c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39845cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398460:
    // 0x398460: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_398464:
    if (ctx->pc == 0x398464u) {
        ctx->pc = 0x398464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398460u;
        // 0x398464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398468u;
        goto label_398468;
    }
    ctx->pc = 0x398460u;
    {
        const bool branch_taken_0x398460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398460u;
        // 0x398464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398460) {
            ctx->pc = 0x398470u;
            goto label_398470;
        }
    }
    ctx->pc = 0x398468u;
label_398468:
    // 0x398468: 0xc0e60e2  jal         func_398388
label_39846c:
    if (ctx->pc == 0x39846Cu) {
        ctx->pc = 0x39846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398468u;
        // 0x39846c: 0x8f843640  lw          $a0, 0x3640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398470u;
        goto label_398470;
    }
    ctx->pc = 0x398468u;
    SET_GPR_U32(ctx, 31, 0x398470u);
    ctx->pc = 0x39846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398468u;
    // 0x39846c: 0x8f843640  lw          $a0, 0x3640($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x398388u;
    goto label_398388;
    ctx->pc = 0x398470u;
label_398470:
    // 0x398470: 0xc0e94f0  jal         func_3A53C0
label_398474:
    if (ctx->pc == 0x398474u) {
        ctx->pc = 0x398478u;
        goto label_398478;
    }
    ctx->pc = 0x398470u;
    SET_GPR_U32(ctx, 31, 0x398478u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398470u, 0x398478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398478u;
label_398478:
    // 0x398478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39847c:
    // 0x39847c: 0x3e00008  jr          $ra
label_398480:
    if (ctx->pc == 0x398480u) {
        ctx->pc = 0x398480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39847Cu;
        // 0x398480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398484u;
        goto label_398484;
    }
    ctx->pc = 0x39847Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39847Cu;
        // 0x398480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39847Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398484u;
label_398484:
    // 0x398484: 0x0  nop
    ctx->pc = 0x398484u;
    // NOP
label_398488:
    // 0x398488: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x398488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39848c:
    // 0x39848c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39848cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398490:
    // 0x398490: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x398490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_398494:
    // 0x398494: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x398494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_398498:
    // 0x398498: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x398498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39849c:
    // 0x39849c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3984a0:
    if (ctx->pc == 0x3984A0u) {
        ctx->pc = 0x3984A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39849Cu;
        // 0x3984a0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984A4u;
        goto label_3984a4;
    }
    ctx->pc = 0x39849Cu;
    {
        const bool branch_taken_0x39849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3984A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39849Cu;
        // 0x3984a0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39849c) {
            ctx->pc = 0x3984B4u;
            goto label_3984b4;
        }
    }
    ctx->pc = 0x3984A4u;
label_3984a4:
    // 0x3984a4: 0xc0e94f0  jal         func_3A53C0
label_3984a8:
    if (ctx->pc == 0x3984A8u) {
        ctx->pc = 0x3984ACu;
        goto label_3984ac;
    }
    ctx->pc = 0x3984A4u;
    SET_GPR_U32(ctx, 31, 0x3984ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3984A4u, 0x3984ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984ACu;
label_3984ac:
    // 0x3984ac: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3984b0:
    if (ctx->pc == 0x3984B0u) {
        ctx->pc = 0x3984B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984ACu;
        // 0x3984b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984B4u;
        goto label_3984b4;
    }
    ctx->pc = 0x3984ACu;
    {
        const bool branch_taken_0x3984ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3984B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984ACu;
        // 0x3984b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3984ac) {
            ctx->pc = 0x398518u;
            goto label_398518;
        }
    }
    ctx->pc = 0x3984B4u;
label_3984b4:
    // 0x3984b4: 0x8f923640  lw          $s2, 0x3640($gp)
    ctx->pc = 0x3984b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
label_3984b8:
    // 0x3984b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3984b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3984bc:
    // 0x3984bc: 0xc0e09b0  jal         func_3826C0
label_3984c0:
    if (ctx->pc == 0x3984C0u) {
        ctx->pc = 0x3984C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984BCu;
        // 0x3984c0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984C4u;
        goto label_3984c4;
    }
    ctx->pc = 0x3984BCu;
    SET_GPR_U32(ctx, 31, 0x3984C4u);
    ctx->pc = 0x3984C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984BCu;
    // 0x3984c0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826C0u, 0x3984BCu, 0x3984C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984C4u;
label_3984c4:
    // 0x3984c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3984c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3984c8:
    // 0x3984c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3984c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3984cc:
    // 0x3984cc: 0xc0eafba  jal         func_3ABEE8
label_3984d0:
    if (ctx->pc == 0x3984D0u) {
        ctx->pc = 0x3984D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984CCu;
        // 0x3984d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984D4u;
        goto label_3984d4;
    }
    ctx->pc = 0x3984CCu;
    SET_GPR_U32(ctx, 31, 0x3984D4u);
    ctx->pc = 0x3984D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984CCu;
    // 0x3984d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3984CCu, 0x3984D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984D4u;
label_3984d4:
    // 0x3984d4: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_3984d8:
    if (ctx->pc == 0x3984D8u) {
        ctx->pc = 0x3984D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984D4u;
        // 0x3984d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984DCu;
        goto label_3984dc;
    }
    ctx->pc = 0x3984D4u;
    {
        const bool branch_taken_0x3984d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3984D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984D4u;
        // 0x3984d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3984d4) {
            ctx->pc = 0x398510u;
            goto label_398510;
        }
    }
    ctx->pc = 0x3984DCu;
label_3984dc:
    // 0x3984dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3984dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3984e0:
    // 0x3984e0: 0xc0e09b4  jal         func_3826D0
label_3984e4:
    if (ctx->pc == 0x3984E4u) {
        ctx->pc = 0x3984E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984E0u;
        // 0x3984e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984E8u;
        goto label_3984e8;
    }
    ctx->pc = 0x3984E0u;
    SET_GPR_U32(ctx, 31, 0x3984E8u);
    ctx->pc = 0x3984E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984E0u;
    // 0x3984e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826D0u, 0x3984E0u, 0x3984E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984E8u;
label_3984e8:
    // 0x3984e8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3984e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3984ec:
    // 0x3984ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3984ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3984f0:
    // 0x3984f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3984f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3984f4:
    // 0x3984f4: 0xc0eafc8  jal         func_3ABF20
label_3984f8:
    if (ctx->pc == 0x3984F8u) {
        ctx->pc = 0x3984F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3984F4u;
        // 0x3984f8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3984FCu;
        goto label_3984fc;
    }
    ctx->pc = 0x3984F4u;
    SET_GPR_U32(ctx, 31, 0x3984FCu);
    ctx->pc = 0x3984F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3984F4u;
    // 0x3984f8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3984F4u, 0x3984FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3984FCu;
label_3984fc:
    // 0x3984fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3984fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_398500:
    // 0x398500: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x398500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_398504:
    // 0x398504: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_398508:
    if (ctx->pc == 0x398508u) {
        ctx->pc = 0x398508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398504u;
        // 0x398508: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39850Cu;
        goto label_39850c;
    }
    ctx->pc = 0x398504u;
    {
        const bool branch_taken_0x398504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x398504) {
            ctx->pc = 0x398508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x398504u;
            // 0x398508: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3984E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3984e0;
        }
    }
    ctx->pc = 0x39850Cu;
label_39850c:
    // 0x39850c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39850cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_398510:
    // 0x398510: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x398510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_398514:
    // 0x398514: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x398514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_398518:
    // 0x398518: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x398518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39851c:
    // 0x39851c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39851cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_398520:
    // 0x398520: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x398520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_398524:
    // 0x398524: 0x3e00008  jr          $ra
label_398528:
    if (ctx->pc == 0x398528u) {
        ctx->pc = 0x398528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398524u;
        // 0x398528: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39852Cu;
        goto label_39852c;
    }
    ctx->pc = 0x398524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398524u;
        // 0x398528: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39852Cu;
label_39852c:
    // 0x39852c: 0x0  nop
    ctx->pc = 0x39852cu;
    // NOP
label_398530:
    // 0x398530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x398530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_398534:
    // 0x398534: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398538:
    // 0x398538: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x398538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39853c:
    // 0x39853c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39853cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_398540:
    // 0x398540: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x398540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_398544:
    // 0x398544: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_398548:
    if (ctx->pc == 0x398548u) {
        ctx->pc = 0x398548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398544u;
        // 0x398548: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39854Cu;
        goto label_39854c;
    }
    ctx->pc = 0x398544u;
    {
        const bool branch_taken_0x398544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x398548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398544u;
        // 0x398548: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398544) {
            ctx->pc = 0x39855Cu;
            goto label_39855c;
        }
    }
    ctx->pc = 0x39854Cu;
label_39854c:
    // 0x39854c: 0xc0e94f0  jal         func_3A53C0
label_398550:
    if (ctx->pc == 0x398550u) {
        ctx->pc = 0x398554u;
        goto label_398554;
    }
    ctx->pc = 0x39854Cu;
    SET_GPR_U32(ctx, 31, 0x398554u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39854Cu, 0x398554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398554u;
label_398554:
    // 0x398554: 0x1000001a  b           . + 4 + (0x1A << 2)
label_398558:
    if (ctx->pc == 0x398558u) {
        ctx->pc = 0x398558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398554u;
        // 0x398558: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39855Cu;
        goto label_39855c;
    }
    ctx->pc = 0x398554u;
    {
        const bool branch_taken_0x398554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398554u;
        // 0x398558: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398554) {
            ctx->pc = 0x3985C0u;
            goto label_3985c0;
        }
    }
    ctx->pc = 0x39855Cu;
label_39855c:
    // 0x39855c: 0x8f923640  lw          $s2, 0x3640($gp)
    ctx->pc = 0x39855cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
label_398560:
    // 0x398560: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x398560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398564:
    // 0x398564: 0xc0e09b0  jal         func_3826C0
label_398568:
    if (ctx->pc == 0x398568u) {
        ctx->pc = 0x398568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398564u;
        // 0x398568: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39856Cu;
        goto label_39856c;
    }
    ctx->pc = 0x398564u;
    SET_GPR_U32(ctx, 31, 0x39856Cu);
    ctx->pc = 0x398568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398564u;
    // 0x398568: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826C0u, 0x398564u, 0x39856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39856Cu;
label_39856c:
    // 0x39856c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39856cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398570:
    // 0x398570: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x398570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_398574:
    // 0x398574: 0xc0eafda  jal         func_3ABF68
label_398578:
    if (ctx->pc == 0x398578u) {
        ctx->pc = 0x398578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398574u;
        // 0x398578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39857Cu;
        goto label_39857c;
    }
    ctx->pc = 0x398574u;
    SET_GPR_U32(ctx, 31, 0x39857Cu);
    ctx->pc = 0x398578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398574u;
    // 0x398578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x398574u, 0x39857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39857Cu;
label_39857c:
    // 0x39857c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_398580:
    if (ctx->pc == 0x398580u) {
        ctx->pc = 0x398580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39857Cu;
        // 0x398580: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398584u;
        goto label_398584;
    }
    ctx->pc = 0x39857Cu;
    {
        const bool branch_taken_0x39857c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x398580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39857Cu;
        // 0x398580: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39857c) {
            ctx->pc = 0x3985B8u;
            goto label_3985b8;
        }
    }
    ctx->pc = 0x398584u;
label_398584:
    // 0x398584: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x398584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_398588:
    // 0x398588: 0xc0e09c6  jal         func_382718
label_39858c:
    if (ctx->pc == 0x39858Cu) {
        ctx->pc = 0x39858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398588u;
        // 0x39858c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398590u;
        goto label_398590;
    }
    ctx->pc = 0x398588u;
    SET_GPR_U32(ctx, 31, 0x398590u);
    ctx->pc = 0x39858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398588u;
    // 0x39858c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382718u, 0x398588u, 0x398590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398590u;
label_398590:
    // 0x398590: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x398590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_398594:
    // 0x398594: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398598:
    // 0x398598: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x398598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39859c:
    // 0x39859c: 0xc0eafe8  jal         func_3ABFA0
label_3985a0:
    if (ctx->pc == 0x3985A0u) {
        ctx->pc = 0x3985A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39859Cu;
        // 0x3985a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3985A4u;
        goto label_3985a4;
    }
    ctx->pc = 0x39859Cu;
    SET_GPR_U32(ctx, 31, 0x3985A4u);
    ctx->pc = 0x3985A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39859Cu;
    // 0x3985a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39859Cu, 0x3985A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3985A4u;
label_3985a4:
    // 0x3985a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3985a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3985a8:
    // 0x3985a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3985a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3985ac:
    // 0x3985ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_3985b0:
    if (ctx->pc == 0x3985B0u) {
        ctx->pc = 0x3985B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985ACu;
        // 0x3985b0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3985B4u;
        goto label_3985b4;
    }
    ctx->pc = 0x3985ACu;
    {
        const bool branch_taken_0x3985ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3985ac) {
            ctx->pc = 0x3985B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3985ACu;
            // 0x3985b0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x398588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_398588;
        }
    }
    ctx->pc = 0x3985B4u;
label_3985b4:
    // 0x3985b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3985b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3985b8:
    // 0x3985b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3985b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3985bc:
    // 0x3985bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3985bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3985c0:
    // 0x3985c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3985c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3985c4:
    // 0x3985c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3985c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3985c8:
    // 0x3985c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3985c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3985cc:
    // 0x3985cc: 0x3e00008  jr          $ra
label_3985d0:
    if (ctx->pc == 0x3985D0u) {
        ctx->pc = 0x3985D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985CCu;
        // 0x3985d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3985D4u;
        goto label_3985d4;
    }
    ctx->pc = 0x3985CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3985D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985CCu;
        // 0x3985d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3985CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3985D4u;
label_3985d4:
    // 0x3985d4: 0x0  nop
    ctx->pc = 0x3985d4u;
    // NOP
label_3985d8:
    // 0x3985d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3985d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3985dc:
    // 0x3985dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3985dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3985e0:
    // 0x3985e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3985e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3985e4:
    // 0x3985e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3985e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3985e8:
    // 0x3985e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3985ec:
    if (ctx->pc == 0x3985ECu) {
        ctx->pc = 0x3985ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985E8u;
        // 0x3985ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3985F0u;
        goto label_3985f0;
    }
    ctx->pc = 0x3985E8u;
    {
        const bool branch_taken_0x3985e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3985ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985E8u;
        // 0x3985ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3985e8) {
            ctx->pc = 0x398600u;
            goto label_398600;
        }
    }
    ctx->pc = 0x3985F0u;
label_3985f0:
    // 0x3985f0: 0xc0e94f0  jal         func_3A53C0
label_3985f4:
    if (ctx->pc == 0x3985F4u) {
        ctx->pc = 0x3985F8u;
        goto label_3985f8;
    }
    ctx->pc = 0x3985F0u;
    SET_GPR_U32(ctx, 31, 0x3985F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3985F0u, 0x3985F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3985F8u;
label_3985f8:
    // 0x3985f8: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3985fc:
    if (ctx->pc == 0x3985FCu) {
        ctx->pc = 0x3985FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985F8u;
        // 0x3985fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398600u;
        goto label_398600;
    }
    ctx->pc = 0x3985F8u;
    {
        const bool branch_taken_0x3985f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3985FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985F8u;
        // 0x3985fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3985f8) {
            ctx->pc = 0x398670u;
            goto label_398670;
        }
    }
    ctx->pc = 0x398600u;
label_398600:
    // 0x398600: 0x8f823640  lw          $v0, 0x3640($gp)
    ctx->pc = 0x398600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
label_398604:
    // 0x398604: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x398604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398608:
    // 0x398608: 0xc0e09ae  jal         func_3826B8
label_39860c:
    if (ctx->pc == 0x39860Cu) {
        ctx->pc = 0x39860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398608u;
        // 0x39860c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398610u;
        goto label_398610;
    }
    ctx->pc = 0x398608u;
    SET_GPR_U32(ctx, 31, 0x398610u);
    ctx->pc = 0x39860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398608u;
    // 0x39860c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826B8u, 0x398608u, 0x398610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398610u;
label_398610:
    // 0x398610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398614:
    // 0x398614: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x398614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398618:
    // 0x398618: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x398618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_39861c:
    // 0x39861c: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x39861cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_398620:
    // 0x398620: 0x40f809  jalr        $v0
label_398624:
    if (ctx->pc == 0x398624u) {
        ctx->pc = 0x398624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398620u;
        // 0x398624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398628u;
        goto label_398628;
    }
    ctx->pc = 0x398620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398628u);
        ctx->pc = 0x398624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398620u;
        // 0x398624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398620u, 0x398628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398628u;
label_398628:
    // 0x398628: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39862c:
    if (ctx->pc == 0x39862Cu) {
        ctx->pc = 0x398630u;
        goto label_398630;
    }
    ctx->pc = 0x398628u;
    {
        const bool branch_taken_0x398628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x398628) {
            ctx->pc = 0x398664u;
            goto label_398664;
        }
    }
    ctx->pc = 0x398630u;
label_398630:
    // 0x398630: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x398630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398634:
    // 0x398634: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x398634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_398638:
    // 0x398638: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x398638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39863c:
    // 0x39863c: 0x40f809  jalr        $v0
label_398640:
    if (ctx->pc == 0x398640u) {
        ctx->pc = 0x398640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39863Cu;
        // 0x398640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398644u;
        goto label_398644;
    }
    ctx->pc = 0x39863Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398644u);
        ctx->pc = 0x398640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39863Cu;
        // 0x398640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39863Cu, 0x398644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398644u;
label_398644:
    // 0x398644: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_398648:
    if (ctx->pc == 0x398648u) {
        ctx->pc = 0x39864Cu;
        goto label_39864c;
    }
    ctx->pc = 0x398644u;
    {
        const bool branch_taken_0x398644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x398644) {
            ctx->pc = 0x398664u;
            goto label_398664;
        }
    }
    ctx->pc = 0x39864Cu;
label_39864c:
    // 0x39864c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39864cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398650:
    // 0x398650: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x398650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_398654:
    // 0x398654: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x398654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_398658:
    // 0x398658: 0x40f809  jalr        $v0
label_39865c:
    if (ctx->pc == 0x39865Cu) {
        ctx->pc = 0x39865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398658u;
        // 0x39865c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398660u;
        goto label_398660;
    }
    ctx->pc = 0x398658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398660u);
        ctx->pc = 0x39865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398658u;
        // 0x39865c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398658u, 0x398660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398660u;
label_398660:
    // 0x398660: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x398660u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_398664:
    // 0x398664: 0xc0e9516  jal         func_3A5458
label_398668:
    if (ctx->pc == 0x398668u) {
        ctx->pc = 0x398668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398664u;
        // 0x398668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39866Cu;
        goto label_39866c;
    }
    ctx->pc = 0x398664u;
    SET_GPR_U32(ctx, 31, 0x39866Cu);
    ctx->pc = 0x398668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398664u;
    // 0x398668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398664u, 0x39866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39866Cu;
label_39866c:
    // 0x39866c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398670:
    // 0x398670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x398670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398674:
    // 0x398674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398678:
    // 0x398678: 0x3e00008  jr          $ra
label_39867c:
    if (ctx->pc == 0x39867Cu) {
        ctx->pc = 0x39867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398678u;
        // 0x39867c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398680u;
        goto label_398680;
    }
    ctx->pc = 0x398678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398678u;
        // 0x39867c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398680u;
label_398680:
    // 0x398680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398684:
    // 0x398684: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x398684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_398688:
    // 0x398688: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x398688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39868c:
    // 0x39868c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39868cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398690:
    // 0x398690: 0xaf823684  sw          $v0, 0x3684($gp)
    ctx->pc = 0x398690u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 13956), GPR_U32(ctx, 2));
label_398694:
    // 0x398694: 0xc0e9538  jal         func_3A54E0
label_398698:
    if (ctx->pc == 0x398698u) {
        ctx->pc = 0x398698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398694u;
        // 0x398698: 0x24a520f0  addiu       $a1, $a1, 0x20F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39869Cu;
        goto label_39869c;
    }
    ctx->pc = 0x398694u;
    SET_GPR_U32(ctx, 31, 0x39869Cu);
    ctx->pc = 0x398698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398694u;
    // 0x398698: 0x24a520f0  addiu       $a1, $a1, 0x20F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x398694u, 0x39869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39869Cu;
label_39869c:
    // 0x39869c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39869cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3986a0:
    // 0x3986a0: 0x3e00008  jr          $ra
label_3986a4:
    if (ctx->pc == 0x3986A4u) {
        ctx->pc = 0x3986A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986A0u;
        // 0x3986a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986A8u;
        goto label_3986a8;
    }
    ctx->pc = 0x3986A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3986A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986A0u;
        // 0x3986a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3986A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3986A8u;
label_3986a8:
    // 0x3986a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3986a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3986ac:
    // 0x3986ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3986acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3986b0:
    // 0x3986b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3986b4:
    if (ctx->pc == 0x3986B4u) {
        ctx->pc = 0x3986B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986B0u;
        // 0x3986b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986B8u;
        goto label_3986b8;
    }
    ctx->pc = 0x3986B0u;
    {
        const bool branch_taken_0x3986b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986B0u;
        // 0x3986b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986b0) {
            ctx->pc = 0x3986D0u;
            goto label_3986d0;
        }
    }
    ctx->pc = 0x3986B8u;
label_3986b8:
    // 0x3986b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3986b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3986bc:
    // 0x3986bc: 0xc0e9520  jal         func_3A5480
label_3986c0:
    if (ctx->pc == 0x3986C0u) {
        ctx->pc = 0x3986C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986BCu;
        // 0x3986c0: 0x24840de8  addiu       $a0, $a0, 0xDE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986C4u;
        goto label_3986c4;
    }
    ctx->pc = 0x3986BCu;
    SET_GPR_U32(ctx, 31, 0x3986C4u);
    ctx->pc = 0x3986C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3986BCu;
    // 0x3986c0: 0x24840de8  addiu       $a0, $a0, 0xDE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3986BCu, 0x3986C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3986C4u;
label_3986c4:
    // 0x3986c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3986c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3986c8:
    // 0x3986c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3986cc:
    if (ctx->pc == 0x3986CCu) {
        ctx->pc = 0x3986CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986C8u;
        // 0x3986cc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986D0u;
        goto label_3986d0;
    }
    ctx->pc = 0x3986C8u;
    {
        const bool branch_taken_0x3986c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986C8u;
        // 0x3986cc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986c8) {
            ctx->pc = 0x3986D8u;
            goto label_3986d8;
        }
    }
    ctx->pc = 0x3986D0u;
label_3986d0:
    // 0x3986d0: 0xc0e94f0  jal         func_3A53C0
label_3986d4:
    if (ctx->pc == 0x3986D4u) {
        ctx->pc = 0x3986D8u;
        goto label_3986d8;
    }
    ctx->pc = 0x3986D0u;
    SET_GPR_U32(ctx, 31, 0x3986D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3986D0u, 0x3986D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3986D8u;
label_3986d8:
    // 0x3986d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3986d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3986dc:
    // 0x3986dc: 0x3e00008  jr          $ra
label_3986e0:
    if (ctx->pc == 0x3986E0u) {
        ctx->pc = 0x3986E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986DCu;
        // 0x3986e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986E4u;
        goto label_3986e4;
    }
    ctx->pc = 0x3986DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3986E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986DCu;
        // 0x3986e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3986DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3986E4u;
label_3986e4:
    // 0x3986e4: 0x0  nop
    ctx->pc = 0x3986e4u;
    // NOP
label_3986e8:
    // 0x3986e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3986e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3986ec:
    // 0x3986ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3986ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3986f0:
    // 0x3986f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3986f4:
    if (ctx->pc == 0x3986F4u) {
        ctx->pc = 0x3986F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986F0u;
        // 0x3986f4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986F8u;
        goto label_3986f8;
    }
    ctx->pc = 0x3986F0u;
    {
        const bool branch_taken_0x3986f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986F0u;
        // 0x3986f4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986f0) {
            ctx->pc = 0x398728u;
            goto label_398728;
        }
    }
    ctx->pc = 0x3986F8u;
label_3986f8:
    // 0x3986f8: 0xc117230  jal         func_45C8C0
label_3986fc:
    if (ctx->pc == 0x3986FCu) {
        ctx->pc = 0x398700u;
        goto label_398700;
    }
    ctx->pc = 0x3986F8u;
    SET_GPR_U32(ctx, 31, 0x398700u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3986F8u, 0x398700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398700u;
label_398700:
    // 0x398700: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398704:
    // 0x398704: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x398704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_398708:
    // 0x398708: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x398708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39870c:
    // 0x39870c: 0xa0f809  jalr        $a1
label_398710:
    if (ctx->pc == 0x398710u) {
        ctx->pc = 0x398710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39870Cu;
        // 0x398710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398714u;
        goto label_398714;
    }
    ctx->pc = 0x39870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398714u);
        ctx->pc = 0x398710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39870Cu;
        // 0x398710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39870Cu, 0x398714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398714u;
label_398714:
    // 0x398714: 0xc0e9520  jal         func_3A5480
label_398718:
    if (ctx->pc == 0x398718u) {
        ctx->pc = 0x398718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398714u;
        // 0x398718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39871Cu;
        goto label_39871c;
    }
    ctx->pc = 0x398714u;
    SET_GPR_U32(ctx, 31, 0x39871Cu);
    ctx->pc = 0x398718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398714u;
    // 0x398718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398714u, 0x39871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39871Cu;
label_39871c:
    // 0x39871c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39871cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398720:
    // 0x398720: 0x10000003  b           . + 4 + (0x3 << 2)
label_398724:
    if (ctx->pc == 0x398724u) {
        ctx->pc = 0x398724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398720u;
        // 0x398724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398728u;
        goto label_398728;
    }
    ctx->pc = 0x398720u;
    {
        const bool branch_taken_0x398720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398720u;
        // 0x398724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398720) {
            ctx->pc = 0x398730u;
            goto label_398730;
        }
    }
    ctx->pc = 0x398728u;
label_398728:
    // 0x398728: 0xc0e94f0  jal         func_3A53C0
label_39872c:
    if (ctx->pc == 0x39872Cu) {
        ctx->pc = 0x398730u;
        goto label_398730;
    }
    ctx->pc = 0x398728u;
    SET_GPR_U32(ctx, 31, 0x398730u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398728u, 0x398730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398730u;
label_398730:
    // 0x398730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x398730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_398734:
    // 0x398734: 0x3e00008  jr          $ra
label_398738:
    if (ctx->pc == 0x398738u) {
        ctx->pc = 0x398738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398734u;
        // 0x398738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39873Cu;
        goto label_39873c;
    }
    ctx->pc = 0x398734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398734u;
        // 0x398738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39873Cu;
label_39873c:
    // 0x39873c: 0x0  nop
    ctx->pc = 0x39873cu;
    // NOP
label_398740:
    // 0x398740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398744:
    // 0x398744: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398748:
    // 0x398748: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39874c:
    if (ctx->pc == 0x39874Cu) {
        ctx->pc = 0x39874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398748u;
        // 0x39874c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398750u;
        goto label_398750;
    }
    ctx->pc = 0x398748u;
    {
        const bool branch_taken_0x398748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398748u;
        // 0x39874c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398748) {
            ctx->pc = 0x39877Cu;
            goto label_39877c;
        }
    }
    ctx->pc = 0x398750u;
label_398750:
    // 0x398750: 0xc117230  jal         func_45C8C0
label_398754:
    if (ctx->pc == 0x398754u) {
        ctx->pc = 0x398758u;
        goto label_398758;
    }
    ctx->pc = 0x398750u;
    SET_GPR_U32(ctx, 31, 0x398758u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398750u, 0x398758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398758u;
label_398758:
    // 0x398758: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39875c:
    // 0x39875c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39875cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398760:
    // 0x398760: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398764:
    // 0x398764: 0xa0f809  jalr        $a1
label_398768:
    if (ctx->pc == 0x398768u) {
        ctx->pc = 0x398768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398764u;
        // 0x398768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39876Cu;
        goto label_39876c;
    }
    ctx->pc = 0x398764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39876Cu);
        ctx->pc = 0x398768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398764u;
        // 0x398768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398764u, 0x39876Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39876Cu;
label_39876c:
    // 0x39876c: 0xc0e9516  jal         func_3A5458
label_398770:
    if (ctx->pc == 0x398770u) {
        ctx->pc = 0x398770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39876Cu;
        // 0x398770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398774u;
        goto label_398774;
    }
    ctx->pc = 0x39876Cu;
    SET_GPR_U32(ctx, 31, 0x398774u);
    ctx->pc = 0x398770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39876Cu;
    // 0x398770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39876Cu, 0x398774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398774u;
label_398774:
    // 0x398774: 0x10000004  b           . + 4 + (0x4 << 2)
label_398778:
    if (ctx->pc == 0x398778u) {
        ctx->pc = 0x398778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398774u;
        // 0x398778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39877Cu;
        goto label_39877c;
    }
    ctx->pc = 0x398774u;
    {
        const bool branch_taken_0x398774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398774u;
        // 0x398778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398774) {
            ctx->pc = 0x398788u;
            goto label_398788;
        }
    }
    ctx->pc = 0x39877Cu;
label_39877c:
    // 0x39877c: 0xc0e94f0  jal         func_3A53C0
label_398780:
    if (ctx->pc == 0x398780u) {
        ctx->pc = 0x398784u;
        goto label_398784;
    }
    ctx->pc = 0x39877Cu;
    SET_GPR_U32(ctx, 31, 0x398784u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39877Cu, 0x398784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398784u;
label_398784:
    // 0x398784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398788:
    // 0x398788: 0x3e00008  jr          $ra
label_39878c:
    if (ctx->pc == 0x39878Cu) {
        ctx->pc = 0x39878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398788u;
        // 0x39878c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398790u;
        goto label_398790;
    }
    ctx->pc = 0x398788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398788u;
        // 0x39878c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398790u;
label_398790:
    // 0x398790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398794:
    // 0x398794: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398798:
    // 0x398798: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39879c:
    // 0x39879c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3987a0:
    if (ctx->pc == 0x3987A0u) {
        ctx->pc = 0x3987A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39879Cu;
        // 0x3987a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987A4u;
        goto label_3987a4;
    }
    ctx->pc = 0x39879Cu;
    {
        const bool branch_taken_0x39879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3987A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39879Cu;
        // 0x3987a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39879c) {
            ctx->pc = 0x3987E0u;
            goto label_3987e0;
        }
    }
    ctx->pc = 0x3987A4u;
label_3987a4:
    // 0x3987a4: 0xc0e94d2  jal         func_3A5348
label_3987a8:
    if (ctx->pc == 0x3987A8u) {
        ctx->pc = 0x3987A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987A4u;
        // 0x3987a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987ACu;
        goto label_3987ac;
    }
    ctx->pc = 0x3987A4u;
    SET_GPR_U32(ctx, 31, 0x3987ACu);
    ctx->pc = 0x3987A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3987A4u;
    // 0x3987a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3987A4u, 0x3987ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987ACu;
label_3987ac:
    // 0x3987ac: 0xc0df54c  jal         func_37D530
label_3987b0:
    if (ctx->pc == 0x3987B0u) {
        ctx->pc = 0x3987B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987ACu;
        // 0x3987b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987B4u;
        goto label_3987b4;
    }
    ctx->pc = 0x3987ACu;
    SET_GPR_U32(ctx, 31, 0x3987B4u);
    ctx->pc = 0x3987B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3987ACu;
    // 0x3987b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3987ACu, 0x3987B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987B4u;
label_3987b4:
    // 0x3987b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3987b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3987b8:
    // 0x3987b8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3987b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3987bc:
    // 0x3987bc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3987bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3987c0:
    // 0x3987c0: 0xa0f809  jalr        $a1
label_3987c4:
    if (ctx->pc == 0x3987C4u) {
        ctx->pc = 0x3987C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987C0u;
        // 0x3987c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987C8u;
        goto label_3987c8;
    }
    ctx->pc = 0x3987C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3987C8u);
        ctx->pc = 0x3987C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987C0u;
        // 0x3987c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987C0u, 0x3987C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3987C8u;
label_3987c8:
    // 0x3987c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3987c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3987cc:
    // 0x3987cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3987ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3987d0:
    // 0x3987d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3987d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3987d4:
    // 0x3987d4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3987d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3987d8:
    // 0x3987d8: 0xc0f809  jalr        $a2
label_3987dc:
    if (ctx->pc == 0x3987DCu) {
        ctx->pc = 0x3987DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987D8u;
        // 0x3987dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987E0u;
        goto label_3987e0;
    }
    ctx->pc = 0x3987D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3987E0u);
        ctx->pc = 0x3987DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987D8u;
        // 0x3987dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987D8u, 0x3987E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3987E0u;
label_3987e0:
    // 0x3987e0: 0xc0e94f0  jal         func_3A53C0
label_3987e4:
    if (ctx->pc == 0x3987E4u) {
        ctx->pc = 0x3987E8u;
        goto label_3987e8;
    }
    ctx->pc = 0x3987E0u;
    SET_GPR_U32(ctx, 31, 0x3987E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3987E0u, 0x3987E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987E8u;
label_3987e8:
    // 0x3987e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3987e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3987ec:
    // 0x3987ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3987ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3987f0:
    // 0x3987f0: 0x3e00008  jr          $ra
label_3987f4:
    if (ctx->pc == 0x3987F4u) {
        ctx->pc = 0x3987F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987F0u;
        // 0x3987f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987F8u;
        goto label_3987f8;
    }
    ctx->pc = 0x3987F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3987F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987F0u;
        // 0x3987f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3987F8u;
label_3987f8:
    // 0x3987f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3987f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3987fc:
    // 0x3987fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3987fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398800:
    // 0x398800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398804:
    // 0x398804: 0xc0e94d2  jal         func_3A5348
label_398808:
    if (ctx->pc == 0x398808u) {
        ctx->pc = 0x398808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398804u;
        // 0x398808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39880Cu;
        goto label_39880c;
    }
    ctx->pc = 0x398804u;
    SET_GPR_U32(ctx, 31, 0x39880Cu);
    ctx->pc = 0x398808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398804u;
    // 0x398808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398804u, 0x39880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39880Cu;
label_39880c:
    // 0x39880c: 0xc0df54c  jal         func_37D530
label_398810:
    if (ctx->pc == 0x398810u) {
        ctx->pc = 0x398810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39880Cu;
        // 0x398810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398814u;
        goto label_398814;
    }
    ctx->pc = 0x39880Cu;
    SET_GPR_U32(ctx, 31, 0x398814u);
    ctx->pc = 0x398810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39880Cu;
    // 0x398810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39880Cu, 0x398814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398814u;
label_398814:
    // 0x398814: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398818:
    // 0x398818: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x398818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_39881c:
    // 0x39881c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x39881cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_398820:
    // 0x398820: 0xa0f809  jalr        $a1
label_398824:
    if (ctx->pc == 0x398824u) {
        ctx->pc = 0x398824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398820u;
        // 0x398824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398828u;
        goto label_398828;
    }
    ctx->pc = 0x398820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398828u);
        ctx->pc = 0x398824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398820u;
        // 0x398824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398820u, 0x398828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398828u;
label_398828:
    // 0x398828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39882c:
    // 0x39882c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39882cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398830:
    // 0x398830: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x398830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_398834:
    // 0x398834: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x398834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_398838:
    // 0x398838: 0xc0f809  jalr        $a2
label_39883c:
    if (ctx->pc == 0x39883Cu) {
        ctx->pc = 0x39883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398838u;
        // 0x39883c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398840u;
        goto label_398840;
    }
    ctx->pc = 0x398838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398840u);
        ctx->pc = 0x39883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398838u;
        // 0x39883c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398838u, 0x398840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398840u;
label_398840:
    // 0x398840: 0xc0e9520  jal         func_3A5480
label_398844:
    if (ctx->pc == 0x398844u) {
        ctx->pc = 0x398844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398840u;
        // 0x398844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398848u;
        goto label_398848;
    }
    ctx->pc = 0x398840u;
    SET_GPR_U32(ctx, 31, 0x398848u);
    ctx->pc = 0x398844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398840u;
    // 0x398844: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398840u, 0x398848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398848u;
label_398848:
    // 0x398848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39884c:
    // 0x39884c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39884cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398850:
    // 0x398850: 0x3e00008  jr          $ra
label_398854:
    if (ctx->pc == 0x398854u) {
        ctx->pc = 0x398854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398850u;
        // 0x398854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398858u;
        goto label_398858;
    }
    ctx->pc = 0x398850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398850u;
        // 0x398854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398858u;
label_398858:
    // 0x398858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39885c:
    // 0x39885c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39885cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398860:
    // 0x398860: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_398864:
    if (ctx->pc == 0x398864u) {
        ctx->pc = 0x398864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398860u;
        // 0x398864: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398868u;
        goto label_398868;
    }
    ctx->pc = 0x398860u;
    {
        const bool branch_taken_0x398860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398860u;
        // 0x398864: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398860) {
            ctx->pc = 0x3988BCu;
            goto label_3988bc;
        }
    }
    ctx->pc = 0x398868u;
label_398868:
    // 0x398868: 0xc115ad6  jal         func_456B58
label_39886c:
    if (ctx->pc == 0x39886Cu) {
        ctx->pc = 0x398870u;
        goto label_398870;
    }
    ctx->pc = 0x398868u;
    SET_GPR_U32(ctx, 31, 0x398870u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398868u, 0x398870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398870u;
label_398870:
    // 0x398870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398874:
    // 0x398874: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398878:
    // 0x398878: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39887c:
    // 0x39887c: 0xa0f809  jalr        $a1
label_398880:
    if (ctx->pc == 0x398880u) {
        ctx->pc = 0x398880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39887Cu;
        // 0x398880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398884u;
        goto label_398884;
    }
    ctx->pc = 0x39887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398884u);
        ctx->pc = 0x398880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39887Cu;
        // 0x398880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39887Cu, 0x398884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398884u;
label_398884:
    // 0x398884: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398888:
    // 0x398888: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x398888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_39888c:
    // 0x39888c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x39888cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_398890:
    // 0x398890: 0xa0f809  jalr        $a1
label_398894:
    if (ctx->pc == 0x398894u) {
        ctx->pc = 0x398894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398890u;
        // 0x398894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398898u;
        goto label_398898;
    }
    ctx->pc = 0x398890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398898u);
        ctx->pc = 0x398894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398890u;
        // 0x398894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398890u, 0x398898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398898u;
label_398898:
    // 0x398898: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39889c:
    // 0x39889c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3988a0:
    // 0x3988a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3988a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3988a4:
    // 0x3988a4: 0xa0f809  jalr        $a1
label_3988a8:
    if (ctx->pc == 0x3988A8u) {
        ctx->pc = 0x3988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988A4u;
        // 0x3988a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988ACu;
        goto label_3988ac;
    }
    ctx->pc = 0x3988A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3988ACu);
        ctx->pc = 0x3988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988A4u;
        // 0x3988a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3988A4u, 0x3988ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3988ACu;
label_3988ac:
    // 0x3988ac: 0xc0e9520  jal         func_3A5480
label_3988b0:
    if (ctx->pc == 0x3988B0u) {
        ctx->pc = 0x3988B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988ACu;
        // 0x3988b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988B4u;
        goto label_3988b4;
    }
    ctx->pc = 0x3988ACu;
    SET_GPR_U32(ctx, 31, 0x3988B4u);
    ctx->pc = 0x3988B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988ACu;
    // 0x3988b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3988ACu, 0x3988B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988B4u;
label_3988b4:
    // 0x3988b4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3988b8:
    if (ctx->pc == 0x3988B8u) {
        ctx->pc = 0x3988B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988B4u;
        // 0x3988b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988BCu;
        goto label_3988bc;
    }
    ctx->pc = 0x3988B4u;
    {
        const bool branch_taken_0x3988b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3988B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988B4u;
        // 0x3988b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3988b4) {
            ctx->pc = 0x3988C8u;
            goto label_3988c8;
        }
    }
    ctx->pc = 0x3988BCu;
label_3988bc:
    // 0x3988bc: 0xc0e94f0  jal         func_3A53C0
label_3988c0:
    if (ctx->pc == 0x3988C0u) {
        ctx->pc = 0x3988C4u;
        goto label_3988c4;
    }
    ctx->pc = 0x3988BCu;
    SET_GPR_U32(ctx, 31, 0x3988C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3988BCu, 0x3988C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988C4u;
label_3988c4:
    // 0x3988c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3988c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3988c8:
    // 0x3988c8: 0x3e00008  jr          $ra
label_3988cc:
    if (ctx->pc == 0x3988CCu) {
        ctx->pc = 0x3988CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988C8u;
        // 0x3988cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988D0u;
        goto label_3988d0;
    }
    ctx->pc = 0x3988C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3988CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988C8u;
        // 0x3988cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3988C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3988D0u;
label_3988d0:
    // 0x3988d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3988d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3988d4:
    // 0x3988d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3988d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3988d8:
    // 0x3988d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3988d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3988dc:
    // 0x3988dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3988e0:
    if (ctx->pc == 0x3988E0u) {
        ctx->pc = 0x3988E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988DCu;
        // 0x3988e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988E4u;
        goto label_3988e4;
    }
    ctx->pc = 0x3988DCu;
    {
        const bool branch_taken_0x3988dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3988E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988DCu;
        // 0x3988e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3988dc) {
            ctx->pc = 0x398914u;
            goto label_398914;
        }
    }
    ctx->pc = 0x3988E4u;
label_3988e4:
    // 0x3988e4: 0xc0e94d2  jal         func_3A5348
label_3988e8:
    if (ctx->pc == 0x3988E8u) {
        ctx->pc = 0x3988E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988E4u;
        // 0x3988e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988ECu;
        goto label_3988ec;
    }
    ctx->pc = 0x3988E4u;
    SET_GPR_U32(ctx, 31, 0x3988ECu);
    ctx->pc = 0x3988E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988E4u;
    // 0x3988e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3988E4u, 0x3988ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988ECu;
label_3988ec:
    // 0x3988ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3988ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3988f0:
    // 0x3988f0: 0xc0e94d2  jal         func_3A5348
label_3988f4:
    if (ctx->pc == 0x3988F4u) {
        ctx->pc = 0x3988F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988F0u;
        // 0x3988f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3988F8u;
        goto label_3988f8;
    }
    ctx->pc = 0x3988F0u;
    SET_GPR_U32(ctx, 31, 0x3988F8u);
    ctx->pc = 0x3988F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988F0u;
    // 0x3988f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3988F0u, 0x3988F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3988F8u;
label_3988f8:
    // 0x3988f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3988f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3988fc:
    // 0x3988fc: 0xc0d9d72  jal         func_3675C8
label_398900:
    if (ctx->pc == 0x398900u) {
        ctx->pc = 0x398900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3988FCu;
        // 0x398900: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398904u;
        goto label_398904;
    }
    ctx->pc = 0x3988FCu;
    SET_GPR_U32(ctx, 31, 0x398904u);
    ctx->pc = 0x398900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3988FCu;
    // 0x398900: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3988FCu, 0x398904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398904u;
label_398904:
    // 0x398904: 0xc0e9516  jal         func_3A5458
label_398908:
    if (ctx->pc == 0x398908u) {
        ctx->pc = 0x398908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398904u;
        // 0x398908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39890Cu;
        goto label_39890c;
    }
    ctx->pc = 0x398904u;
    SET_GPR_U32(ctx, 31, 0x39890Cu);
    ctx->pc = 0x398908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398904u;
    // 0x398908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398904u, 0x39890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39890Cu;
label_39890c:
    // 0x39890c: 0x10000004  b           . + 4 + (0x4 << 2)
label_398910:
    if (ctx->pc == 0x398910u) {
        ctx->pc = 0x398910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39890Cu;
        // 0x398910: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398914u;
        goto label_398914;
    }
    ctx->pc = 0x39890Cu;
    {
        const bool branch_taken_0x39890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39890Cu;
        // 0x398910: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39890c) {
            ctx->pc = 0x398920u;
            goto label_398920;
        }
    }
    ctx->pc = 0x398914u;
label_398914:
    // 0x398914: 0xc0e94f0  jal         func_3A53C0
label_398918:
    if (ctx->pc == 0x398918u) {
        ctx->pc = 0x39891Cu;
        goto label_39891c;
    }
    ctx->pc = 0x398914u;
    SET_GPR_U32(ctx, 31, 0x39891Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398914u, 0x39891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39891Cu;
label_39891c:
    // 0x39891c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39891cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398920:
    // 0x398920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398924:
    // 0x398924: 0x3e00008  jr          $ra
label_398928:
    if (ctx->pc == 0x398928u) {
        ctx->pc = 0x398928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398924u;
        // 0x398928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39892Cu;
        goto label_39892c;
    }
    ctx->pc = 0x398924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398924u;
        // 0x398928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39892Cu;
label_39892c:
    // 0x39892c: 0x0  nop
    ctx->pc = 0x39892cu;
    // NOP
label_398930:
    // 0x398930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398934:
    // 0x398934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398938:
    // 0x398938: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39893c:
    if (ctx->pc == 0x39893Cu) {
        ctx->pc = 0x39893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398938u;
        // 0x39893c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398940u;
        goto label_398940;
    }
    ctx->pc = 0x398938u;
    {
        const bool branch_taken_0x398938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398938u;
        // 0x39893c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398938) {
            ctx->pc = 0x398980u;
            goto label_398980;
        }
    }
    ctx->pc = 0x398940u;
label_398940:
    // 0x398940: 0xc115ad6  jal         func_456B58
label_398944:
    if (ctx->pc == 0x398944u) {
        ctx->pc = 0x398948u;
        goto label_398948;
    }
    ctx->pc = 0x398940u;
    SET_GPR_U32(ctx, 31, 0x398948u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398940u, 0x398948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398948u;
label_398948:
    // 0x398948: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39894c:
    // 0x39894c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39894cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398950:
    // 0x398950: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398954:
    // 0x398954: 0xa0f809  jalr        $a1
label_398958:
    if (ctx->pc == 0x398958u) {
        ctx->pc = 0x398958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398954u;
        // 0x398958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39895Cu;
        goto label_39895c;
    }
    ctx->pc = 0x398954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39895Cu);
        ctx->pc = 0x398958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398954u;
        // 0x398958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398954u, 0x39895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39895Cu;
label_39895c:
    // 0x39895c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39895cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398960:
    // 0x398960: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x398960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_398964:
    // 0x398964: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x398964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_398968:
    // 0x398968: 0xa0f809  jalr        $a1
label_39896c:
    if (ctx->pc == 0x39896Cu) {
        ctx->pc = 0x39896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398968u;
        // 0x39896c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398970u;
        goto label_398970;
    }
    ctx->pc = 0x398968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398970u);
        ctx->pc = 0x39896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398968u;
        // 0x39896c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398968u, 0x398970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398970u;
label_398970:
    // 0x398970: 0xc0e9506  jal         func_3A5418
label_398974:
    if (ctx->pc == 0x398974u) {
        ctx->pc = 0x398974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398970u;
        // 0x398974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398978u;
        goto label_398978;
    }
    ctx->pc = 0x398970u;
    SET_GPR_U32(ctx, 31, 0x398978u);
    ctx->pc = 0x398974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398970u;
    // 0x398974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x398970u, 0x398978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398978u;
label_398978:
    // 0x398978: 0x10000004  b           . + 4 + (0x4 << 2)
label_39897c:
    if (ctx->pc == 0x39897Cu) {
        ctx->pc = 0x39897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398978u;
        // 0x39897c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398980u;
        goto label_398980;
    }
    ctx->pc = 0x398978u;
    {
        const bool branch_taken_0x398978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398978u;
        // 0x39897c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398978) {
            ctx->pc = 0x39898Cu;
            goto label_39898c;
        }
    }
    ctx->pc = 0x398980u;
label_398980:
    // 0x398980: 0xc0e94f0  jal         func_3A53C0
label_398984:
    if (ctx->pc == 0x398984u) {
        ctx->pc = 0x398988u;
        goto label_398988;
    }
    ctx->pc = 0x398980u;
    SET_GPR_U32(ctx, 31, 0x398988u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398980u, 0x398988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398988u;
label_398988:
    // 0x398988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39898c:
    // 0x39898c: 0x3e00008  jr          $ra
label_398990:
    if (ctx->pc == 0x398990u) {
        ctx->pc = 0x398990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39898Cu;
        // 0x398990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398994u;
        goto label_398994;
    }
    ctx->pc = 0x39898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39898Cu;
        // 0x398990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398994u;
label_398994:
    // 0x398994: 0x0  nop
    ctx->pc = 0x398994u;
    // NOP
label_398998:
    // 0x398998: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x398998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39899c:
    // 0x39899c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3989a0:
    // 0x3989a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3989a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3989a4:
    // 0x3989a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3989a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3989a8:
    // 0x3989a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3989a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3989ac:
    // 0x3989ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3989b0:
    if (ctx->pc == 0x3989B0u) {
        ctx->pc = 0x3989B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989ACu;
        // 0x3989b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989B4u;
        goto label_3989b4;
    }
    ctx->pc = 0x3989ACu;
    {
        const bool branch_taken_0x3989ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3989B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989ACu;
        // 0x3989b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3989ac) {
            ctx->pc = 0x3989C4u;
            goto label_3989c4;
        }
    }
    ctx->pc = 0x3989B4u;
label_3989b4:
    // 0x3989b4: 0xc0e94f0  jal         func_3A53C0
label_3989b8:
    if (ctx->pc == 0x3989B8u) {
        ctx->pc = 0x3989BCu;
        goto label_3989bc;
    }
    ctx->pc = 0x3989B4u;
    SET_GPR_U32(ctx, 31, 0x3989BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3989B4u, 0x3989BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989BCu;
label_3989bc:
    // 0x3989bc: 0x10000027  b           . + 4 + (0x27 << 2)
label_3989c0:
    if (ctx->pc == 0x3989C0u) {
        ctx->pc = 0x3989C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989BCu;
        // 0x3989c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989C4u;
        goto label_3989c4;
    }
    ctx->pc = 0x3989BCu;
    {
        const bool branch_taken_0x3989bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3989C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989BCu;
        // 0x3989c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3989bc) {
            ctx->pc = 0x398A5Cu;
            goto label_398a5c;
        }
    }
    ctx->pc = 0x3989C4u;
label_3989c4:
    // 0x3989c4: 0xc0e94d2  jal         func_3A5348
label_3989c8:
    if (ctx->pc == 0x3989C8u) {
        ctx->pc = 0x3989C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989C4u;
        // 0x3989c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989CCu;
        goto label_3989cc;
    }
    ctx->pc = 0x3989C4u;
    SET_GPR_U32(ctx, 31, 0x3989CCu);
    ctx->pc = 0x3989C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989C4u;
    // 0x3989c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3989C4u, 0x3989CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989CCu;
label_3989cc:
    // 0x3989cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3989ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989d0:
    // 0x3989d0: 0xc0e94d2  jal         func_3A5348
label_3989d4:
    if (ctx->pc == 0x3989D4u) {
        ctx->pc = 0x3989D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989D0u;
        // 0x3989d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989D8u;
        goto label_3989d8;
    }
    ctx->pc = 0x3989D0u;
    SET_GPR_U32(ctx, 31, 0x3989D8u);
    ctx->pc = 0x3989D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989D0u;
    // 0x3989d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3989D0u, 0x3989D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989D8u;
label_3989d8:
    // 0x3989d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3989d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989dc:
    // 0x3989dc: 0xc0e94b8  jal         func_3A52E0
label_3989e0:
    if (ctx->pc == 0x3989E0u) {
        ctx->pc = 0x3989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989DCu;
        // 0x3989e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989E4u;
        goto label_3989e4;
    }
    ctx->pc = 0x3989DCu;
    SET_GPR_U32(ctx, 31, 0x3989E4u);
    ctx->pc = 0x3989E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989DCu;
    // 0x3989e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3989DCu, 0x3989E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989E4u;
label_3989e4:
    // 0x3989e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3989e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3989e8:
    // 0x3989e8: 0xc0e4d34  jal         func_3934D0
label_3989ec:
    if (ctx->pc == 0x3989ECu) {
        ctx->pc = 0x3989ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989E8u;
        // 0x3989ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989F0u;
        goto label_3989f0;
    }
    ctx->pc = 0x3989E8u;
    SET_GPR_U32(ctx, 31, 0x3989F0u);
    ctx->pc = 0x3989ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989E8u;
    // 0x3989ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3934D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3934D0u, 0x3989E8u, 0x3989F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989F0u;
label_3989f0:
    // 0x3989f0: 0xc0e4d54  jal         func_393550
label_3989f4:
    if (ctx->pc == 0x3989F4u) {
        ctx->pc = 0x3989F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3989F0u;
        // 0x3989f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3989F8u;
        goto label_3989f8;
    }
    ctx->pc = 0x3989F0u;
    SET_GPR_U32(ctx, 31, 0x3989F8u);
    ctx->pc = 0x3989F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3989F0u;
    // 0x3989f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393550u, 0x3989F0u, 0x3989F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3989F8u;
label_3989f8:
    // 0x3989f8: 0xc117170  jal         func_45C5C0
label_3989fc:
    if (ctx->pc == 0x3989FCu) {
        ctx->pc = 0x398A00u;
        goto label_398a00;
    }
    ctx->pc = 0x3989F8u;
    SET_GPR_U32(ctx, 31, 0x398A00u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3989F8u, 0x398A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A00u;
label_398a00:
    // 0x398a00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a04:
    // 0x398a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398a08:
    // 0x398a08: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x398a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_398a0c:
    // 0x398a0c: 0xc115ce6  jal         func_457398
label_398a10:
    if (ctx->pc == 0x398A10u) {
        ctx->pc = 0x398A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A0Cu;
        // 0x398a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A14u;
        goto label_398a14;
    }
    ctx->pc = 0x398A0Cu;
    SET_GPR_U32(ctx, 31, 0x398A14u);
    ctx->pc = 0x398A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A0Cu;
    // 0x398a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398A0Cu, 0x398A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A14u;
label_398a14:
    // 0x398a14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a18:
    // 0x398a18: 0xc0e478c  jal         func_391E30
label_398a1c:
    if (ctx->pc == 0x398A1Cu) {
        ctx->pc = 0x398A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A18u;
        // 0x398a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A20u;
        goto label_398a20;
    }
    ctx->pc = 0x398A18u;
    SET_GPR_U32(ctx, 31, 0x398A20u);
    ctx->pc = 0x398A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A18u;
    // 0x398a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391E30u, 0x398A18u, 0x398A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A20u;
label_398a20:
    // 0x398a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398a24:
    // 0x398a24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x398a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398a28:
    // 0x398a28: 0xc0e4b4e  jal         func_392D38
label_398a2c:
    if (ctx->pc == 0x398A2Cu) {
        ctx->pc = 0x398A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A28u;
        // 0x398a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A30u;
        goto label_398a30;
    }
    ctx->pc = 0x398A28u;
    SET_GPR_U32(ctx, 31, 0x398A30u);
    ctx->pc = 0x398A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A28u;
    // 0x398a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392D38u, 0x398A28u, 0x398A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A30u;
label_398a30:
    // 0x398a30: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_398a34:
    if (ctx->pc == 0x398A34u) {
        ctx->pc = 0x398A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A30u;
        // 0x398a34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A38u;
        goto label_398a38;
    }
    ctx->pc = 0x398A30u;
    {
        const bool branch_taken_0x398a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x398A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A30u;
        // 0x398a34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a30) {
            ctx->pc = 0x398A50u;
            goto label_398a50;
        }
    }
    ctx->pc = 0x398A38u;
label_398a38:
    // 0x398a38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x398a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398a3c:
    // 0x398a3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x398a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_398a40:
    // 0x398a40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x398a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_398a44:
    // 0x398a44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x398a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_398a48:
    // 0x398a48: 0x60f809  jalr        $v1
label_398a4c:
    if (ctx->pc == 0x398A4Cu) {
        ctx->pc = 0x398A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A48u;
        // 0x398a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A50u;
        goto label_398a50;
    }
    ctx->pc = 0x398A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398A50u);
        ctx->pc = 0x398A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A48u;
        // 0x398a4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398A48u, 0x398A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398A50u;
label_398a50:
    // 0x398a50: 0xc0e9506  jal         func_3A5418
label_398a54:
    if (ctx->pc == 0x398A54u) {
        ctx->pc = 0x398A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A50u;
        // 0x398a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A58u;
        goto label_398a58;
    }
    ctx->pc = 0x398A50u;
    SET_GPR_U32(ctx, 31, 0x398A58u);
    ctx->pc = 0x398A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A50u;
    // 0x398a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x398A50u, 0x398A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A58u;
label_398a58:
    // 0x398a58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x398a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398a5c:
    // 0x398a5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x398a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398a60:
    // 0x398a60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x398a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398a64:
    // 0x398a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398a68:
    // 0x398a68: 0x3e00008  jr          $ra
label_398a6c:
    if (ctx->pc == 0x398A6Cu) {
        ctx->pc = 0x398A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A68u;
        // 0x398a6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A70u;
        goto label_398a70;
    }
    ctx->pc = 0x398A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A68u;
        // 0x398a6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398A70u;
label_398a70:
    // 0x398a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x398a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_398a74:
    // 0x398a74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398a78:
    // 0x398a78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x398a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_398a7c:
    // 0x398a7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x398a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_398a80:
    // 0x398a80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x398a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_398a84:
    // 0x398a84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_398a88:
    if (ctx->pc == 0x398A88u) {
        ctx->pc = 0x398A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A84u;
        // 0x398a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A8Cu;
        goto label_398a8c;
    }
    ctx->pc = 0x398A84u;
    {
        const bool branch_taken_0x398a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x398A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A84u;
        // 0x398a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a84) {
            ctx->pc = 0x398A9Cu;
            goto label_398a9c;
        }
    }
    ctx->pc = 0x398A8Cu;
label_398a8c:
    // 0x398a8c: 0xc0e94f0  jal         func_3A53C0
label_398a90:
    if (ctx->pc == 0x398A90u) {
        ctx->pc = 0x398A94u;
        goto label_398a94;
    }
    ctx->pc = 0x398A8Cu;
    SET_GPR_U32(ctx, 31, 0x398A94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398A8Cu, 0x398A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A94u;
label_398a94:
    // 0x398a94: 0x10000026  b           . + 4 + (0x26 << 2)
label_398a98:
    if (ctx->pc == 0x398A98u) {
        ctx->pc = 0x398A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A94u;
        // 0x398a98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A9Cu;
        goto label_398a9c;
    }
    ctx->pc = 0x398A94u;
    {
        const bool branch_taken_0x398a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A94u;
        // 0x398a98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a94) {
            ctx->pc = 0x398B30u;
            goto label_398b30;
        }
    }
    ctx->pc = 0x398A9Cu;
label_398a9c:
    // 0x398a9c: 0xc0e94d2  jal         func_3A5348
label_398aa0:
    if (ctx->pc == 0x398AA0u) {
        ctx->pc = 0x398AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A9Cu;
        // 0x398aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AA4u;
        goto label_398aa4;
    }
    ctx->pc = 0x398A9Cu;
    SET_GPR_U32(ctx, 31, 0x398AA4u);
    ctx->pc = 0x398AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A9Cu;
    // 0x398aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398A9Cu, 0x398AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AA4u;
label_398aa4:
    // 0x398aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398aa8:
    // 0x398aa8: 0xc0e94d2  jal         func_3A5348
label_398aac:
    if (ctx->pc == 0x398AACu) {
        ctx->pc = 0x398AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AA8u;
        // 0x398aac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AB0u;
        goto label_398ab0;
    }
    ctx->pc = 0x398AA8u;
    SET_GPR_U32(ctx, 31, 0x398AB0u);
    ctx->pc = 0x398AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AA8u;
    // 0x398aac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398AA8u, 0x398AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AB0u;
label_398ab0:
    // 0x398ab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x398ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ab4:
    // 0x398ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x398ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ab8:
    // 0x398ab8: 0xc0e4d34  jal         func_3934D0
label_398abc:
    if (ctx->pc == 0x398ABCu) {
        ctx->pc = 0x398ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AB8u;
        // 0x398abc: 0x8f923684  lw          $s2, 0x3684($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AC0u;
        goto label_398ac0;
    }
    ctx->pc = 0x398AB8u;
    SET_GPR_U32(ctx, 31, 0x398AC0u);
    ctx->pc = 0x398ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AB8u;
    // 0x398abc: 0x8f923684  lw          $s2, 0x3684($gp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3934D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3934D0u, 0x398AB8u, 0x398AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AC0u;
label_398ac0:
    // 0x398ac0: 0xc0e4d54  jal         func_393550
label_398ac4:
    if (ctx->pc == 0x398AC4u) {
        ctx->pc = 0x398AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AC0u;
        // 0x398ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AC8u;
        goto label_398ac8;
    }
    ctx->pc = 0x398AC0u;
    SET_GPR_U32(ctx, 31, 0x398AC8u);
    ctx->pc = 0x398AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AC0u;
    // 0x398ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393550u, 0x398AC0u, 0x398AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AC8u;
label_398ac8:
    // 0x398ac8: 0xc117170  jal         func_45C5C0
label_398acc:
    if (ctx->pc == 0x398ACCu) {
        ctx->pc = 0x398AD0u;
        goto label_398ad0;
    }
    ctx->pc = 0x398AC8u;
    SET_GPR_U32(ctx, 31, 0x398AD0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398AC8u, 0x398AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AD0u;
label_398ad0:
    // 0x398ad0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ad4:
    // 0x398ad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398ad8:
    // 0x398ad8: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x398ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_398adc:
    // 0x398adc: 0xc115ce6  jal         func_457398
label_398ae0:
    if (ctx->pc == 0x398AE0u) {
        ctx->pc = 0x398AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ADCu;
        // 0x398ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AE4u;
        goto label_398ae4;
    }
    ctx->pc = 0x398ADCu;
    SET_GPR_U32(ctx, 31, 0x398AE4u);
    ctx->pc = 0x398AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398ADCu;
    // 0x398ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398ADCu, 0x398AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AE4u;
label_398ae4:
    // 0x398ae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ae8:
    // 0x398ae8: 0xc0e478c  jal         func_391E30
label_398aec:
    if (ctx->pc == 0x398AECu) {
        ctx->pc = 0x398AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AE8u;
        // 0x398aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AF0u;
        goto label_398af0;
    }
    ctx->pc = 0x398AE8u;
    SET_GPR_U32(ctx, 31, 0x398AF0u);
    ctx->pc = 0x398AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AE8u;
    // 0x398aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391E30u, 0x398AE8u, 0x398AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AF0u;
label_398af0:
    // 0x398af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398af4:
    // 0x398af4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x398af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398af8:
    // 0x398af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x398af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398afc:
    // 0x398afc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x398afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398b00:
    // 0x398b00: 0xc0e4a84  jal         func_392A10
label_398b04:
    if (ctx->pc == 0x398B04u) {
        ctx->pc = 0x398B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B00u;
        // 0x398b04: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B08u;
        goto label_398b08;
    }
    ctx->pc = 0x398B00u;
    SET_GPR_U32(ctx, 31, 0x398B08u);
    ctx->pc = 0x398B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B00u;
    // 0x398b04: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392A10u, 0x398B00u, 0x398B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B08u;
label_398b08:
    // 0x398b08: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_398b0c:
    if (ctx->pc == 0x398B0Cu) {
        ctx->pc = 0x398B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B08u;
        // 0x398b0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B10u;
        goto label_398b10;
    }
    ctx->pc = 0x398B08u;
    {
        const bool branch_taken_0x398b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x398B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B08u;
        // 0x398b0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398b08) {
            ctx->pc = 0x398B24u;
            goto label_398b24;
        }
    }
    ctx->pc = 0x398B10u;
label_398b10:
    // 0x398b10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x398b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398b14:
    // 0x398b14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x398b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_398b18:
    // 0x398b18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x398b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_398b1c:
    // 0x398b1c: 0x60f809  jalr        $v1
label_398b20:
    if (ctx->pc == 0x398B20u) {
        ctx->pc = 0x398B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B1Cu;
        // 0x398b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B24u;
        goto label_398b24;
    }
    ctx->pc = 0x398B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398B24u);
        ctx->pc = 0x398B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B1Cu;
        // 0x398b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B1Cu, 0x398B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398B24u;
label_398b24:
    // 0x398b24: 0xc0e9520  jal         func_3A5480
label_398b28:
    if (ctx->pc == 0x398B28u) {
        ctx->pc = 0x398B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B24u;
        // 0x398b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B2Cu;
        goto label_398b2c;
    }
    ctx->pc = 0x398B24u;
    SET_GPR_U32(ctx, 31, 0x398B2Cu);
    ctx->pc = 0x398B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B24u;
    // 0x398b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398B24u, 0x398B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B2Cu;
label_398b2c:
    // 0x398b2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x398b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398b30:
    // 0x398b30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x398b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398b34:
    // 0x398b34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x398b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398b38:
    // 0x398b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398b3c:
    // 0x398b3c: 0x3e00008  jr          $ra
label_398b40:
    if (ctx->pc == 0x398B40u) {
        ctx->pc = 0x398B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B3Cu;
        // 0x398b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B44u;
        goto label_398b44;
    }
    ctx->pc = 0x398B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B3Cu;
        // 0x398b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398B44u;
label_398b44:
    // 0x398b44: 0x0  nop
    ctx->pc = 0x398b44u;
    // NOP
label_398b48:
    // 0x398b48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_398b4c:
    // 0x398b4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398b50:
    // 0x398b50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_398b54:
    // 0x398b54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x398b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_398b58:
    // 0x398b58: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_398b5c:
    if (ctx->pc == 0x398B5Cu) {
        ctx->pc = 0x398B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B58u;
        // 0x398b5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B60u;
        goto label_398b60;
    }
    ctx->pc = 0x398B58u;
    {
        const bool branch_taken_0x398b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B58u;
        // 0x398b5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398b58) {
            ctx->pc = 0x398BBCu;
            goto label_398bbc;
        }
    }
    ctx->pc = 0x398B60u;
label_398b60:
    // 0x398b60: 0xc0e94b8  jal         func_3A52E0
label_398b64:
    if (ctx->pc == 0x398B64u) {
        ctx->pc = 0x398B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B60u;
        // 0x398b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B68u;
        goto label_398b68;
    }
    ctx->pc = 0x398B60u;
    SET_GPR_U32(ctx, 31, 0x398B68u);
    ctx->pc = 0x398B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B60u;
    // 0x398b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x398B60u, 0x398B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B68u;
label_398b68:
    // 0x398b68: 0xc1171a0  jal         func_45C680
label_398b6c:
    if (ctx->pc == 0x398B6Cu) {
        ctx->pc = 0x398B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B68u;
        // 0x398b6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B70u;
        goto label_398b70;
    }
    ctx->pc = 0x398B68u;
    SET_GPR_U32(ctx, 31, 0x398B70u);
    ctx->pc = 0x398B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B68u;
    // 0x398b6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398B68u, 0x398B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B70u;
label_398b70:
    // 0x398b70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398b74:
    // 0x398b74: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x398b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398b78:
    // 0x398b78: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398b7c:
    // 0x398b7c: 0xa0f809  jalr        $a1
label_398b80:
    if (ctx->pc == 0x398B80u) {
        ctx->pc = 0x398B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B7Cu;
        // 0x398b80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B84u;
        goto label_398b84;
    }
    ctx->pc = 0x398B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398B84u);
        ctx->pc = 0x398B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B7Cu;
        // 0x398b80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B7Cu, 0x398B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398B84u;
label_398b84:
    // 0x398b84: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x398b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_398b88:
    // 0x398b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398b8c:
    // 0x398b8c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x398b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_398b90:
    // 0x398b90: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x398b90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_398b94:
    // 0x398b94: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x398b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_398b98:
    // 0x398b98: 0x40f809  jalr        $v0
label_398b9c:
    if (ctx->pc == 0x398B9Cu) {
        ctx->pc = 0x398B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B98u;
        // 0x398b9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BA0u;
        goto label_398ba0;
    }
    ctx->pc = 0x398B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398BA0u);
        ctx->pc = 0x398B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B98u;
        // 0x398b9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B98u, 0x398BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398BA0u;
label_398ba0:
    // 0x398ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398ba4:
    // 0x398ba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ba8:
    // 0x398ba8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x398ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398bac:
    // 0x398bac: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x398bacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_398bb0:
    // 0x398bb0: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x398bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_398bb4:
    // 0x398bb4: 0xe0f809  jalr        $a3
label_398bb8:
    if (ctx->pc == 0x398BB8u) {
        ctx->pc = 0x398BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BB4u;
        // 0x398bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BBCu;
        goto label_398bbc;
    }
    ctx->pc = 0x398BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x398BBCu);
        ctx->pc = 0x398BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BB4u;
        // 0x398bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BB4u, 0x398BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398BBCu;
label_398bbc:
    // 0x398bbc: 0xc0e94f0  jal         func_3A53C0
label_398bc0:
    if (ctx->pc == 0x398BC0u) {
        ctx->pc = 0x398BC4u;
        goto label_398bc4;
    }
    ctx->pc = 0x398BBCu;
    SET_GPR_U32(ctx, 31, 0x398BC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398BBCu, 0x398BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398BC4u;
label_398bc4:
    // 0x398bc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x398bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398bc8:
    // 0x398bc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x398bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398bcc:
    // 0x398bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398bd0:
    // 0x398bd0: 0x3e00008  jr          $ra
label_398bd4:
    if (ctx->pc == 0x398BD4u) {
        ctx->pc = 0x398BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BD0u;
        // 0x398bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BD8u;
        goto label_398bd8;
    }
    ctx->pc = 0x398BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BD0u;
        // 0x398bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398BD8u;
label_398bd8:
    // 0x398bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398bdc:
    // 0x398bdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398be0:
    // 0x398be0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_398be4:
    if (ctx->pc == 0x398BE4u) {
        ctx->pc = 0x398BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BE0u;
        // 0x398be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BE8u;
        goto label_398be8;
    }
    ctx->pc = 0x398BE0u;
    {
        const bool branch_taken_0x398be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BE0u;
        // 0x398be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398be0) {
            ctx->pc = 0x398C18u;
            goto label_398c18;
        }
    }
    ctx->pc = 0x398BE8u;
label_398be8:
    // 0x398be8: 0xc117230  jal         func_45C8C0
label_398bec:
    if (ctx->pc == 0x398BECu) {
        ctx->pc = 0x398BF0u;
        goto label_398bf0;
    }
    ctx->pc = 0x398BE8u;
    SET_GPR_U32(ctx, 31, 0x398BF0u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398BE8u, 0x398BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398BF0u;
label_398bf0:
    // 0x398bf0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398bf4:
    // 0x398bf4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398bf8:
    // 0x398bf8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_398bfc:
    // 0x398bfc: 0xa0f809  jalr        $a1
label_398c00:
    if (ctx->pc == 0x398C00u) {
        ctx->pc = 0x398C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BFCu;
        // 0x398c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C04u;
        goto label_398c04;
    }
    ctx->pc = 0x398BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C04u);
        ctx->pc = 0x398C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BFCu;
        // 0x398c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BFCu, 0x398C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C04u;
label_398c04:
    // 0x398c04: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x398c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_398c08:
    // 0x398c08: 0xc0e9516  jal         func_3A5458
label_398c0c:
    if (ctx->pc == 0x398C0Cu) {
        ctx->pc = 0x398C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C08u;
        // 0x398c0c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C10u;
        goto label_398c10;
    }
    ctx->pc = 0x398C08u;
    SET_GPR_U32(ctx, 31, 0x398C10u);
    ctx->pc = 0x398C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398C08u;
    // 0x398c0c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398C08u, 0x398C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C10u;
label_398c10:
    // 0x398c10: 0x10000004  b           . + 4 + (0x4 << 2)
label_398c14:
    if (ctx->pc == 0x398C14u) {
        ctx->pc = 0x398C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C10u;
        // 0x398c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C18u;
        goto label_398c18;
    }
    ctx->pc = 0x398C10u;
    {
        const bool branch_taken_0x398c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C10u;
        // 0x398c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c10) {
            ctx->pc = 0x398C24u;
            goto label_398c24;
        }
    }
    ctx->pc = 0x398C18u;
label_398c18:
    // 0x398c18: 0xc0e94f0  jal         func_3A53C0
label_398c1c:
    if (ctx->pc == 0x398C1Cu) {
        ctx->pc = 0x398C20u;
        goto label_398c20;
    }
    ctx->pc = 0x398C18u;
    SET_GPR_U32(ctx, 31, 0x398C20u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398C18u, 0x398C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C20u;
label_398c20:
    // 0x398c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398c24:
    // 0x398c24: 0x3e00008  jr          $ra
label_398c28:
    if (ctx->pc == 0x398C28u) {
        ctx->pc = 0x398C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C24u;
        // 0x398c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C2Cu;
        goto label_398c2c;
    }
    ctx->pc = 0x398C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C24u;
        // 0x398c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398C2Cu;
label_398c2c:
    // 0x398c2c: 0x0  nop
    ctx->pc = 0x398c2cu;
    // NOP
label_398c30:
    // 0x398c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398c34:
    // 0x398c34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398c38:
    // 0x398c38: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_398c3c:
    if (ctx->pc == 0x398C3Cu) {
        ctx->pc = 0x398C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C38u;
        // 0x398c3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C40u;
        goto label_398c40;
    }
    ctx->pc = 0x398C38u;
    {
        const bool branch_taken_0x398c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C38u;
        // 0x398c3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c38) {
            ctx->pc = 0x398C98u;
            goto label_398c98;
        }
    }
    ctx->pc = 0x398C40u;
label_398c40:
    // 0x398c40: 0xc115ad6  jal         func_456B58
label_398c44:
    if (ctx->pc == 0x398C44u) {
        ctx->pc = 0x398C48u;
        goto label_398c48;
    }
    ctx->pc = 0x398C40u;
    SET_GPR_U32(ctx, 31, 0x398C48u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398C40u, 0x398C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C48u;
label_398c48:
    // 0x398c48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398c4c:
    // 0x398c4c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398c50:
    // 0x398c50: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_398c54:
    // 0x398c54: 0xa0f809  jalr        $a1
label_398c58:
    if (ctx->pc == 0x398C58u) {
        ctx->pc = 0x398C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C54u;
        // 0x398c58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C5Cu;
        goto label_398c5c;
    }
    ctx->pc = 0x398C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C5Cu);
        ctx->pc = 0x398C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C54u;
        // 0x398c58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C54u, 0x398C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C5Cu;
label_398c5c:
    // 0x398c5c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398c60:
    // 0x398c60: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x398c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_398c64:
    // 0x398c64: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x398c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_398c68:
    // 0x398c68: 0xa0f809  jalr        $a1
label_398c6c:
    if (ctx->pc == 0x398C6Cu) {
        ctx->pc = 0x398C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C68u;
        // 0x398c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C70u;
        goto label_398c70;
    }
    ctx->pc = 0x398C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C70u);
        ctx->pc = 0x398C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C68u;
        // 0x398c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C68u, 0x398C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C70u;
label_398c70:
    // 0x398c70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398c74:
    // 0x398c74: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x398c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_398c78:
    // 0x398c78: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x398c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_398c7c:
    // 0x398c7c: 0xa0f809  jalr        $a1
label_398c80:
    if (ctx->pc == 0x398C80u) {
        ctx->pc = 0x398C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C7Cu;
        // 0x398c80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C84u;
        goto label_398c84;
    }
    ctx->pc = 0x398C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C84u);
        ctx->pc = 0x398C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C7Cu;
        // 0x398c80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C7Cu, 0x398C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C84u;
label_398c84:
    // 0x398c84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x398c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_398c88:
    // 0x398c88: 0xc0e9516  jal         func_3A5458
label_398c8c:
    if (ctx->pc == 0x398C8Cu) {
        ctx->pc = 0x398C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C88u;
        // 0x398c8c: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C90u;
        goto label_398c90;
    }
    ctx->pc = 0x398C88u;
    SET_GPR_U32(ctx, 31, 0x398C90u);
    ctx->pc = 0x398C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398C88u;
    // 0x398c8c: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398C88u, 0x398C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C90u;
label_398c90:
    // 0x398c90: 0x10000004  b           . + 4 + (0x4 << 2)
label_398c94:
    if (ctx->pc == 0x398C94u) {
        ctx->pc = 0x398C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C90u;
        // 0x398c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C98u;
        goto label_398c98;
    }
    ctx->pc = 0x398C90u;
    {
        const bool branch_taken_0x398c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C90u;
        // 0x398c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c90) {
            ctx->pc = 0x398CA4u;
            goto label_398ca4;
        }
    }
    ctx->pc = 0x398C98u;
label_398c98:
    // 0x398c98: 0xc0e94f0  jal         func_3A53C0
label_398c9c:
    if (ctx->pc == 0x398C9Cu) {
        ctx->pc = 0x398CA0u;
        goto label_398ca0;
    }
    ctx->pc = 0x398C98u;
    SET_GPR_U32(ctx, 31, 0x398CA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398C98u, 0x398CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CA0u;
label_398ca0:
    // 0x398ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398ca4:
    // 0x398ca4: 0x3e00008  jr          $ra
label_398ca8:
    if (ctx->pc == 0x398CA8u) {
        ctx->pc = 0x398CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CA4u;
        // 0x398ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CACu;
        goto label_398cac;
    }
    ctx->pc = 0x398CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CA4u;
        // 0x398ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398CACu;
label_398cac:
    // 0x398cac: 0x0  nop
    ctx->pc = 0x398cacu;
    // NOP
label_398cb0:
    // 0x398cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398cb4:
    // 0x398cb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398cb8:
    // 0x398cb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398cbc:
    // 0x398cbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_398cc0:
    if (ctx->pc == 0x398CC0u) {
        ctx->pc = 0x398CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CBCu;
        // 0x398cc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CC4u;
        goto label_398cc4;
    }
    ctx->pc = 0x398CBCu;
    {
        const bool branch_taken_0x398cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CBCu;
        // 0x398cc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398cbc) {
            ctx->pc = 0x398CE8u;
            goto label_398ce8;
        }
    }
    ctx->pc = 0x398CC4u;
label_398cc4:
    // 0x398cc4: 0xc0e94d2  jal         func_3A5348
label_398cc8:
    if (ctx->pc == 0x398CC8u) {
        ctx->pc = 0x398CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CC4u;
        // 0x398cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CCCu;
        goto label_398ccc;
    }
    ctx->pc = 0x398CC4u;
    SET_GPR_U32(ctx, 31, 0x398CCCu);
    ctx->pc = 0x398CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CC4u;
    // 0x398cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398CC4u, 0x398CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CCCu;
label_398ccc:
    // 0x398ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398cd0:
    // 0x398cd0: 0xc0e94c8  jal         func_3A5320
label_398cd4:
    if (ctx->pc == 0x398CD4u) {
        ctx->pc = 0x398CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CD0u;
        // 0x398cd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CD8u;
        goto label_398cd8;
    }
    ctx->pc = 0x398CD0u;
    SET_GPR_U32(ctx, 31, 0x398CD8u);
    ctx->pc = 0x398CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CD0u;
    // 0x398cd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x398CD0u, 0x398CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CD8u;
label_398cd8:
    // 0x398cd8: 0x8f843684  lw          $a0, 0x3684($gp)
    ctx->pc = 0x398cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
label_398cdc:
    // 0x398cdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ce0:
    // 0x398ce0: 0xc0e95ce  jal         func_3A5738
label_398ce4:
    if (ctx->pc == 0x398CE4u) {
        ctx->pc = 0x398CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CE0u;
        // 0x398ce4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CE8u;
        goto label_398ce8;
    }
    ctx->pc = 0x398CE0u;
    SET_GPR_U32(ctx, 31, 0x398CE8u);
    ctx->pc = 0x398CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CE0u;
    // 0x398ce4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5738u, 0x398CE0u, 0x398CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CE8u;
label_398ce8:
    // 0x398ce8: 0xc0e94f0  jal         func_3A53C0
label_398cec:
    if (ctx->pc == 0x398CECu) {
        ctx->pc = 0x398CF0u;
        goto label_398cf0;
    }
    ctx->pc = 0x398CE8u;
    SET_GPR_U32(ctx, 31, 0x398CF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398CE8u, 0x398CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CF0u;
label_398cf0:
    // 0x398cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398cf4:
    // 0x398cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398cf8:
    // 0x398cf8: 0x3e00008  jr          $ra
label_398cfc:
    if (ctx->pc == 0x398CFCu) {
        ctx->pc = 0x398CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CF8u;
        // 0x398cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D00u;
        goto label_398d00;
    }
    ctx->pc = 0x398CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CF8u;
        // 0x398cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398D00u;
label_398d00:
    // 0x398d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398d04:
    // 0x398d04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398d08:
    // 0x398d08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_398d0c:
    if (ctx->pc == 0x398D0Cu) {
        ctx->pc = 0x398D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D08u;
        // 0x398d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D10u;
        goto label_398d10;
    }
    ctx->pc = 0x398D08u;
    {
        const bool branch_taken_0x398d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D08u;
        // 0x398d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d08) {
            ctx->pc = 0x398D3Cu;
            goto label_398d3c;
        }
    }
    ctx->pc = 0x398D10u;
label_398d10:
    // 0x398d10: 0xc117230  jal         func_45C8C0
label_398d14:
    if (ctx->pc == 0x398D14u) {
        ctx->pc = 0x398D18u;
        goto label_398d18;
    }
    ctx->pc = 0x398D10u;
    SET_GPR_U32(ctx, 31, 0x398D18u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398D10u, 0x398D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D18u;
label_398d18:
    // 0x398d18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398d1c:
    // 0x398d1c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x398d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_398d20:
    // 0x398d20: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x398d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_398d24:
    // 0x398d24: 0xa0f809  jalr        $a1
label_398d28:
    if (ctx->pc == 0x398D28u) {
        ctx->pc = 0x398D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D24u;
        // 0x398d28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D2Cu;
        goto label_398d2c;
    }
    ctx->pc = 0x398D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398D2Cu);
        ctx->pc = 0x398D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D24u;
        // 0x398d28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398D24u, 0x398D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398D2Cu;
label_398d2c:
    // 0x398d2c: 0xc0e9520  jal         func_3A5480
label_398d30:
    if (ctx->pc == 0x398D30u) {
        ctx->pc = 0x398D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D2Cu;
        // 0x398d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D34u;
        goto label_398d34;
    }
    ctx->pc = 0x398D2Cu;
    SET_GPR_U32(ctx, 31, 0x398D34u);
    ctx->pc = 0x398D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D2Cu;
    // 0x398d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398D2Cu, 0x398D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D34u;
label_398d34:
    // 0x398d34: 0x10000004  b           . + 4 + (0x4 << 2)
label_398d38:
    if (ctx->pc == 0x398D38u) {
        ctx->pc = 0x398D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D34u;
        // 0x398d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D3Cu;
        goto label_398d3c;
    }
    ctx->pc = 0x398D34u;
    {
        const bool branch_taken_0x398d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D34u;
        // 0x398d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d34) {
            ctx->pc = 0x398D48u;
            goto label_398d48;
        }
    }
    ctx->pc = 0x398D3Cu;
label_398d3c:
    // 0x398d3c: 0xc0e94f0  jal         func_3A53C0
label_398d40:
    if (ctx->pc == 0x398D40u) {
        ctx->pc = 0x398D44u;
        goto label_398d44;
    }
    ctx->pc = 0x398D3Cu;
    SET_GPR_U32(ctx, 31, 0x398D44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398D3Cu, 0x398D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D44u;
label_398d44:
    // 0x398d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398d48:
    // 0x398d48: 0x3e00008  jr          $ra
label_398d4c:
    if (ctx->pc == 0x398D4Cu) {
        ctx->pc = 0x398D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D48u;
        // 0x398d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D50u;
        goto label_398d50;
    }
    ctx->pc = 0x398D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D48u;
        // 0x398d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398D50u;
label_398d50:
    // 0x398d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_398d54:
    // 0x398d54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398d58:
    // 0x398d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_398d5c:
    // 0x398d5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_398d60:
    if (ctx->pc == 0x398D60u) {
        ctx->pc = 0x398D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D5Cu;
        // 0x398d60: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D64u;
        goto label_398d64;
    }
    ctx->pc = 0x398D5Cu;
    {
        const bool branch_taken_0x398d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D5Cu;
        // 0x398d60: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d5c) {
            ctx->pc = 0x398D94u;
            goto label_398d94;
        }
    }
    ctx->pc = 0x398D64u;
label_398d64:
    // 0x398d64: 0xc0e94d2  jal         func_3A5348
label_398d68:
    if (ctx->pc == 0x398D68u) {
        ctx->pc = 0x398D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D64u;
        // 0x398d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D6Cu;
        goto label_398d6c;
    }
    ctx->pc = 0x398D64u;
    SET_GPR_U32(ctx, 31, 0x398D6Cu);
    ctx->pc = 0x398D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D64u;
    // 0x398d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398D64u, 0x398D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D6Cu;
label_398d6c:
    // 0x398d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398d70:
    // 0x398d70: 0xc0e94c8  jal         func_3A5320
label_398d74:
    if (ctx->pc == 0x398D74u) {
        ctx->pc = 0x398D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D70u;
        // 0x398d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D78u;
        goto label_398d78;
    }
    ctx->pc = 0x398D70u;
    SET_GPR_U32(ctx, 31, 0x398D78u);
    ctx->pc = 0x398D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D70u;
    // 0x398d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x398D70u, 0x398D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D78u;
label_398d78:
    // 0x398d78: 0x8f853684  lw          $a1, 0x3684($gp)
    ctx->pc = 0x398d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
label_398d7c:
    // 0x398d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398d80:
    // 0x398d80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x398d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398d84:
    // 0x398d84: 0xc0e9622  jal         func_3A5888
label_398d88:
    if (ctx->pc == 0x398D88u) {
        ctx->pc = 0x398D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D84u;
        // 0x398d88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D8Cu;
        goto label_398d8c;
    }
    ctx->pc = 0x398D84u;
    SET_GPR_U32(ctx, 31, 0x398D8Cu);
    ctx->pc = 0x398D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D84u;
    // 0x398d88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5888u, 0x398D84u, 0x398D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D8Cu;
label_398d8c:
    // 0x398d8c: 0x10000003  b           . + 4 + (0x3 << 2)
label_398d90:
    if (ctx->pc == 0x398D90u) {
        ctx->pc = 0x398D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D8Cu;
        // 0x398d90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D94u;
        goto label_398d94;
    }
    ctx->pc = 0x398D8Cu;
    {
        const bool branch_taken_0x398d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D8Cu;
        // 0x398d90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d8c) {
            ctx->pc = 0x398D9Cu;
            goto label_398d9c;
        }
    }
    ctx->pc = 0x398D94u;
label_398d94:
    // 0x398d94: 0xc0e94f0  jal         func_3A53C0
label_398d98:
    if (ctx->pc == 0x398D98u) {
        ctx->pc = 0x398D9Cu;
        goto label_398d9c;
    }
    ctx->pc = 0x398D94u;
    SET_GPR_U32(ctx, 31, 0x398D9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398D94u, 0x398D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D9Cu;
label_398d9c:
    // 0x398d9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x398d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398da0:
    // 0x398da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x398da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_398da4:
    // 0x398da4: 0x3e00008  jr          $ra
label_398da8:
    if (ctx->pc == 0x398DA8u) {
        ctx->pc = 0x398DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DA4u;
        // 0x398da8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398DACu;
        goto label_398dac;
    }
    ctx->pc = 0x398DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DA4u;
        // 0x398da8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398DACu;
label_398dac:
    // 0x398dac: 0x0  nop
    ctx->pc = 0x398dacu;
    // NOP
label_398db0:
    // 0x398db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398db4:
    // 0x398db4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398db8:
    // 0x398db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_398dbc:
    if (ctx->pc == 0x398DBCu) {
        ctx->pc = 0x398DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DB8u;
        // 0x398dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398DC0u;
        goto label_398dc0;
    }
    ctx->pc = 0x398DB8u;
    {
        const bool branch_taken_0x398db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DB8u;
        // 0x398dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398db8) {
            ctx->pc = 0x398DC8u;
            goto label_398dc8;
        }
    }
    ctx->pc = 0x398DC0u;
label_398dc0:
    // 0x398dc0: 0xc0b6094  jal         func_2D8250
label_398dc4:
    if (ctx->pc == 0x398DC4u) {
        ctx->pc = 0x398DC8u;
        goto label_398dc8;
    }
    ctx->pc = 0x398DC0u;
    SET_GPR_U32(ctx, 31, 0x398DC8u);
    ctx->pc = 0x2D8250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8250u, 0x398DC0u, 0x398DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398DC8u;
label_398dc8:
    // 0x398dc8: 0xc0e94f0  jal         func_3A53C0
label_398dcc:
    if (ctx->pc == 0x398DCCu) {
        ctx->pc = 0x398DD0u;
        goto label_398dd0;
    }
    ctx->pc = 0x398DC8u;
    SET_GPR_U32(ctx, 31, 0x398DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398DC8u, 0x398DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398DD0u;
label_398dd0:
    // 0x398dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398dd4:
    // 0x398dd4: 0x3e00008  jr          $ra
label_398dd8:
    if (ctx->pc == 0x398DD8u) {
        ctx->pc = 0x398DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DD4u;
        // 0x398dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398DDCu;
        goto label_398ddc;
    }
    ctx->pc = 0x398DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DD4u;
        // 0x398dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398DDCu;
label_398ddc:
    // 0x398ddc: 0x0  nop
    ctx->pc = 0x398ddcu;
    // NOP
label_398de0:
    // 0x398de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x398de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_398de4:
    // 0x398de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398de8:
    // 0x398de8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x398de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_398dec:
    // 0x398dec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x398decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_398df0:
    // 0x398df0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x398df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_398df4:
    // 0x398df4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x398df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_398df8:
    // 0x398df8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_398dfc:
    if (ctx->pc == 0x398DFCu) {
        ctx->pc = 0x398DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DF8u;
        // 0x398dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E00u;
        goto label_398e00;
    }
    ctx->pc = 0x398DF8u;
    {
        const bool branch_taken_0x398df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DF8u;
        // 0x398dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398df8) {
            ctx->pc = 0x398EA0u;
            goto label_398ea0;
        }
    }
    ctx->pc = 0x398E00u;
label_398e00:
    // 0x398e00: 0xc0e94b8  jal         func_3A52E0
label_398e04:
    if (ctx->pc == 0x398E04u) {
        ctx->pc = 0x398E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E00u;
        // 0x398e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E08u;
        goto label_398e08;
    }
    ctx->pc = 0x398E00u;
    SET_GPR_U32(ctx, 31, 0x398E08u);
    ctx->pc = 0x398E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E00u;
    // 0x398e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x398E00u, 0x398E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E08u;
label_398e08:
    // 0x398e08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x398e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_398e0c:
    // 0x398e0c: 0xc0e94d2  jal         func_3A5348
label_398e10:
    if (ctx->pc == 0x398E10u) {
        ctx->pc = 0x398E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E0Cu;
        // 0x398e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E14u;
        goto label_398e14;
    }
    ctx->pc = 0x398E0Cu;
    SET_GPR_U32(ctx, 31, 0x398E14u);
    ctx->pc = 0x398E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E0Cu;
    // 0x398e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398E0Cu, 0x398E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E14u;
label_398e14:
    // 0x398e14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x398e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_398e18:
    // 0x398e18: 0xc0e94d2  jal         func_3A5348
label_398e1c:
    if (ctx->pc == 0x398E1Cu) {
        ctx->pc = 0x398E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E18u;
        // 0x398e1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E20u;
        goto label_398e20;
    }
    ctx->pc = 0x398E18u;
    SET_GPR_U32(ctx, 31, 0x398E20u);
    ctx->pc = 0x398E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E18u;
    // 0x398e1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398E18u, 0x398E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E20u;
label_398e20:
    // 0x398e20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x398e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398e24:
    // 0x398e24: 0xc1162a0  jal         func_458A80
label_398e28:
    if (ctx->pc == 0x398E28u) {
        ctx->pc = 0x398E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E24u;
        // 0x398e28: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E2Cu;
        goto label_398e2c;
    }
    ctx->pc = 0x398E24u;
    SET_GPR_U32(ctx, 31, 0x398E2Cu);
    ctx->pc = 0x398E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E24u;
    // 0x398e28: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x398E24u, 0x398E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E2Cu;
label_398e2c:
    // 0x398e2c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_398e30:
    if (ctx->pc == 0x398E30u) {
        ctx->pc = 0x398E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E2Cu;
        // 0x398e30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E34u;
        goto label_398e34;
    }
    ctx->pc = 0x398E2Cu;
    {
        const bool branch_taken_0x398e2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x398E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E2Cu;
        // 0x398e30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398e2c) {
            ctx->pc = 0x398E64u;
            goto label_398e64;
        }
    }
    ctx->pc = 0x398E34u;
label_398e34:
    // 0x398e34: 0xc1eba78  jal         func_7AE9E0
label_398e38:
    if (ctx->pc == 0x398E38u) {
        ctx->pc = 0x398E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E34u;
        // 0x398e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E3Cu;
        goto label_398e3c;
    }
    ctx->pc = 0x398E34u;
    SET_GPR_U32(ctx, 31, 0x398E3Cu);
    ctx->pc = 0x398E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E34u;
    // 0x398e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x398E34u, 0x398E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E3Cu;
label_398e3c:
    // 0x398e3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x398e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_398e40:
    // 0x398e40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x398e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398e44:
    // 0x398e44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x398e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_398e48:
    // 0x398e48: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x398e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_398e4c:
    // 0x398e4c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x398e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_398e50:
    // 0x398e50: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x398e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_398e54:
    // 0x398e54: 0x40f809  jalr        $v0
label_398e58:
    if (ctx->pc == 0x398E58u) {
        ctx->pc = 0x398E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E54u;
        // 0x398e58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E5Cu;
        goto label_398e5c;
    }
    ctx->pc = 0x398E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398E5Cu);
        ctx->pc = 0x398E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E54u;
        // 0x398e58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E54u, 0x398E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398E5Cu;
label_398e5c:
    // 0x398e5c: 0x10000008  b           . + 4 + (0x8 << 2)
label_398e60:
    if (ctx->pc == 0x398E60u) {
        ctx->pc = 0x398E64u;
        goto label_398e64;
    }
    ctx->pc = 0x398E5Cu;
    {
        const bool branch_taken_0x398e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x398e5c) {
            ctx->pc = 0x398E80u;
            goto label_398e80;
        }
    }
    ctx->pc = 0x398E64u;
label_398e64:
    // 0x398e64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x398e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_398e68:
    // 0x398e68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x398e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_398e6c:
    // 0x398e6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x398e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398e70:
    // 0x398e70: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x398e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_398e74:
    // 0x398e74: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x398e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_398e78:
    // 0x398e78: 0x60f809  jalr        $v1
label_398e7c:
    if (ctx->pc == 0x398E7Cu) {
        ctx->pc = 0x398E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E78u;
        // 0x398e7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E80u;
        goto label_398e80;
    }
    ctx->pc = 0x398E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398E80u);
        ctx->pc = 0x398E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E78u;
        // 0x398e7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E78u, 0x398E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398E80u;
label_398e80:
    // 0x398e80: 0xc1171a0  jal         func_45C680
label_398e84:
    if (ctx->pc == 0x398E84u) {
        ctx->pc = 0x398E88u;
        goto label_398e88;
    }
    ctx->pc = 0x398E80u;
    SET_GPR_U32(ctx, 31, 0x398E88u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398E80u, 0x398E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E88u;
label_398e88:
    // 0x398e88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398e8c:
    // 0x398e8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x398e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398e90:
    // 0x398e90: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x398e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_398e94:
    // 0x398e94: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x398e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_398e98:
    // 0x398e98: 0xc0f809  jalr        $a2
label_398e9c:
    if (ctx->pc == 0x398E9Cu) {
        ctx->pc = 0x398E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E98u;
        // 0x398e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EA0u;
        goto label_398ea0;
    }
    ctx->pc = 0x398E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398EA0u);
        ctx->pc = 0x398E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E98u;
        // 0x398e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E98u, 0x398EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398EA0u;
label_398ea0:
    // 0x398ea0: 0xc0e94f0  jal         func_3A53C0
label_398ea4:
    if (ctx->pc == 0x398EA4u) {
        ctx->pc = 0x398EA8u;
        goto label_398ea8;
    }
    ctx->pc = 0x398EA0u;
    SET_GPR_U32(ctx, 31, 0x398EA8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398EA0u, 0x398EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EA8u;
label_398ea8:
    // 0x398ea8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x398ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_398eac:
    // 0x398eac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x398eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398eb0:
    // 0x398eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x398eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398eb4:
    // 0x398eb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x398eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398eb8:
    // 0x398eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398ebc:
    // 0x398ebc: 0x3e00008  jr          $ra
label_398ec0:
    if (ctx->pc == 0x398EC0u) {
        ctx->pc = 0x398EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EBCu;
        // 0x398ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EC4u;
        goto label_398ec4;
    }
    ctx->pc = 0x398EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EBCu;
        // 0x398ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398EC4u;
label_398ec4:
    // 0x398ec4: 0x0  nop
    ctx->pc = 0x398ec4u;
    // NOP
label_398ec8:
    // 0x398ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398ecc:
    // 0x398ecc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398ed0:
    // 0x398ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398ed4:
    // 0x398ed4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_398ed8:
    if (ctx->pc == 0x398ED8u) {
        ctx->pc = 0x398ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ED4u;
        // 0x398ed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EDCu;
        goto label_398edc;
    }
    ctx->pc = 0x398ED4u;
    {
        const bool branch_taken_0x398ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ED4u;
        // 0x398ed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398ed4) {
            ctx->pc = 0x398F04u;
            goto label_398f04;
        }
    }
    ctx->pc = 0x398EDCu;
label_398edc:
    // 0x398edc: 0xc0e94d2  jal         func_3A5348
label_398ee0:
    if (ctx->pc == 0x398EE0u) {
        ctx->pc = 0x398EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EDCu;
        // 0x398ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EE4u;
        goto label_398ee4;
    }
    ctx->pc = 0x398EDCu;
    SET_GPR_U32(ctx, 31, 0x398EE4u);
    ctx->pc = 0x398EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398EDCu;
    // 0x398ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398EDCu, 0x398EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EE4u;
label_398ee4:
    // 0x398ee4: 0xc1171a0  jal         func_45C680
label_398ee8:
    if (ctx->pc == 0x398EE8u) {
        ctx->pc = 0x398EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EE4u;
        // 0x398ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EECu;
        goto label_398eec;
    }
    ctx->pc = 0x398EE4u;
    SET_GPR_U32(ctx, 31, 0x398EECu);
    ctx->pc = 0x398EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398EE4u;
    // 0x398ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398EE4u, 0x398EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EECu;
label_398eec:
    // 0x398eec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398ef0:
    // 0x398ef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ef4:
    // 0x398ef4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x398ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_398ef8:
    // 0x398ef8: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x398ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_398efc:
    // 0x398efc: 0xc0f809  jalr        $a2
label_398f00:
    if (ctx->pc == 0x398F00u) {
        ctx->pc = 0x398F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EFCu;
        // 0x398f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F04u;
        goto label_398f04;
    }
    ctx->pc = 0x398EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398F04u);
        ctx->pc = 0x398F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EFCu;
        // 0x398f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398EFCu, 0x398F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398F04u;
label_398f04:
    // 0x398f04: 0xc0e94f0  jal         func_3A53C0
label_398f08:
    if (ctx->pc == 0x398F08u) {
        ctx->pc = 0x398F0Cu;
        goto label_398f0c;
    }
    ctx->pc = 0x398F04u;
    SET_GPR_U32(ctx, 31, 0x398F0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398F04u, 0x398F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F0Cu;
label_398f0c:
    // 0x398f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398f10:
    // 0x398f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398f14:
    // 0x398f14: 0x3e00008  jr          $ra
label_398f18:
    if (ctx->pc == 0x398F18u) {
        ctx->pc = 0x398F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F14u;
        // 0x398f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F1Cu;
        goto label_398f1c;
    }
    ctx->pc = 0x398F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F14u;
        // 0x398f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398F1Cu;
label_398f1c:
    // 0x398f1c: 0x0  nop
    ctx->pc = 0x398f1cu;
    // NOP
label_398f20:
    // 0x398f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398f24:
    // 0x398f24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398f28:
    // 0x398f28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_398f2c:
    if (ctx->pc == 0x398F2Cu) {
        ctx->pc = 0x398F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F28u;
        // 0x398f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F30u;
        goto label_398f30;
    }
    ctx->pc = 0x398F28u;
    {
        const bool branch_taken_0x398f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F28u;
        // 0x398f2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398f28) {
            ctx->pc = 0x398F4Cu;
            goto label_398f4c;
        }
    }
    ctx->pc = 0x398F30u;
label_398f30:
    // 0x398f30: 0xc1171a0  jal         func_45C680
label_398f34:
    if (ctx->pc == 0x398F34u) {
        ctx->pc = 0x398F38u;
        goto label_398f38;
    }
    ctx->pc = 0x398F30u;
    SET_GPR_U32(ctx, 31, 0x398F38u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398F30u, 0x398F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F38u;
label_398f38:
    // 0x398f38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398f3c:
    // 0x398f3c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x398f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_398f40:
    // 0x398f40: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x398f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_398f44:
    // 0x398f44: 0xa0f809  jalr        $a1
label_398f48:
    if (ctx->pc == 0x398F48u) {
        ctx->pc = 0x398F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F44u;
        // 0x398f48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F4Cu;
        goto label_398f4c;
    }
    ctx->pc = 0x398F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398F4Cu);
        ctx->pc = 0x398F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F44u;
        // 0x398f48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F44u, 0x398F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398F4Cu;
label_398f4c:
    // 0x398f4c: 0xc0e94f0  jal         func_3A53C0
label_398f50:
    if (ctx->pc == 0x398F50u) {
        ctx->pc = 0x398F54u;
        goto label_398f54;
    }
    ctx->pc = 0x398F4Cu;
    SET_GPR_U32(ctx, 31, 0x398F54u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398F4Cu, 0x398F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F54u;
label_398f54:
    // 0x398f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398f58:
    // 0x398f58: 0x3e00008  jr          $ra
label_398f5c:
    if (ctx->pc == 0x398F5Cu) {
        ctx->pc = 0x398F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F58u;
        // 0x398f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F60u;
        goto label_fallthrough_0x398f58;
    }
    ctx->pc = 0x398F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F58u;
        // 0x398f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398f58:
    ctx->pc = 0x398F60u;
}
