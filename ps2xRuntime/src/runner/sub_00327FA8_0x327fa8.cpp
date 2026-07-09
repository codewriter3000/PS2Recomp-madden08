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

// Function: sub_00327FA8
// Address: 0x327fa8 - 0x328670
void sub_00327FA8_0x327fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327FA8_0x327fa8");
#endif

    switch (ctx->pc) {
        case 0x327fa8u: goto label_327fa8;
        case 0x327facu: goto label_327fac;
        case 0x327fb0u: goto label_327fb0;
        case 0x327fb4u: goto label_327fb4;
        case 0x327fb8u: goto label_327fb8;
        case 0x327fbcu: goto label_327fbc;
        case 0x327fc0u: goto label_327fc0;
        case 0x327fc4u: goto label_327fc4;
        case 0x327fc8u: goto label_327fc8;
        case 0x327fccu: goto label_327fcc;
        case 0x327fd0u: goto label_327fd0;
        case 0x327fd4u: goto label_327fd4;
        case 0x327fd8u: goto label_327fd8;
        case 0x327fdcu: goto label_327fdc;
        case 0x327fe0u: goto label_327fe0;
        case 0x327fe4u: goto label_327fe4;
        case 0x327fe8u: goto label_327fe8;
        case 0x327fecu: goto label_327fec;
        case 0x327ff0u: goto label_327ff0;
        case 0x327ff4u: goto label_327ff4;
        case 0x327ff8u: goto label_327ff8;
        case 0x327ffcu: goto label_327ffc;
        case 0x328000u: goto label_328000;
        case 0x328004u: goto label_328004;
        case 0x328008u: goto label_328008;
        case 0x32800cu: goto label_32800c;
        case 0x328010u: goto label_328010;
        case 0x328014u: goto label_328014;
        case 0x328018u: goto label_328018;
        case 0x32801cu: goto label_32801c;
        case 0x328020u: goto label_328020;
        case 0x328024u: goto label_328024;
        case 0x328028u: goto label_328028;
        case 0x32802cu: goto label_32802c;
        case 0x328030u: goto label_328030;
        case 0x328034u: goto label_328034;
        case 0x328038u: goto label_328038;
        case 0x32803cu: goto label_32803c;
        case 0x328040u: goto label_328040;
        case 0x328044u: goto label_328044;
        case 0x328048u: goto label_328048;
        case 0x32804cu: goto label_32804c;
        case 0x328050u: goto label_328050;
        case 0x328054u: goto label_328054;
        case 0x328058u: goto label_328058;
        case 0x32805cu: goto label_32805c;
        case 0x328060u: goto label_328060;
        case 0x328064u: goto label_328064;
        case 0x328068u: goto label_328068;
        case 0x32806cu: goto label_32806c;
        case 0x328070u: goto label_328070;
        case 0x328074u: goto label_328074;
        case 0x328078u: goto label_328078;
        case 0x32807cu: goto label_32807c;
        case 0x328080u: goto label_328080;
        case 0x328084u: goto label_328084;
        case 0x328088u: goto label_328088;
        case 0x32808cu: goto label_32808c;
        case 0x328090u: goto label_328090;
        case 0x328094u: goto label_328094;
        case 0x328098u: goto label_328098;
        case 0x32809cu: goto label_32809c;
        case 0x3280a0u: goto label_3280a0;
        case 0x3280a4u: goto label_3280a4;
        case 0x3280a8u: goto label_3280a8;
        case 0x3280acu: goto label_3280ac;
        case 0x3280b0u: goto label_3280b0;
        case 0x3280b4u: goto label_3280b4;
        case 0x3280b8u: goto label_3280b8;
        case 0x3280bcu: goto label_3280bc;
        case 0x3280c0u: goto label_3280c0;
        case 0x3280c4u: goto label_3280c4;
        case 0x3280c8u: goto label_3280c8;
        case 0x3280ccu: goto label_3280cc;
        case 0x3280d0u: goto label_3280d0;
        case 0x3280d4u: goto label_3280d4;
        case 0x3280d8u: goto label_3280d8;
        case 0x3280dcu: goto label_3280dc;
        case 0x3280e0u: goto label_3280e0;
        case 0x3280e4u: goto label_3280e4;
        case 0x3280e8u: goto label_3280e8;
        case 0x3280ecu: goto label_3280ec;
        case 0x3280f0u: goto label_3280f0;
        case 0x3280f4u: goto label_3280f4;
        case 0x3280f8u: goto label_3280f8;
        case 0x3280fcu: goto label_3280fc;
        case 0x328100u: goto label_328100;
        case 0x328104u: goto label_328104;
        case 0x328108u: goto label_328108;
        case 0x32810cu: goto label_32810c;
        case 0x328110u: goto label_328110;
        case 0x328114u: goto label_328114;
        case 0x328118u: goto label_328118;
        case 0x32811cu: goto label_32811c;
        case 0x328120u: goto label_328120;
        case 0x328124u: goto label_328124;
        case 0x328128u: goto label_328128;
        case 0x32812cu: goto label_32812c;
        case 0x328130u: goto label_328130;
        case 0x328134u: goto label_328134;
        case 0x328138u: goto label_328138;
        case 0x32813cu: goto label_32813c;
        case 0x328140u: goto label_328140;
        case 0x328144u: goto label_328144;
        case 0x328148u: goto label_328148;
        case 0x32814cu: goto label_32814c;
        case 0x328150u: goto label_328150;
        case 0x328154u: goto label_328154;
        case 0x328158u: goto label_328158;
        case 0x32815cu: goto label_32815c;
        case 0x328160u: goto label_328160;
        case 0x328164u: goto label_328164;
        case 0x328168u: goto label_328168;
        case 0x32816cu: goto label_32816c;
        case 0x328170u: goto label_328170;
        case 0x328174u: goto label_328174;
        case 0x328178u: goto label_328178;
        case 0x32817cu: goto label_32817c;
        case 0x328180u: goto label_328180;
        case 0x328184u: goto label_328184;
        case 0x328188u: goto label_328188;
        case 0x32818cu: goto label_32818c;
        case 0x328190u: goto label_328190;
        case 0x328194u: goto label_328194;
        case 0x328198u: goto label_328198;
        case 0x32819cu: goto label_32819c;
        case 0x3281a0u: goto label_3281a0;
        case 0x3281a4u: goto label_3281a4;
        case 0x3281a8u: goto label_3281a8;
        case 0x3281acu: goto label_3281ac;
        case 0x3281b0u: goto label_3281b0;
        case 0x3281b4u: goto label_3281b4;
        case 0x3281b8u: goto label_3281b8;
        case 0x3281bcu: goto label_3281bc;
        case 0x3281c0u: goto label_3281c0;
        case 0x3281c4u: goto label_3281c4;
        case 0x3281c8u: goto label_3281c8;
        case 0x3281ccu: goto label_3281cc;
        case 0x3281d0u: goto label_3281d0;
        case 0x3281d4u: goto label_3281d4;
        case 0x3281d8u: goto label_3281d8;
        case 0x3281dcu: goto label_3281dc;
        case 0x3281e0u: goto label_3281e0;
        case 0x3281e4u: goto label_3281e4;
        case 0x3281e8u: goto label_3281e8;
        case 0x3281ecu: goto label_3281ec;
        case 0x3281f0u: goto label_3281f0;
        case 0x3281f4u: goto label_3281f4;
        case 0x3281f8u: goto label_3281f8;
        case 0x3281fcu: goto label_3281fc;
        case 0x328200u: goto label_328200;
        case 0x328204u: goto label_328204;
        case 0x328208u: goto label_328208;
        case 0x32820cu: goto label_32820c;
        case 0x328210u: goto label_328210;
        case 0x328214u: goto label_328214;
        case 0x328218u: goto label_328218;
        case 0x32821cu: goto label_32821c;
        case 0x328220u: goto label_328220;
        case 0x328224u: goto label_328224;
        case 0x328228u: goto label_328228;
        case 0x32822cu: goto label_32822c;
        case 0x328230u: goto label_328230;
        case 0x328234u: goto label_328234;
        case 0x328238u: goto label_328238;
        case 0x32823cu: goto label_32823c;
        case 0x328240u: goto label_328240;
        case 0x328244u: goto label_328244;
        case 0x328248u: goto label_328248;
        case 0x32824cu: goto label_32824c;
        case 0x328250u: goto label_328250;
        case 0x328254u: goto label_328254;
        case 0x328258u: goto label_328258;
        case 0x32825cu: goto label_32825c;
        case 0x328260u: goto label_328260;
        case 0x328264u: goto label_328264;
        case 0x328268u: goto label_328268;
        case 0x32826cu: goto label_32826c;
        case 0x328270u: goto label_328270;
        case 0x328274u: goto label_328274;
        case 0x328278u: goto label_328278;
        case 0x32827cu: goto label_32827c;
        case 0x328280u: goto label_328280;
        case 0x328284u: goto label_328284;
        case 0x328288u: goto label_328288;
        case 0x32828cu: goto label_32828c;
        case 0x328290u: goto label_328290;
        case 0x328294u: goto label_328294;
        case 0x328298u: goto label_328298;
        case 0x32829cu: goto label_32829c;
        case 0x3282a0u: goto label_3282a0;
        case 0x3282a4u: goto label_3282a4;
        case 0x3282a8u: goto label_3282a8;
        case 0x3282acu: goto label_3282ac;
        case 0x3282b0u: goto label_3282b0;
        case 0x3282b4u: goto label_3282b4;
        case 0x3282b8u: goto label_3282b8;
        case 0x3282bcu: goto label_3282bc;
        case 0x3282c0u: goto label_3282c0;
        case 0x3282c4u: goto label_3282c4;
        case 0x3282c8u: goto label_3282c8;
        case 0x3282ccu: goto label_3282cc;
        case 0x3282d0u: goto label_3282d0;
        case 0x3282d4u: goto label_3282d4;
        case 0x3282d8u: goto label_3282d8;
        case 0x3282dcu: goto label_3282dc;
        case 0x3282e0u: goto label_3282e0;
        case 0x3282e4u: goto label_3282e4;
        case 0x3282e8u: goto label_3282e8;
        case 0x3282ecu: goto label_3282ec;
        case 0x3282f0u: goto label_3282f0;
        case 0x3282f4u: goto label_3282f4;
        case 0x3282f8u: goto label_3282f8;
        case 0x3282fcu: goto label_3282fc;
        case 0x328300u: goto label_328300;
        case 0x328304u: goto label_328304;
        case 0x328308u: goto label_328308;
        case 0x32830cu: goto label_32830c;
        case 0x328310u: goto label_328310;
        case 0x328314u: goto label_328314;
        case 0x328318u: goto label_328318;
        case 0x32831cu: goto label_32831c;
        case 0x328320u: goto label_328320;
        case 0x328324u: goto label_328324;
        case 0x328328u: goto label_328328;
        case 0x32832cu: goto label_32832c;
        case 0x328330u: goto label_328330;
        case 0x328334u: goto label_328334;
        case 0x328338u: goto label_328338;
        case 0x32833cu: goto label_32833c;
        case 0x328340u: goto label_328340;
        case 0x328344u: goto label_328344;
        case 0x328348u: goto label_328348;
        case 0x32834cu: goto label_32834c;
        case 0x328350u: goto label_328350;
        case 0x328354u: goto label_328354;
        case 0x328358u: goto label_328358;
        case 0x32835cu: goto label_32835c;
        case 0x328360u: goto label_328360;
        case 0x328364u: goto label_328364;
        case 0x328368u: goto label_328368;
        case 0x32836cu: goto label_32836c;
        case 0x328370u: goto label_328370;
        case 0x328374u: goto label_328374;
        case 0x328378u: goto label_328378;
        case 0x32837cu: goto label_32837c;
        case 0x328380u: goto label_328380;
        case 0x328384u: goto label_328384;
        case 0x328388u: goto label_328388;
        case 0x32838cu: goto label_32838c;
        case 0x328390u: goto label_328390;
        case 0x328394u: goto label_328394;
        case 0x328398u: goto label_328398;
        case 0x32839cu: goto label_32839c;
        case 0x3283a0u: goto label_3283a0;
        case 0x3283a4u: goto label_3283a4;
        case 0x3283a8u: goto label_3283a8;
        case 0x3283acu: goto label_3283ac;
        case 0x3283b0u: goto label_3283b0;
        case 0x3283b4u: goto label_3283b4;
        case 0x3283b8u: goto label_3283b8;
        case 0x3283bcu: goto label_3283bc;
        case 0x3283c0u: goto label_3283c0;
        case 0x3283c4u: goto label_3283c4;
        case 0x3283c8u: goto label_3283c8;
        case 0x3283ccu: goto label_3283cc;
        case 0x3283d0u: goto label_3283d0;
        case 0x3283d4u: goto label_3283d4;
        case 0x3283d8u: goto label_3283d8;
        case 0x3283dcu: goto label_3283dc;
        case 0x3283e0u: goto label_3283e0;
        case 0x3283e4u: goto label_3283e4;
        case 0x3283e8u: goto label_3283e8;
        case 0x3283ecu: goto label_3283ec;
        case 0x3283f0u: goto label_3283f0;
        case 0x3283f4u: goto label_3283f4;
        case 0x3283f8u: goto label_3283f8;
        case 0x3283fcu: goto label_3283fc;
        case 0x328400u: goto label_328400;
        case 0x328404u: goto label_328404;
        case 0x328408u: goto label_328408;
        case 0x32840cu: goto label_32840c;
        case 0x328410u: goto label_328410;
        case 0x328414u: goto label_328414;
        case 0x328418u: goto label_328418;
        case 0x32841cu: goto label_32841c;
        case 0x328420u: goto label_328420;
        case 0x328424u: goto label_328424;
        case 0x328428u: goto label_328428;
        case 0x32842cu: goto label_32842c;
        case 0x328430u: goto label_328430;
        case 0x328434u: goto label_328434;
        case 0x328438u: goto label_328438;
        case 0x32843cu: goto label_32843c;
        case 0x328440u: goto label_328440;
        case 0x328444u: goto label_328444;
        case 0x328448u: goto label_328448;
        case 0x32844cu: goto label_32844c;
        case 0x328450u: goto label_328450;
        case 0x328454u: goto label_328454;
        case 0x328458u: goto label_328458;
        case 0x32845cu: goto label_32845c;
        case 0x328460u: goto label_328460;
        case 0x328464u: goto label_328464;
        case 0x328468u: goto label_328468;
        case 0x32846cu: goto label_32846c;
        case 0x328470u: goto label_328470;
        case 0x328474u: goto label_328474;
        case 0x328478u: goto label_328478;
        case 0x32847cu: goto label_32847c;
        case 0x328480u: goto label_328480;
        case 0x328484u: goto label_328484;
        case 0x328488u: goto label_328488;
        case 0x32848cu: goto label_32848c;
        case 0x328490u: goto label_328490;
        case 0x328494u: goto label_328494;
        case 0x328498u: goto label_328498;
        case 0x32849cu: goto label_32849c;
        case 0x3284a0u: goto label_3284a0;
        case 0x3284a4u: goto label_3284a4;
        case 0x3284a8u: goto label_3284a8;
        case 0x3284acu: goto label_3284ac;
        case 0x3284b0u: goto label_3284b0;
        case 0x3284b4u: goto label_3284b4;
        case 0x3284b8u: goto label_3284b8;
        case 0x3284bcu: goto label_3284bc;
        case 0x3284c0u: goto label_3284c0;
        case 0x3284c4u: goto label_3284c4;
        case 0x3284c8u: goto label_3284c8;
        case 0x3284ccu: goto label_3284cc;
        case 0x3284d0u: goto label_3284d0;
        case 0x3284d4u: goto label_3284d4;
        case 0x3284d8u: goto label_3284d8;
        case 0x3284dcu: goto label_3284dc;
        case 0x3284e0u: goto label_3284e0;
        case 0x3284e4u: goto label_3284e4;
        case 0x3284e8u: goto label_3284e8;
        case 0x3284ecu: goto label_3284ec;
        case 0x3284f0u: goto label_3284f0;
        case 0x3284f4u: goto label_3284f4;
        case 0x3284f8u: goto label_3284f8;
        case 0x3284fcu: goto label_3284fc;
        case 0x328500u: goto label_328500;
        case 0x328504u: goto label_328504;
        case 0x328508u: goto label_328508;
        case 0x32850cu: goto label_32850c;
        case 0x328510u: goto label_328510;
        case 0x328514u: goto label_328514;
        case 0x328518u: goto label_328518;
        case 0x32851cu: goto label_32851c;
        case 0x328520u: goto label_328520;
        case 0x328524u: goto label_328524;
        case 0x328528u: goto label_328528;
        case 0x32852cu: goto label_32852c;
        case 0x328530u: goto label_328530;
        case 0x328534u: goto label_328534;
        case 0x328538u: goto label_328538;
        case 0x32853cu: goto label_32853c;
        case 0x328540u: goto label_328540;
        case 0x328544u: goto label_328544;
        case 0x328548u: goto label_328548;
        case 0x32854cu: goto label_32854c;
        case 0x328550u: goto label_328550;
        case 0x328554u: goto label_328554;
        case 0x328558u: goto label_328558;
        case 0x32855cu: goto label_32855c;
        case 0x328560u: goto label_328560;
        case 0x328564u: goto label_328564;
        case 0x328568u: goto label_328568;
        case 0x32856cu: goto label_32856c;
        case 0x328570u: goto label_328570;
        case 0x328574u: goto label_328574;
        case 0x328578u: goto label_328578;
        case 0x32857cu: goto label_32857c;
        case 0x328580u: goto label_328580;
        case 0x328584u: goto label_328584;
        case 0x328588u: goto label_328588;
        case 0x32858cu: goto label_32858c;
        case 0x328590u: goto label_328590;
        case 0x328594u: goto label_328594;
        case 0x328598u: goto label_328598;
        case 0x32859cu: goto label_32859c;
        case 0x3285a0u: goto label_3285a0;
        case 0x3285a4u: goto label_3285a4;
        case 0x3285a8u: goto label_3285a8;
        case 0x3285acu: goto label_3285ac;
        case 0x3285b0u: goto label_3285b0;
        case 0x3285b4u: goto label_3285b4;
        case 0x3285b8u: goto label_3285b8;
        case 0x3285bcu: goto label_3285bc;
        case 0x3285c0u: goto label_3285c0;
        case 0x3285c4u: goto label_3285c4;
        case 0x3285c8u: goto label_3285c8;
        case 0x3285ccu: goto label_3285cc;
        case 0x3285d0u: goto label_3285d0;
        case 0x3285d4u: goto label_3285d4;
        case 0x3285d8u: goto label_3285d8;
        case 0x3285dcu: goto label_3285dc;
        case 0x3285e0u: goto label_3285e0;
        case 0x3285e4u: goto label_3285e4;
        case 0x3285e8u: goto label_3285e8;
        case 0x3285ecu: goto label_3285ec;
        case 0x3285f0u: goto label_3285f0;
        case 0x3285f4u: goto label_3285f4;
        case 0x3285f8u: goto label_3285f8;
        case 0x3285fcu: goto label_3285fc;
        case 0x328600u: goto label_328600;
        case 0x328604u: goto label_328604;
        case 0x328608u: goto label_328608;
        case 0x32860cu: goto label_32860c;
        case 0x328610u: goto label_328610;
        case 0x328614u: goto label_328614;
        case 0x328618u: goto label_328618;
        case 0x32861cu: goto label_32861c;
        case 0x328620u: goto label_328620;
        case 0x328624u: goto label_328624;
        case 0x328628u: goto label_328628;
        case 0x32862cu: goto label_32862c;
        case 0x328630u: goto label_328630;
        case 0x328634u: goto label_328634;
        case 0x328638u: goto label_328638;
        case 0x32863cu: goto label_32863c;
        case 0x328640u: goto label_328640;
        case 0x328644u: goto label_328644;
        case 0x328648u: goto label_328648;
        case 0x32864cu: goto label_32864c;
        case 0x328650u: goto label_328650;
        case 0x328654u: goto label_328654;
        case 0x328658u: goto label_328658;
        case 0x32865cu: goto label_32865c;
        case 0x328660u: goto label_328660;
        case 0x328664u: goto label_328664;
        case 0x328668u: goto label_328668;
        case 0x32866cu: goto label_32866c;
        default: break;
    }

    ctx->pc = 0x327fa8u;

