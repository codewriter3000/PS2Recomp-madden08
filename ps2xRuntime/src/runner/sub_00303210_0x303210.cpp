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

// Function: sub_00303210
// Address: 0x303210 - 0x303900
void sub_00303210_0x303210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303210_0x303210");
#endif

    switch (ctx->pc) {
        case 0x303210u: goto label_303210;
        case 0x303214u: goto label_303214;
        case 0x303218u: goto label_303218;
        case 0x30321cu: goto label_30321c;
        case 0x303220u: goto label_303220;
        case 0x303224u: goto label_303224;
        case 0x303228u: goto label_303228;
        case 0x30322cu: goto label_30322c;
        case 0x303230u: goto label_303230;
        case 0x303234u: goto label_303234;
        case 0x303238u: goto label_303238;
        case 0x30323cu: goto label_30323c;
        case 0x303240u: goto label_303240;
        case 0x303244u: goto label_303244;
        case 0x303248u: goto label_303248;
        case 0x30324cu: goto label_30324c;
        case 0x303250u: goto label_303250;
        case 0x303254u: goto label_303254;
        case 0x303258u: goto label_303258;
        case 0x30325cu: goto label_30325c;
        case 0x303260u: goto label_303260;
        case 0x303264u: goto label_303264;
        case 0x303268u: goto label_303268;
        case 0x30326cu: goto label_30326c;
        case 0x303270u: goto label_303270;
        case 0x303274u: goto label_303274;
        case 0x303278u: goto label_303278;
        case 0x30327cu: goto label_30327c;
        case 0x303280u: goto label_303280;
        case 0x303284u: goto label_303284;
        case 0x303288u: goto label_303288;
        case 0x30328cu: goto label_30328c;
        case 0x303290u: goto label_303290;
        case 0x303294u: goto label_303294;
        case 0x303298u: goto label_303298;
        case 0x30329cu: goto label_30329c;
        case 0x3032a0u: goto label_3032a0;
        case 0x3032a4u: goto label_3032a4;
        case 0x3032a8u: goto label_3032a8;
        case 0x3032acu: goto label_3032ac;
        case 0x3032b0u: goto label_3032b0;
        case 0x3032b4u: goto label_3032b4;
        case 0x3032b8u: goto label_3032b8;
        case 0x3032bcu: goto label_3032bc;
        case 0x3032c0u: goto label_3032c0;
        case 0x3032c4u: goto label_3032c4;
        case 0x3032c8u: goto label_3032c8;
        case 0x3032ccu: goto label_3032cc;
        case 0x3032d0u: goto label_3032d0;
        case 0x3032d4u: goto label_3032d4;
        case 0x3032d8u: goto label_3032d8;
        case 0x3032dcu: goto label_3032dc;
        case 0x3032e0u: goto label_3032e0;
        case 0x3032e4u: goto label_3032e4;
        case 0x3032e8u: goto label_3032e8;
        case 0x3032ecu: goto label_3032ec;
        case 0x3032f0u: goto label_3032f0;
        case 0x3032f4u: goto label_3032f4;
        case 0x3032f8u: goto label_3032f8;
        case 0x3032fcu: goto label_3032fc;
        case 0x303300u: goto label_303300;
        case 0x303304u: goto label_303304;
        case 0x303308u: goto label_303308;
        case 0x30330cu: goto label_30330c;
        case 0x303310u: goto label_303310;
        case 0x303314u: goto label_303314;
        case 0x303318u: goto label_303318;
        case 0x30331cu: goto label_30331c;
        case 0x303320u: goto label_303320;
        case 0x303324u: goto label_303324;
        case 0x303328u: goto label_303328;
        case 0x30332cu: goto label_30332c;
        case 0x303330u: goto label_303330;
        case 0x303334u: goto label_303334;
        case 0x303338u: goto label_303338;
        case 0x30333cu: goto label_30333c;
        case 0x303340u: goto label_303340;
        case 0x303344u: goto label_303344;
        case 0x303348u: goto label_303348;
        case 0x30334cu: goto label_30334c;
        case 0x303350u: goto label_303350;
        case 0x303354u: goto label_303354;
        case 0x303358u: goto label_303358;
        case 0x30335cu: goto label_30335c;
        case 0x303360u: goto label_303360;
        case 0x303364u: goto label_303364;
        case 0x303368u: goto label_303368;
        case 0x30336cu: goto label_30336c;
        case 0x303370u: goto label_303370;
        case 0x303374u: goto label_303374;
        case 0x303378u: goto label_303378;
        case 0x30337cu: goto label_30337c;
        case 0x303380u: goto label_303380;
        case 0x303384u: goto label_303384;
        case 0x303388u: goto label_303388;
        case 0x30338cu: goto label_30338c;
        case 0x303390u: goto label_303390;
        case 0x303394u: goto label_303394;
        case 0x303398u: goto label_303398;
        case 0x30339cu: goto label_30339c;
        case 0x3033a0u: goto label_3033a0;
        case 0x3033a4u: goto label_3033a4;
        case 0x3033a8u: goto label_3033a8;
        case 0x3033acu: goto label_3033ac;
        case 0x3033b0u: goto label_3033b0;
        case 0x3033b4u: goto label_3033b4;
        case 0x3033b8u: goto label_3033b8;
        case 0x3033bcu: goto label_3033bc;
        case 0x3033c0u: goto label_3033c0;
        case 0x3033c4u: goto label_3033c4;
        case 0x3033c8u: goto label_3033c8;
        case 0x3033ccu: goto label_3033cc;
        case 0x3033d0u: goto label_3033d0;
        case 0x3033d4u: goto label_3033d4;
        case 0x3033d8u: goto label_3033d8;
        case 0x3033dcu: goto label_3033dc;
        case 0x3033e0u: goto label_3033e0;
        case 0x3033e4u: goto label_3033e4;
        case 0x3033e8u: goto label_3033e8;
        case 0x3033ecu: goto label_3033ec;
        case 0x3033f0u: goto label_3033f0;
        case 0x3033f4u: goto label_3033f4;
        case 0x3033f8u: goto label_3033f8;
        case 0x3033fcu: goto label_3033fc;
        case 0x303400u: goto label_303400;
        case 0x303404u: goto label_303404;
        case 0x303408u: goto label_303408;
        case 0x30340cu: goto label_30340c;
        case 0x303410u: goto label_303410;
        case 0x303414u: goto label_303414;
        case 0x303418u: goto label_303418;
        case 0x30341cu: goto label_30341c;
        case 0x303420u: goto label_303420;
        case 0x303424u: goto label_303424;
        case 0x303428u: goto label_303428;
        case 0x30342cu: goto label_30342c;
        case 0x303430u: goto label_303430;
        case 0x303434u: goto label_303434;
        case 0x303438u: goto label_303438;
        case 0x30343cu: goto label_30343c;
        case 0x303440u: goto label_303440;
        case 0x303444u: goto label_303444;
        case 0x303448u: goto label_303448;
        case 0x30344cu: goto label_30344c;
        case 0x303450u: goto label_303450;
        case 0x303454u: goto label_303454;
        case 0x303458u: goto label_303458;
        case 0x30345cu: goto label_30345c;
        case 0x303460u: goto label_303460;
        case 0x303464u: goto label_303464;
        case 0x303468u: goto label_303468;
        case 0x30346cu: goto label_30346c;
        case 0x303470u: goto label_303470;
        case 0x303474u: goto label_303474;
        case 0x303478u: goto label_303478;
        case 0x30347cu: goto label_30347c;
        case 0x303480u: goto label_303480;
        case 0x303484u: goto label_303484;
        case 0x303488u: goto label_303488;
        case 0x30348cu: goto label_30348c;
        case 0x303490u: goto label_303490;
        case 0x303494u: goto label_303494;
        case 0x303498u: goto label_303498;
        case 0x30349cu: goto label_30349c;
        case 0x3034a0u: goto label_3034a0;
        case 0x3034a4u: goto label_3034a4;
        case 0x3034a8u: goto label_3034a8;
        case 0x3034acu: goto label_3034ac;
        case 0x3034b0u: goto label_3034b0;
        case 0x3034b4u: goto label_3034b4;
        case 0x3034b8u: goto label_3034b8;
        case 0x3034bcu: goto label_3034bc;
        case 0x3034c0u: goto label_3034c0;
        case 0x3034c4u: goto label_3034c4;
        case 0x3034c8u: goto label_3034c8;
        case 0x3034ccu: goto label_3034cc;
        case 0x3034d0u: goto label_3034d0;
        case 0x3034d4u: goto label_3034d4;
        case 0x3034d8u: goto label_3034d8;
        case 0x3034dcu: goto label_3034dc;
        case 0x3034e0u: goto label_3034e0;
        case 0x3034e4u: goto label_3034e4;
        case 0x3034e8u: goto label_3034e8;
        case 0x3034ecu: goto label_3034ec;
        case 0x3034f0u: goto label_3034f0;
        case 0x3034f4u: goto label_3034f4;
        case 0x3034f8u: goto label_3034f8;
        case 0x3034fcu: goto label_3034fc;
        case 0x303500u: goto label_303500;
        case 0x303504u: goto label_303504;
        case 0x303508u: goto label_303508;
        case 0x30350cu: goto label_30350c;
        case 0x303510u: goto label_303510;
        case 0x303514u: goto label_303514;
        case 0x303518u: goto label_303518;
        case 0x30351cu: goto label_30351c;
        case 0x303520u: goto label_303520;
        case 0x303524u: goto label_303524;
        case 0x303528u: goto label_303528;
        case 0x30352cu: goto label_30352c;
        case 0x303530u: goto label_303530;
        case 0x303534u: goto label_303534;
        case 0x303538u: goto label_303538;
        case 0x30353cu: goto label_30353c;
        case 0x303540u: goto label_303540;
        case 0x303544u: goto label_303544;
        case 0x303548u: goto label_303548;
        case 0x30354cu: goto label_30354c;
        case 0x303550u: goto label_303550;
        case 0x303554u: goto label_303554;
        case 0x303558u: goto label_303558;
        case 0x30355cu: goto label_30355c;
        case 0x303560u: goto label_303560;
        case 0x303564u: goto label_303564;
        case 0x303568u: goto label_303568;
        case 0x30356cu: goto label_30356c;
        case 0x303570u: goto label_303570;
        case 0x303574u: goto label_303574;
        case 0x303578u: goto label_303578;
        case 0x30357cu: goto label_30357c;
        case 0x303580u: goto label_303580;
        case 0x303584u: goto label_303584;
        case 0x303588u: goto label_303588;
        case 0x30358cu: goto label_30358c;
        case 0x303590u: goto label_303590;
        case 0x303594u: goto label_303594;
        case 0x303598u: goto label_303598;
        case 0x30359cu: goto label_30359c;
        case 0x3035a0u: goto label_3035a0;
        case 0x3035a4u: goto label_3035a4;
        case 0x3035a8u: goto label_3035a8;
        case 0x3035acu: goto label_3035ac;
        case 0x3035b0u: goto label_3035b0;
        case 0x3035b4u: goto label_3035b4;
        case 0x3035b8u: goto label_3035b8;
        case 0x3035bcu: goto label_3035bc;
        case 0x3035c0u: goto label_3035c0;
        case 0x3035c4u: goto label_3035c4;
        case 0x3035c8u: goto label_3035c8;
        case 0x3035ccu: goto label_3035cc;
        case 0x3035d0u: goto label_3035d0;
        case 0x3035d4u: goto label_3035d4;
        case 0x3035d8u: goto label_3035d8;
        case 0x3035dcu: goto label_3035dc;
        case 0x3035e0u: goto label_3035e0;
        case 0x3035e4u: goto label_3035e4;
        case 0x3035e8u: goto label_3035e8;
        case 0x3035ecu: goto label_3035ec;
        case 0x3035f0u: goto label_3035f0;
        case 0x3035f4u: goto label_3035f4;
        case 0x3035f8u: goto label_3035f8;
        case 0x3035fcu: goto label_3035fc;
        case 0x303600u: goto label_303600;
        case 0x303604u: goto label_303604;
        case 0x303608u: goto label_303608;
        case 0x30360cu: goto label_30360c;
        case 0x303610u: goto label_303610;
        case 0x303614u: goto label_303614;
        case 0x303618u: goto label_303618;
        case 0x30361cu: goto label_30361c;
        case 0x303620u: goto label_303620;
        case 0x303624u: goto label_303624;
        case 0x303628u: goto label_303628;
        case 0x30362cu: goto label_30362c;
        case 0x303630u: goto label_303630;
        case 0x303634u: goto label_303634;
        case 0x303638u: goto label_303638;
        case 0x30363cu: goto label_30363c;
        case 0x303640u: goto label_303640;
        case 0x303644u: goto label_303644;
        case 0x303648u: goto label_303648;
        case 0x30364cu: goto label_30364c;
        case 0x303650u: goto label_303650;
        case 0x303654u: goto label_303654;
        case 0x303658u: goto label_303658;
        case 0x30365cu: goto label_30365c;
        case 0x303660u: goto label_303660;
        case 0x303664u: goto label_303664;
        case 0x303668u: goto label_303668;
        case 0x30366cu: goto label_30366c;
        case 0x303670u: goto label_303670;
        case 0x303674u: goto label_303674;
        case 0x303678u: goto label_303678;
        case 0x30367cu: goto label_30367c;
        case 0x303680u: goto label_303680;
        case 0x303684u: goto label_303684;
        case 0x303688u: goto label_303688;
        case 0x30368cu: goto label_30368c;
        case 0x303690u: goto label_303690;
        case 0x303694u: goto label_303694;
        case 0x303698u: goto label_303698;
        case 0x30369cu: goto label_30369c;
        case 0x3036a0u: goto label_3036a0;
        case 0x3036a4u: goto label_3036a4;
        case 0x3036a8u: goto label_3036a8;
        case 0x3036acu: goto label_3036ac;
        case 0x3036b0u: goto label_3036b0;
        case 0x3036b4u: goto label_3036b4;
        case 0x3036b8u: goto label_3036b8;
        case 0x3036bcu: goto label_3036bc;
        case 0x3036c0u: goto label_3036c0;
        case 0x3036c4u: goto label_3036c4;
        case 0x3036c8u: goto label_3036c8;
        case 0x3036ccu: goto label_3036cc;
        case 0x3036d0u: goto label_3036d0;
        case 0x3036d4u: goto label_3036d4;
        case 0x3036d8u: goto label_3036d8;
        case 0x3036dcu: goto label_3036dc;
        case 0x3036e0u: goto label_3036e0;
        case 0x3036e4u: goto label_3036e4;
        case 0x3036e8u: goto label_3036e8;
        case 0x3036ecu: goto label_3036ec;
        case 0x3036f0u: goto label_3036f0;
        case 0x3036f4u: goto label_3036f4;
        case 0x3036f8u: goto label_3036f8;
        case 0x3036fcu: goto label_3036fc;
        case 0x303700u: goto label_303700;
        case 0x303704u: goto label_303704;
        case 0x303708u: goto label_303708;
        case 0x30370cu: goto label_30370c;
        case 0x303710u: goto label_303710;
        case 0x303714u: goto label_303714;
        case 0x303718u: goto label_303718;
        case 0x30371cu: goto label_30371c;
        case 0x303720u: goto label_303720;
        case 0x303724u: goto label_303724;
        case 0x303728u: goto label_303728;
        case 0x30372cu: goto label_30372c;
        case 0x303730u: goto label_303730;
        case 0x303734u: goto label_303734;
        case 0x303738u: goto label_303738;
        case 0x30373cu: goto label_30373c;
        case 0x303740u: goto label_303740;
        case 0x303744u: goto label_303744;
        case 0x303748u: goto label_303748;
        case 0x30374cu: goto label_30374c;
        case 0x303750u: goto label_303750;
        case 0x303754u: goto label_303754;
        case 0x303758u: goto label_303758;
        case 0x30375cu: goto label_30375c;
        case 0x303760u: goto label_303760;
        case 0x303764u: goto label_303764;
        case 0x303768u: goto label_303768;
        case 0x30376cu: goto label_30376c;
        case 0x303770u: goto label_303770;
        case 0x303774u: goto label_303774;
        case 0x303778u: goto label_303778;
        case 0x30377cu: goto label_30377c;
        case 0x303780u: goto label_303780;
        case 0x303784u: goto label_303784;
        case 0x303788u: goto label_303788;
        case 0x30378cu: goto label_30378c;
        case 0x303790u: goto label_303790;
        case 0x303794u: goto label_303794;
        case 0x303798u: goto label_303798;
        case 0x30379cu: goto label_30379c;
        case 0x3037a0u: goto label_3037a0;
        case 0x3037a4u: goto label_3037a4;
        case 0x3037a8u: goto label_3037a8;
        case 0x3037acu: goto label_3037ac;
        case 0x3037b0u: goto label_3037b0;
        case 0x3037b4u: goto label_3037b4;
        case 0x3037b8u: goto label_3037b8;
        case 0x3037bcu: goto label_3037bc;
        case 0x3037c0u: goto label_3037c0;
        case 0x3037c4u: goto label_3037c4;
        case 0x3037c8u: goto label_3037c8;
        case 0x3037ccu: goto label_3037cc;
        case 0x3037d0u: goto label_3037d0;
        case 0x3037d4u: goto label_3037d4;
        case 0x3037d8u: goto label_3037d8;
        case 0x3037dcu: goto label_3037dc;
        case 0x3037e0u: goto label_3037e0;
        case 0x3037e4u: goto label_3037e4;
        case 0x3037e8u: goto label_3037e8;
        case 0x3037ecu: goto label_3037ec;
        case 0x3037f0u: goto label_3037f0;
        case 0x3037f4u: goto label_3037f4;
        case 0x3037f8u: goto label_3037f8;
        case 0x3037fcu: goto label_3037fc;
        case 0x303800u: goto label_303800;
        case 0x303804u: goto label_303804;
        case 0x303808u: goto label_303808;
        case 0x30380cu: goto label_30380c;
        case 0x303810u: goto label_303810;
        case 0x303814u: goto label_303814;
        case 0x303818u: goto label_303818;
        case 0x30381cu: goto label_30381c;
        case 0x303820u: goto label_303820;
        case 0x303824u: goto label_303824;
        case 0x303828u: goto label_303828;
        case 0x30382cu: goto label_30382c;
        case 0x303830u: goto label_303830;
        case 0x303834u: goto label_303834;
        case 0x303838u: goto label_303838;
        case 0x30383cu: goto label_30383c;
        case 0x303840u: goto label_303840;
        case 0x303844u: goto label_303844;
        case 0x303848u: goto label_303848;
        case 0x30384cu: goto label_30384c;
        case 0x303850u: goto label_303850;
        case 0x303854u: goto label_303854;
        case 0x303858u: goto label_303858;
        case 0x30385cu: goto label_30385c;
        case 0x303860u: goto label_303860;
        case 0x303864u: goto label_303864;
        case 0x303868u: goto label_303868;
        case 0x30386cu: goto label_30386c;
        case 0x303870u: goto label_303870;
        case 0x303874u: goto label_303874;
        case 0x303878u: goto label_303878;
        case 0x30387cu: goto label_30387c;
        case 0x303880u: goto label_303880;
        case 0x303884u: goto label_303884;
        case 0x303888u: goto label_303888;
        case 0x30388cu: goto label_30388c;
        case 0x303890u: goto label_303890;
        case 0x303894u: goto label_303894;
        case 0x303898u: goto label_303898;
        case 0x30389cu: goto label_30389c;
        case 0x3038a0u: goto label_3038a0;
        case 0x3038a4u: goto label_3038a4;
        case 0x3038a8u: goto label_3038a8;
        case 0x3038acu: goto label_3038ac;
        case 0x3038b0u: goto label_3038b0;
        case 0x3038b4u: goto label_3038b4;
        case 0x3038b8u: goto label_3038b8;
        case 0x3038bcu: goto label_3038bc;
        case 0x3038c0u: goto label_3038c0;
        case 0x3038c4u: goto label_3038c4;
        case 0x3038c8u: goto label_3038c8;
        case 0x3038ccu: goto label_3038cc;
        case 0x3038d0u: goto label_3038d0;
        case 0x3038d4u: goto label_3038d4;
        case 0x3038d8u: goto label_3038d8;
        case 0x3038dcu: goto label_3038dc;
        case 0x3038e0u: goto label_3038e0;
        case 0x3038e4u: goto label_3038e4;
        case 0x3038e8u: goto label_3038e8;
        case 0x3038ecu: goto label_3038ec;
        case 0x3038f0u: goto label_3038f0;
        case 0x3038f4u: goto label_3038f4;
        case 0x3038f8u: goto label_3038f8;
        case 0x3038fcu: goto label_3038fc;
        default: break;
    }

    ctx->pc = 0x303210u;

label_303210:
    // 0x303210: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x303210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_303214:
    // 0x303214: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x303214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_303218:
    // 0x303218: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x303218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_30321c:
    // 0x30321c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x30321cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_303220:
    // 0x303220: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x303220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_303224:
    // 0x303224: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x303224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303228:
    // 0x303228: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x303228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_30322c:
    // 0x30322c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x30322cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_303230:
    // 0x303230: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x303230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_303234:
    // 0x303234: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x303234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_303238:
    // 0x303238: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x303238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_30323c:
    // 0x30323c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x30323cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_303240:
    // 0x303240: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x303240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_303244:
    // 0x303244: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x303244u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_303248:
    // 0x303248: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x303248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_30324c:
    // 0x30324c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x30324cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_303250:
    // 0x303250: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x303250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_303254:
    // 0x303254: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x303254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_303258:
    // 0x303258: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x303258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_30325c:
    // 0x30325c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x30325cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_303260:
    // 0x303260: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x303260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
label_303264:
    // 0x303264: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x303264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_303268:
    // 0x303268: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x303268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
label_30326c:
    // 0x30326c: 0xc0c0b46  jal         func_302D18
label_303270:
    if (ctx->pc == 0x303270u) {
        ctx->pc = 0x303270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30326Cu;
        // 0x303270: 0xafab0020  sw          $t3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303274u;
        goto label_303274;
    }
    ctx->pc = 0x30326Cu;
    SET_GPR_U32(ctx, 31, 0x303274u);
    ctx->pc = 0x303270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30326Cu;
    // 0x303270: 0xafab0020  sw          $t3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x30326Cu, 0x303274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303274u;