label_327fa8:
    // 0x327fa8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x327fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_327fac:
    // 0x327fac: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x327facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_327fb0:
    // 0x327fb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x327fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_327fb4:
    // 0x327fb4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x327fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_327fb8:
    // 0x327fb8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x327fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_327fbc:
    // 0x327fbc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x327fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_327fc0:
    // 0x327fc0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x327fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_327fc4:
    // 0x327fc4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x327fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_327fc8:
    // 0x327fc8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x327fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_327fcc:
    // 0x327fcc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x327fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_327fd0:
    // 0x327fd0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x327fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_327fd4:
    // 0x327fd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x327fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_327fd8:
    // 0x327fd8: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x327fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_327fdc:
    // 0x327fdc: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x327fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_327fe0:
    // 0x327fe0: 0x8cd40000  lw          $s4, 0x0($a2)
    ctx->pc = 0x327fe0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_327fe4:
    // 0x327fe4: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x327fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_327fe8:
    // 0x327fe8: 0x2881023  subu        $v0, $s4, $t0
    ctx->pc = 0x327fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
label_327fec:
    // 0x327fec: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x327fecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
label_327ff0:
    // 0x327ff0: 0x1060013e  beqz        $v1, . + 4 + (0x13E << 2)
label_327ff4:
    if (ctx->pc == 0x327FF4u) {
        ctx->pc = 0x327FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327FF0u;
        // 0x327ff4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327FF8u;
        goto label_327ff8;
    }
    ctx->pc = 0x327FF0u;
    {
        const bool branch_taken_0x327ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x327FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327FF0u;
        // 0x327ff4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ff0) {
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x327FF8u;
label_327ff8:
    // 0x327ff8: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x327ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_327ffc:
    // 0x327ffc: 0x8ec60004  lw          $a2, 0x4($s6)
    ctx->pc = 0x327ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_328000:
    // 0x328000: 0xa3b821  addu        $s7, $a1, $v1
    ctx->pc = 0x328000u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_328004:
    // 0x328004: 0x2e6102a  slt         $v0, $s7, $a2
    ctx->pc = 0x328004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_328008:
    // 0x328008: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
label_32800c:
    if (ctx->pc == 0x32800Cu) {
        ctx->pc = 0x32800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328008u;
        // 0x32800c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328010u;
        goto label_328010;
    }
    ctx->pc = 0x328008u;
    {
        const bool branch_taken_0x328008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328008u;
        // 0x32800c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328008) {
            ctx->pc = 0x328280u;
            goto label_328280;
        }
    }
    ctx->pc = 0x328010u;