label_303274:
    // 0x303274: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x303274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_303278:
    // 0x303278: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
label_30327c:
    if (ctx->pc == 0x30327Cu) {
        ctx->pc = 0x30327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303278u;
        // 0x30327c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303280u;
        goto label_303280;
    }
    ctx->pc = 0x303278u;
    {
        const bool branch_taken_0x303278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303278u;
        // 0x30327c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303278) {
            ctx->pc = 0x303314u;
            goto label_303314;
        }
    }
    ctx->pc = 0x303280u;
label_303280:
    // 0x303280: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_303284:
    if (ctx->pc == 0x303284u) {
        ctx->pc = 0x303284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303280u;
        // 0x303284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303288u;
        goto label_303288;
    }
    ctx->pc = 0x303280u;
    {
        const bool branch_taken_0x303280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x303284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303280u;
        // 0x303284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303280) {
            ctx->pc = 0x3032A4u;
            goto label_3032a4;
        }
    }
    ctx->pc = 0x303288u;
label_303288:
    // 0x303288: 0xc0c0c76  jal         func_3031D8
label_30328c:
    if (ctx->pc == 0x30328Cu) {
        ctx->pc = 0x30328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303288u;
        // 0x30328c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303290u;
        goto label_303290;
    }
    ctx->pc = 0x303288u;
    SET_GPR_U32(ctx, 31, 0x303290u);
    ctx->pc = 0x30328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303288u;
    // 0x30328c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x303288u, 0x303290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303290u;
label_303290:
    // 0x303290: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x303290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_303294:
    // 0x303294: 0xc0c116e  jal         func_3045B8
label_303298:
    if (ctx->pc == 0x303298u) {
        ctx->pc = 0x303298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303294u;
        // 0x303298: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30329Cu;
        goto label_30329c;
    }
    ctx->pc = 0x303294u;
    SET_GPR_U32(ctx, 31, 0x30329Cu);
    ctx->pc = 0x303298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303294u;
    // 0x303298: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3045B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3045B8u, 0x303294u, 0x30329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30329Cu;
label_30329c:
    // 0x30329c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3032a0:
    if (ctx->pc == 0x3032A0u) {
        ctx->pc = 0x3032A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30329Cu;
        // 0x3032a0: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032A4u;
        goto label_3032a4;
    }
    ctx->pc = 0x30329Cu;
    {
        const bool branch_taken_0x30329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3032A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30329Cu;
        // 0x3032a0: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30329c) {
            ctx->pc = 0x30331Cu;
            goto label_30331c;
        }
    }
    ctx->pc = 0x3032A4u;
label_3032a4:
    // 0x3032a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3032a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3032a8:
    // 0x3032a8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x3032a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3032ac:
    // 0x3032ac: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_3032b0:
    if (ctx->pc == 0x3032B0u) {
        ctx->pc = 0x3032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032ACu;
        // 0x3032b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032B4u;
        goto label_3032b4;
    }
    ctx->pc = 0x3032ACu;
    {
        const bool branch_taken_0x3032ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3032ac) {
            ctx->pc = 0x3032B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3032ACu;
            // 0x3032b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30331Cu;
            goto label_30331c;
        }
    }
    ctx->pc = 0x3032B4u;
label_3032b4:
    // 0x3032b4: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
label_3032b8:
    if (ctx->pc == 0x3032B8u) {
        ctx->pc = 0x3032B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032B4u;
        // 0x3032b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032BCu;
        goto label_3032bc;
    }
    ctx->pc = 0x3032B4u;
    {
        const bool branch_taken_0x3032b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3032B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032B4u;
        // 0x3032b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032b4) {
            ctx->pc = 0x30330Cu;
            goto label_30330c;
        }
    }
    ctx->pc = 0x3032BCu;
label_3032bc:
    // 0x3032bc: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x3032bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3032c0:
    // 0x3032c0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x3032c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_3032c4:
    // 0x3032c4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x3032c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_3032c8:
    // 0x3032c8: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x3032c8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_3032cc:
    // 0x3032cc: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_3032d0:
    if (ctx->pc == 0x3032D0u) {
        ctx->pc = 0x3032D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032CCu;
        // 0x3032d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032D4u;
        goto label_3032d4;
    }
    ctx->pc = 0x3032CCu;
    {
        const bool branch_taken_0x3032cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3032D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032CCu;
        // 0x3032d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032cc) {
            ctx->pc = 0x3032F0u;
            goto label_3032f0;
        }
    }
    ctx->pc = 0x3032D4u;
label_3032d4:
    // 0x3032d4: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_3032d8:
    if (ctx->pc == 0x3032D8u) {
        ctx->pc = 0x3032D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032D4u;
        // 0x3032d8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032DCu;
        goto label_3032dc;
    }
    ctx->pc = 0x3032D4u;
    {
        const bool branch_taken_0x3032d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x3032D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032D4u;
        // 0x3032d8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032d4) {
            ctx->pc = 0x3032E4u;
            goto label_3032e4;
        }
    }
    ctx->pc = 0x3032DCu;
label_3032dc:
    // 0x3032dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3032e0:
    if (ctx->pc == 0x3032E0u) {
        ctx->pc = 0x3032E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032DCu;
        // 0x3032e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032E4u;
        goto label_3032e4;
    }
    ctx->pc = 0x3032DCu;
    {
        const bool branch_taken_0x3032dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3032E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032DCu;
        // 0x3032e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032dc) {
            ctx->pc = 0x3032F0u;
            goto label_3032f0;
        }
    }
    ctx->pc = 0x3032E4u;
label_3032e4:
    // 0x3032e4: 0xc1eb582  jal         func_7AD608
label_3032e8:
    if (ctx->pc == 0x3032E8u) {
        ctx->pc = 0x3032E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032E4u;
        // 0x3032e8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032ECu;
        goto label_3032ec;
    }
    ctx->pc = 0x3032E4u;
    SET_GPR_U32(ctx, 31, 0x3032ECu);
    ctx->pc = 0x3032E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3032E4u;
    // 0x3032e8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x3032E4u, 0x3032ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3032ECu;
label_3032ec:
    // 0x3032ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3032ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3032f0:
    // 0x3032f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3032f4:
    if (ctx->pc == 0x3032F4u) {
        ctx->pc = 0x3032F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032F0u;
        // 0x3032f4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3032F8u;
        goto label_3032f8;
    }
    ctx->pc = 0x3032F0u;
    {
        const bool branch_taken_0x3032f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3032F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032F0u;
        // 0x3032f4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032f0) {
            ctx->pc = 0x303308u;
            goto label_303308;
        }
    }
    ctx->pc = 0x3032F8u;
label_3032f8:
    // 0x3032f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3032f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3032fc:
    // 0x3032fc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3032fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_303300:
    // 0x303300: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x303300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_303304:
    // 0x303304: 0x8fb20014  lw          $s2, 0x14($sp)
    ctx->pc = 0x303304u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_303308:
    // 0x303308: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x303308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30330c:
    // 0x30330c: 0x10000003  b           . + 4 + (0x3 << 2)
label_303310:
    if (ctx->pc == 0x303310u) {
        ctx->pc = 0x303310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30330Cu;
        // 0x303310: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303314u;
        goto label_303314;
    }
    ctx->pc = 0x30330Cu;
    {
        const bool branch_taken_0x30330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30330Cu;
        // 0x303310: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30330c) {
            ctx->pc = 0x30331Cu;
            goto label_30331c;
        }
    }
    ctx->pc = 0x303314u;
label_303314:
    // 0x303314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_303318:
    // 0x303318: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x303318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_30331c:
    // 0x30331c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x30331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_303320:
    // 0x303320: 0x1060014b  beqz        $v1, . + 4 + (0x14B << 2)
label_303324:
    if (ctx->pc == 0x303324u) {
        ctx->pc = 0x303324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303320u;
        // 0x303324: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303328u;
        goto label_303328;
    }
    ctx->pc = 0x303320u;
    {
        const bool branch_taken_0x303320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x303324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303320u;
        // 0x303324: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303320) {
            ctx->pc = 0x303850u;
            goto label_303850;
        }
    }
    ctx->pc = 0x303328u;
label_303328:
    // 0x303328: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x303328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_30332c:
    // 0x30332c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_303330:
    // 0x303330: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_303334:
    if (ctx->pc == 0x303334u) {
        ctx->pc = 0x303334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303330u;
        // 0x303334: 0x2417000d  addiu       $s7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303338u;
        goto label_303338;
    }
    ctx->pc = 0x303330u;
    {
        const bool branch_taken_0x303330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x303334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303330u;
        // 0x303334: 0x2417000d  addiu       $s7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303330) {
            ctx->pc = 0x303388u;
            goto label_303388;
        }
    }
    ctx->pc = 0x303338u;
label_303338:
    // 0x303338: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x303338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30333c:
    // 0x30333c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30333cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_303340:
    // 0x303340: 0x40f809  jalr        $v0
label_303344:
    if (ctx->pc == 0x303344u) {
        ctx->pc = 0x303344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303340u;
        // 0x303344: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303348u;
        goto label_303348;
    }
    ctx->pc = 0x303340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x303348u);
        ctx->pc = 0x303344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303340u;
        // 0x303344: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303340u, 0x303348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303348u;
label_303348:
    // 0x303348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x303348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30334c:
    // 0x30334c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_303350:
    // 0x303350: 0xc0bcd66  jal         func_2F3598
label_303354:
    if (ctx->pc == 0x303354u) {
        ctx->pc = 0x303354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303350u;
        // 0x303354: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303358u;
        goto label_303358;
    }
    ctx->pc = 0x303350u;
    SET_GPR_U32(ctx, 31, 0x303358u);
    ctx->pc = 0x303354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303350u;
    // 0x303354: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3598u, 0x303350u, 0x303358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303358u;
label_303358:
    // 0x303358: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x303358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30335c:
    // 0x30335c: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x30335cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_303360:
    // 0x303360: 0x24636ee8  addiu       $v1, $v1, 0x6EE8
    ctx->pc = 0x303360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28392));
label_303364:
    // 0x303364: 0x3c050200  lui         $a1, 0x200
    ctx->pc = 0x303364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)512 << 16));
label_303368:
    // 0x303368: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x303368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_30336c:
    // 0x30336c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x30336cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_303370:
    // 0x303370: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x303370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
label_303374:
    // 0x303374: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x303374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_303378:
    // 0x303378: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x303378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_30337c:
    // 0x30337c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x30337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_303380:
    // 0x303380: 0x10000060  b           . + 4 + (0x60 << 2)
label_303384:
    if (ctx->pc == 0x303384u) {
        ctx->pc = 0x303384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303380u;
        // 0x303384: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303388u;
        goto label_303388;
    }
    ctx->pc = 0x303380u;
    {
        const bool branch_taken_0x303380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303380u;
        // 0x303384: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303380) {
            ctx->pc = 0x303504u;
            goto label_303504;
        }
    }
    ctx->pc = 0x303388u;
label_303388:
    // 0x303388: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x303388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_30338c:
    // 0x30338c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_303390:
    if (ctx->pc == 0x303390u) {
        ctx->pc = 0x303390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30338Cu;
        // 0x303390: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303394u;
        goto label_303394;
    }
    ctx->pc = 0x30338Cu;
    {
        const bool branch_taken_0x30338c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x303390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30338Cu;
        // 0x303390: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30338c) {
            ctx->pc = 0x3033E4u;
            goto label_3033e4;
        }
    }
    ctx->pc = 0x303394u;
label_303394:
    // 0x303394: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x303394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_303398:
    // 0x303398: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x303398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_30339c:
    // 0x30339c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3033a0:
    // 0x3033a0: 0x40f809  jalr        $v0
label_3033a4:
    if (ctx->pc == 0x3033A4u) {
        ctx->pc = 0x3033A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033A0u;
        // 0x3033a4: 0x2417000e  addiu       $s7, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3033A8u;
        goto label_3033a8;
    }
    ctx->pc = 0x3033A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3033A8u);
        ctx->pc = 0x3033A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033A0u;
        // 0x3033a4: 0x2417000e  addiu       $s7, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3033A0u, 0x3033A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3033A8u;
label_3033a8:
    // 0x3033a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3033a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3033ac:
    // 0x3033ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3033acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3033b0:
    // 0x3033b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3033b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3033b4:
    // 0x3033b4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3033b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3033b8:
    // 0x3033b8: 0x24426db0  addiu       $v0, $v0, 0x6DB0
    ctx->pc = 0x3033b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28080));
label_3033bc:
    // 0x3033bc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3033bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3033c0:
    // 0x3033c0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3033c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3033c4:
    // 0x3033c4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3033c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3033c8:
    // 0x3033c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3033c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3033cc:
    // 0x3033cc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3033ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3033d0:
    // 0x3033d0: 0xc0c11c6  jal         func_304718
label_3033d4:
    if (ctx->pc == 0x3033D4u) {
        ctx->pc = 0x3033D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033D0u;
        // 0x3033d4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3033D8u;
        goto label_3033d8;
    }
    ctx->pc = 0x3033D0u;
    SET_GPR_U32(ctx, 31, 0x3033D8u);
    ctx->pc = 0x3033D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3033D0u;
    // 0x3033d4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304718u, 0x3033D0u, 0x3033D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3033D8u;
label_3033d8:
    // 0x3033d8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3033d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3033dc:
    // 0x3033dc: 0x10000049  b           . + 4 + (0x49 << 2)
label_3033e0:
    if (ctx->pc == 0x3033E0u) {
        ctx->pc = 0x3033E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033DCu;
        // 0x3033e0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3033E4u;
        goto label_3033e4;
    }
    ctx->pc = 0x3033DCu;
    {
        const bool branch_taken_0x3033dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3033E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033DCu;
        // 0x3033e0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3033dc) {
            ctx->pc = 0x303504u;
            goto label_303504;
        }
    }
    ctx->pc = 0x3033E4u;
label_3033e4:
    // 0x3033e4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
label_3033e8:
    if (ctx->pc == 0x3033E8u) {
        ctx->pc = 0x3033E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033E4u;
        // 0x3033e8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3033ECu;
        goto label_3033ec;
    }
    ctx->pc = 0x3033E4u;
    {
        const bool branch_taken_0x3033e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3033E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033E4u;
        // 0x3033e8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3033e4) {
            ctx->pc = 0x303454u;
            goto label_303454;
        }
    }
    ctx->pc = 0x3033ECu;
label_3033ec:
    // 0x3033ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3033ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3033f0:
    // 0x3033f0: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x3033f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_3033f4:
    // 0x3033f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3033f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3033f8:
    // 0x3033f8: 0x40f809  jalr        $v0
label_3033fc:
    if (ctx->pc == 0x3033FCu) {
        ctx->pc = 0x3033FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033F8u;
        // 0x3033fc: 0x2417000f  addiu       $s7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303400u;
        goto label_303400;
    }
    ctx->pc = 0x3033F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x303400u);
        ctx->pc = 0x3033FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3033F8u;
        // 0x3033fc: 0x2417000f  addiu       $s7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3033F8u, 0x303400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303400u;
label_303400:
    // 0x303400: 0xc0bcf50  jal         func_2F3D40
label_303404:
    if (ctx->pc == 0x303404u) {
        ctx->pc = 0x303404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303400u;
        // 0x303404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303408u;
        goto label_303408;
    }
    ctx->pc = 0x303400u;
    SET_GPR_U32(ctx, 31, 0x303408u);
    ctx->pc = 0x303404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303400u;
    // 0x303404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D40u, 0x303400u, 0x303408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303408u;
label_303408:
    // 0x303408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x303408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30340c:
    // 0x30340c: 0xae340008  sw          $s4, 0x8($s1)
    ctx->pc = 0x30340cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 20));
label_303410:
    // 0x303410: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x303410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_303414:
    // 0x303414: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x303414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_303418:
    // 0x303418: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x303418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_30341c:
    // 0x30341c: 0xe6200060  swc1        $f0, 0x60($s1)
    ctx->pc = 0x30341cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
label_303420:
    // 0x303420: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x303420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_303424:
    // 0x303424: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x303424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_303428:
    // 0x303428: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x303428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_30342c:
    // 0x30342c: 0xae230064  sw          $v1, 0x64($s1)
    ctx->pc = 0x30342cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 3));
label_303430:
    // 0x303430: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x303430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_303434:
    // 0x303434: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x303434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
label_303438:
    // 0x303438: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x303438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_30343c:
    // 0x30343c: 0xe6210050  swc1        $f1, 0x50($s1)
    ctx->pc = 0x30343cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
label_303440:
    // 0x303440: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x303440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_303444:
    // 0x303444: 0xe6200058  swc1        $f0, 0x58($s1)
    ctx->pc = 0x303444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