label_328010:
    // 0x328010: 0x8ec60008  lw          $a2, 0x8($s6)
    ctx->pc = 0x328010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_328014:
    // 0x328014: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x328014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_328018:
    // 0x328018: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x328018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_32801c:
    // 0x32801c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x32801cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_328020:
    // 0x328020: 0x14850039  bne         $a0, $a1, . + 4 + (0x39 << 2)
label_328024:
    if (ctx->pc == 0x328024u) {
        ctx->pc = 0x328024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328020u;
        // 0x328024: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328028u;
        goto label_328028;
    }
    ctx->pc = 0x328020u;
    {
        const bool branch_taken_0x328020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x328024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328020u;
        // 0x328024: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328020) {
            ctx->pc = 0x328108u;
            goto label_328108;
        }
    }
    ctx->pc = 0x328028u;
label_328028:
    // 0x328028: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x328028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_32802c:
    // 0x32802c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32802cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328030:
    // 0x328030: 0x12340017  beq         $s1, $s4, . + 4 + (0x17 << 2)
label_328034:
    if (ctx->pc == 0x328034u) {
        ctx->pc = 0x328034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328030u;
        // 0x328034: 0x17a880  sll         $s5, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328038u;
        goto label_328038;
    }
    ctx->pc = 0x328030u;
    {
        const bool branch_taken_0x328030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x328034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328030u;
        // 0x328034: 0x17a880  sll         $s5, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328030) {
            ctx->pc = 0x328090u;
            goto label_328090;
        }
    }
    ctx->pc = 0x328038u;
label_328038:
    // 0x328038: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x328038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32803c:
    // 0x32803c: 0x0  nop
    ctx->pc = 0x32803cu;
    // NOP
label_328040:
    // 0x328040: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x328040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328044:
    // 0x328044: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x328044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_328048:
    // 0x328048: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_32804c:
    if (ctx->pc == 0x32804Cu) {
        ctx->pc = 0x32804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328048u;
        // 0x32804c: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328050u;
        goto label_328050;
    }
    ctx->pc = 0x328048u;
    {
        const bool branch_taken_0x328048 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x32804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328048u;
        // 0x32804c: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328048) {
            ctx->pc = 0x328088u;
            goto label_328088;
        }
    }
    ctx->pc = 0x328050u;
label_328050:
    // 0x328050: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328054:
    // 0x328054: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_328058:
    if (ctx->pc == 0x328058u) {
        ctx->pc = 0x328058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328054u;
        // 0x328058: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32805Cu;
        goto label_32805c;
    }
    ctx->pc = 0x328054u;
    {
        const bool branch_taken_0x328054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328054) {
            ctx->pc = 0x328058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328054u;
            // 0x328058: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328078u;
            goto label_328078;
        }
    }
    ctx->pc = 0x32805Cu;
label_32805c:
    // 0x32805c: 0xc0c26ee  jal         func_309BB8
label_328060:
    if (ctx->pc == 0x328060u) {
        ctx->pc = 0x328064u;
        goto label_328064;
    }
    ctx->pc = 0x32805Cu;
    SET_GPR_U32(ctx, 31, 0x328064u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32805Cu, 0x328064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328064u;
label_328064:
    // 0x328064: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_328068:
    if (ctx->pc == 0x328068u) {
        ctx->pc = 0x328068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328064u;
        // 0x328068: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32806Cu;
        goto label_32806c;
    }
    ctx->pc = 0x328064u;
    {
        const bool branch_taken_0x328064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328064) {
            ctx->pc = 0x328068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328064u;
            // 0x328068: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328078u;
            goto label_328078;
        }
    }
    ctx->pc = 0x32806Cu;
label_32806c:
    // 0x32806c: 0xc0c26f2  jal         func_309BC8
label_328070:
    if (ctx->pc == 0x328070u) {
        ctx->pc = 0x328070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32806Cu;
        // 0x328070: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328074u;
        goto label_328074;
    }
    ctx->pc = 0x32806Cu;
    SET_GPR_U32(ctx, 31, 0x328074u);
    ctx->pc = 0x328070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32806Cu;
    // 0x328070: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32806Cu, 0x328074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328074u;
label_328074:
    // 0x328074: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x328074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_328078:
    // 0x328078: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32807c:
    if (ctx->pc == 0x32807Cu) {
        ctx->pc = 0x32807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328078u;
        // 0x32807c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328080u;
        goto label_328080;
    }
    ctx->pc = 0x328078u;
    {
        const bool branch_taken_0x328078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328078u;
        // 0x32807c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328078) {
            ctx->pc = 0x328088u;
            goto label_328088;
        }
    }
    ctx->pc = 0x328080u;
label_328080:
    // 0x328080: 0xc0c26ea  jal         func_309BA8
label_328084:
    if (ctx->pc == 0x328084u) {
        ctx->pc = 0x328088u;
        goto label_328088;
    }
    ctx->pc = 0x328080u;
    SET_GPR_U32(ctx, 31, 0x328088u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x328080u, 0x328088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328088u;
label_328088:
    // 0x328088: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
label_32808c:
    if (ctx->pc == 0x32808Cu) {
        ctx->pc = 0x32808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328088u;
        // 0x32808c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328090u;
        goto label_328090;
    }
    ctx->pc = 0x328088u;
    {
        const bool branch_taken_0x328088 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x32808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328088u;
        // 0x32808c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328088) {
            ctx->pc = 0x328040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_328040;
        }
    }
    ctx->pc = 0x328090u;
label_328090:
    // 0x328090: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x328090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_328094:
    // 0x328094: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x328094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328098:
    // 0x328098: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x328098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_32809c:
    // 0x32809c: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_3280a0:
    if (ctx->pc == 0x3280A0u) {
        ctx->pc = 0x3280A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32809Cu;
        // 0x3280a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280A4u;
        goto label_3280a4;
    }
    ctx->pc = 0x32809Cu;
    {
        const bool branch_taken_0x32809c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x3280A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32809Cu;
        // 0x3280a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32809c) {
            ctx->pc = 0x3280DCu;
            goto label_3280dc;
        }
    }
    ctx->pc = 0x3280A4u;
label_3280a4:
    // 0x3280a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3280a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3280a8:
    // 0x3280a8: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3280ac:
    if (ctx->pc == 0x3280ACu) {
        ctx->pc = 0x3280ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280A8u;
        // 0x3280ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280B0u;
        goto label_3280b0;
    }
    ctx->pc = 0x3280A8u;
    {
        const bool branch_taken_0x3280a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3280a8) {
            ctx->pc = 0x3280ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3280A8u;
            // 0x3280ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3280CCu;
            goto label_3280cc;
        }
    }
    ctx->pc = 0x3280B0u;
label_3280b0:
    // 0x3280b0: 0xc0c26ee  jal         func_309BB8
label_3280b4:
    if (ctx->pc == 0x3280B4u) {
        ctx->pc = 0x3280B8u;
        goto label_3280b8;
    }
    ctx->pc = 0x3280B0u;
    SET_GPR_U32(ctx, 31, 0x3280B8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3280B0u, 0x3280B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280B8u;
label_3280b8:
    // 0x3280b8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3280bc:
    if (ctx->pc == 0x3280BCu) {
        ctx->pc = 0x3280BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280B8u;
        // 0x3280bc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280C0u;
        goto label_3280c0;
    }
    ctx->pc = 0x3280B8u;
    {
        const bool branch_taken_0x3280b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3280b8) {
            ctx->pc = 0x3280BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3280B8u;
            // 0x3280bc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3280CCu;
            goto label_3280cc;
        }
    }
    ctx->pc = 0x3280C0u;
label_3280c0:
    // 0x3280c0: 0xc0c26f2  jal         func_309BC8
label_3280c4:
    if (ctx->pc == 0x3280C4u) {
        ctx->pc = 0x3280C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280C0u;
        // 0x3280c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280C8u;
        goto label_3280c8;
    }
    ctx->pc = 0x3280C0u;
    SET_GPR_U32(ctx, 31, 0x3280C8u);
    ctx->pc = 0x3280C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3280C0u;
    // 0x3280c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3280C0u, 0x3280C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280C8u;
label_3280c8:
    // 0x3280c8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3280c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3280cc:
    // 0x3280cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3280d0:
    if (ctx->pc == 0x3280D0u) {
        ctx->pc = 0x3280D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280CCu;
        // 0x3280d0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280D4u;
        goto label_3280d4;
    }
    ctx->pc = 0x3280CCu;
    {
        const bool branch_taken_0x3280cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3280D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280CCu;
        // 0x3280d0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3280cc) {
            ctx->pc = 0x3280DCu;
            goto label_3280dc;
        }
    }
    ctx->pc = 0x3280D4u;
label_3280d4:
    // 0x3280d4: 0xc0c26ea  jal         func_309BA8