label_303448:
    // 0x303448: 0xc681000c  lwc1        $f1, 0xC($s4)
    ctx->pc = 0x303448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_30344c:
    // 0x30344c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_303450:
    if (ctx->pc == 0x303450u) {
        ctx->pc = 0x303450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30344Cu;
        // 0x303450: 0xe6210054  swc1        $f1, 0x54($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x303454u;
        goto label_303454;
    }
    ctx->pc = 0x30344Cu;
    {
        const bool branch_taken_0x30344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30344Cu;
        // 0x303450: 0xe6210054  swc1        $f1, 0x54($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30344c) {
            ctx->pc = 0x303504u;
            goto label_303504;
        }
    }
    ctx->pc = 0x303454u;
label_303454:
    // 0x303454: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_303458:
    if (ctx->pc == 0x303458u) {
        ctx->pc = 0x303458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303454u;
        // 0x303458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30345Cu;
        goto label_30345c;
    }
    ctx->pc = 0x303454u;
    {
        const bool branch_taken_0x303454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x303458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303454u;
        // 0x303458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303454) {
            ctx->pc = 0x30348Cu;
            goto label_30348c;
        }
    }
    ctx->pc = 0x30345Cu;
label_30345c:
    // 0x30345c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30345cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_303460:
    // 0x303460: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x303460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_303464:
    // 0x303464: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x303464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_303468:
    // 0x303468: 0x40f809  jalr        $v0
label_30346c:
    if (ctx->pc == 0x30346Cu) {
        ctx->pc = 0x30346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303468u;
        // 0x30346c: 0x24170010  addiu       $s7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303470u;
        goto label_303470;
    }
    ctx->pc = 0x303468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x303470u);
        ctx->pc = 0x30346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303468u;
        // 0x30346c: 0x24170010  addiu       $s7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303468u, 0x303470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303470u;
label_303470:
    // 0x303470: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x303470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_303474:
    // 0x303474: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x303474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_303478:
    // 0x303478: 0x24846f38  addiu       $a0, $a0, 0x6F38
    ctx->pc = 0x303478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28472));
label_30347c:
    // 0x30347c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x30347cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_303480:
    // 0x303480: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x303480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_303484:
    // 0x303484: 0x1000001c  b           . + 4 + (0x1C << 2)
label_303488:
    if (ctx->pc == 0x303488u) {
        ctx->pc = 0x303488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303484u;
        // 0x303488: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30348Cu;
        goto label_30348c;
    }
    ctx->pc = 0x303484u;
    {
        const bool branch_taken_0x303484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303484u;
        // 0x303488: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303484) {
            ctx->pc = 0x3034F8u;
            goto label_3034f8;
        }
    }
    ctx->pc = 0x30348Cu;
label_30348c:
    // 0x30348c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_303490:
    if (ctx->pc == 0x303490u) {
        ctx->pc = 0x303490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30348Cu;
        // 0x303490: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303494u;
        goto label_303494;
    }
    ctx->pc = 0x30348Cu;
    {
        const bool branch_taken_0x30348c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x303490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30348Cu;
        // 0x303490: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30348c) {
            ctx->pc = 0x3034C4u;
            goto label_3034c4;
        }
    }
    ctx->pc = 0x303494u;
label_303494:
    // 0x303494: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x303494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_303498:
    // 0x303498: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x303498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_30349c:
    // 0x30349c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30349cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3034a0:
    // 0x3034a0: 0x40f809  jalr        $v0
label_3034a4:
    if (ctx->pc == 0x3034A4u) {
        ctx->pc = 0x3034A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034A0u;
        // 0x3034a4: 0x2417000c  addiu       $s7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3034A8u;
        goto label_3034a8;
    }
    ctx->pc = 0x3034A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3034A8u);
        ctx->pc = 0x3034A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034A0u;
        // 0x3034a4: 0x2417000c  addiu       $s7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3034A0u, 0x3034A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3034A8u;
label_3034a8:
    // 0x3034a8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3034a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_3034ac:
    // 0x3034ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3034acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3034b0:
    // 0x3034b0: 0x24846f60  addiu       $a0, $a0, 0x6F60
    ctx->pc = 0x3034b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28512));
label_3034b4:
    // 0x3034b4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3034b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3034b8:
    // 0x3034b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3034b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3034bc:
    // 0x3034bc: 0x1000000e  b           . + 4 + (0xE << 2)
label_3034c0:
    if (ctx->pc == 0x3034C0u) {
        ctx->pc = 0x3034C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034BCu;
        // 0x3034c0: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3034C4u;
        goto label_3034c4;
    }
    ctx->pc = 0x3034BCu;
    {
        const bool branch_taken_0x3034bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3034C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034BCu;
        // 0x3034c0: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3034bc) {
            ctx->pc = 0x3034F8u;
            goto label_3034f8;
        }
    }
    ctx->pc = 0x3034C4u;
label_3034c4:
    // 0x3034c4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_3034c8:
    if (ctx->pc == 0x3034C8u) {
        ctx->pc = 0x3034C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034C4u;
        // 0x3034c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3034CCu;
        goto label_3034cc;
    }
    ctx->pc = 0x3034C4u;
    {
        const bool branch_taken_0x3034c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3034C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034C4u;
        // 0x3034c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3034c4) {
            ctx->pc = 0x303508u;
            goto label_303508;
        }
    }
    ctx->pc = 0x3034CCu;
label_3034cc:
    // 0x3034cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3034ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3034d0:
    // 0x3034d0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3034d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3034d4:
    // 0x3034d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3034d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3034d8:
    // 0x3034d8: 0x40f809  jalr        $v0
label_3034dc:
    if (ctx->pc == 0x3034DCu) {
        ctx->pc = 0x3034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034D8u;
        // 0x3034dc: 0x24170011  addiu       $s7, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3034E0u;
        goto label_3034e0;
    }
    ctx->pc = 0x3034D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3034E0u);
        ctx->pc = 0x3034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034D8u;
        // 0x3034dc: 0x24170011  addiu       $s7, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3034D8u, 0x3034E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3034E0u;
label_3034e0:
    // 0x3034e0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3034e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_3034e4:
    // 0x3034e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3034e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3034e8:
    // 0x3034e8: 0x24846f10  addiu       $a0, $a0, 0x6F10
    ctx->pc = 0x3034e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28432));
label_3034ec:
    // 0x3034ec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3034ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3034f0:
    // 0x3034f0: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x3034f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
label_3034f4:
    // 0x3034f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3034f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3034f8:
    // 0x3034f8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x3034f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_3034fc:
    // 0x3034fc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3034fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_303500:
    // 0x303500: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x303500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_303504:
    // 0x303504: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x303504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_303508:
    // 0x303508: 0xc0ca38c  jal         func_328E30
label_30350c:
    if (ctx->pc == 0x30350Cu) {
        ctx->pc = 0x30350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303508u;
        // 0x30350c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303510u;
        goto label_303510;
    }
    ctx->pc = 0x303508u;
    SET_GPR_U32(ctx, 31, 0x303510u);
    ctx->pc = 0x30350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303508u;
    // 0x30350c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x303508u, 0x303510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303510u;
label_303510:
    // 0x303510: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x303510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_303514:
    // 0x303514: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_303518:
    if (ctx->pc == 0x303518u) {
        ctx->pc = 0x303518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303514u;
        // 0x303518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30351Cu;
        goto label_30351c;
    }
    ctx->pc = 0x303514u;
    {
        const bool branch_taken_0x303514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x303518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303514u;
        // 0x303518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303514) {
            ctx->pc = 0x303528u;
            goto label_303528;
        }
    }
    ctx->pc = 0x30351Cu;
label_30351c:
    // 0x30351c: 0xc0ca3f4  jal         func_328FD0
label_303520:
    if (ctx->pc == 0x303520u) {
        ctx->pc = 0x303520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30351Cu;
        // 0x303520: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303524u;
        goto label_303524;
    }
    ctx->pc = 0x30351Cu;
    SET_GPR_U32(ctx, 31, 0x303524u);
    ctx->pc = 0x303520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30351Cu;
    // 0x303520: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x30351Cu, 0x303524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303524u;
label_303524:
    // 0x303524: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x303524u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303528:
    // 0x303528: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_30352c:
    if (ctx->pc == 0x30352Cu) {
        ctx->pc = 0x30352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303528u;
        // 0x30352c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303530u;
        goto label_303530;
    }
    ctx->pc = 0x303528u;
    {
        const bool branch_taken_0x303528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x303528) {
            ctx->pc = 0x30352Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303528u;
            // 0x30352c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30355Cu;
            goto label_30355c;
        }
    }
    ctx->pc = 0x303530u;
label_303530:
    // 0x303530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x303530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_303534:
    // 0x303534: 0xc0ca38c  jal         func_328E30
label_303538:
    if (ctx->pc == 0x303538u) {
        ctx->pc = 0x303538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303534u;
        // 0x303538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30353Cu;
        goto label_30353c;
    }
    ctx->pc = 0x303534u;
    SET_GPR_U32(ctx, 31, 0x30353Cu);
    ctx->pc = 0x303538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303534u;
    // 0x303538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x303534u, 0x30353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30353Cu;
label_30353c:
    // 0x30353c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x30353cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_303540:
    // 0x303540: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_303544:
    if (ctx->pc == 0x303544u) {
        ctx->pc = 0x303548u;
        goto label_303548;
    }
    ctx->pc = 0x303540u;
    {
        const bool branch_taken_0x303540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x303540) {
            ctx->pc = 0x303554u;
            goto label_303554;
        }
    }
    ctx->pc = 0x303548u;
label_303548:
    // 0x303548: 0xc0ca3f4  jal         func_328FD0
label_30354c:
    if (ctx->pc == 0x30354Cu) {
        ctx->pc = 0x30354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303548u;
        // 0x30354c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303550u;
        goto label_303550;
    }
    ctx->pc = 0x303548u;
    SET_GPR_U32(ctx, 31, 0x303550u);
    ctx->pc = 0x30354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303548u;
    // 0x30354c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x303548u, 0x303550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303550u;