label_3280d8:
    if (ctx->pc == 0x3280D8u) {
        ctx->pc = 0x3280DCu;
        goto label_3280dc;
    }
    ctx->pc = 0x3280D4u;
    SET_GPR_U32(ctx, 31, 0x3280DCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3280D4u, 0x3280DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280DCu;
label_3280dc:
    // 0x3280dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3280dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3280e0:
    // 0x3280e0: 0x50800102  beql        $a0, $zero, . + 4 + (0x102 << 2)
label_3280e4:
    if (ctx->pc == 0x3280E4u) {
        ctx->pc = 0x3280E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280E0u;
        // 0x3280e4: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280E8u;
        goto label_3280e8;
    }
    ctx->pc = 0x3280E0u;
    {
        const bool branch_taken_0x3280e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3280e0) {
            ctx->pc = 0x3280E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3280E0u;
            // 0x3280e4: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x3280E8u;
label_3280e8:
    // 0x3280e8: 0xc0c26ee  jal         func_309BB8
label_3280ec:
    if (ctx->pc == 0x3280ECu) {
        ctx->pc = 0x3280F0u;
        goto label_3280f0;
    }
    ctx->pc = 0x3280E8u;
    SET_GPR_U32(ctx, 31, 0x3280F0u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3280E8u, 0x3280F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280F0u;
label_3280f0:
    // 0x3280f0: 0x544000fe  bnel        $v0, $zero, . + 4 + (0xFE << 2)
label_3280f4:
    if (ctx->pc == 0x3280F4u) {
        ctx->pc = 0x3280F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280F0u;
        // 0x3280f4: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3280F8u;
        goto label_3280f8;
    }
    ctx->pc = 0x3280F0u;
    {
        const bool branch_taken_0x3280f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3280f0) {
            ctx->pc = 0x3280F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3280F0u;
            // 0x3280f4: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x3280F8u;
label_3280f8:
    // 0x3280f8: 0xc0c26f2  jal         func_309BC8
label_3280fc:
    if (ctx->pc == 0x3280FCu) {
        ctx->pc = 0x3280FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280F8u;
        // 0x3280fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328100u;
        goto label_328100;
    }
    ctx->pc = 0x3280F8u;
    SET_GPR_U32(ctx, 31, 0x328100u);
    ctx->pc = 0x3280FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3280F8u;
    // 0x3280fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3280F8u, 0x328100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328100u;
label_328100:
    // 0x328100: 0x100000fa  b           . + 4 + (0xFA << 2)
label_328104:
    if (ctx->pc == 0x328104u) {
        ctx->pc = 0x328104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328100u;
        // 0x328104: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328108u;
        goto label_328108;
    }
    ctx->pc = 0x328100u;
    {
        const bool branch_taken_0x328100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328100u;
        // 0x328104: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328100) {
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x328108u;
label_328108:
    // 0x328108: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x328108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_32810c:
    // 0x32810c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x32810cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328110:
    // 0x328110: 0x2441823  subu        $v1, $s2, $a0
    ctx->pc = 0x328110u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_328114:
    // 0x328114: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x328114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_328118:
    // 0x328118: 0x38883  sra         $s1, $v1, 2
    ctx->pc = 0x328118u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 2));
label_32811c:
    // 0x32811c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x32811cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_328120:
    // 0x328120: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x328120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_328124:
    // 0x328124: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x328124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_328128:
    // 0x328128: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x328128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_32812c:
    // 0x32812c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x32812cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_328130:
    // 0x328130: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x328130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_328134:
    // 0x328134: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x328134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_328138:
    // 0x328138: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x328138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_32813c:
    // 0x32813c: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_328140:
    if (ctx->pc == 0x328140u) {
        ctx->pc = 0x328140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32813Cu;
        // 0x328140: 0x17a880  sll         $s5, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328144u;
        goto label_328144;
    }
    ctx->pc = 0x32813Cu;
    {
        const bool branch_taken_0x32813c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x328140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32813Cu;
        // 0x328140: 0x17a880  sll         $s5, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32813c) {
            ctx->pc = 0x328198u;
            goto label_328198;
        }
    }
    ctx->pc = 0x328144u;
label_328144:
    // 0x328144: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x328144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_328148:
    // 0x328148: 0x52500010  beql        $s2, $s0, . + 4 + (0x10 << 2)
label_32814c:
    if (ctx->pc == 0x32814Cu) {
        ctx->pc = 0x32814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328148u;
        // 0x32814c: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328150u;
        goto label_328150;
    }
    ctx->pc = 0x328148u;
    {
        const bool branch_taken_0x328148 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x328148) {
            ctx->pc = 0x32814Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328148u;
            // 0x32814c: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32818Cu;
            goto label_32818c;
        }
    }
    ctx->pc = 0x328150u;
label_328150:
    // 0x328150: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328154:
    // 0x328154: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_328158:
    if (ctx->pc == 0x328158u) {
        ctx->pc = 0x328158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328154u;
        // 0x328158: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32815Cu;
        goto label_32815c;
    }
    ctx->pc = 0x328154u;
    {
        const bool branch_taken_0x328154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328154) {
            ctx->pc = 0x328158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328154u;
            // 0x328158: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328178u;
            goto label_328178;
        }
    }
    ctx->pc = 0x32815Cu;
label_32815c:
    // 0x32815c: 0xc0c26ee  jal         func_309BB8
label_328160:
    if (ctx->pc == 0x328160u) {
        ctx->pc = 0x328164u;
        goto label_328164;
    }
    ctx->pc = 0x32815Cu;
    SET_GPR_U32(ctx, 31, 0x328164u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32815Cu, 0x328164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328164u;
label_328164:
    // 0x328164: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_328168:
    if (ctx->pc == 0x328168u) {
        ctx->pc = 0x328168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328164u;
        // 0x328168: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32816Cu;
        goto label_32816c;
    }
    ctx->pc = 0x328164u;
    {
        const bool branch_taken_0x328164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328164) {
            ctx->pc = 0x328168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328164u;
            // 0x328168: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328178u;
            goto label_328178;
        }
    }
    ctx->pc = 0x32816Cu;
label_32816c:
    // 0x32816c: 0xc0c26f2  jal         func_309BC8
label_328170:
    if (ctx->pc == 0x328170u) {
        ctx->pc = 0x328170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32816Cu;
        // 0x328170: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328174u;
        goto label_328174;
    }
    ctx->pc = 0x32816Cu;
    SET_GPR_U32(ctx, 31, 0x328174u);
    ctx->pc = 0x328170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32816Cu;
    // 0x328170: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32816Cu, 0x328174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328174u;
label_328174:
    // 0x328174: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x328174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_328178:
    // 0x328178: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32817c:
    if (ctx->pc == 0x32817Cu) {
        ctx->pc = 0x32817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328178u;
        // 0x32817c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328180u;
        goto label_328180;
    }
    ctx->pc = 0x328178u;
    {
        const bool branch_taken_0x328178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328178u;
        // 0x32817c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328178) {
            ctx->pc = 0x328188u;
            goto label_328188;
        }
    }
    ctx->pc = 0x328180u;
label_328180:
    // 0x328180: 0xc0c26ea  jal         func_309BA8
label_328184:
    if (ctx->pc == 0x328184u) {
        ctx->pc = 0x328188u;
        goto label_328188;
    }
    ctx->pc = 0x328180u;
    SET_GPR_U32(ctx, 31, 0x328188u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x328180u, 0x328188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328188u;
label_328188:
    // 0x328188: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x328188u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_32818c:
    // 0x32818c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x32818cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_328190:
    // 0x328190: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
label_328194:
    if (ctx->pc == 0x328194u) {
        ctx->pc = 0x328194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328190u;
        // 0x328194: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328198u;
        goto label_328198;
    }
    ctx->pc = 0x328190u;
    {
        const bool branch_taken_0x328190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x328194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328190u;
        // 0x328194: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328190) {
            ctx->pc = 0x328148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_328148;
        }
    }
    ctx->pc = 0x328198u;
label_328198:
    // 0x328198: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x328198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_32819c:
    // 0x32819c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x32819cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3281a0:
    // 0x3281a0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x3281a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3281a4:
    // 0x3281a4: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x3281a4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3281a8:
    // 0x3281a8: 0x12340017  beq         $s1, $s4, . + 4 + (0x17 << 2)
label_3281ac:
    if (ctx->pc == 0x3281ACu) {
        ctx->pc = 0x3281ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281A8u;
        // 0x3281ac: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281B0u;
        goto label_3281b0;
    }
    ctx->pc = 0x3281A8u;
    {
        const bool branch_taken_0x3281a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x3281ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281A8u;
        // 0x3281ac: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3281a8) {
            ctx->pc = 0x328208u;
            goto label_328208;
        }
    }
    ctx->pc = 0x3281B0u;
label_3281b0:
    // 0x3281b0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x3281b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3281b4:
    // 0x3281b4: 0x0  nop
    ctx->pc = 0x3281b4u;
    // NOP
label_3281b8:
    // 0x3281b8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3281b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3281bc:
    // 0x3281bc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3281bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3281c0:
    // 0x3281c0: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_3281c4:
    if (ctx->pc == 0x3281C4u) {
        ctx->pc = 0x3281C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281C0u;
        // 0x3281c4: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281C8u;
        goto label_3281c8;
    }
    ctx->pc = 0x3281C0u;
    {
        const bool branch_taken_0x3281c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x3281C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281C0u;
        // 0x3281c4: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3281c0) {
            ctx->pc = 0x328200u;
            goto label_328200;
        }
    }
    ctx->pc = 0x3281C8u;
label_3281c8:
    // 0x3281c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3281c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3281cc:
    // 0x3281cc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3281d0:
    if (ctx->pc == 0x3281D0u) {
        ctx->pc = 0x3281D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281CCu;
        // 0x3281d0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281D4u;
        goto label_3281d4;
    }
    ctx->pc = 0x3281CCu;
    {
        const bool branch_taken_0x3281cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3281cc) {
            ctx->pc = 0x3281D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3281CCu;
            // 0x3281d0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3281F0u;
            goto label_3281f0;
        }
    }
    ctx->pc = 0x3281D4u;
label_3281d4:
    // 0x3281d4: 0xc0c26ee  jal         func_309BB8
label_3281d8:
    if (ctx->pc == 0x3281D8u) {
        ctx->pc = 0x3281DCu;
        goto label_3281dc;
    }
    ctx->pc = 0x3281D4u;
    SET_GPR_U32(ctx, 31, 0x3281DCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3281D4u, 0x3281DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3281DCu;
label_3281dc:
    // 0x3281dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3281e0:
    if (ctx->pc == 0x3281E0u) {
        ctx->pc = 0x3281E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281DCu;
        // 0x3281e0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281E4u;
        goto label_3281e4;
    }
    ctx->pc = 0x3281DCu;
    {
        const bool branch_taken_0x3281dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3281dc) {
            ctx->pc = 0x3281E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3281DCu;
            // 0x3281e0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3281F0u;
            goto label_3281f0;
        }
    }
    ctx->pc = 0x3281E4u;
label_3281e4:
    // 0x3281e4: 0xc0c26f2  jal         func_309BC8
label_3281e8:
    if (ctx->pc == 0x3281E8u) {
        ctx->pc = 0x3281E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281E4u;
        // 0x3281e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281ECu;
        goto label_3281ec;
    }
    ctx->pc = 0x3281E4u;
    SET_GPR_U32(ctx, 31, 0x3281ECu);
    ctx->pc = 0x3281E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3281E4u;
    // 0x3281e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3281E4u, 0x3281ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3281ECu;
label_3281ec:
    // 0x3281ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3281ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3281f0:
    // 0x3281f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3281f4:
    if (ctx->pc == 0x3281F4u) {
        ctx->pc = 0x3281F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281F0u;
        // 0x3281f4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3281F8u;
        goto label_3281f8;
    }
    ctx->pc = 0x3281F0u;
    {
        const bool branch_taken_0x3281f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3281F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281F0u;
        // 0x3281f4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3281f0) {
            ctx->pc = 0x328200u;
            goto label_328200;
        }
    }
    ctx->pc = 0x3281F8u;
label_3281f8:
    // 0x3281f8: 0xc0c26ea  jal         func_309BA8
label_3281fc:
    if (ctx->pc == 0x3281FCu) {
        ctx->pc = 0x328200u;
        goto label_328200;
    }
    ctx->pc = 0x3281F8u;
    SET_GPR_U32(ctx, 31, 0x328200u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3281F8u, 0x328200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328200u;
label_328200:
    // 0x328200: 0x1634ffed  bne         $s1, $s4, . + 4 + (-0x13 << 2)
label_328204:
    if (ctx->pc == 0x328204u) {
        ctx->pc = 0x328204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328200u;
        // 0x328204: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328208u;
        goto label_328208;
    }
    ctx->pc = 0x328200u;
    {
        const bool branch_taken_0x328200 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x328204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328200u;
        // 0x328204: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328200) {
            ctx->pc = 0x3281B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3281b8;
        }
    }
    ctx->pc = 0x328208u;
label_328208:
    // 0x328208: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x328208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_32820c:
    // 0x32820c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x32820cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328210:
    // 0x328210: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x328210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_328214:
    // 0x328214: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_328218:
    if (ctx->pc == 0x328218u) {
        ctx->pc = 0x328218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328214u;
        // 0x328218: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32821Cu;
        goto label_32821c;
    }
    ctx->pc = 0x328214u;
    {
        const bool branch_taken_0x328214 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x328218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328214u;
        // 0x328218: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328214) {
            ctx->pc = 0x328254u;
            goto label_328254;
        }
    }
    ctx->pc = 0x32821Cu;
label_32821c:
    // 0x32821c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32821cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328220:
    // 0x328220: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_328224:
    if (ctx->pc == 0x328224u) {
        ctx->pc = 0x328224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328220u;
        // 0x328224: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328228u;
        goto label_328228;
    }
    ctx->pc = 0x328220u;
    {
        const bool branch_taken_0x328220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328220) {
            ctx->pc = 0x328224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328220u;
            // 0x328224: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328244u;
            goto label_328244;
        }
    }
    ctx->pc = 0x328228u;
label_328228:
    // 0x328228: 0xc0c26ee  jal         func_309BB8
label_32822c:
    if (ctx->pc == 0x32822Cu) {
        ctx->pc = 0x328230u;
        goto label_328230;
    }
    ctx->pc = 0x328228u;
    SET_GPR_U32(ctx, 31, 0x328230u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328228u, 0x328230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328230u;
label_328230:
    // 0x328230: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_328234:
    if (ctx->pc == 0x328234u) {
        ctx->pc = 0x328234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328230u;
        // 0x328234: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328238u;
        goto label_328238;
    }
    ctx->pc = 0x328230u;
    {
        const bool branch_taken_0x328230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328230) {
            ctx->pc = 0x328234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328230u;
            // 0x328234: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328244u;
            goto label_328244;
        }
    }
    ctx->pc = 0x328238u;
label_328238:
    // 0x328238: 0xc0c26f2  jal         func_309BC8
label_32823c:
    if (ctx->pc == 0x32823Cu) {
        ctx->pc = 0x32823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328238u;
        // 0x32823c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328240u;
        goto label_328240;
    }
    ctx->pc = 0x328238u;
    SET_GPR_U32(ctx, 31, 0x328240u);
    ctx->pc = 0x32823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328238u;
    // 0x32823c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x328238u, 0x328240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328240u;
label_328240:
    // 0x328240: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x328240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_328244:
    // 0x328244: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_328248:
    if (ctx->pc == 0x328248u) {
        ctx->pc = 0x328248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328244u;
        // 0x328248: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32824Cu;
        goto label_32824c;
    }
    ctx->pc = 0x328244u;
    {
        const bool branch_taken_0x328244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x328248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328244u;
        // 0x328248: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328244) {
            ctx->pc = 0x328254u;
            goto label_328254;
        }
    }
    ctx->pc = 0x32824Cu;
label_32824c:
    // 0x32824c: 0xc0c26ea  jal         func_309BA8
label_328250:
    if (ctx->pc == 0x328250u) {
        ctx->pc = 0x328254u;
        goto label_328254;
    }
    ctx->pc = 0x32824Cu;
    SET_GPR_U32(ctx, 31, 0x328254u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32824Cu, 0x328254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328254u;
label_328254:
    // 0x328254: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x328254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_328258:
    // 0x328258: 0x508000a4  beql        $a0, $zero, . + 4 + (0xA4 << 2)
label_32825c:
    if (ctx->pc == 0x32825Cu) {
        ctx->pc = 0x32825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328258u;
        // 0x32825c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328260u;
        goto label_328260;
    }
    ctx->pc = 0x328258u;
    {
        const bool branch_taken_0x328258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328258) {
            ctx->pc = 0x32825Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328258u;
            // 0x32825c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x328260u;
label_328260:
    // 0x328260: 0xc0c26ee  jal         func_309BB8
label_328264:
    if (ctx->pc == 0x328264u) {
        ctx->pc = 0x328268u;
        goto label_328268;
    }
    ctx->pc = 0x328260u;
    SET_GPR_U32(ctx, 31, 0x328268u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328260u, 0x328268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328268u;
label_328268:
    // 0x328268: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
label_32826c:
    if (ctx->pc == 0x32826Cu) {
        ctx->pc = 0x32826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328268u;
        // 0x32826c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328270u;
        goto label_328270;
    }
    ctx->pc = 0x328268u;
    {
        const bool branch_taken_0x328268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328268) {
            ctx->pc = 0x32826Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328268u;
            // 0x32826c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x328270u;
label_328270:
    // 0x328270: 0xc0c26f2  jal         func_309BC8
label_328274:
    if (ctx->pc == 0x328274u) {
        ctx->pc = 0x328274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328270u;
        // 0x328274: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328278u;
        goto label_328278;
    }
    ctx->pc = 0x328270u;
    SET_GPR_U32(ctx, 31, 0x328278u);
    ctx->pc = 0x328274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328270u;
    // 0x328274: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x328270u, 0x328278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328278u;
label_328278:
    // 0x328278: 0x1000009c  b           . + 4 + (0x9C << 2)
label_32827c:
    if (ctx->pc == 0x32827Cu) {
        ctx->pc = 0x32827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328278u;
        // 0x32827c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328280u;
        goto label_328280;
    }
    ctx->pc = 0x328278u;
    {
        const bool branch_taken_0x328278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328278u;
        // 0x32827c: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328278) {
            ctx->pc = 0x3284ECu;
            goto label_3284ec;
        }
    }
    ctx->pc = 0x328280u;
label_328280:
    // 0x328280: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x328280u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_328284:
    // 0x328284: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x328284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_328288:
    // 0x328288: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x328288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_32828c:
    // 0x32828c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x32828cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_328290:
    // 0x328290: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x328290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_328294:
    // 0x328294: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x328294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_328298:
    // 0x328298: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x328298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_32829c:
    // 0x32829c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x32829cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3282a0:
    // 0x3282a0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x3282a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_3282a4:
    // 0x3282a4: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x3282a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_3282a8:
    // 0x3282a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3282a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_3282ac:
    // 0x3282ac: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x3282acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_3282b0:
    // 0x3282b0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x3282b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_3282b4:
    // 0x3282b4: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x3282b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_3282b8:
    // 0x3282b8: 0x2e2980b  movn        $s3, $s7, $v0
    ctx->pc = 0x3282b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 23));
label_3282bc:
    // 0x3282bc: 0xd3182a  slt         $v1, $a2, $s3
    ctx->pc = 0x3282bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_3282c0:
    // 0x3282c0: 0x1060007b  beqz        $v1, . + 4 + (0x7B << 2)
label_3282c4:
    if (ctx->pc == 0x3282C4u) {
        ctx->pc = 0x3282C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282C0u;
        // 0x3282c4: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3282C8u;
        goto label_3282c8;
    }
    ctx->pc = 0x3282C0u;
    {
        const bool branch_taken_0x3282c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3282C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282C0u;
        // 0x3282c4: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3282c0) {
            ctx->pc = 0x3284B0u;
            goto label_3284b0;
        }
    }
    ctx->pc = 0x3282C8u;
label_3282c8:
    // 0x3282c8: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x3282c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_3282cc:
    // 0x3282cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3282d0:
    if (ctx->pc == 0x3282D0u) {
        ctx->pc = 0x3282D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282CCu;
        // 0x3282d0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3282D4u;
        goto label_3282d4;
    }
    ctx->pc = 0x3282CCu;
    {
        const bool branch_taken_0x3282cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3282D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282CCu;
        // 0x3282d0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3282cc) {
            ctx->pc = 0x3282DCu;
            goto label_3282dc;
        }
    }
    ctx->pc = 0x3282D4u;
label_3282d4:
    // 0x3282d4: 0x10000076  b           . + 4 + (0x76 << 2)
label_3282d8:
    if (ctx->pc == 0x3282D8u) {
        ctx->pc = 0x3282D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282D4u;
        // 0x3282d8: 0xaed30004  sw          $s3, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3282DCu;
        goto label_3282dc;
    }
    ctx->pc = 0x3282D4u;
    {
        const bool branch_taken_0x3282d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3282D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282D4u;
        // 0x3282d8: 0xaed30004  sw          $s3, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3282d4) {
            ctx->pc = 0x3284B0u;
            goto label_3284b0;
        }
    }
    ctx->pc = 0x3282DCu;