label_303550:
    // 0x303550: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x303550u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303554:
    // 0x303554: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_303558:
    if (ctx->pc == 0x303558u) {
        ctx->pc = 0x303558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303554u;
        // 0x303558: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30355Cu;
        goto label_30355c;
    }
    ctx->pc = 0x303554u;
    {
        const bool branch_taken_0x303554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x303554) {
            ctx->pc = 0x303558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303554u;
            // 0x303558: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30355Cu;
            goto label_30355c;
        }
    }
    ctx->pc = 0x30355Cu;
label_30355c:
    // 0x30355c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_303560:
    if (ctx->pc == 0x303560u) {
        ctx->pc = 0x303560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30355Cu;
        // 0x303560: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303564u;
        goto label_303564;
    }
    ctx->pc = 0x30355Cu;
    {
        const bool branch_taken_0x30355c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x303560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30355Cu;
        // 0x303560: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30355c) {
            ctx->pc = 0x303574u;
            goto label_303574;
        }
    }
    ctx->pc = 0x303564u;
label_303564:
    // 0x303564: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x303564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_303568:
    // 0x303568: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x303568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_30356c:
    // 0x30356c: 0x10000002  b           . + 4 + (0x2 << 2)
label_303570:
    if (ctx->pc == 0x303570u) {
        ctx->pc = 0x303570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30356Cu;
        // 0x303570: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303574u;
        goto label_303574;
    }
    ctx->pc = 0x30356Cu;
    {
        const bool branch_taken_0x30356c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30356Cu;
        // 0x303570: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30356c) {
            ctx->pc = 0x303578u;
            goto label_303578;
        }
    }
    ctx->pc = 0x303574u;
label_303574:
    // 0x303574: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x303574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_303578:
    // 0x303578: 0x56400008  bnel        $s2, $zero, . + 4 + (0x8 << 2)
label_30357c:
    if (ctx->pc == 0x30357Cu) {
        ctx->pc = 0x30357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303578u;
        // 0x30357c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303580u;
        goto label_303580;
    }
    ctx->pc = 0x303578u;
    {
        const bool branch_taken_0x303578 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x303578) {
            ctx->pc = 0x30357Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303578u;
            // 0x30357c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30359Cu;
            goto label_30359c;
        }
    }
    ctx->pc = 0x303580u;
label_303580:
    // 0x303580: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x303580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_303584:
    // 0x303584: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x303584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_303588:
    // 0x303588: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x303588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_30358c:
    // 0x30358c: 0xc0c0bf2  jal         func_302FC8
label_303590:
    if (ctx->pc == 0x303590u) {
        ctx->pc = 0x303590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30358Cu;
        // 0x303590: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303594u;
        goto label_303594;
    }
    ctx->pc = 0x30358Cu;
    SET_GPR_U32(ctx, 31, 0x303594u);
    ctx->pc = 0x303590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30358Cu;
    // 0x303590: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302FC8u, 0x30358Cu, 0x303594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303594u;
label_303594:
    // 0x303594: 0x10000012  b           . + 4 + (0x12 << 2)
label_303598:
    if (ctx->pc == 0x303598u) {
        ctx->pc = 0x303598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303594u;
        // 0x303598: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30359Cu;
        goto label_30359c;
    }
    ctx->pc = 0x303594u;
    {
        const bool branch_taken_0x303594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303594u;
        // 0x303598: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303594) {
            ctx->pc = 0x3035E0u;
            goto label_3035e0;
        }
    }
    ctx->pc = 0x30359Cu;
label_30359c:
    // 0x30359c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x30359cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3035a0:
    // 0x3035a0: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x3035a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_3035a4:
    // 0x3035a4: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x3035a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
label_3035a8:
    // 0x3035a8: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
label_3035ac:
    if (ctx->pc == 0x3035ACu) {
        ctx->pc = 0x3035ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035A8u;
        // 0x3035ac: 0xae510048  sw          $s1, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035B0u;
        goto label_3035b0;
    }
    ctx->pc = 0x3035A8u;
    {
        const bool branch_taken_0x3035a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3035a8) {
            ctx->pc = 0x3035ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3035A8u;
            // 0x3035ac: 0xae510048  sw          $s1, 0x48($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3035E0u;
            goto label_3035e0;
        }
    }
    ctx->pc = 0x3035B0u;
label_3035b0:
    // 0x3035b0: 0xc0c0c76  jal         func_3031D8
label_3035b4:
    if (ctx->pc == 0x3035B4u) {
        ctx->pc = 0x3035B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035B0u;
        // 0x3035b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035B8u;
        goto label_3035b8;
    }
    ctx->pc = 0x3035B0u;
    SET_GPR_U32(ctx, 31, 0x3035B8u);
    ctx->pc = 0x3035B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035B0u;
    // 0x3035b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x3035B0u, 0x3035B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035B8u;
label_3035b8:
    // 0x3035b8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x3035b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3035bc:
    // 0x3035bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3035bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3035c0:
    // 0x3035c0: 0xc0c0c54  jal         func_303150
label_3035c4:
    if (ctx->pc == 0x3035C4u) {
        ctx->pc = 0x3035C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035C0u;
        // 0x3035c4: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035C8u;
        goto label_3035c8;
    }
    ctx->pc = 0x3035C0u;
    SET_GPR_U32(ctx, 31, 0x3035C8u);
    ctx->pc = 0x3035C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035C0u;
    // 0x3035c4: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x3035C0u, 0x3035C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035C8u;
label_3035c8:
    // 0x3035c8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3035c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3035cc:
    // 0x3035cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3035ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3035d0:
    // 0x3035d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3035d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3035d4:
    // 0x3035d4: 0x40f809  jalr        $v0
label_3035d8:
    if (ctx->pc == 0x3035D8u) {
        ctx->pc = 0x3035D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035D4u;
        // 0x3035d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035DCu;
        goto label_3035dc;
    }
    ctx->pc = 0x3035D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3035DCu);
        ctx->pc = 0x3035D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035D4u;
        // 0x3035d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3035D4u, 0x3035DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3035DCu;
label_3035dc:
    // 0x3035dc: 0xae510048  sw          $s1, 0x48($s2)
    ctx->pc = 0x3035dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 17));
label_3035e0:
    // 0x3035e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3035e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3035e4:
    // 0x3035e4: 0xc0ca38c  jal         func_328E30
label_3035e8:
    if (ctx->pc == 0x3035E8u) {
        ctx->pc = 0x3035E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035E4u;
        // 0x3035e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035ECu;
        goto label_3035ec;
    }
    ctx->pc = 0x3035E4u;
    SET_GPR_U32(ctx, 31, 0x3035ECu);
    ctx->pc = 0x3035E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035E4u;
    // 0x3035e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3035E4u, 0x3035ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035ECu;
label_3035ec:
    // 0x3035ec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x3035ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3035f0:
    // 0x3035f0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_3035f4:
    if (ctx->pc == 0x3035F4u) {
        ctx->pc = 0x3035F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035F0u;
        // 0x3035f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3035F8u;
        goto label_3035f8;
    }
    ctx->pc = 0x3035F0u;
    {
        const bool branch_taken_0x3035f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3035F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035F0u;
        // 0x3035f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3035f0) {
            ctx->pc = 0x303604u;
            goto label_303604;
        }
    }
    ctx->pc = 0x3035F8u;
label_3035f8:
    // 0x3035f8: 0xc0ca3f4  jal         func_328FD0
label_3035fc:
    if (ctx->pc == 0x3035FCu) {
        ctx->pc = 0x3035FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3035F8u;
        // 0x3035fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303600u;
        goto label_303600;
    }
    ctx->pc = 0x3035F8u;
    SET_GPR_U32(ctx, 31, 0x303600u);
    ctx->pc = 0x3035FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035F8u;
    // 0x3035fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3035F8u, 0x303600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303600u;
label_303600:
    // 0x303600: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x303600u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303604:
    // 0x303604: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_303608:
    if (ctx->pc == 0x303608u) {
        ctx->pc = 0x303608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303604u;
        // 0x303608: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30360Cu;
        goto label_30360c;
    }
    ctx->pc = 0x303604u;
    {
        const bool branch_taken_0x303604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x303604) {
            ctx->pc = 0x303608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303604u;
            // 0x303608: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303638u;
            goto label_303638;
        }
    }
    ctx->pc = 0x30360Cu;
label_30360c:
    // 0x30360c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_303610:
    // 0x303610: 0xc0ca38c  jal         func_328E30
label_303614:
    if (ctx->pc == 0x303614u) {
        ctx->pc = 0x303614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303610u;
        // 0x303614: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303618u;
        goto label_303618;
    }
    ctx->pc = 0x303610u;
    SET_GPR_U32(ctx, 31, 0x303618u);
    ctx->pc = 0x303614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303610u;
    // 0x303614: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x303610u, 0x303618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303618u;
label_303618:
    // 0x303618: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x303618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_30361c:
    // 0x30361c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_303620:
    if (ctx->pc == 0x303620u) {
        ctx->pc = 0x303624u;
        goto label_303624;
    }
    ctx->pc = 0x30361Cu;
    {
        const bool branch_taken_0x30361c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30361c) {
            ctx->pc = 0x303630u;
            goto label_303630;
        }
    }
    ctx->pc = 0x303624u;
label_303624:
    // 0x303624: 0xc0ca3f4  jal         func_328FD0
label_303628:
    if (ctx->pc == 0x303628u) {
        ctx->pc = 0x303628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303624u;
        // 0x303628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30362Cu;
        goto label_30362c;
    }
    ctx->pc = 0x303624u;
    SET_GPR_U32(ctx, 31, 0x30362Cu);
    ctx->pc = 0x303628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303624u;
    // 0x303628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x303624u, 0x30362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30362Cu;
label_30362c:
    // 0x30362c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x30362cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303630:
    // 0x303630: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_303634:
    if (ctx->pc == 0x303634u) {
        ctx->pc = 0x303634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303630u;
        // 0x303634: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303638u;
        goto label_303638;
    }
    ctx->pc = 0x303630u;
    {
        const bool branch_taken_0x303630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x303630) {
            ctx->pc = 0x303634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303630u;
            // 0x303634: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303638u;
            goto label_303638;
        }
    }
    ctx->pc = 0x303638u;