label_3282dc:
    // 0x3282dc: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x3282dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3282e0:
    // 0x3282e0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3282e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3282e4:
    // 0x3282e4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x3282e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3282e8:
    // 0x3282e8: 0x26c3000c  addiu       $v1, $s6, 0xC
    ctx->pc = 0x3282e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
label_3282ec:
    // 0x3282ec: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x3282ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3282f0:
    // 0x3282f0: 0x40f809  jalr        $v0
label_3282f4:
    if (ctx->pc == 0x3282F4u) {
        ctx->pc = 0x3282F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282F0u;
        // 0x3282f4: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3282F8u;
        goto label_3282f8;
    }
    ctx->pc = 0x3282F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3282F8u);
        ctx->pc = 0x3282F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282F0u;
        // 0x3282f4: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3282F0u, 0x3282F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3282F8u;
label_3282f8:
    // 0x3282f8: 0x24570010  addiu       $s7, $v0, 0x10
    ctx->pc = 0x3282f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_3282fc:
    // 0x3282fc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x3282fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_328300:
    // 0x328300: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x328300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_328304:
    // 0x328304: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x328304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_328308:
    // 0x328308: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
label_32830c:
    if (ctx->pc == 0x32830Cu) {
        ctx->pc = 0x32830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328308u;
        // 0x32830c: 0x2e0182d  daddu       $v1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328310u;
        goto label_328310;
    }
    ctx->pc = 0x328308u;
    {
        const bool branch_taken_0x328308 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x32830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328308u;
        // 0x32830c: 0x2e0182d  daddu       $v1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328308) {
            ctx->pc = 0x32832Cu;
            goto label_32832c;
        }
    }
    ctx->pc = 0x328310u;
label_328310:
    // 0x328310: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x328310u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_328314:
    // 0x328314: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x328314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_328318:
    // 0x328318: 0x0  nop
    ctx->pc = 0x328318u;
    // NOP
label_32831c:
    // 0x32831c: 0x0  nop
    ctx->pc = 0x32831cu;
    // NOP
label_328320:
    // 0x328320: 0x0  nop
    ctx->pc = 0x328320u;
    // NOP
label_328324:
    // 0x328324: 0x1482fffa  bne         $a0, $v0, . + 4 + (-0x6 << 2)
label_328328:
    if (ctx->pc == 0x328328u) {
        ctx->pc = 0x328328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328324u;
        // 0x328328: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32832Cu;
        goto label_32832c;
    }
    ctx->pc = 0x328324u;
    {
        const bool branch_taken_0x328324 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x328328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328324u;
        // 0x328328: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328324) {
            ctx->pc = 0x328310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_328310;
        }
    }
    ctx->pc = 0x32832Cu;
label_32832c:
    // 0x32832c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x32832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_328330:
    // 0x328330: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x328330u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_328334:
    // 0x328334: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x328334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_328338:
    // 0x328338: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x328338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_32833c:
    // 0x32833c: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x32833cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_328340:
    // 0x328340: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x328340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_328344:
    // 0x328344: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x328344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_328348:
    // 0x328348: 0x12340017  beq         $s1, $s4, . + 4 + (0x17 << 2)
label_32834c:
    if (ctx->pc == 0x32834Cu) {
        ctx->pc = 0x32834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328348u;
        // 0x32834c: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328350u;
        goto label_328350;
    }
    ctx->pc = 0x328348u;
    {
        const bool branch_taken_0x328348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x32834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328348u;
        // 0x32834c: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328348) {
            ctx->pc = 0x3283A8u;
            goto label_3283a8;
        }
    }
    ctx->pc = 0x328350u;
label_328350:
    // 0x328350: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x328350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_328354:
    // 0x328354: 0x0  nop
    ctx->pc = 0x328354u;
    // NOP
label_328358:
    // 0x328358: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x328358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32835c:
    // 0x32835c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32835cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_328360:
    // 0x328360: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_328364:
    if (ctx->pc == 0x328364u) {
        ctx->pc = 0x328364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328360u;
        // 0x328364: 0x26150004  addiu       $s5, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328368u;
        goto label_328368;
    }
    ctx->pc = 0x328360u;
    {
        const bool branch_taken_0x328360 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x328364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328360u;
        // 0x328364: 0x26150004  addiu       $s5, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328360) {
            ctx->pc = 0x3283A0u;
            goto label_3283a0;
        }
    }
    ctx->pc = 0x328368u;
label_328368:
    // 0x328368: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32836c:
    // 0x32836c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_328370:
    if (ctx->pc == 0x328370u) {
        ctx->pc = 0x328370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32836Cu;
        // 0x328370: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328374u;
        goto label_328374;
    }
    ctx->pc = 0x32836Cu;
    {
        const bool branch_taken_0x32836c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32836c) {
            ctx->pc = 0x328370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32836Cu;
            // 0x328370: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328390u;
            goto label_328390;
        }
    }
    ctx->pc = 0x328374u;
label_328374:
    // 0x328374: 0xc0c26ee  jal         func_309BB8
label_328378:
    if (ctx->pc == 0x328378u) {
        ctx->pc = 0x32837Cu;
        goto label_32837c;
    }
    ctx->pc = 0x328374u;
    SET_GPR_U32(ctx, 31, 0x32837Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328374u, 0x32837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32837Cu;
label_32837c:
    // 0x32837c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_328380:
    if (ctx->pc == 0x328380u) {
        ctx->pc = 0x328380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32837Cu;
        // 0x328380: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328384u;
        goto label_328384;
    }
    ctx->pc = 0x32837Cu;
    {
        const bool branch_taken_0x32837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32837c) {
            ctx->pc = 0x328380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32837Cu;
            // 0x328380: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328390u;
            goto label_328390;
        }
    }
    ctx->pc = 0x328384u;
label_328384:
    // 0x328384: 0xc0c26f2  jal         func_309BC8
label_328388:
    if (ctx->pc == 0x328388u) {
        ctx->pc = 0x328388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328384u;
        // 0x328388: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32838Cu;
        goto label_32838c;
    }
    ctx->pc = 0x328384u;
    SET_GPR_U32(ctx, 31, 0x32838Cu);
    ctx->pc = 0x328388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328384u;
    // 0x328388: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x328384u, 0x32838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32838Cu;
label_32838c:
    // 0x32838c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x32838cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_328390:
    // 0x328390: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_328394:
    if (ctx->pc == 0x328394u) {
        ctx->pc = 0x328394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328390u;
        // 0x328394: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328398u;
        goto label_328398;
    }
    ctx->pc = 0x328390u;
    {
        const bool branch_taken_0x328390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x328394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328390u;
        // 0x328394: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328390) {
            ctx->pc = 0x3283A0u;
            goto label_3283a0;
        }
    }
    ctx->pc = 0x328398u;
label_328398:
    // 0x328398: 0xc0c26ea  jal         func_309BA8
label_32839c:
    if (ctx->pc == 0x32839Cu) {
        ctx->pc = 0x3283A0u;
        goto label_3283a0;
    }
    ctx->pc = 0x328398u;
    SET_GPR_U32(ctx, 31, 0x3283A0u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x328398u, 0x3283A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3283A0u;
label_3283a0:
    // 0x3283a0: 0x5634ffed  bnel        $s1, $s4, . + 4 + (-0x13 << 2)
label_3283a4:
    if (ctx->pc == 0x3283A4u) {
        ctx->pc = 0x3283A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283A0u;
        // 0x3283a4: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283A8u;
        goto label_3283a8;
    }
    ctx->pc = 0x3283A0u;
    {
        const bool branch_taken_0x3283a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x3283a0) {
            ctx->pc = 0x3283A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3283A0u;
            // 0x3283a4: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_328358;
        }
    }
    ctx->pc = 0x3283A8u;
label_3283a8:
    // 0x3283a8: 0xaed30004  sw          $s3, 0x4($s6)
    ctx->pc = 0x3283a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 19));
label_3283ac:
    // 0x3283ac: 0x8ed10008  lw          $s1, 0x8($s6)
    ctx->pc = 0x3283acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_3283b0:
    // 0x3283b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3283b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3283b4:
    // 0x3283b4: 0x52240021  beql        $s1, $a0, . + 4 + (0x21 << 2)
label_3283b8:
    if (ctx->pc == 0x3283B8u) {
        ctx->pc = 0x3283B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283B4u;
        // 0x3283b8: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283BCu;
        goto label_3283bc;
    }
    ctx->pc = 0x3283B4u;
    {
        const bool branch_taken_0x3283b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x3283b4) {
            ctx->pc = 0x3283B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3283B4u;
            // 0x3283b8: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32843Cu;
            goto label_32843c;
        }
    }
    ctx->pc = 0x3283BCu;
label_3283bc:
    // 0x3283bc: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
label_3283c0:
    if (ctx->pc == 0x3283C0u) {
        ctx->pc = 0x3283C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283BCu;
        // 0x3283c0: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283C4u;
        goto label_3283c4;
    }
    ctx->pc = 0x3283BCu;
    {
        const bool branch_taken_0x3283bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3283bc) {
            ctx->pc = 0x3283C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3283BCu;
            // 0x3283c0: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3283E0u;
            goto label_3283e0;
        }
    }
    ctx->pc = 0x3283C4u;
label_3283c4:
    // 0x3283c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3283c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3283c8:
    // 0x3283c8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3283c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3283cc:
    // 0x3283cc: 0x40f809  jalr        $v0
label_3283d0:
    if (ctx->pc == 0x3283D0u) {
        ctx->pc = 0x3283D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283CCu;
        // 0x3283d0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283D4u;
        goto label_3283d4;
    }
    ctx->pc = 0x3283CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3283D4u);
        ctx->pc = 0x3283D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283CCu;
        // 0x3283d0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3283CCu, 0x3283D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3283D4u;
label_3283d4:
    // 0x3283d4: 0x10000018  b           . + 4 + (0x18 << 2)
label_3283d8:
    if (ctx->pc == 0x3283D8u) {
        ctx->pc = 0x3283D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283D4u;
        // 0x3283d8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283DCu;
        goto label_3283dc;
    }
    ctx->pc = 0x3283D4u;
    {
        const bool branch_taken_0x3283d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3283D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283D4u;
        // 0x3283d8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3283d4) {
            ctx->pc = 0x328438u;
            goto label_328438;
        }
    }
    ctx->pc = 0x3283DCu;
label_3283dc:
    // 0x3283dc: 0x0  nop
    ctx->pc = 0x3283dcu;
    // NOP
label_3283e0:
    // 0x3283e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3283e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3283e4:
    // 0x3283e4: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3283e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3283e8:
    // 0x3283e8: 0x1230000e  beq         $s1, $s0, . + 4 + (0xE << 2)
label_3283ec:
    if (ctx->pc == 0x3283ECu) {
        ctx->pc = 0x3283ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283E8u;
        // 0x3283ec: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3283F0u;
        goto label_3283f0;
    }
    ctx->pc = 0x3283E8u;
    {
        const bool branch_taken_0x3283e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x3283ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3283E8u;
        // 0x3283ec: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3283e8) {
            ctx->pc = 0x328424u;
            goto label_328424;
        }
    }
    ctx->pc = 0x3283F0u;
label_3283f0:
    // 0x3283f0: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x3283f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_3283f4:
    // 0x3283f4: 0x0  nop
    ctx->pc = 0x3283f4u;
    // NOP
label_3283f8:
    // 0x3283f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3283f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3283fc:
    // 0x3283fc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_328400:
    if (ctx->pc == 0x328400u) {
        ctx->pc = 0x328404u;
        goto label_328404;
    }
    ctx->pc = 0x3283FCu;
    {
        const bool branch_taken_0x3283fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3283fc) {
            ctx->pc = 0x32841Cu;
            goto label_32841c;
        }
    }
    ctx->pc = 0x328404u;
label_328404:
    // 0x328404: 0xc0c26ee  jal         func_309BB8
label_328408:
    if (ctx->pc == 0x328408u) {
        ctx->pc = 0x32840Cu;
        goto label_32840c;
    }
    ctx->pc = 0x328404u;
    SET_GPR_U32(ctx, 31, 0x32840Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328404u, 0x32840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32840Cu;
label_32840c:
    // 0x32840c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_328410:
    if (ctx->pc == 0x328410u) {
        ctx->pc = 0x328414u;
        goto label_328414;
    }
    ctx->pc = 0x32840Cu;
    {
        const bool branch_taken_0x32840c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32840c) {
            ctx->pc = 0x32841Cu;
            goto label_32841c;
        }
    }
    ctx->pc = 0x328414u;
label_328414:
    // 0x328414: 0xc0c26f2  jal         func_309BC8
label_328418:
    if (ctx->pc == 0x328418u) {
        ctx->pc = 0x328418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328414u;
        // 0x328418: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32841Cu;
        goto label_32841c;
    }
    ctx->pc = 0x328414u;
    SET_GPR_U32(ctx, 31, 0x32841Cu);
    ctx->pc = 0x328418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328414u;
    // 0x328418: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x328414u, 0x32841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32841Cu;
label_32841c:
    // 0x32841c: 0x1630fff6  bne         $s1, $s0, . + 4 + (-0xA << 2)
label_328420:
    if (ctx->pc == 0x328420u) {
        ctx->pc = 0x328420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32841Cu;
        // 0x328420: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328424u;
        goto label_328424;
    }
    ctx->pc = 0x32841Cu;
    {
        const bool branch_taken_0x32841c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x328420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32841Cu;
        // 0x328420: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32841c) {
            ctx->pc = 0x3283F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3283f8;
        }
    }
    ctx->pc = 0x328424u;
label_328424:
    // 0x328424: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x328424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_328428:
    // 0x328428: 0x24833058  addiu       $v1, $a0, 0x3058
    ctx->pc = 0x328428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
label_32842c:
    // 0x32842c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32842cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_328430:
    // 0x328430: 0x40f809  jalr        $v0
label_328434:
    if (ctx->pc == 0x328434u) {
        ctx->pc = 0x328434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328430u;
        // 0x328434: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328438u;
        goto label_328438;
    }
    ctx->pc = 0x328430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328438u);
        ctx->pc = 0x328434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328430u;
        // 0x328434: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328430u, 0x328438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328438u;
label_328438:
    // 0x328438: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x328438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_32843c:
    // 0x32843c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x32843cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328440:
    // 0x328440: 0xaed70008  sw          $s7, 0x8($s6)
    ctx->pc = 0x328440u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
label_328444:
    // 0x328444: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x328444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_328448:
    // 0x328448: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x328448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_32844c:
    // 0x32844c: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_328450:
    if (ctx->pc == 0x328450u) {
        ctx->pc = 0x328450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32844Cu;
        // 0x328450: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328454u;
        goto label_328454;
    }
    ctx->pc = 0x32844Cu;
    {
        const bool branch_taken_0x32844c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x328450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32844Cu;
        // 0x328450: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32844c) {
            ctx->pc = 0x32848Cu;
            goto label_32848c;
        }
    }
    ctx->pc = 0x328454u;
label_328454:
    // 0x328454: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328458:
    // 0x328458: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_32845c:
    if (ctx->pc == 0x32845Cu) {
        ctx->pc = 0x32845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328458u;
        // 0x32845c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328460u;
        goto label_328460;
    }
    ctx->pc = 0x328458u;
    {
        const bool branch_taken_0x328458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328458) {
            ctx->pc = 0x32845Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328458u;
            // 0x32845c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32847Cu;
            goto label_32847c;
        }
    }
    ctx->pc = 0x328460u;
label_328460:
    // 0x328460: 0xc0c26ee  jal         func_309BB8
label_328464:
    if (ctx->pc == 0x328464u) {
        ctx->pc = 0x328468u;
        goto label_328468;
    }
    ctx->pc = 0x328460u;
    SET_GPR_U32(ctx, 31, 0x328468u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328460u, 0x328468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328468u;
label_328468:
    // 0x328468: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_32846c:
    if (ctx->pc == 0x32846Cu) {
        ctx->pc = 0x32846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328468u;
        // 0x32846c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328470u;
        goto label_328470;
    }
    ctx->pc = 0x328468u;
    {
        const bool branch_taken_0x328468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328468) {
            ctx->pc = 0x32846Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328468u;
            // 0x32846c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32847Cu;
            goto label_32847c;
        }
    }
    ctx->pc = 0x328470u;
label_328470:
    // 0x328470: 0xc0c26f2  jal         func_309BC8
label_328474:
    if (ctx->pc == 0x328474u) {
        ctx->pc = 0x328474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328470u;
        // 0x328474: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328478u;
        goto label_328478;
    }
    ctx->pc = 0x328470u;
    SET_GPR_U32(ctx, 31, 0x328478u);
    ctx->pc = 0x328474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328470u;
    // 0x328474: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x328470u, 0x328478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328478u;
label_328478:
    // 0x328478: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x328478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_32847c:
    // 0x32847c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_328480:
    if (ctx->pc == 0x328480u) {
        ctx->pc = 0x328480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32847Cu;
        // 0x328480: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328484u;
        goto label_328484;
    }
    ctx->pc = 0x32847Cu;
    {
        const bool branch_taken_0x32847c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x328480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32847Cu;
        // 0x328480: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32847c) {
            ctx->pc = 0x32848Cu;
            goto label_32848c;
        }
    }
    ctx->pc = 0x328484u;
label_328484:
    // 0x328484: 0xc0c26ea  jal         func_309BA8
label_328488:
    if (ctx->pc == 0x328488u) {
        ctx->pc = 0x32848Cu;
        goto label_32848c;
    }
    ctx->pc = 0x328484u;
    SET_GPR_U32(ctx, 31, 0x32848Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x328484u, 0x32848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32848Cu;
label_32848c:
    // 0x32848c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x32848cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_328490:
    // 0x328490: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_328494:
    if (ctx->pc == 0x328494u) {
        ctx->pc = 0x328494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328490u;
        // 0x328494: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328498u;
        goto label_328498;
    }
    ctx->pc = 0x328490u;
    {
        const bool branch_taken_0x328490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x328490) {
            ctx->pc = 0x328494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328490u;
            // 0x328494: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284B4u;
            goto label_3284b4;
        }
    }
    ctx->pc = 0x328498u;
label_328498:
    // 0x328498: 0xc0c26ee  jal         func_309BB8
label_32849c:
    if (ctx->pc == 0x32849Cu) {
        ctx->pc = 0x3284A0u;
        goto label_3284a0;
    }
    ctx->pc = 0x328498u;
    SET_GPR_U32(ctx, 31, 0x3284A0u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x328498u, 0x3284A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284A0u;
label_3284a0:
    // 0x3284a0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3284a4:
    if (ctx->pc == 0x3284A4u) {
        ctx->pc = 0x3284A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3284A0u;
        // 0x3284a4: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3284A8u;
        goto label_3284a8;
    }
    ctx->pc = 0x3284A0u;
    {
        const bool branch_taken_0x3284a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3284a0) {
            ctx->pc = 0x3284A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3284A0u;
            // 0x3284a4: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3284B4u;
            goto label_3284b4;
        }
    }
    ctx->pc = 0x3284A8u;
label_3284a8:
    // 0x3284a8: 0xc0c26f2  jal         func_309BC8
label_3284ac:
    if (ctx->pc == 0x3284ACu) {
        ctx->pc = 0x3284ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3284A8u;
        // 0x3284ac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3284B0u;
        goto label_3284b0;
    }
    ctx->pc = 0x3284A8u;
    SET_GPR_U32(ctx, 31, 0x3284B0u);
    ctx->pc = 0x3284ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284A8u;
    // 0x3284ac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3284A8u, 0x3284B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3284B0u;
label_3284b0:
    // 0x3284b0: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x3284b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_3284b4:
    // 0x3284b4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3284b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3284b8:
    // 0x3284b8: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x3284b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_3284bc:
    // 0x3284bc: 0x8ec80008  lw          $t0, 0x8($s6)
    ctx->pc = 0x3284bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_3284c0:
    // 0x3284c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3284c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3284c4:
    // 0x3284c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3284c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3284c8:
    // 0x3284c8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x3284c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_3284cc:
    // 0x3284cc: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x3284ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_3284d0:
    // 0x3284d0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3284d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_3284d4:
    // 0x3284d4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x3284d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3284d8:
    // 0x3284d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3284d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3284dc:
    // 0x3284dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3284dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3284e0:
    // 0x3284e0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3284e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3284e4:
    // 0x3284e4: 0xc0c9fea  jal         func_327FA8
label_3284e8:
    if (ctx->pc == 0x3284E8u) {
        ctx->pc = 0x3284E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3284E4u;
        // 0x3284e8: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3284ECu;
        goto label_3284ec;
    }
    ctx->pc = 0x3284E4u;
    SET_GPR_U32(ctx, 31, 0x3284ECu);
    ctx->pc = 0x3284E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284E4u;
    // 0x3284e8: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327FA8u;
    goto label_327fa8;
    ctx->pc = 0x3284ECu;