label_303638:
    // 0x303638: 0x52a0000b  beql        $s5, $zero, . + 4 + (0xB << 2)
label_30363c:
    if (ctx->pc == 0x30363Cu) {
        ctx->pc = 0x30363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303638u;
        // 0x30363c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303640u;
        goto label_303640;
    }
    ctx->pc = 0x303638u;
    {
        const bool branch_taken_0x303638 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x303638) {
            ctx->pc = 0x30363Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303638u;
            // 0x30363c: 0x8e420054  lw          $v0, 0x54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303668u;
            goto label_303668;
        }
    }
    ctx->pc = 0x303640u;
label_303640:
    // 0x303640: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x303640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_303644:
    // 0x303644: 0x3c038001  lui         $v1, 0x8001
    ctx->pc = 0x303644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32769 << 16));
label_303648:
    // 0x303648: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x303648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_30364c:
    // 0x30364c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x30364cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_303650:
    // 0x303650: 0x30423fff  andi        $v0, $v0, 0x3FFF
    ctx->pc = 0x303650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
label_303654:
    // 0x303654: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x303654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_303658:
    // 0x303658: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x303658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
label_30365c:
    // 0x30365c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x30365cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_303660:
    // 0x303660: 0x10000004  b           . + 4 + (0x4 << 2)
label_303664:
    if (ctx->pc == 0x303664u) {
        ctx->pc = 0x303664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303660u;
        // 0x303664: 0xae440054  sw          $a0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303668u;
        goto label_303668;
    }
    ctx->pc = 0x303660u;
    {
        const bool branch_taken_0x303660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303660u;
        // 0x303664: 0xae440054  sw          $a0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303660) {
            ctx->pc = 0x303674u;
            goto label_303674;
        }
    }
    ctx->pc = 0x303668u;
label_303668:
    // 0x303668: 0x3c037ffe  lui         $v1, 0x7FFE
    ctx->pc = 0x303668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32766 << 16));
label_30366c:
    // 0x30366c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x30366cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_303670:
    // 0x303670: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x303670u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_303674:
    // 0x303674: 0x26e2fff3  addiu       $v0, $s7, -0xD
    ctx->pc = 0x303674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967283));
label_303678:
    // 0x303678: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x303678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_30367c:
    // 0x30367c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_303680:
    if (ctx->pc == 0x303680u) {
        ctx->pc = 0x303680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30367Cu;
        // 0x303680: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303684u;
        goto label_303684;
    }
    ctx->pc = 0x30367Cu;
    {
        const bool branch_taken_0x30367c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x303680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30367Cu;
        // 0x303680: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30367c) {
            ctx->pc = 0x3036C0u;
            goto label_3036c0;
        }
    }
    ctx->pc = 0x303684u;
label_303684:
    // 0x303684: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x303684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_303688:
    // 0x303688: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x303688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_30368c:
    // 0x30368c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x30368cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_303690:
    // 0x303690: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x303690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_303694:
    // 0x303694: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x303694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_303698:
    // 0x303698: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x303698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30369c:
    // 0x30369c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x30369cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_3036a0:
    // 0x3036a0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x3036a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_3036a4:
    // 0x3036a4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3036a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3036a8:
    // 0x3036a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3036a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3036ac:
    // 0x3036ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3036acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3036b0:
    // 0x3036b0: 0x60f809  jalr        $v1
label_3036b4:
    if (ctx->pc == 0x3036B4u) {
        ctx->pc = 0x3036B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036B0u;
        // 0x3036b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3036B8u;
        goto label_3036b8;
    }
    ctx->pc = 0x3036B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3036B8u);
        ctx->pc = 0x3036B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036B0u;
        // 0x3036b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3036B0u, 0x3036B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3036B8u;
label_3036b8:
    // 0x3036b8: 0x10000049  b           . + 4 + (0x49 << 2)
label_3036bc:
    if (ctx->pc == 0x3036BCu) {
        ctx->pc = 0x3036C0u;
        goto label_3036c0;
    }
    ctx->pc = 0x3036B8u;
    {
        const bool branch_taken_0x3036b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3036b8) {
            ctx->pc = 0x3037E0u;
            goto label_3037e0;
        }
    }
    ctx->pc = 0x3036C0u;
label_3036c0:
    // 0x3036c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x3036c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_3036c4:
    // 0x3036c4: 0x16e20046  bne         $s7, $v0, . + 4 + (0x46 << 2)
label_3036c8:
    if (ctx->pc == 0x3036C8u) {
        ctx->pc = 0x3036C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036C4u;
        // 0x3036c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3036CCu;
        goto label_3036cc;
    }
    ctx->pc = 0x3036C4u;
    {
        const bool branch_taken_0x3036c4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x3036C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036C4u;
        // 0x3036c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3036c4) {
            ctx->pc = 0x3037E0u;
            goto label_3037e0;
        }
    }
    ctx->pc = 0x3036CCu;
label_3036cc:
    // 0x3036cc: 0x8e500048  lw          $s0, 0x48($s2)
    ctx->pc = 0x3036ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_3036d0:
    // 0x3036d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3036d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3036d4:
    // 0x3036d4: 0xc0c81fc  jal         func_3207F0
label_3036d8:
    if (ctx->pc == 0x3036D8u) {
        ctx->pc = 0x3036D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036D4u;
        // 0x3036d8: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3036DCu;
        goto label_3036dc;
    }
    ctx->pc = 0x3036D4u;
    SET_GPR_U32(ctx, 31, 0x3036DCu);
    ctx->pc = 0x3036D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3036D4u;
    // 0x3036d8: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3036D4u, 0x3036DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3036DCu;
label_3036dc:
    // 0x3036dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3036dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3036e0:
    // 0x3036e0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3036e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3036e4:
    // 0x3036e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3036e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3036e8:
    // 0x3036e8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3036e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3036ec:
    // 0x3036ec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3036ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3036f0:
    // 0x3036f0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3036f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3036f4:
    // 0x3036f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3036f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3036f8:
    // 0x3036f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3036f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3036fc:
    // 0x3036fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_303700:
    if (ctx->pc == 0x303700u) {
        ctx->pc = 0x303700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036FCu;
        // 0x303700: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303704u;
        goto label_303704;
    }
    ctx->pc = 0x3036FCu;
    {
        const bool branch_taken_0x3036fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x303700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3036FCu;
        // 0x303700: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3036fc) {
            ctx->pc = 0x303718u;
            goto label_303718;
        }
    }
    ctx->pc = 0x303704u;
label_303704:
    // 0x303704: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x303704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_303708:
    // 0x303708: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x303708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30370c:
    // 0x30370c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30370cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_303710:
    // 0x303710: 0xa0f809  jalr        $a1
label_303714:
    if (ctx->pc == 0x303714u) {
        ctx->pc = 0x303718u;
        goto label_303718;
    }
    ctx->pc = 0x303710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x303718u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303710u, 0x303718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303718u;
label_303718:
    // 0x303718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x303718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30371c:
    // 0x30371c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x30371cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_303720:
    // 0x303720: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x303720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_303724:
    // 0x303724: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x303724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_303728:
    // 0x303728: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x303728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30372c:
    // 0x30372c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30372cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_303730:
    // 0x303730: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_303734:
    if (ctx->pc == 0x303734u) {
        ctx->pc = 0x303734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303730u;
        // 0x303734: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303738u;
        goto label_303738;
    }
    ctx->pc = 0x303730u;
    {
        const bool branch_taken_0x303730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x303734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303730u;
        // 0x303734: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303730) {
            ctx->pc = 0x30374Cu;
            goto label_30374c;
        }
    }
    ctx->pc = 0x303738u;
label_303738:
    // 0x303738: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x303738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30373c:
    // 0x30373c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30373cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_303740:
    // 0x303740: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x303740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_303744:
    // 0x303744: 0xa0f809  jalr        $a1
label_303748:
    if (ctx->pc == 0x303748u) {
        ctx->pc = 0x30374Cu;
        goto label_30374c;
    }
    ctx->pc = 0x303744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30374Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303744u, 0x30374Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30374Cu;
label_30374c:
    // 0x30374c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x30374cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_303750:
    // 0x303750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x303750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_303754:
    // 0x303754: 0xc0c81fc  jal         func_3207F0
label_303758:
    if (ctx->pc == 0x303758u) {
        ctx->pc = 0x303758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303754u;
        // 0x303758: 0x8c450038  lw          $a1, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30375Cu;
        goto label_30375c;
    }
    ctx->pc = 0x303754u;
    SET_GPR_U32(ctx, 31, 0x30375Cu);
    ctx->pc = 0x303758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303754u;
    // 0x303758: 0x8c450038  lw          $a1, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x303754u, 0x30375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30375Cu;
label_30375c:
    // 0x30375c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x30375cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_303760:
    // 0x303760: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x303760u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_303764:
    // 0x303764: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x303764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_303768:
    // 0x303768: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x303768u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30376c:
    // 0x30376c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x30376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_303770:
    // 0x303770: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x303770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_303774:
    // 0x303774: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x303774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_303778:
    // 0x303778: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x303778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30377c:
    // 0x30377c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_303780:
    if (ctx->pc == 0x303780u) {
        ctx->pc = 0x303780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30377Cu;
        // 0x303780: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303784u;
        goto label_303784;
    }
    ctx->pc = 0x30377Cu;
    {
        const bool branch_taken_0x30377c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x303780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30377Cu;
        // 0x303780: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30377c) {
            ctx->pc = 0x303798u;
            goto label_303798;
        }
    }
    ctx->pc = 0x303784u;
label_303784:
    // 0x303784: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x303784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_303788:
    // 0x303788: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x303788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30378c:
    // 0x30378c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30378cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_303790:
    // 0x303790: 0xa0f809  jalr        $a1