label_3284ec:
    // 0x3284ec: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3284ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3284f0:
    // 0x3284f0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3284f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3284f4:
    // 0x3284f4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3284f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3284f8:
    // 0x3284f8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x3284f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3284fc:
    // 0x3284fc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x3284fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_328500:
    // 0x328500: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x328500u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_328504:
    // 0x328504: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x328504u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_328508:
    // 0x328508: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x328508u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32850c:
    // 0x32850c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x32850cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_328510:
    // 0x328510: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x328510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_328514:
    // 0x328514: 0x3e00008  jr          $ra
label_328518:
    if (ctx->pc == 0x328518u) {
        ctx->pc = 0x328518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328514u;
        // 0x328518: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32851Cu;
        goto label_32851c;
    }
    ctx->pc = 0x328514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328514u;
        // 0x328518: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32851Cu;
label_32851c:
    // 0x32851c: 0x0  nop
    ctx->pc = 0x32851cu;
    // NOP
label_328520:
    // 0x328520: 0x3e00008  jr          $ra
label_328524:
    if (ctx->pc == 0x328524u) {
        ctx->pc = 0x328528u;
        goto label_328528;
    }
    ctx->pc = 0x328520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328528u;
label_328528:
    // 0x328528: 0x3e00008  jr          $ra
label_32852c:
    if (ctx->pc == 0x32852Cu) {
        ctx->pc = 0x328530u;
        goto label_328530;
    }
    ctx->pc = 0x328528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328530u;
label_328530:
    // 0x328530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_328534:
    // 0x328534: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328538:
    // 0x328538: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32853c:
    // 0x32853c: 0x244271a8  addiu       $v0, $v0, 0x71A8
    ctx->pc = 0x32853cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29096));
label_328540:
    // 0x328540: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_328544:
    // 0x328544: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328548:
    // 0x328548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32854c:
    // 0x32854c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32854cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328550:
    // 0x328550: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_328554:
    // 0x328554: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x328554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_328558:
    // 0x328558: 0xc0c4480  jal         func_311200
label_32855c:
    if (ctx->pc == 0x32855Cu) {
        ctx->pc = 0x32855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328558u;
        // 0x32855c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328560u;
        goto label_328560;
    }
    ctx->pc = 0x328558u;
    SET_GPR_U32(ctx, 31, 0x328560u);
    ctx->pc = 0x32855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328558u;
    // 0x32855c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328558u, 0x328560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328560u;
label_328560:
    // 0x328560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328564:
    // 0x328564: 0xc0ca372  jal         func_328DC8
label_328568:
    if (ctx->pc == 0x328568u) {
        ctx->pc = 0x328568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328564u;
        // 0x328568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32856Cu;
        goto label_32856c;
    }
    ctx->pc = 0x328564u;
    SET_GPR_U32(ctx, 31, 0x32856Cu);
    ctx->pc = 0x328568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328564u;
    // 0x328568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328564u, 0x32856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32856Cu;
label_32856c:
    // 0x32856c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32856cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328570:
    // 0x328570: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_328574:
    if (ctx->pc == 0x328574u) {
        ctx->pc = 0x328574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328570u;
        // 0x328574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328578u;
        goto label_328578;
    }
    ctx->pc = 0x328570u;
    {
        const bool branch_taken_0x328570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328570u;
        // 0x328574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328570) {
            ctx->pc = 0x328580u;
            goto label_328580;
        }
    }
    ctx->pc = 0x328578u;
label_328578:
    // 0x328578: 0xc0b615a  jal         func_2D8568
label_32857c:
    if (ctx->pc == 0x32857Cu) {
        ctx->pc = 0x32857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328578u;
        // 0x32857c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328580u;
        goto label_328580;
    }
    ctx->pc = 0x328578u;
    SET_GPR_U32(ctx, 31, 0x328580u);
    ctx->pc = 0x32857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328578u;
    // 0x32857c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328578u, 0x328580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328580u;
label_328580:
    // 0x328580: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328584:
    // 0x328584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328588:
    // 0x328588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32858c:
    // 0x32858c: 0x3e00008  jr          $ra
label_328590:
    if (ctx->pc == 0x328590u) {
        ctx->pc = 0x328590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32858Cu;
        // 0x328590: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328594u;
        goto label_328594;
    }
    ctx->pc = 0x32858Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32858Cu;
        // 0x328590: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32858Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328594u;
label_328594:
    // 0x328594: 0x0  nop
    ctx->pc = 0x328594u;
    // NOP
label_328598:
    // 0x328598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32859c:
    // 0x32859c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3285a0:
    // 0x3285a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3285a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3285a4:
    // 0x3285a4: 0x24427120  addiu       $v0, $v0, 0x7120
    ctx->pc = 0x3285a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
label_3285a8:
    // 0x3285a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3285a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3285ac:
    // 0x3285ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3285acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3285b0:
    // 0x3285b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3285b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3285b4:
    // 0x3285b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3285b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3285b8:
    // 0x3285b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3285b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3285bc:
    // 0x3285bc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3285bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3285c0:
    // 0x3285c0: 0xc0c4480  jal         func_311200
label_3285c4:
    if (ctx->pc == 0x3285C4u) {
        ctx->pc = 0x3285C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285C0u;
        // 0x3285c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3285C8u;
        goto label_3285c8;
    }
    ctx->pc = 0x3285C0u;
    SET_GPR_U32(ctx, 31, 0x3285C8u);
    ctx->pc = 0x3285C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285C0u;
    // 0x3285c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3285C0u, 0x3285C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285C8u;
label_3285c8:
    // 0x3285c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3285c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3285cc:
    // 0x3285cc: 0xc0ca372  jal         func_328DC8
label_3285d0:
    if (ctx->pc == 0x3285D0u) {
        ctx->pc = 0x3285D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285CCu;
        // 0x3285d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3285D4u;
        goto label_3285d4;
    }
    ctx->pc = 0x3285CCu;
    SET_GPR_U32(ctx, 31, 0x3285D4u);
    ctx->pc = 0x3285D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285CCu;
    // 0x3285d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3285CCu, 0x3285D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285D4u;
label_3285d4:
    // 0x3285d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3285d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3285d8:
    // 0x3285d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3285dc:
    if (ctx->pc == 0x3285DCu) {
        ctx->pc = 0x3285DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285D8u;
        // 0x3285dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3285E0u;
        goto label_3285e0;
    }
    ctx->pc = 0x3285D8u;
    {
        const bool branch_taken_0x3285d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3285DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285D8u;
        // 0x3285dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3285d8) {
            ctx->pc = 0x3285E8u;
            goto label_3285e8;
        }
    }
    ctx->pc = 0x3285E0u;
label_3285e0:
    // 0x3285e0: 0xc0b615a  jal         func_2D8568
label_3285e4:
    if (ctx->pc == 0x3285E4u) {
        ctx->pc = 0x3285E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285E0u;
        // 0x3285e4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3285E8u;
        goto label_3285e8;
    }
    ctx->pc = 0x3285E0u;
    SET_GPR_U32(ctx, 31, 0x3285E8u);
    ctx->pc = 0x3285E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285E0u;
    // 0x3285e4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3285E0u, 0x3285E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285E8u;
label_3285e8:
    // 0x3285e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3285e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3285ec:
    // 0x3285ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3285ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3285f0:
    // 0x3285f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3285f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3285f4:
    // 0x3285f4: 0x3e00008  jr          $ra
label_3285f8:
    if (ctx->pc == 0x3285F8u) {
        ctx->pc = 0x3285F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285F4u;
        // 0x3285f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3285FCu;
        goto label_3285fc;
    }
    ctx->pc = 0x3285F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3285F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285F4u;
        // 0x3285f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3285F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3285FCu;
label_3285fc:
    // 0x3285fc: 0x0  nop
    ctx->pc = 0x3285fcu;
    // NOP
label_328600:
    // 0x328600: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x328600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_328604:
    // 0x328604: 0x0  nop
    ctx->pc = 0x328604u;
    // NOP
label_328608:
    // 0x328608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32860c:
    // 0x32860c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32860cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_328610:
    // 0x328610: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_328614:
    // 0x328614: 0x24426f88  addiu       $v0, $v0, 0x6F88
    ctx->pc = 0x328614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28552));
label_328618:
    // 0x328618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32861c:
    // 0x32861c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32861cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_328620:
    // 0x328620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328624:
    // 0x328624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328628:
    // 0x328628: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_32862c:
    // 0x32862c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x32862cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_328630:
    // 0x328630: 0xc0c4480  jal         func_311200
label_328634:
    if (ctx->pc == 0x328634u) {
        ctx->pc = 0x328634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328630u;
        // 0x328634: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328638u;
        goto label_328638;
    }
    ctx->pc = 0x328630u;
    SET_GPR_U32(ctx, 31, 0x328638u);
    ctx->pc = 0x328634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328630u;
    // 0x328634: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328630u, 0x328638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328638u;
label_328638:
    // 0x328638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32863c:
    // 0x32863c: 0xc0ca372  jal         func_328DC8
label_328640:
    if (ctx->pc == 0x328640u) {
        ctx->pc = 0x328640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32863Cu;
        // 0x328640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328644u;
        goto label_328644;
    }
    ctx->pc = 0x32863Cu;
    SET_GPR_U32(ctx, 31, 0x328644u);
    ctx->pc = 0x328640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32863Cu;
    // 0x328640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x32863Cu, 0x328644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328644u;
label_328644:
    // 0x328644: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328648:
    // 0x328648: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_32864c:
    if (ctx->pc == 0x32864Cu) {
        ctx->pc = 0x32864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328648u;
        // 0x32864c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328650u;
        goto label_328650;
    }
    ctx->pc = 0x328648u;
    {
        const bool branch_taken_0x328648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328648u;
        // 0x32864c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328648) {
            ctx->pc = 0x328658u;
            goto label_328658;
        }
    }
    ctx->pc = 0x328650u;
label_328650:
    // 0x328650: 0xc0b615a  jal         func_2D8568
label_328654:
    if (ctx->pc == 0x328654u) {
        ctx->pc = 0x328654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328650u;
        // 0x328654: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328658u;
        goto label_328658;
    }
    ctx->pc = 0x328650u;
    SET_GPR_U32(ctx, 31, 0x328658u);
    ctx->pc = 0x328654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328650u;
    // 0x328654: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328650u, 0x328658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328658u;
label_328658:
    // 0x328658: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32865c:
    // 0x32865c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32865cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328660:
    // 0x328660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328664:
    // 0x328664: 0x3e00008  jr          $ra
label_328668:
    if (ctx->pc == 0x328668u) {
        ctx->pc = 0x328668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328664u;
        // 0x328668: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32866Cu;
        goto label_32866c;
    }
    ctx->pc = 0x328664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328664u;
        // 0x328668: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32866Cu;
label_32866c:
    // 0x32866c: 0x0  nop
    ctx->pc = 0x32866cu;
    // NOP
}