label_303794:
    if (ctx->pc == 0x303794u) {
        ctx->pc = 0x303798u;
        goto label_303798;
    }
    ctx->pc = 0x303790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x303798u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303790u, 0x303798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303798u;
label_303798:
    // 0x303798: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x303798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30379c:
    // 0x30379c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x30379cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3037a0:
    // 0x3037a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3037a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3037a4:
    // 0x3037a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3037a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3037a8:
    // 0x3037a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3037a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3037ac:
    // 0x3037ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3037acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3037b0:
    // 0x3037b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3037b4:
    if (ctx->pc == 0x3037B4u) {
        ctx->pc = 0x3037B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3037B0u;
        // 0x3037b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3037B8u;
        goto label_3037b8;
    }
    ctx->pc = 0x3037B0u;
    {
        const bool branch_taken_0x3037b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3037B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3037B0u;
        // 0x3037b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3037b0) {
            ctx->pc = 0x3037CCu;
            goto label_3037cc;
        }
    }
    ctx->pc = 0x3037B8u;
label_3037b8:
    // 0x3037b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3037b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3037bc:
    // 0x3037bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3037bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3037c0:
    // 0x3037c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3037c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3037c4:
    // 0x3037c4: 0xa0f809  jalr        $a1
label_3037c8:
    if (ctx->pc == 0x3037C8u) {
        ctx->pc = 0x3037CCu;
        goto label_3037cc;
    }
    ctx->pc = 0x3037C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3037CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3037C4u, 0x3037CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3037CCu;
label_3037cc:
    // 0x3037cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3037ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3037d0:
    // 0x3037d0: 0xc0bcdde  jal         func_2F3778
label_3037d4:
    if (ctx->pc == 0x3037D4u) {
        ctx->pc = 0x3037D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3037D0u;
        // 0x3037d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3037D8u;
        goto label_3037d8;
    }
    ctx->pc = 0x3037D0u;
    SET_GPR_U32(ctx, 31, 0x3037D8u);
    ctx->pc = 0x3037D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3037D0u;
    // 0x3037d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3778u, 0x3037D0u, 0x3037D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3037D8u;
label_3037d8:
    // 0x3037d8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3037d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3037dc:
    // 0x3037dc: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x3037dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_3037e0:
    // 0x3037e0: 0x52c0001c  beql        $s6, $zero, . + 4 + (0x1C << 2)
label_3037e4:
    if (ctx->pc == 0x3037E4u) {
        ctx->pc = 0x3037E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3037E0u;
        // 0x3037e4: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3037E8u;
        goto label_3037e8;
    }
    ctx->pc = 0x3037E0u;
    {
        const bool branch_taken_0x3037e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x3037e0) {
            ctx->pc = 0x3037E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3037E0u;
            // 0x3037e4: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303854u;
            goto label_303854;
        }
    }
    ctx->pc = 0x3037E8u;
label_3037e8:
    // 0x3037e8: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x3037e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_3037ec:
    // 0x3037ec: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3037ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3037f0:
    // 0x3037f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3037f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3037f4:
    // 0x3037f4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3037f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3037f8:
    // 0x3037f8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3037f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3037fc:
    // 0x3037fc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3037fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_303800:
    // 0x303800: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x303800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_303804:
    // 0x303804: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x303804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_303808:
    // 0x303808: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30380c:
    if (ctx->pc == 0x30380Cu) {
        ctx->pc = 0x30380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303808u;
        // 0x30380c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303810u;
        goto label_303810;
    }
    ctx->pc = 0x303808u;
    {
        const bool branch_taken_0x303808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303808u;
        // 0x30380c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303808) {
            ctx->pc = 0x303824u;
            goto label_303824;
        }
    }
    ctx->pc = 0x303810u;
label_303810:
    // 0x303810: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x303810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_303814:
    // 0x303814: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x303814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_303818:
    // 0x303818: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x303818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30381c:
    // 0x30381c: 0xa0f809  jalr        $a1
label_303820:
    if (ctx->pc == 0x303820u) {
        ctx->pc = 0x303824u;
        goto label_303824;
    }
    ctx->pc = 0x30381Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x303824u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30381Cu, 0x303824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303824u;
label_303824:
    // 0x303824: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x303824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_303828:
    // 0x303828: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x303828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30382c:
    // 0x30382c: 0x24632cc8  addiu       $v1, $v1, 0x2CC8
    ctx->pc = 0x30382cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_303830:
    // 0x303830: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x303830u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_303834:
    // 0x303834: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x303834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_303838:
    // 0x303838: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_30383c:
    if (ctx->pc == 0x30383Cu) {
        ctx->pc = 0x30383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303838u;
        // 0x30383c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303840u;
        goto label_303840;
    }
    ctx->pc = 0x303838u;
    {
        const bool branch_taken_0x303838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x30383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303838u;
        // 0x30383c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303838) {
            ctx->pc = 0x303850u;
            goto label_303850;
        }
    }
    ctx->pc = 0x303840u;
label_303840:
    // 0x303840: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x303840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_303844:
    // 0x303844: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x303844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_303848:
    // 0x303848: 0xc0c450e  jal         func_311438
label_30384c:
    if (ctx->pc == 0x30384Cu) {
        ctx->pc = 0x30384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303848u;
        // 0x30384c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303850u;
        goto label_303850;
    }
    ctx->pc = 0x303848u;
    SET_GPR_U32(ctx, 31, 0x303850u);
    ctx->pc = 0x30384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303848u;
    // 0x30384c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x303848u, 0x303850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303850u;
label_303850:
    // 0x303850: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x303850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_303854:
    // 0x303854: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x303854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_303858:
    // 0x303858: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x303858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_30385c:
    // 0x30385c: 0x60f809  jalr        $v1
label_303860:
    if (ctx->pc == 0x303860u) {
        ctx->pc = 0x303860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30385Cu;
        // 0x303860: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303864u;
        goto label_303864;
    }
    ctx->pc = 0x30385Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x303864u);
        ctx->pc = 0x303860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30385Cu;
        // 0x303860: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30385Cu, 0x303864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303864u;
label_303864:
    // 0x303864: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x303864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_303868:
    // 0x303868: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_30386c:
    if (ctx->pc == 0x30386Cu) {
        ctx->pc = 0x30386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303868u;
        // 0x30386c: 0x8e430048  lw          $v1, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303870u;
        goto label_303870;
    }
    ctx->pc = 0x303868u;
    {
        const bool branch_taken_0x303868 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x303868) {
            ctx->pc = 0x30386Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303868u;
            // 0x30386c: 0x8e430048  lw          $v1, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303888u;
            goto label_303888;
        }
    }
    ctx->pc = 0x303870u;
label_303870:
    // 0x303870: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x303870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_303874:
    // 0x303874: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x303874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_303878:
    // 0x303878: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x303878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30387c:
    // 0x30387c: 0x60f809  jalr        $v1
label_303880:
    if (ctx->pc == 0x303880u) {
        ctx->pc = 0x303880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30387Cu;
        // 0x303880: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303884u;
        goto label_303884;
    }
    ctx->pc = 0x30387Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x303884u);
        ctx->pc = 0x303880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30387Cu;
        // 0x303880: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30387Cu, 0x303884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x303884u;
label_303884:
    // 0x303884: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x303884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_303888:
    // 0x303888: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x303888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_30388c:
    // 0x30388c: 0xae530044  sw          $s3, 0x44($s2)
    ctx->pc = 0x30388cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 19));
label_303890:
    // 0x303890: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x303890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
label_303894:
    // 0x303894: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x303894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_303898:
    // 0x303898: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x303898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_30389c:
    // 0x30389c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x30389cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3038a0:
    // 0x3038a0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x3038a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3038a4:
    // 0x3038a4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_3038a8:
    if (ctx->pc == 0x3038A8u) {
        ctx->pc = 0x3038A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038A4u;
        // 0x3038a8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3038ACu;
        goto label_3038ac;
    }
    ctx->pc = 0x3038A4u;
    {
        const bool branch_taken_0x3038a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3038A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038A4u;
        // 0x3038a8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3038a4) {
            ctx->pc = 0x3038BCu;
            goto label_3038bc;
        }
    }
    ctx->pc = 0x3038ACu;
label_3038ac:
    // 0x3038ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3038acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3038b0:
    // 0x3038b0: 0xc0bf47a  jal         func_2FD1E8
label_3038b4:
    if (ctx->pc == 0x3038B4u) {
        ctx->pc = 0x3038B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038B0u;
        // 0x3038b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3038B8u;
        goto label_3038b8;
    }
    ctx->pc = 0x3038B0u;
    SET_GPR_U32(ctx, 31, 0x3038B8u);
    ctx->pc = 0x3038B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3038B0u;
    // 0x3038b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x3038B0u, 0x3038B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3038B8u;
label_3038b8:
    // 0x3038b8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3038b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3038bc:
    // 0x3038bc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3038bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3038c0:
    // 0x3038c0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x3038c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_3038c4:
    // 0x3038c4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x3038c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_3038c8:
    // 0x3038c8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x3038c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3038cc:
    // 0x3038cc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3038ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3038d0:
    // 0x3038d0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3038d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3038d4:
    // 0x3038d4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x3038d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3038d8:
    // 0x3038d8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x3038d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3038dc:
    // 0x3038dc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x3038dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3038e0:
    // 0x3038e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3038e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3038e4:
    // 0x3038e4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x3038e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3038e8:
    // 0x3038e8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x3038e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3038ec:
    // 0x3038ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3038ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3038f0:
    // 0x3038f0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3038f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3038f4:
    // 0x3038f4: 0x3e00008  jr          $ra
label_3038f8:
    if (ctx->pc == 0x3038F8u) {
        ctx->pc = 0x3038F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038F4u;
        // 0x3038f8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3038FCu;
        goto label_3038fc;
    }
    ctx->pc = 0x3038F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3038F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038F4u;
        // 0x3038f8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3038F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3038FCu;
label_3038fc:
    // 0x3038fc: 0x0  nop
    ctx->pc = 0x3038fcu;
    // NOP
}
