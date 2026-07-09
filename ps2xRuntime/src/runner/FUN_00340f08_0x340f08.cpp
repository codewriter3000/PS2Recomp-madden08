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

// Function: FUN_00340f08
// Address: 0x340f08 - 0x341f18
void FUN_00340f08_0x340f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00340f08_0x340f08");
#endif

    switch (ctx->pc) {
        case 0x340f08u: goto label_340f08;
        case 0x340f0cu: goto label_340f0c;
        case 0x340f10u: goto label_340f10;
        case 0x340f14u: goto label_340f14;
        case 0x340f18u: goto label_340f18;
        case 0x340f1cu: goto label_340f1c;
        case 0x340f20u: goto label_340f20;
        case 0x340f24u: goto label_340f24;
        case 0x340f28u: goto label_340f28;
        case 0x340f2cu: goto label_340f2c;
        case 0x340f30u: goto label_340f30;
        case 0x340f34u: goto label_340f34;
        case 0x340f38u: goto label_340f38;
        case 0x340f3cu: goto label_340f3c;
        case 0x340f40u: goto label_340f40;
        case 0x340f44u: goto label_340f44;
        case 0x340f48u: goto label_340f48;
        case 0x340f4cu: goto label_340f4c;
        case 0x340f50u: goto label_340f50;
        case 0x340f54u: goto label_340f54;
        case 0x340f58u: goto label_340f58;
        case 0x340f5cu: goto label_340f5c;
        case 0x340f60u: goto label_340f60;
        case 0x340f64u: goto label_340f64;
        case 0x340f68u: goto label_340f68;
        case 0x340f6cu: goto label_340f6c;
        case 0x340f70u: goto label_340f70;
        case 0x340f74u: goto label_340f74;
        case 0x340f78u: goto label_340f78;
        case 0x340f7cu: goto label_340f7c;
        case 0x340f80u: goto label_340f80;
        case 0x340f84u: goto label_340f84;
        case 0x340f88u: goto label_340f88;
        case 0x340f8cu: goto label_340f8c;
        case 0x340f90u: goto label_340f90;
        case 0x340f94u: goto label_340f94;
        case 0x340f98u: goto label_340f98;
        case 0x340f9cu: goto label_340f9c;
        case 0x340fa0u: goto label_340fa0;
        case 0x340fa4u: goto label_340fa4;
        case 0x340fa8u: goto label_340fa8;
        case 0x340facu: goto label_340fac;
        case 0x340fb0u: goto label_340fb0;
        case 0x340fb4u: goto label_340fb4;
        case 0x340fb8u: goto label_340fb8;
        case 0x340fbcu: goto label_340fbc;
        case 0x340fc0u: goto label_340fc0;
        case 0x340fc4u: goto label_340fc4;
        case 0x340fc8u: goto label_340fc8;
        case 0x340fccu: goto label_340fcc;
        case 0x340fd0u: goto label_340fd0;
        case 0x340fd4u: goto label_340fd4;
        case 0x340fd8u: goto label_340fd8;
        case 0x340fdcu: goto label_340fdc;
        case 0x340fe0u: goto label_340fe0;
        case 0x340fe4u: goto label_340fe4;
        case 0x340fe8u: goto label_340fe8;
        case 0x340fecu: goto label_340fec;
        case 0x340ff0u: goto label_340ff0;
        case 0x340ff4u: goto label_340ff4;
        case 0x340ff8u: goto label_340ff8;
        case 0x340ffcu: goto label_340ffc;
        case 0x341000u: goto label_341000;
        case 0x341004u: goto label_341004;
        case 0x341008u: goto label_341008;
        case 0x34100cu: goto label_34100c;
        case 0x341010u: goto label_341010;
        case 0x341014u: goto label_341014;
        case 0x341018u: goto label_341018;
        case 0x34101cu: goto label_34101c;
        case 0x341020u: goto label_341020;
        case 0x341024u: goto label_341024;
        case 0x341028u: goto label_341028;
        case 0x34102cu: goto label_34102c;
        case 0x341030u: goto label_341030;
        case 0x341034u: goto label_341034;
        case 0x341038u: goto label_341038;
        case 0x34103cu: goto label_34103c;
        case 0x341040u: goto label_341040;
        case 0x341044u: goto label_341044;
        case 0x341048u: goto label_341048;
        case 0x34104cu: goto label_34104c;
        case 0x341050u: goto label_341050;
        case 0x341054u: goto label_341054;
        case 0x341058u: goto label_341058;
        case 0x34105cu: goto label_34105c;
        case 0x341060u: goto label_341060;
        case 0x341064u: goto label_341064;
        case 0x341068u: goto label_341068;
        case 0x34106cu: goto label_34106c;
        case 0x341070u: goto label_341070;
        case 0x341074u: goto label_341074;
        case 0x341078u: goto label_341078;
        case 0x34107cu: goto label_34107c;
        case 0x341080u: goto label_341080;
        case 0x341084u: goto label_341084;
        case 0x341088u: goto label_341088;
        case 0x34108cu: goto label_34108c;
        case 0x341090u: goto label_341090;
        case 0x341094u: goto label_341094;
        case 0x341098u: goto label_341098;
        case 0x34109cu: goto label_34109c;
        case 0x3410a0u: goto label_3410a0;
        case 0x3410a4u: goto label_3410a4;
        case 0x3410a8u: goto label_3410a8;
        case 0x3410acu: goto label_3410ac;
        case 0x3410b0u: goto label_3410b0;
        case 0x3410b4u: goto label_3410b4;
        case 0x3410b8u: goto label_3410b8;
        case 0x3410bcu: goto label_3410bc;
        case 0x3410c0u: goto label_3410c0;
        case 0x3410c4u: goto label_3410c4;
        case 0x3410c8u: goto label_3410c8;
        case 0x3410ccu: goto label_3410cc;
        case 0x3410d0u: goto label_3410d0;
        case 0x3410d4u: goto label_3410d4;
        case 0x3410d8u: goto label_3410d8;
        case 0x3410dcu: goto label_3410dc;
        case 0x3410e0u: goto label_3410e0;
        case 0x3410e4u: goto label_3410e4;
        case 0x3410e8u: goto label_3410e8;
        case 0x3410ecu: goto label_3410ec;
        case 0x3410f0u: goto label_3410f0;
        case 0x3410f4u: goto label_3410f4;
        case 0x3410f8u: goto label_3410f8;
        case 0x3410fcu: goto label_3410fc;
        case 0x341100u: goto label_341100;
        case 0x341104u: goto label_341104;
        case 0x341108u: goto label_341108;
        case 0x34110cu: goto label_34110c;
        case 0x341110u: goto label_341110;
        case 0x341114u: goto label_341114;
        case 0x341118u: goto label_341118;
        case 0x34111cu: goto label_34111c;
        case 0x341120u: goto label_341120;
        case 0x341124u: goto label_341124;
        case 0x341128u: goto label_341128;
        case 0x34112cu: goto label_34112c;
        case 0x341130u: goto label_341130;
        case 0x341134u: goto label_341134;
        case 0x341138u: goto label_341138;
        case 0x34113cu: goto label_34113c;
        case 0x341140u: goto label_341140;
        case 0x341144u: goto label_341144;
        case 0x341148u: goto label_341148;
        case 0x34114cu: goto label_34114c;
        case 0x341150u: goto label_341150;
        case 0x341154u: goto label_341154;
        case 0x341158u: goto label_341158;
        case 0x34115cu: goto label_34115c;
        case 0x341160u: goto label_341160;
        case 0x341164u: goto label_341164;
        case 0x341168u: goto label_341168;
        case 0x34116cu: goto label_34116c;
        case 0x341170u: goto label_341170;
        case 0x341174u: goto label_341174;
        case 0x341178u: goto label_341178;
        case 0x34117cu: goto label_34117c;
        case 0x341180u: goto label_341180;
        case 0x341184u: goto label_341184;
        case 0x341188u: goto label_341188;
        case 0x34118cu: goto label_34118c;
        case 0x341190u: goto label_341190;
        case 0x341194u: goto label_341194;
        case 0x341198u: goto label_341198;
        case 0x34119cu: goto label_34119c;
        case 0x3411a0u: goto label_3411a0;
        case 0x3411a4u: goto label_3411a4;
        case 0x3411a8u: goto label_3411a8;
        case 0x3411acu: goto label_3411ac;
        case 0x3411b0u: goto label_3411b0;
        case 0x3411b4u: goto label_3411b4;
        case 0x3411b8u: goto label_3411b8;
        case 0x3411bcu: goto label_3411bc;
        case 0x3411c0u: goto label_3411c0;
        case 0x3411c4u: goto label_3411c4;
        case 0x3411c8u: goto label_3411c8;
        case 0x3411ccu: goto label_3411cc;
        case 0x3411d0u: goto label_3411d0;
        case 0x3411d4u: goto label_3411d4;
        case 0x3411d8u: goto label_3411d8;
        case 0x3411dcu: goto label_3411dc;
        case 0x3411e0u: goto label_3411e0;
        case 0x3411e4u: goto label_3411e4;
        case 0x3411e8u: goto label_3411e8;
        case 0x3411ecu: goto label_3411ec;
        case 0x3411f0u: goto label_3411f0;
        case 0x3411f4u: goto label_3411f4;
        case 0x3411f8u: goto label_3411f8;
        case 0x3411fcu: goto label_3411fc;
        case 0x341200u: goto label_341200;
        case 0x341204u: goto label_341204;
        case 0x341208u: goto label_341208;
        case 0x34120cu: goto label_34120c;
        case 0x341210u: goto label_341210;
        case 0x341214u: goto label_341214;
        case 0x341218u: goto label_341218;
        case 0x34121cu: goto label_34121c;
        case 0x341220u: goto label_341220;
        case 0x341224u: goto label_341224;
        case 0x341228u: goto label_341228;
        case 0x34122cu: goto label_34122c;
        case 0x341230u: goto label_341230;
        case 0x341234u: goto label_341234;
        case 0x341238u: goto label_341238;
        case 0x34123cu: goto label_34123c;
        case 0x341240u: goto label_341240;
        case 0x341244u: goto label_341244;
        case 0x341248u: goto label_341248;
        case 0x34124cu: goto label_34124c;
        case 0x341250u: goto label_341250;
        case 0x341254u: goto label_341254;
        case 0x341258u: goto label_341258;
        case 0x34125cu: goto label_34125c;
        case 0x341260u: goto label_341260;
        case 0x341264u: goto label_341264;
        case 0x341268u: goto label_341268;
        case 0x34126cu: goto label_34126c;
        case 0x341270u: goto label_341270;
        case 0x341274u: goto label_341274;
        case 0x341278u: goto label_341278;
        case 0x34127cu: goto label_34127c;
        case 0x341280u: goto label_341280;
        case 0x341284u: goto label_341284;
        case 0x341288u: goto label_341288;
        case 0x34128cu: goto label_34128c;
        case 0x341290u: goto label_341290;
        case 0x341294u: goto label_341294;
        case 0x341298u: goto label_341298;
        case 0x34129cu: goto label_34129c;
        case 0x3412a0u: goto label_3412a0;
        case 0x3412a4u: goto label_3412a4;
        case 0x3412a8u: goto label_3412a8;
        case 0x3412acu: goto label_3412ac;
        case 0x3412b0u: goto label_3412b0;
        case 0x3412b4u: goto label_3412b4;
        case 0x3412b8u: goto label_3412b8;
        case 0x3412bcu: goto label_3412bc;
        case 0x3412c0u: goto label_3412c0;
        case 0x3412c4u: goto label_3412c4;
        case 0x3412c8u: goto label_3412c8;
        case 0x3412ccu: goto label_3412cc;
        case 0x3412d0u: goto label_3412d0;
        case 0x3412d4u: goto label_3412d4;
        case 0x3412d8u: goto label_3412d8;
        case 0x3412dcu: goto label_3412dc;
        case 0x3412e0u: goto label_3412e0;
        case 0x3412e4u: goto label_3412e4;
        case 0x3412e8u: goto label_3412e8;
        case 0x3412ecu: goto label_3412ec;
        case 0x3412f0u: goto label_3412f0;
        case 0x3412f4u: goto label_3412f4;
        case 0x3412f8u: goto label_3412f8;
        case 0x3412fcu: goto label_3412fc;
        case 0x341300u: goto label_341300;
        case 0x341304u: goto label_341304;
        case 0x341308u: goto label_341308;
        case 0x34130cu: goto label_34130c;
        case 0x341310u: goto label_341310;
        case 0x341314u: goto label_341314;
        case 0x341318u: goto label_341318;
        case 0x34131cu: goto label_34131c;
        case 0x341320u: goto label_341320;
        case 0x341324u: goto label_341324;
        case 0x341328u: goto label_341328;
        case 0x34132cu: goto label_34132c;
        case 0x341330u: goto label_341330;
        case 0x341334u: goto label_341334;
        case 0x341338u: goto label_341338;
        case 0x34133cu: goto label_34133c;
        case 0x341340u: goto label_341340;
        case 0x341344u: goto label_341344;
        case 0x341348u: goto label_341348;
        case 0x34134cu: goto label_34134c;
        case 0x341350u: goto label_341350;
        case 0x341354u: goto label_341354;
        case 0x341358u: goto label_341358;
        case 0x34135cu: goto label_34135c;
        case 0x341360u: goto label_341360;
        case 0x341364u: goto label_341364;
        case 0x341368u: goto label_341368;
        case 0x34136cu: goto label_34136c;
        case 0x341370u: goto label_341370;
        case 0x341374u: goto label_341374;
        case 0x341378u: goto label_341378;
        case 0x34137cu: goto label_34137c;
        case 0x341380u: goto label_341380;
        case 0x341384u: goto label_341384;
        case 0x341388u: goto label_341388;
        case 0x34138cu: goto label_34138c;
        case 0x341390u: goto label_341390;
        case 0x341394u: goto label_341394;
        case 0x341398u: goto label_341398;
        case 0x34139cu: goto label_34139c;
        case 0x3413a0u: goto label_3413a0;
        case 0x3413a4u: goto label_3413a4;
        case 0x3413a8u: goto label_3413a8;
        case 0x3413acu: goto label_3413ac;
        case 0x3413b0u: goto label_3413b0;
        case 0x3413b4u: goto label_3413b4;
        case 0x3413b8u: goto label_3413b8;
        case 0x3413bcu: goto label_3413bc;
        case 0x3413c0u: goto label_3413c0;
        case 0x3413c4u: goto label_3413c4;
        case 0x3413c8u: goto label_3413c8;
        case 0x3413ccu: goto label_3413cc;
        case 0x3413d0u: goto label_3413d0;
        case 0x3413d4u: goto label_3413d4;
        case 0x3413d8u: goto label_3413d8;
        case 0x3413dcu: goto label_3413dc;
        case 0x3413e0u: goto label_3413e0;
        case 0x3413e4u: goto label_3413e4;
        case 0x3413e8u: goto label_3413e8;
        case 0x3413ecu: goto label_3413ec;
        case 0x3413f0u: goto label_3413f0;
        case 0x3413f4u: goto label_3413f4;
        case 0x3413f8u: goto label_3413f8;
        case 0x3413fcu: goto label_3413fc;
        case 0x341400u: goto label_341400;
        case 0x341404u: goto label_341404;
        case 0x341408u: goto label_341408;
        case 0x34140cu: goto label_34140c;
        case 0x341410u: goto label_341410;
        case 0x341414u: goto label_341414;
        case 0x341418u: goto label_341418;
        case 0x34141cu: goto label_34141c;
        case 0x341420u: goto label_341420;
        case 0x341424u: goto label_341424;
        case 0x341428u: goto label_341428;
        case 0x34142cu: goto label_34142c;
        case 0x341430u: goto label_341430;
        case 0x341434u: goto label_341434;
        case 0x341438u: goto label_341438;
        case 0x34143cu: goto label_34143c;
        case 0x341440u: goto label_341440;
        case 0x341444u: goto label_341444;
        case 0x341448u: goto label_341448;
        case 0x34144cu: goto label_34144c;
        case 0x341450u: goto label_341450;
        case 0x341454u: goto label_341454;
        case 0x341458u: goto label_341458;
        case 0x34145cu: goto label_34145c;
        case 0x341460u: goto label_341460;
        case 0x341464u: goto label_341464;
        case 0x341468u: goto label_341468;
        case 0x34146cu: goto label_34146c;
        case 0x341470u: goto label_341470;
        case 0x341474u: goto label_341474;
        case 0x341478u: goto label_341478;
        case 0x34147cu: goto label_34147c;
        case 0x341480u: goto label_341480;
        case 0x341484u: goto label_341484;
        case 0x341488u: goto label_341488;
        case 0x34148cu: goto label_34148c;
        case 0x341490u: goto label_341490;
        case 0x341494u: goto label_341494;
        case 0x341498u: goto label_341498;
        case 0x34149cu: goto label_34149c;
        case 0x3414a0u: goto label_3414a0;
        case 0x3414a4u: goto label_3414a4;
        case 0x3414a8u: goto label_3414a8;
        case 0x3414acu: goto label_3414ac;
        case 0x3414b0u: goto label_3414b0;
        case 0x3414b4u: goto label_3414b4;
        case 0x3414b8u: goto label_3414b8;
        case 0x3414bcu: goto label_3414bc;
        case 0x3414c0u: goto label_3414c0;
        case 0x3414c4u: goto label_3414c4;
        case 0x3414c8u: goto label_3414c8;
        case 0x3414ccu: goto label_3414cc;
        case 0x3414d0u: goto label_3414d0;
        case 0x3414d4u: goto label_3414d4;
        case 0x3414d8u: goto label_3414d8;
        case 0x3414dcu: goto label_3414dc;
        case 0x3414e0u: goto label_3414e0;
        case 0x3414e4u: goto label_3414e4;
        case 0x3414e8u: goto label_3414e8;
        case 0x3414ecu: goto label_3414ec;
        case 0x3414f0u: goto label_3414f0;
        case 0x3414f4u: goto label_3414f4;
        case 0x3414f8u: goto label_3414f8;
        case 0x3414fcu: goto label_3414fc;
        case 0x341500u: goto label_341500;
        case 0x341504u: goto label_341504;
        case 0x341508u: goto label_341508;
        case 0x34150cu: goto label_34150c;
        case 0x341510u: goto label_341510;
        case 0x341514u: goto label_341514;
        case 0x341518u: goto label_341518;
        case 0x34151cu: goto label_34151c;
        case 0x341520u: goto label_341520;
        case 0x341524u: goto label_341524;
        case 0x341528u: goto label_341528;
        case 0x34152cu: goto label_34152c;
        case 0x341530u: goto label_341530;
        case 0x341534u: goto label_341534;
        case 0x341538u: goto label_341538;
        case 0x34153cu: goto label_34153c;
        case 0x341540u: goto label_341540;
        case 0x341544u: goto label_341544;
        case 0x341548u: goto label_341548;
        case 0x34154cu: goto label_34154c;
        case 0x341550u: goto label_341550;
        case 0x341554u: goto label_341554;
        case 0x341558u: goto label_341558;
        case 0x34155cu: goto label_34155c;
        case 0x341560u: goto label_341560;
        case 0x341564u: goto label_341564;
        case 0x341568u: goto label_341568;
        case 0x34156cu: goto label_34156c;
        case 0x341570u: goto label_341570;
        case 0x341574u: goto label_341574;
        case 0x341578u: goto label_341578;
        case 0x34157cu: goto label_34157c;
        case 0x341580u: goto label_341580;
        case 0x341584u: goto label_341584;
        case 0x341588u: goto label_341588;
        case 0x34158cu: goto label_34158c;
        case 0x341590u: goto label_341590;
        case 0x341594u: goto label_341594;
        case 0x341598u: goto label_341598;
        case 0x34159cu: goto label_34159c;
        case 0x3415a0u: goto label_3415a0;
        case 0x3415a4u: goto label_3415a4;
        case 0x3415a8u: goto label_3415a8;
        case 0x3415acu: goto label_3415ac;
        case 0x3415b0u: goto label_3415b0;
        case 0x3415b4u: goto label_3415b4;
        case 0x3415b8u: goto label_3415b8;
        case 0x3415bcu: goto label_3415bc;
        case 0x3415c0u: goto label_3415c0;
        case 0x3415c4u: goto label_3415c4;
        case 0x3415c8u: goto label_3415c8;
        case 0x3415ccu: goto label_3415cc;
        case 0x3415d0u: goto label_3415d0;
        case 0x3415d4u: goto label_3415d4;
        case 0x3415d8u: goto label_3415d8;
        case 0x3415dcu: goto label_3415dc;
        case 0x3415e0u: goto label_3415e0;
        case 0x3415e4u: goto label_3415e4;
        case 0x3415e8u: goto label_3415e8;
        case 0x3415ecu: goto label_3415ec;
        case 0x3415f0u: goto label_3415f0;
        case 0x3415f4u: goto label_3415f4;
        case 0x3415f8u: goto label_3415f8;
        case 0x3415fcu: goto label_3415fc;
        case 0x341600u: goto label_341600;
        case 0x341604u: goto label_341604;
        case 0x341608u: goto label_341608;
        case 0x34160cu: goto label_34160c;
        case 0x341610u: goto label_341610;
        case 0x341614u: goto label_341614;
        case 0x341618u: goto label_341618;
        case 0x34161cu: goto label_34161c;
        case 0x341620u: goto label_341620;
        case 0x341624u: goto label_341624;
        case 0x341628u: goto label_341628;
        case 0x34162cu: goto label_34162c;
        case 0x341630u: goto label_341630;
        case 0x341634u: goto label_341634;
        case 0x341638u: goto label_341638;
        case 0x34163cu: goto label_34163c;
        case 0x341640u: goto label_341640;
        case 0x341644u: goto label_341644;
        case 0x341648u: goto label_341648;
        case 0x34164cu: goto label_34164c;
        case 0x341650u: goto label_341650;
        case 0x341654u: goto label_341654;
        case 0x341658u: goto label_341658;
        case 0x34165cu: goto label_34165c;
        case 0x341660u: goto label_341660;
        case 0x341664u: goto label_341664;
        case 0x341668u: goto label_341668;
        case 0x34166cu: goto label_34166c;
        case 0x341670u: goto label_341670;
        case 0x341674u: goto label_341674;
        case 0x341678u: goto label_341678;
        case 0x34167cu: goto label_34167c;
        case 0x341680u: goto label_341680;
        case 0x341684u: goto label_341684;
        case 0x341688u: goto label_341688;
        case 0x34168cu: goto label_34168c;
        case 0x341690u: goto label_341690;
        case 0x341694u: goto label_341694;
        case 0x341698u: goto label_341698;
        case 0x34169cu: goto label_34169c;
        case 0x3416a0u: goto label_3416a0;
        case 0x3416a4u: goto label_3416a4;
        case 0x3416a8u: goto label_3416a8;
        case 0x3416acu: goto label_3416ac;
        case 0x3416b0u: goto label_3416b0;
        case 0x3416b4u: goto label_3416b4;
        case 0x3416b8u: goto label_3416b8;
        case 0x3416bcu: goto label_3416bc;
        case 0x3416c0u: goto label_3416c0;
        case 0x3416c4u: goto label_3416c4;
        case 0x3416c8u: goto label_3416c8;
        case 0x3416ccu: goto label_3416cc;
        case 0x3416d0u: goto label_3416d0;
        case 0x3416d4u: goto label_3416d4;
        case 0x3416d8u: goto label_3416d8;
        case 0x3416dcu: goto label_3416dc;
        case 0x3416e0u: goto label_3416e0;
        case 0x3416e4u: goto label_3416e4;
        case 0x3416e8u: goto label_3416e8;
        case 0x3416ecu: goto label_3416ec;
        case 0x3416f0u: goto label_3416f0;
        case 0x3416f4u: goto label_3416f4;
        case 0x3416f8u: goto label_3416f8;
        case 0x3416fcu: goto label_3416fc;
        case 0x341700u: goto label_341700;
        case 0x341704u: goto label_341704;
        case 0x341708u: goto label_341708;
        case 0x34170cu: goto label_34170c;
        case 0x341710u: goto label_341710;
        case 0x341714u: goto label_341714;
        case 0x341718u: goto label_341718;
        case 0x34171cu: goto label_34171c;
        case 0x341720u: goto label_341720;
        case 0x341724u: goto label_341724;
        case 0x341728u: goto label_341728;
        case 0x34172cu: goto label_34172c;
        case 0x341730u: goto label_341730;
        case 0x341734u: goto label_341734;
        case 0x341738u: goto label_341738;
        case 0x34173cu: goto label_34173c;
        case 0x341740u: goto label_341740;
        case 0x341744u: goto label_341744;
        case 0x341748u: goto label_341748;
        case 0x34174cu: goto label_34174c;
        case 0x341750u: goto label_341750;
        case 0x341754u: goto label_341754;
        case 0x341758u: goto label_341758;
        case 0x34175cu: goto label_34175c;
        case 0x341760u: goto label_341760;
        case 0x341764u: goto label_341764;
        case 0x341768u: goto label_341768;
        case 0x34176cu: goto label_34176c;
        case 0x341770u: goto label_341770;
        case 0x341774u: goto label_341774;
        case 0x341778u: goto label_341778;
        case 0x34177cu: goto label_34177c;
        case 0x341780u: goto label_341780;
        case 0x341784u: goto label_341784;
        case 0x341788u: goto label_341788;
        case 0x34178cu: goto label_34178c;
        case 0x341790u: goto label_341790;
        case 0x341794u: goto label_341794;
        case 0x341798u: goto label_341798;
        case 0x34179cu: goto label_34179c;
        case 0x3417a0u: goto label_3417a0;
        case 0x3417a4u: goto label_3417a4;
        case 0x3417a8u: goto label_3417a8;
        case 0x3417acu: goto label_3417ac;
        case 0x3417b0u: goto label_3417b0;
        case 0x3417b4u: goto label_3417b4;
        case 0x3417b8u: goto label_3417b8;
        case 0x3417bcu: goto label_3417bc;
        case 0x3417c0u: goto label_3417c0;
        case 0x3417c4u: goto label_3417c4;
        case 0x3417c8u: goto label_3417c8;
        case 0x3417ccu: goto label_3417cc;
        case 0x3417d0u: goto label_3417d0;
        case 0x3417d4u: goto label_3417d4;
        case 0x3417d8u: goto label_3417d8;
        case 0x3417dcu: goto label_3417dc;
        case 0x3417e0u: goto label_3417e0;
        case 0x3417e4u: goto label_3417e4;
        case 0x3417e8u: goto label_3417e8;
        case 0x3417ecu: goto label_3417ec;
        case 0x3417f0u: goto label_3417f0;
        case 0x3417f4u: goto label_3417f4;
        case 0x3417f8u: goto label_3417f8;
        case 0x3417fcu: goto label_3417fc;
        case 0x341800u: goto label_341800;
        case 0x341804u: goto label_341804;
        case 0x341808u: goto label_341808;
        case 0x34180cu: goto label_34180c;
        case 0x341810u: goto label_341810;
        case 0x341814u: goto label_341814;
        case 0x341818u: goto label_341818;
        case 0x34181cu: goto label_34181c;
        case 0x341820u: goto label_341820;
        case 0x341824u: goto label_341824;
        case 0x341828u: goto label_341828;
        case 0x34182cu: goto label_34182c;
        case 0x341830u: goto label_341830;
        case 0x341834u: goto label_341834;
        case 0x341838u: goto label_341838;
        case 0x34183cu: goto label_34183c;
        case 0x341840u: goto label_341840;
        case 0x341844u: goto label_341844;
        case 0x341848u: goto label_341848;
        case 0x34184cu: goto label_34184c;
        case 0x341850u: goto label_341850;
        case 0x341854u: goto label_341854;
        case 0x341858u: goto label_341858;
        case 0x34185cu: goto label_34185c;
        case 0x341860u: goto label_341860;
        case 0x341864u: goto label_341864;
        case 0x341868u: goto label_341868;
        case 0x34186cu: goto label_34186c;
        case 0x341870u: goto label_341870;
        case 0x341874u: goto label_341874;
        case 0x341878u: goto label_341878;
        case 0x34187cu: goto label_34187c;
        case 0x341880u: goto label_341880;
        case 0x341884u: goto label_341884;
        case 0x341888u: goto label_341888;
        case 0x34188cu: goto label_34188c;
        case 0x341890u: goto label_341890;
        case 0x341894u: goto label_341894;
        case 0x341898u: goto label_341898;
        case 0x34189cu: goto label_34189c;
        case 0x3418a0u: goto label_3418a0;
        case 0x3418a4u: goto label_3418a4;
        case 0x3418a8u: goto label_3418a8;
        case 0x3418acu: goto label_3418ac;
        case 0x3418b0u: goto label_3418b0;
        case 0x3418b4u: goto label_3418b4;
        case 0x3418b8u: goto label_3418b8;
        case 0x3418bcu: goto label_3418bc;
        case 0x3418c0u: goto label_3418c0;
        case 0x3418c4u: goto label_3418c4;
        case 0x3418c8u: goto label_3418c8;
        case 0x3418ccu: goto label_3418cc;
        case 0x3418d0u: goto label_3418d0;
        case 0x3418d4u: goto label_3418d4;
        case 0x3418d8u: goto label_3418d8;
        case 0x3418dcu: goto label_3418dc;
        case 0x3418e0u: goto label_3418e0;
        case 0x3418e4u: goto label_3418e4;
        case 0x3418e8u: goto label_3418e8;
        case 0x3418ecu: goto label_3418ec;
        case 0x3418f0u: goto label_3418f0;
        case 0x3418f4u: goto label_3418f4;
        case 0x3418f8u: goto label_3418f8;
        case 0x3418fcu: goto label_3418fc;
        case 0x341900u: goto label_341900;
        case 0x341904u: goto label_341904;
        case 0x341908u: goto label_341908;
        case 0x34190cu: goto label_34190c;
        case 0x341910u: goto label_341910;
        case 0x341914u: goto label_341914;
        case 0x341918u: goto label_341918;
        case 0x34191cu: goto label_34191c;
        case 0x341920u: goto label_341920;
        case 0x341924u: goto label_341924;
        case 0x341928u: goto label_341928;
        case 0x34192cu: goto label_34192c;
        case 0x341930u: goto label_341930;
        case 0x341934u: goto label_341934;
        case 0x341938u: goto label_341938;
        case 0x34193cu: goto label_34193c;
        case 0x341940u: goto label_341940;
        case 0x341944u: goto label_341944;
        case 0x341948u: goto label_341948;
        case 0x34194cu: goto label_34194c;
        case 0x341950u: goto label_341950;
        case 0x341954u: goto label_341954;
        case 0x341958u: goto label_341958;
        case 0x34195cu: goto label_34195c;
        case 0x341960u: goto label_341960;
        case 0x341964u: goto label_341964;
        case 0x341968u: goto label_341968;
        case 0x34196cu: goto label_34196c;
        case 0x341970u: goto label_341970;
        case 0x341974u: goto label_341974;
        case 0x341978u: goto label_341978;
        case 0x34197cu: goto label_34197c;
        case 0x341980u: goto label_341980;
        case 0x341984u: goto label_341984;
        case 0x341988u: goto label_341988;
        case 0x34198cu: goto label_34198c;
        case 0x341990u: goto label_341990;
        case 0x341994u: goto label_341994;
        case 0x341998u: goto label_341998;
        case 0x34199cu: goto label_34199c;
        case 0x3419a0u: goto label_3419a0;
        case 0x3419a4u: goto label_3419a4;
        case 0x3419a8u: goto label_3419a8;
        case 0x3419acu: goto label_3419ac;
        case 0x3419b0u: goto label_3419b0;
        case 0x3419b4u: goto label_3419b4;
        case 0x3419b8u: goto label_3419b8;
        case 0x3419bcu: goto label_3419bc;
        case 0x3419c0u: goto label_3419c0;
        case 0x3419c4u: goto label_3419c4;
        case 0x3419c8u: goto label_3419c8;
        case 0x3419ccu: goto label_3419cc;
        case 0x3419d0u: goto label_3419d0;
        case 0x3419d4u: goto label_3419d4;
        case 0x3419d8u: goto label_3419d8;
        case 0x3419dcu: goto label_3419dc;
        case 0x3419e0u: goto label_3419e0;
        case 0x3419e4u: goto label_3419e4;
        case 0x3419e8u: goto label_3419e8;
        case 0x3419ecu: goto label_3419ec;
        case 0x3419f0u: goto label_3419f0;
        case 0x3419f4u: goto label_3419f4;
        case 0x3419f8u: goto label_3419f8;
        case 0x3419fcu: goto label_3419fc;
        case 0x341a00u: goto label_341a00;
        case 0x341a04u: goto label_341a04;
        case 0x341a08u: goto label_341a08;
        case 0x341a0cu: goto label_341a0c;
        case 0x341a10u: goto label_341a10;
        case 0x341a14u: goto label_341a14;
        case 0x341a18u: goto label_341a18;
        case 0x341a1cu: goto label_341a1c;
        case 0x341a20u: goto label_341a20;
        case 0x341a24u: goto label_341a24;
        case 0x341a28u: goto label_341a28;
        case 0x341a2cu: goto label_341a2c;
        case 0x341a30u: goto label_341a30;
        case 0x341a34u: goto label_341a34;
        case 0x341a38u: goto label_341a38;
        case 0x341a3cu: goto label_341a3c;
        case 0x341a40u: goto label_341a40;
        case 0x341a44u: goto label_341a44;
        case 0x341a48u: goto label_341a48;
        case 0x341a4cu: goto label_341a4c;
        case 0x341a50u: goto label_341a50;
        case 0x341a54u: goto label_341a54;
        case 0x341a58u: goto label_341a58;
        case 0x341a5cu: goto label_341a5c;
        case 0x341a60u: goto label_341a60;
        case 0x341a64u: goto label_341a64;
        case 0x341a68u: goto label_341a68;
        case 0x341a6cu: goto label_341a6c;
        case 0x341a70u: goto label_341a70;
        case 0x341a74u: goto label_341a74;
        case 0x341a78u: goto label_341a78;
        case 0x341a7cu: goto label_341a7c;
        case 0x341a80u: goto label_341a80;
        case 0x341a84u: goto label_341a84;
        case 0x341a88u: goto label_341a88;
        case 0x341a8cu: goto label_341a8c;
        case 0x341a90u: goto label_341a90;
        case 0x341a94u: goto label_341a94;
        case 0x341a98u: goto label_341a98;
        case 0x341a9cu: goto label_341a9c;
        case 0x341aa0u: goto label_341aa0;
        case 0x341aa4u: goto label_341aa4;
        case 0x341aa8u: goto label_341aa8;
        case 0x341aacu: goto label_341aac;
        case 0x341ab0u: goto label_341ab0;
        case 0x341ab4u: goto label_341ab4;
        case 0x341ab8u: goto label_341ab8;
        case 0x341abcu: goto label_341abc;
        case 0x341ac0u: goto label_341ac0;
        case 0x341ac4u: goto label_341ac4;
        case 0x341ac8u: goto label_341ac8;
        case 0x341accu: goto label_341acc;
        case 0x341ad0u: goto label_341ad0;
        case 0x341ad4u: goto label_341ad4;
        case 0x341ad8u: goto label_341ad8;
        case 0x341adcu: goto label_341adc;
        case 0x341ae0u: goto label_341ae0;
        case 0x341ae4u: goto label_341ae4;
        case 0x341ae8u: goto label_341ae8;
        case 0x341aecu: goto label_341aec;
        case 0x341af0u: goto label_341af0;
        case 0x341af4u: goto label_341af4;
        case 0x341af8u: goto label_341af8;
        case 0x341afcu: goto label_341afc;
        case 0x341b00u: goto label_341b00;
        case 0x341b04u: goto label_341b04;
        case 0x341b08u: goto label_341b08;
        case 0x341b0cu: goto label_341b0c;
        case 0x341b10u: goto label_341b10;
        case 0x341b14u: goto label_341b14;
        case 0x341b18u: goto label_341b18;
        case 0x341b1cu: goto label_341b1c;
        case 0x341b20u: goto label_341b20;
        case 0x341b24u: goto label_341b24;
        case 0x341b28u: goto label_341b28;
        case 0x341b2cu: goto label_341b2c;
        case 0x341b30u: goto label_341b30;
        case 0x341b34u: goto label_341b34;
        case 0x341b38u: goto label_341b38;
        case 0x341b3cu: goto label_341b3c;
        case 0x341b40u: goto label_341b40;
        case 0x341b44u: goto label_341b44;
        case 0x341b48u: goto label_341b48;
        case 0x341b4cu: goto label_341b4c;
        case 0x341b50u: goto label_341b50;
        case 0x341b54u: goto label_341b54;
        case 0x341b58u: goto label_341b58;
        case 0x341b5cu: goto label_341b5c;
        case 0x341b60u: goto label_341b60;
        case 0x341b64u: goto label_341b64;
        case 0x341b68u: goto label_341b68;
        case 0x341b6cu: goto label_341b6c;
        case 0x341b70u: goto label_341b70;
        case 0x341b74u: goto label_341b74;
        case 0x341b78u: goto label_341b78;
        case 0x341b7cu: goto label_341b7c;
        case 0x341b80u: goto label_341b80;
        case 0x341b84u: goto label_341b84;
        case 0x341b88u: goto label_341b88;
        case 0x341b8cu: goto label_341b8c;
        case 0x341b90u: goto label_341b90;
        case 0x341b94u: goto label_341b94;
        case 0x341b98u: goto label_341b98;
        case 0x341b9cu: goto label_341b9c;
        case 0x341ba0u: goto label_341ba0;
        case 0x341ba4u: goto label_341ba4;
        case 0x341ba8u: goto label_341ba8;
        case 0x341bacu: goto label_341bac;
        case 0x341bb0u: goto label_341bb0;
        case 0x341bb4u: goto label_341bb4;
        case 0x341bb8u: goto label_341bb8;
        case 0x341bbcu: goto label_341bbc;
        case 0x341bc0u: goto label_341bc0;
        case 0x341bc4u: goto label_341bc4;
        case 0x341bc8u: goto label_341bc8;
        case 0x341bccu: goto label_341bcc;
        case 0x341bd0u: goto label_341bd0;
        case 0x341bd4u: goto label_341bd4;
        case 0x341bd8u: goto label_341bd8;
        case 0x341bdcu: goto label_341bdc;
        case 0x341be0u: goto label_341be0;
        case 0x341be4u: goto label_341be4;
        case 0x341be8u: goto label_341be8;
        case 0x341becu: goto label_341bec;
        case 0x341bf0u: goto label_341bf0;
        case 0x341bf4u: goto label_341bf4;
        case 0x341bf8u: goto label_341bf8;
        case 0x341bfcu: goto label_341bfc;
        case 0x341c00u: goto label_341c00;
        case 0x341c04u: goto label_341c04;
        case 0x341c08u: goto label_341c08;
        case 0x341c0cu: goto label_341c0c;
        case 0x341c10u: goto label_341c10;
        case 0x341c14u: goto label_341c14;
        case 0x341c18u: goto label_341c18;
        case 0x341c1cu: goto label_341c1c;
        case 0x341c20u: goto label_341c20;
        case 0x341c24u: goto label_341c24;
        case 0x341c28u: goto label_341c28;
        case 0x341c2cu: goto label_341c2c;
        case 0x341c30u: goto label_341c30;
        case 0x341c34u: goto label_341c34;
        case 0x341c38u: goto label_341c38;
        case 0x341c3cu: goto label_341c3c;
        case 0x341c40u: goto label_341c40;
        case 0x341c44u: goto label_341c44;
        case 0x341c48u: goto label_341c48;
        case 0x341c4cu: goto label_341c4c;
        case 0x341c50u: goto label_341c50;
        case 0x341c54u: goto label_341c54;
        case 0x341c58u: goto label_341c58;
        case 0x341c5cu: goto label_341c5c;
        case 0x341c60u: goto label_341c60;
        case 0x341c64u: goto label_341c64;
        case 0x341c68u: goto label_341c68;
        case 0x341c6cu: goto label_341c6c;
        case 0x341c70u: goto label_341c70;
        case 0x341c74u: goto label_341c74;
        case 0x341c78u: goto label_341c78;
        case 0x341c7cu: goto label_341c7c;
        case 0x341c80u: goto label_341c80;
        case 0x341c84u: goto label_341c84;
        case 0x341c88u: goto label_341c88;
        case 0x341c8cu: goto label_341c8c;
        case 0x341c90u: goto label_341c90;
        case 0x341c94u: goto label_341c94;
        case 0x341c98u: goto label_341c98;
        case 0x341c9cu: goto label_341c9c;
        case 0x341ca0u: goto label_341ca0;
        case 0x341ca4u: goto label_341ca4;
        case 0x341ca8u: goto label_341ca8;
        case 0x341cacu: goto label_341cac;
        case 0x341cb0u: goto label_341cb0;
        case 0x341cb4u: goto label_341cb4;
        case 0x341cb8u: goto label_341cb8;
        case 0x341cbcu: goto label_341cbc;
        case 0x341cc0u: goto label_341cc0;
        case 0x341cc4u: goto label_341cc4;
        case 0x341cc8u: goto label_341cc8;
        case 0x341cccu: goto label_341ccc;
        case 0x341cd0u: goto label_341cd0;
        case 0x341cd4u: goto label_341cd4;
        case 0x341cd8u: goto label_341cd8;
        case 0x341cdcu: goto label_341cdc;
        case 0x341ce0u: goto label_341ce0;
        case 0x341ce4u: goto label_341ce4;
        case 0x341ce8u: goto label_341ce8;
        case 0x341cecu: goto label_341cec;
        case 0x341cf0u: goto label_341cf0;
        case 0x341cf4u: goto label_341cf4;
        case 0x341cf8u: goto label_341cf8;
        case 0x341cfcu: goto label_341cfc;
        case 0x341d00u: goto label_341d00;
        case 0x341d04u: goto label_341d04;
        case 0x341d08u: goto label_341d08;
        case 0x341d0cu: goto label_341d0c;
        case 0x341d10u: goto label_341d10;
        case 0x341d14u: goto label_341d14;
        case 0x341d18u: goto label_341d18;
        case 0x341d1cu: goto label_341d1c;
        case 0x341d20u: goto label_341d20;
        case 0x341d24u: goto label_341d24;
        case 0x341d28u: goto label_341d28;
        case 0x341d2cu: goto label_341d2c;
        case 0x341d30u: goto label_341d30;
        case 0x341d34u: goto label_341d34;
        case 0x341d38u: goto label_341d38;
        case 0x341d3cu: goto label_341d3c;
        case 0x341d40u: goto label_341d40;
        case 0x341d44u: goto label_341d44;
        case 0x341d48u: goto label_341d48;
        case 0x341d4cu: goto label_341d4c;
        case 0x341d50u: goto label_341d50;
        case 0x341d54u: goto label_341d54;
        case 0x341d58u: goto label_341d58;
        case 0x341d5cu: goto label_341d5c;
        case 0x341d60u: goto label_341d60;
        case 0x341d64u: goto label_341d64;
        case 0x341d68u: goto label_341d68;
        case 0x341d6cu: goto label_341d6c;
        case 0x341d70u: goto label_341d70;
        case 0x341d74u: goto label_341d74;
        case 0x341d78u: goto label_341d78;
        case 0x341d7cu: goto label_341d7c;
        case 0x341d80u: goto label_341d80;
        case 0x341d84u: goto label_341d84;
        case 0x341d88u: goto label_341d88;
        case 0x341d8cu: goto label_341d8c;
        case 0x341d90u: goto label_341d90;
        case 0x341d94u: goto label_341d94;
        case 0x341d98u: goto label_341d98;
        case 0x341d9cu: goto label_341d9c;
        case 0x341da0u: goto label_341da0;
        case 0x341da4u: goto label_341da4;
        case 0x341da8u: goto label_341da8;
        case 0x341dacu: goto label_341dac;
        case 0x341db0u: goto label_341db0;
        case 0x341db4u: goto label_341db4;
        case 0x341db8u: goto label_341db8;
        case 0x341dbcu: goto label_341dbc;
        case 0x341dc0u: goto label_341dc0;
        case 0x341dc4u: goto label_341dc4;
        case 0x341dc8u: goto label_341dc8;
        case 0x341dccu: goto label_341dcc;
        case 0x341dd0u: goto label_341dd0;
        case 0x341dd4u: goto label_341dd4;
        case 0x341dd8u: goto label_341dd8;
        case 0x341ddcu: goto label_341ddc;
        case 0x341de0u: goto label_341de0;
        case 0x341de4u: goto label_341de4;
        case 0x341de8u: goto label_341de8;
        case 0x341decu: goto label_341dec;
        case 0x341df0u: goto label_341df0;
        case 0x341df4u: goto label_341df4;
        case 0x341df8u: goto label_341df8;
        case 0x341dfcu: goto label_341dfc;
        case 0x341e00u: goto label_341e00;
        case 0x341e04u: goto label_341e04;
        case 0x341e08u: goto label_341e08;
        case 0x341e0cu: goto label_341e0c;
        case 0x341e10u: goto label_341e10;
        case 0x341e14u: goto label_341e14;
        case 0x341e18u: goto label_341e18;
        case 0x341e1cu: goto label_341e1c;
        case 0x341e20u: goto label_341e20;
        case 0x341e24u: goto label_341e24;
        case 0x341e28u: goto label_341e28;
        case 0x341e2cu: goto label_341e2c;
        case 0x341e30u: goto label_341e30;
        case 0x341e34u: goto label_341e34;
        case 0x341e38u: goto label_341e38;
        case 0x341e3cu: goto label_341e3c;
        case 0x341e40u: goto label_341e40;
        case 0x341e44u: goto label_341e44;
        case 0x341e48u: goto label_341e48;
        case 0x341e4cu: goto label_341e4c;
        case 0x341e50u: goto label_341e50;
        case 0x341e54u: goto label_341e54;
        case 0x341e58u: goto label_341e58;
        case 0x341e5cu: goto label_341e5c;
        case 0x341e60u: goto label_341e60;
        case 0x341e64u: goto label_341e64;
        case 0x341e68u: goto label_341e68;
        case 0x341e6cu: goto label_341e6c;
        case 0x341e70u: goto label_341e70;
        case 0x341e74u: goto label_341e74;
        case 0x341e78u: goto label_341e78;
        case 0x341e7cu: goto label_341e7c;
        case 0x341e80u: goto label_341e80;
        case 0x341e84u: goto label_341e84;
        case 0x341e88u: goto label_341e88;
        case 0x341e8cu: goto label_341e8c;
        case 0x341e90u: goto label_341e90;
        case 0x341e94u: goto label_341e94;
        case 0x341e98u: goto label_341e98;
        case 0x341e9cu: goto label_341e9c;
        case 0x341ea0u: goto label_341ea0;
        case 0x341ea4u: goto label_341ea4;
        case 0x341ea8u: goto label_341ea8;
        case 0x341eacu: goto label_341eac;
        case 0x341eb0u: goto label_341eb0;
        case 0x341eb4u: goto label_341eb4;
        case 0x341eb8u: goto label_341eb8;
        case 0x341ebcu: goto label_341ebc;
        case 0x341ec0u: goto label_341ec0;
        case 0x341ec4u: goto label_341ec4;
        case 0x341ec8u: goto label_341ec8;
        case 0x341eccu: goto label_341ecc;
        case 0x341ed0u: goto label_341ed0;
        case 0x341ed4u: goto label_341ed4;
        case 0x341ed8u: goto label_341ed8;
        case 0x341edcu: goto label_341edc;
        case 0x341ee0u: goto label_341ee0;
        case 0x341ee4u: goto label_341ee4;
        case 0x341ee8u: goto label_341ee8;
        case 0x341eecu: goto label_341eec;
        case 0x341ef0u: goto label_341ef0;
        case 0x341ef4u: goto label_341ef4;
        case 0x341ef8u: goto label_341ef8;
        case 0x341efcu: goto label_341efc;
        case 0x341f00u: goto label_341f00;
        case 0x341f04u: goto label_341f04;
        case 0x341f08u: goto label_341f08;
        case 0x341f0cu: goto label_341f0c;
        case 0x341f10u: goto label_341f10;
        case 0x341f14u: goto label_341f14;
        default: break;
    }

    ctx->pc = 0x340f08u;

label_340f08:
    // 0x340f08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x340f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_340f0c:
    // 0x340f0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x340f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_340f10:
    // 0x340f10: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x340f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_340f14:
    // 0x340f14: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x340f14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_340f18:
    // 0x340f18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x340f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_340f1c:
    // 0x340f1c: 0x26d20120  addiu       $s2, $s6, 0x120
    ctx->pc = 0x340f1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_340f20:
    // 0x340f20: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x340f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_340f24:
    // 0x340f24: 0x2413004b  addiu       $s3, $zero, 0x4B
    ctx->pc = 0x340f24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_340f28:
    // 0x340f28: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x340f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_340f2c:
    // 0x340f2c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x340f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_340f30:
    // 0x340f30: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x340f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_340f34:
    // 0x340f34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x340f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_340f38:
    // 0x340f38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x340f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_340f3c:
    // 0x340f3c: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x340f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_340f40:
    // 0x340f40: 0x12330242  beq         $s1, $s3, . + 4 + (0x242 << 2)
label_340f44:
    if (ctx->pc == 0x340F44u) {
        ctx->pc = 0x340F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F40u;
        // 0x340f44: 0x2a22004c  slti        $v0, $s1, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F48u;
        goto label_340f48;
    }
    ctx->pc = 0x340F40u;
    {
        const bool branch_taken_0x340f40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x340F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F40u;
        // 0x340f44: 0x2a22004c  slti        $v0, $s1, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f40) {
            ctx->pc = 0x34184Cu;
            goto label_34184c;
        }
    }
    ctx->pc = 0x340F48u;
label_340f48:
    // 0x340f48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_340f4c:
    if (ctx->pc == 0x340F4Cu) {
        ctx->pc = 0x340F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F48u;
        // 0x340f4c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F50u;
        goto label_340f50;
    }
    ctx->pc = 0x340F48u;
    {
        const bool branch_taken_0x340f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F48u;
        // 0x340f4c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f48) {
            ctx->pc = 0x340F80u;
            goto label_340f80;
        }
    }
    ctx->pc = 0x340F50u;
label_340f50:
    // 0x340f50: 0x1222009c  beq         $s1, $v0, . + 4 + (0x9C << 2)
label_340f54:
    if (ctx->pc == 0x340F54u) {
        ctx->pc = 0x340F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F50u;
        // 0x340f54: 0x2a22000d  slti        $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F58u;
        goto label_340f58;
    }
    ctx->pc = 0x340F50u;
    {
        const bool branch_taken_0x340f50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F50u;
        // 0x340f54: 0x2a22000d  slti        $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f50) {
            ctx->pc = 0x3411C4u;
            goto label_3411c4;
        }
    }
    ctx->pc = 0x340F58u;
label_340f58:
    // 0x340f58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_340f5c:
    if (ctx->pc == 0x340F5Cu) {
        ctx->pc = 0x340F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F58u;
        // 0x340f5c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F60u;
        goto label_340f60;
    }
    ctx->pc = 0x340F58u;
    {
        const bool branch_taken_0x340f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340f58) {
            ctx->pc = 0x340F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340F58u;
            // 0x340f5c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340F70u;
            goto label_340f70;
        }
    }
    ctx->pc = 0x340F60u;
label_340f60:
    // 0x340f60: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
label_340f64:
    if (ctx->pc == 0x340F64u) {
        ctx->pc = 0x340F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F60u;
        // 0x340f64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F68u;
        goto label_340f68;
    }
    ctx->pc = 0x340F60u;
    {
        const bool branch_taken_0x340f60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F60u;
        // 0x340f64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f60) {
            ctx->pc = 0x340FC0u;
            goto label_340fc0;
        }
    }
    ctx->pc = 0x340F68u;
label_340f68:
    // 0x340f68: 0x100003e2  b           . + 4 + (0x3E2 << 2)
label_340f6c:
    if (ctx->pc == 0x340F6Cu) {
        ctx->pc = 0x340F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F68u;
        // 0x340f6c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F70u;
        goto label_340f70;
    }
    ctx->pc = 0x340F68u;
    {
        const bool branch_taken_0x340f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F68u;
        // 0x340f6c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f68) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x340F70u;
label_340f70:
    // 0x340f70: 0x1222001c  beq         $s1, $v0, . + 4 + (0x1C << 2)
label_340f74:
    if (ctx->pc == 0x340F74u) {
        ctx->pc = 0x340F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F70u;
        // 0x340f74: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F78u;
        goto label_340f78;
    }
    ctx->pc = 0x340F70u;
    {
        const bool branch_taken_0x340f70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F70u;
        // 0x340f74: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f70) {
            ctx->pc = 0x340FE4u;
            goto label_340fe4;
        }
    }
    ctx->pc = 0x340F78u;
label_340f78:
    // 0x340f78: 0x100003de  b           . + 4 + (0x3DE << 2)
label_340f7c:
    if (ctx->pc == 0x340F7Cu) {
        ctx->pc = 0x340F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F78u;
        // 0x340f7c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F80u;
        goto label_340f80;
    }
    ctx->pc = 0x340F78u;
    {
        const bool branch_taken_0x340f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F78u;
        // 0x340f7c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f78) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x340F80u;
label_340f80:
    // 0x340f80: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x340f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_340f84:
    // 0x340f84: 0x1222020c  beq         $s1, $v0, . + 4 + (0x20C << 2)
label_340f88:
    if (ctx->pc == 0x340F88u) {
        ctx->pc = 0x340F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F84u;
        // 0x340f88: 0x2a220050  slti        $v0, $s1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F8Cu;
        goto label_340f8c;
    }
    ctx->pc = 0x340F84u;
    {
        const bool branch_taken_0x340f84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F84u;
        // 0x340f88: 0x2a220050  slti        $v0, $s1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f84) {
            ctx->pc = 0x3417B8u;
            goto label_3417b8;
        }
    }
    ctx->pc = 0x340F8Cu;
label_340f8c:
    // 0x340f8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_340f90:
    if (ctx->pc == 0x340F90u) {
        ctx->pc = 0x340F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F8Cu;
        // 0x340f90: 0x2402004d  addiu       $v0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F94u;
        goto label_340f94;
    }
    ctx->pc = 0x340F8Cu;
    {
        const bool branch_taken_0x340f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F8Cu;
        // 0x340f90: 0x2402004d  addiu       $v0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f8c) {
            ctx->pc = 0x340FA4u;
            goto label_340fa4;
        }
    }
    ctx->pc = 0x340F94u;
label_340f94:
    // 0x340f94: 0x1222026e  beq         $s1, $v0, . + 4 + (0x26E << 2)
label_340f98:
    if (ctx->pc == 0x340F98u) {
        ctx->pc = 0x340F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F94u;
        // 0x340f98: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340F9Cu;
        goto label_340f9c;
    }
    ctx->pc = 0x340F94u;
    {
        const bool branch_taken_0x340f94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F94u;
        // 0x340f98: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f94) {
            ctx->pc = 0x341950u;
            goto label_341950;
        }
    }
    ctx->pc = 0x340F9Cu;
label_340f9c:
    // 0x340f9c: 0x100003d5  b           . + 4 + (0x3D5 << 2)
label_340fa0:
    if (ctx->pc == 0x340FA0u) {
        ctx->pc = 0x340FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F9Cu;
        // 0x340fa0: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340FA4u;
        goto label_340fa4;
    }
    ctx->pc = 0x340F9Cu;
    {
        const bool branch_taken_0x340f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F9Cu;
        // 0x340fa0: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f9c) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x340FA4u;
label_340fa4:
    // 0x340fa4: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x340fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_340fa8:
    // 0x340fa8: 0x1222024a  beq         $s1, $v0, . + 4 + (0x24A << 2)
label_340fac:
    if (ctx->pc == 0x340FACu) {
        ctx->pc = 0x340FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FA8u;
        // 0x340fac: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340FB0u;
        goto label_340fb0;
    }
    ctx->pc = 0x340FA8u;
    {
        const bool branch_taken_0x340fa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FA8u;
        // 0x340fac: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340fa8) {
            ctx->pc = 0x3418D4u;
            goto label_3418d4;
        }
    }
    ctx->pc = 0x340FB0u;
label_340fb0:
    // 0x340fb0: 0x1222028f  beq         $s1, $v0, . + 4 + (0x28F << 2)
label_340fb4:
    if (ctx->pc == 0x340FB4u) {
        ctx->pc = 0x340FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FB0u;
        // 0x340fb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340FB8u;
        goto label_340fb8;
    }
    ctx->pc = 0x340FB0u;
    {
        const bool branch_taken_0x340fb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x340FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FB0u;
        // 0x340fb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340fb0) {
            ctx->pc = 0x3419F0u;
            goto label_3419f0;
        }
    }
    ctx->pc = 0x340FB8u;
label_340fb8:
    // 0x340fb8: 0x100003ce  b           . + 4 + (0x3CE << 2)
label_340fbc:
    if (ctx->pc == 0x340FBCu) {
        ctx->pc = 0x340FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FB8u;
        // 0x340fbc: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340FC0u;
        goto label_340fc0;
    }
    ctx->pc = 0x340FB8u;
    {
        const bool branch_taken_0x340fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FB8u;
        // 0x340fbc: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340fb8) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x340FC0u;
label_340fc0:
    // 0x340fc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x340fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_340fc4:
    // 0x340fc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x340fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_340fc8:
    // 0x340fc8: 0xaec30138  sw          $v1, 0x138($s6)
    ctx->pc = 0x340fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 3));
label_340fcc:
    // 0x340fcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x340fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_340fd0:
    // 0x340fd0: 0xaec2013c  sw          $v0, 0x13C($s6)
    ctx->pc = 0x340fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
label_340fd4:
    // 0x340fd4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x340fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_340fd8:
    // 0x340fd8: 0xaec00154  sw          $zero, 0x154($s6)
    ctx->pc = 0x340fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 340), GPR_U32(ctx, 0));
label_340fdc:
    // 0x340fdc: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x340fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_340fe0:
    // 0x340fe0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x340fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_340fe4:
    // 0x340fe4: 0x26c20120  addiu       $v0, $s6, 0x120
    ctx->pc = 0x340fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_340fe8:
    // 0x340fe8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x340fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_340fec:
    // 0x340fec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x340fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_340ff0:
    // 0x340ff0: 0x10640031  beq         $v1, $a0, . + 4 + (0x31 << 2)
label_340ff4:
    if (ctx->pc == 0x340FF4u) {
        ctx->pc = 0x340FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FF0u;
        // 0x340ff4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x340FF8u;
        goto label_340ff8;
    }
    ctx->pc = 0x340FF0u;
    {
        const bool branch_taken_0x340ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x340FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FF0u;
        // 0x340ff4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340ff0) {
            ctx->pc = 0x3410B8u;
            goto label_3410b8;
        }
    }
    ctx->pc = 0x340FF8u;
label_340ff8:
    // 0x340ff8: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x340ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
label_340ffc:
    // 0x340ffc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_341000:
    if (ctx->pc == 0x341000u) {
        ctx->pc = 0x341000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FFCu;
        // 0x341000: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341004u;
        goto label_341004;
    }
    ctx->pc = 0x340FFCu;
    {
        const bool branch_taken_0x340ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x340ffc) {
            ctx->pc = 0x341000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340FFCu;
            // 0x341000: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341014u;
            goto label_341014;
        }
    }
    ctx->pc = 0x341004u;
label_341004:
    // 0x341004: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_341008:
    if (ctx->pc == 0x341008u) {
        ctx->pc = 0x341008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341004u;
        // 0x341008: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34100Cu;
        goto label_34100c;
    }
    ctx->pc = 0x341004u;
    {
        const bool branch_taken_0x341004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x341008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341004u;
        // 0x341008: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341004) {
            ctx->pc = 0x341024u;
            goto label_341024;
        }
    }
    ctx->pc = 0x34100Cu;
label_34100c:
    // 0x34100c: 0x100003b9  b           . + 4 + (0x3B9 << 2)
label_341010:
    if (ctx->pc == 0x341010u) {
        ctx->pc = 0x341010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34100Cu;
        // 0x341010: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341014u;
        goto label_341014;
    }
    ctx->pc = 0x34100Cu;
    {
        const bool branch_taken_0x34100c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34100Cu;
        // 0x341010: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34100c) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341014u;
label_341014:
    // 0x341014: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
label_341018:
    if (ctx->pc == 0x341018u) {
        ctx->pc = 0x341018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341014u;
        // 0x341018: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34101Cu;
        goto label_34101c;
    }
    ctx->pc = 0x341014u;
    {
        const bool branch_taken_0x341014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341014u;
        // 0x341018: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341014) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x34101Cu;
label_34101c:
    // 0x34101c: 0x100003b5  b           . + 4 + (0x3B5 << 2)
label_341020:
    if (ctx->pc == 0x341020u) {
        ctx->pc = 0x341020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34101Cu;
        // 0x341020: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341024u;
        goto label_341024;
    }
    ctx->pc = 0x34101Cu;
    {
        const bool branch_taken_0x34101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34101Cu;
        // 0x341020: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34101c) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341024u;
label_341024:
    // 0x341024: 0xaee4000c  sw          $a0, 0xC($s7)
    ctx->pc = 0x341024u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 4));
label_341028:
    // 0x341028: 0x8ec20f44  lw          $v0, 0xF44($s6)
    ctx->pc = 0x341028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3908)));
label_34102c:
    // 0x34102c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_341030:
    if (ctx->pc == 0x341030u) {
        ctx->pc = 0x341030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34102Cu;
        // 0x341030: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341034u;
        goto label_341034;
    }
    ctx->pc = 0x34102Cu;
    {
        const bool branch_taken_0x34102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x341030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34102Cu;
        // 0x341030: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34102c) {
            ctx->pc = 0x3410BCu;
            goto label_3410bc;
        }
    }
    ctx->pc = 0x341034u;
label_341034:
    // 0x341034: 0x8ac20137  lwl         $v0, 0x137($s6)
    ctx->pc = 0x341034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_341038:
    // 0x341038: 0x9ac20134  lwr         $v0, 0x134($s6)
    ctx->pc = 0x341038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_34103c:
    // 0x34103c: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x34103cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341040:
    // 0x341040: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x341040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341044:
    // 0x341044: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341048:
    // 0x341048: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34104c:
    // 0x34104c: 0xc0ce858  jal         func_33A160
label_341050:
    if (ctx->pc == 0x341050u) {
        ctx->pc = 0x341050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34104Cu;
        // 0x341050: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341054u;
        goto label_341054;
    }
    ctx->pc = 0x34104Cu;
    SET_GPR_U32(ctx, 31, 0x341054u);
    ctx->pc = 0x341050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34104Cu;
    // 0x341050: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x34104Cu, 0x341054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341054u;
label_341054:
    // 0x341054: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x341054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341058:
    // 0x341058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34105c:
    // 0x34105c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34105cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341060:
    // 0x341060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341064:
    // 0x341064: 0xc1eb53a  jal         func_7AD4E8
label_341068:
    if (ctx->pc == 0x341068u) {
        ctx->pc = 0x341068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341064u;
        // 0x341068: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34106Cu;
        goto label_34106c;
    }
    ctx->pc = 0x341064u;
    SET_GPR_U32(ctx, 31, 0x34106Cu);
    ctx->pc = 0x341068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341064u;
    // 0x341068: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341064u, 0x34106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34106Cu;
label_34106c:
    // 0x34106c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x34106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_341070:
    // 0x341070: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x341070u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_341074:
    // 0x341074: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x341074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_341078:
    // 0x341078: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34107c:
    // 0x34107c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x34107cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341080:
    // 0x341080: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x341080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341084:
    // 0x341084: 0xc0ce344  jal         func_338D10
label_341088:
    if (ctx->pc == 0x341088u) {
        ctx->pc = 0x341088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341084u;
        // 0x341088: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34108Cu;
        goto label_34108c;
    }
    ctx->pc = 0x341084u;
    SET_GPR_U32(ctx, 31, 0x34108Cu);
    ctx->pc = 0x341088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341084u;
    // 0x341088: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341084u, 0x34108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34108Cu;
label_34108c:
    // 0x34108c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x34108cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_341090:
    // 0x341090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341094:
    // 0x341094: 0xc0ce29c  jal         func_338A70
label_341098:
    if (ctx->pc == 0x341098u) {
        ctx->pc = 0x341098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341094u;
        // 0x341098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34109Cu;
        goto label_34109c;
    }
    ctx->pc = 0x341094u;
    SET_GPR_U32(ctx, 31, 0x34109Cu);
    ctx->pc = 0x341098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341094u;
    // 0x341098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341094u, 0x34109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34109Cu;
label_34109c:
    // 0x34109c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34109cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3410a0:
    // 0x3410a0: 0x26c40f28  addiu       $a0, $s6, 0xF28
    ctx->pc = 0x3410a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
label_3410a4:
    // 0x3410a4: 0xaec30f28  sw          $v1, 0xF28($s6)
    ctx->pc = 0x3410a4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 3));
label_3410a8:
    // 0x3410a8: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x3410a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_3410ac:
    // 0x3410ac: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x3410acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_3410b0:
    // 0x3410b0: 0x1000038e  b           . + 4 + (0x38E << 2)
label_3410b4:
    if (ctx->pc == 0x3410B4u) {
        ctx->pc = 0x3410B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3410B0u;
        // 0x3410b4: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3410B8u;
        goto label_3410b8;
    }
    ctx->pc = 0x3410B0u;
    {
        const bool branch_taken_0x3410b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3410B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3410B0u;
        // 0x3410b4: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3410b0) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3410B8u;
label_3410b8:
    // 0x3410b8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x3410b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_3410bc:
    // 0x3410bc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x3410bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_3410c0:
    // 0x3410c0: 0xaee3000c  sw          $v1, 0xC($s7)
    ctx->pc = 0x3410c0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 3));
label_3410c4:
    // 0x3410c4: 0x26c206a8  addiu       $v0, $s6, 0x6A8
    ctx->pc = 0x3410c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1704));
label_3410c8:
    // 0x3410c8: 0x8ac80137  lwl         $t0, 0x137($s6)
    ctx->pc = 0x3410c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_3410cc:
    // 0x3410cc: 0x9ac80134  lwr         $t0, 0x134($s6)
    ctx->pc = 0x3410ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_3410d0:
    // 0x3410d0: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x3410d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3410d4:
    // 0x3410d4: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x3410d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3410d8:
    // 0x3410d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3410d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3410dc:
    // 0x3410dc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x3410dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_3410e0:
    // 0x3410e0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x3410e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_3410e4:
    // 0x3410e4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x3410e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_3410e8:
    // 0x3410e8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x3410e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_3410ec:
    // 0x3410ec: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x3410ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_3410f0:
    // 0x3410f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3410f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3410f4:
    // 0x3410f4: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x3410f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_3410f8:
    // 0x3410f8: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x3410f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_3410fc:
    // 0x3410fc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3410fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_341100:
    // 0x341100: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x341100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_341104:
    // 0x341104: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x341104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_341108:
    // 0x341108: 0xaac706bf  swl         $a3, 0x6BF($s6)
    ctx->pc = 0x341108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34110c:
    // 0x34110c: 0xbac706bc  swr         $a3, 0x6BC($s6)
    ctx->pc = 0x34110cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341110:
    // 0x341110: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x341110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_341114:
    // 0x341114: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x341114u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_341118:
    // 0x341118: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x341118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_34111c:
    // 0x34111c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x34111cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_341120:
    // 0x341120: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x341120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_341124:
    // 0x341124: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x341124u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_341128:
    // 0x341128: 0x1000018f  b           . + 4 + (0x18F << 2)
label_34112c:
    if (ctx->pc == 0x34112Cu) {
        ctx->pc = 0x34112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341128u;
        // 0x34112c: 0x8ec606a8  lw          $a2, 0x6A8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341130u;
        goto label_341130;
    }
    ctx->pc = 0x341128u;
    {
        const bool branch_taken_0x341128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341128u;
        // 0x34112c: 0x8ec606a8  lw          $a2, 0x6A8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341128) {
            ctx->pc = 0x341768u;
            goto label_341768;
        }
    }
    ctx->pc = 0x341130u;
label_341130:
    // 0x341130: 0x8ec20f28  lw          $v0, 0xF28($s6)
    ctx->pc = 0x341130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3880)));
label_341134:
    // 0x341134: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_341138:
    if (ctx->pc == 0x341138u) {
        ctx->pc = 0x341138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341134u;
        // 0x341138: 0x26c40f28  addiu       $a0, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34113Cu;
        goto label_34113c;
    }
    ctx->pc = 0x341134u;
    {
        const bool branch_taken_0x341134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341134u;
        // 0x341138: 0x26c40f28  addiu       $a0, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341134) {
            ctx->pc = 0x341154u;
            goto label_341154;
        }
    }
    ctx->pc = 0x34113Cu;
label_34113c:
    // 0x34113c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x34113cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_341140:
    // 0x341140: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x341140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_341144:
    // 0x341144: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x341144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_341148:
    // 0x341148: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34114c:
    if (ctx->pc == 0x34114Cu) {
        ctx->pc = 0x34114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341148u;
        // 0x34114c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341150u;
        goto label_341150;
    }
    ctx->pc = 0x341148u;
    {
        const bool branch_taken_0x341148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341148u;
        // 0x34114c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341148) {
            ctx->pc = 0x341158u;
            goto label_341158;
        }
    }
    ctx->pc = 0x341150u;
label_341150:
    // 0x341150: 0xaec00f28  sw          $zero, 0xF28($s6)
    ctx->pc = 0x341150u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 0));
label_341154:
    // 0x341154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341158:
    // 0x341158: 0x10400364  beqz        $v0, . + 4 + (0x364 << 2)
label_34115c:
    if (ctx->pc == 0x34115Cu) {
        ctx->pc = 0x34115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341158u;
        // 0x34115c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341160u;
        goto label_341160;
    }
    ctx->pc = 0x341158u;
    {
        const bool branch_taken_0x341158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341158u;
        // 0x34115c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341158) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341160u;
label_341160:
    // 0x341160: 0x8ec306c4  lw          $v1, 0x6C4($s6)
    ctx->pc = 0x341160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1732)));
label_341164:
    // 0x341164: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_341168:
    if (ctx->pc == 0x341168u) {
        ctx->pc = 0x341168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341164u;
        // 0x341168: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34116Cu;
        goto label_34116c;
    }
    ctx->pc = 0x341164u;
    {
        const bool branch_taken_0x341164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341164u;
        // 0x341168: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341164) {
            ctx->pc = 0x341198u;
            goto label_341198;
        }
    }
    ctx->pc = 0x34116Cu;
label_34116c:
    // 0x34116c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x34116cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_341170:
    // 0x341170: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_341174:
    if (ctx->pc == 0x341174u) {
        ctx->pc = 0x341174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341170u;
        // 0x341174: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341178u;
        goto label_341178;
    }
    ctx->pc = 0x341170u;
    {
        const bool branch_taken_0x341170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341170u;
        // 0x341174: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341170) {
            ctx->pc = 0x341188u;
            goto label_341188;
        }
    }
    ctx->pc = 0x341178u;
label_341178:
    // 0x341178: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_34117c:
    if (ctx->pc == 0x34117Cu) {
        ctx->pc = 0x34117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341178u;
        // 0x34117c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341180u;
        goto label_341180;
    }
    ctx->pc = 0x341178u;
    {
        const bool branch_taken_0x341178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341178u;
        // 0x34117c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341178) {
            ctx->pc = 0x341198u;
            goto label_341198;
        }
    }
    ctx->pc = 0x341180u;
label_341180:
    // 0x341180: 0x1000000b  b           . + 4 + (0xB << 2)
label_341184:
    if (ctx->pc == 0x341184u) {
        ctx->pc = 0x341184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341180u;
        // 0x341184: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341188u;
        goto label_341188;
    }
    ctx->pc = 0x341180u;
    {
        const bool branch_taken_0x341180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341180u;
        // 0x341184: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341180) {
            ctx->pc = 0x3411B0u;
            goto label_3411b0;
        }
    }
    ctx->pc = 0x341188u;
label_341188:
    // 0x341188: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_34118c:
    if (ctx->pc == 0x34118Cu) {
        ctx->pc = 0x34118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341188u;
        // 0x34118c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341190u;
        goto label_341190;
    }
    ctx->pc = 0x341188u;
    {
        const bool branch_taken_0x341188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341188u;
        // 0x34118c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341188) {
            ctx->pc = 0x3411A8u;
            goto label_3411a8;
        }
    }
    ctx->pc = 0x341190u;
label_341190:
    // 0x341190: 0x10000007  b           . + 4 + (0x7 << 2)
label_341194:
    if (ctx->pc == 0x341194u) {
        ctx->pc = 0x341194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341190u;
        // 0x341194: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341198u;
        goto label_341198;
    }
    ctx->pc = 0x341190u;
    {
        const bool branch_taken_0x341190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341190u;
        // 0x341194: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341190) {
            ctx->pc = 0x3411B0u;
            goto label_3411b0;
        }
    }
    ctx->pc = 0x341198u;
label_341198:
    // 0x341198: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x341198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_34119c:
    // 0x34119c: 0xaee0000c  sw          $zero, 0xC($s7)
    ctx->pc = 0x34119cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
label_3411a0:
    // 0x3411a0: 0x10000352  b           . + 4 + (0x352 << 2)
label_3411a4:
    if (ctx->pc == 0x3411A4u) {
        ctx->pc = 0x3411A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411A0u;
        // 0x3411a4: 0xaee20008  sw          $v0, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3411A8u;
        goto label_3411a8;
    }
    ctx->pc = 0x3411A0u;
    {
        const bool branch_taken_0x3411a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3411A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411A0u;
        // 0x3411a4: 0xaee20008  sw          $v0, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3411a0) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3411A8u;
label_3411a8:
    // 0x3411a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3411ac:
    if (ctx->pc == 0x3411ACu) {
        ctx->pc = 0x3411ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411A8u;
        // 0x3411ac: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3411B0u;
        goto label_3411b0;
    }
    ctx->pc = 0x3411A8u;
    {
        const bool branch_taken_0x3411a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3411ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411A8u;
        // 0x3411ac: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3411a8) {
            ctx->pc = 0x3411B4u;
            goto label_3411b4;
        }
    }
    ctx->pc = 0x3411B0u;
label_3411b0:
    // 0x3411b0: 0xaec2013c  sw          $v0, 0x13C($s6)
    ctx->pc = 0x3411b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
label_3411b4:
    // 0x3411b4: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3411b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3411b8:
    // 0x3411b8: 0xaee30008  sw          $v1, 0x8($s7)
    ctx->pc = 0x3411b8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 3));
label_3411bc:
    // 0x3411bc: 0x1000034b  b           . + 4 + (0x34B << 2)
label_3411c0:
    if (ctx->pc == 0x3411C0u) {
        ctx->pc = 0x3411C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411BCu;
        // 0x3411c0: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3411C4u;
        goto label_3411c4;
    }
    ctx->pc = 0x3411BCu;
    {
        const bool branch_taken_0x3411bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3411C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411BCu;
        // 0x3411c0: 0xaee0000c  sw          $zero, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3411bc) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3411C4u;
label_3411c4:
    // 0x3411c4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3411c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3411c8:
    // 0x3411c8: 0x2c620052  sltiu       $v0, $v1, 0x52
    ctx->pc = 0x3411c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)82) ? 1 : 0);
label_3411cc:
    // 0x3411cc: 0x10400347  beqz        $v0, . + 4 + (0x347 << 2)
label_3411d0:
    if (ctx->pc == 0x3411D0u) {
        ctx->pc = 0x3411D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411CCu;
        // 0x3411d0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3411D4u;
        goto label_3411d4;
    }
    ctx->pc = 0x3411CCu;
    {
        const bool branch_taken_0x3411cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3411D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411CCu;
        // 0x3411d0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3411cc) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3411D4u;
label_3411d4:
    // 0x3411d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3411d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3411d8:
    // 0x3411d8: 0x2442e000  addiu       $v0, $v0, -0x2000
    ctx->pc = 0x3411d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959104));
label_3411dc:
    // 0x3411dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3411dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3411e0:
    // 0x3411e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3411e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3411e4:
    // 0x3411e4: 0x800008  jr          $a0
label_3411e8:
    if (ctx->pc == 0x3411E8u) {
        ctx->pc = 0x3411ECu;
        goto label_3411ec;
    }
    ctx->pc = 0x3411E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3411ECu: goto label_3411ec;
            case 0x34125Cu: goto label_34125c;
            case 0x3412C8u: goto label_3412c8;
            case 0x3413C4u: goto label_3413c4;
            case 0x341464u: goto label_341464;
            case 0x3414B8u: goto label_3414b8;
            case 0x341558u: goto label_341558;
            case 0x341570u: goto label_341570;
            case 0x3415B4u: goto label_3415b4;
            case 0x3415E4u: goto label_3415e4;
            case 0x341630u: goto label_341630;
            case 0x341660u: goto label_341660;
            case 0x3416ACu: goto label_3416ac;
            case 0x3416DCu: goto label_3416dc;
            case 0x341784u: goto label_341784;
            case 0x341EECu: goto label_341eec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3411E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3411ECu;
label_3411ec:
    // 0x3411ec: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x3411ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_3411f0:
    // 0x3411f0: 0x8ec7014c  lw          $a3, 0x14C($s6)
    ctx->pc = 0x3411f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_3411f4:
    // 0x3411f4: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x3411f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_3411f8:
    // 0x3411f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3411f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_3411fc:
    // 0x3411fc: 0x26d00b78  addiu       $s0, $s6, 0xB78
    ctx->pc = 0x3411fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2936));
label_341200:
    // 0x341200: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x341200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_341204:
    // 0x341204: 0x8ac20137  lwl         $v0, 0x137($s6)
    ctx->pc = 0x341204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_341208:
    // 0x341208: 0x9ac20134  lwr         $v0, 0x134($s6)
    ctx->pc = 0x341208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_34120c:
    // 0x34120c: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x34120cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341210:
    // 0x341210: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x341210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341214:
    // 0x341214: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x341214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341218:
    // 0x341218: 0x26c40b9c  addiu       $a0, $s6, 0xB9C
    ctx->pc = 0x341218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2972));
label_34121c:
    // 0x34121c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x34121cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_341220:
    // 0x341220: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x341220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_341224:
    // 0x341224: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x341224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_341228:
    // 0x341228: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x341228u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_34122c:
    // 0x34122c: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x34122cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_341230:
    // 0x341230: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x341230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_341234:
    // 0x341234: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x341234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_341238:
    // 0x341238: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x341238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_34123c:
    // 0x34123c: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x34123cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_341240:
    // 0x341240: 0xaac70b8f  swl         $a3, 0xB8F($s6)
    ctx->pc = 0x341240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2959); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341244:
    // 0x341244: 0xbac70b8c  swr         $a3, 0xB8C($s6)
    ctx->pc = 0x341244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2956); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341248:
    // 0x341248: 0xc1eb8e2  jal         func_7AE388
label_34124c:
    if (ctx->pc == 0x34124Cu) {
        ctx->pc = 0x34124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341248u;
        // 0x34124c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341250u;
        goto label_341250;
    }
    ctx->pc = 0x341248u;
    SET_GPR_U32(ctx, 31, 0x341250u);
    ctx->pc = 0x34124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341248u;
    // 0x34124c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x341248u, 0x341250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341250u;
label_341250:
    // 0x341250: 0x8ec60b78  lw          $a2, 0xB78($s6)
    ctx->pc = 0x341250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2936)));
label_341254:
    // 0x341254: 0x10000144  b           . + 4 + (0x144 << 2)
label_341258:
    if (ctx->pc == 0x341258u) {
        ctx->pc = 0x341258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341254u;
        // 0x341258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34125Cu;
        goto label_34125c;
    }
    ctx->pc = 0x341254u;
    {
        const bool branch_taken_0x341254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341254u;
        // 0x341258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341254) {
            ctx->pc = 0x341768u;
            goto label_341768;
        }
    }
    ctx->pc = 0x34125Cu;
label_34125c:
    // 0x34125c: 0x8ec30b94  lw          $v1, 0xB94($s6)
    ctx->pc = 0x34125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2964)));
label_341260:
    // 0x341260: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x341260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_341264:
    // 0x341264: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_341268:
    if (ctx->pc == 0x341268u) {
        ctx->pc = 0x341268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341264u;
        // 0x341268: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34126Cu;
        goto label_34126c;
    }
    ctx->pc = 0x341264u;
    {
        const bool branch_taken_0x341264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341264u;
        // 0x341268: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341264) {
            ctx->pc = 0x3412ACu;
            goto label_3412ac;
        }
    }
    ctx->pc = 0x34126Cu;
label_34126c:
    // 0x34126c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x34126cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_341270:
    // 0x341270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_341274:
    if (ctx->pc == 0x341274u) {
        ctx->pc = 0x341274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341270u;
        // 0x341274: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341278u;
        goto label_341278;
    }
    ctx->pc = 0x341270u;
    {
        const bool branch_taken_0x341270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341270u;
        // 0x341274: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341270) {
            ctx->pc = 0x341288u;
            goto label_341288;
        }
    }
    ctx->pc = 0x341278u;
label_341278:
    // 0x341278: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_34127c:
    if (ctx->pc == 0x34127Cu) {
        ctx->pc = 0x34127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341278u;
        // 0x34127c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341280u;
        goto label_341280;
    }
    ctx->pc = 0x341278u;
    {
        const bool branch_taken_0x341278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341278u;
        // 0x34127c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341278) {
            ctx->pc = 0x3412A0u;
            goto label_3412a0;
        }
    }
    ctx->pc = 0x341280u;
label_341280:
    // 0x341280: 0x10000073  b           . + 4 + (0x73 << 2)
label_341284:
    if (ctx->pc == 0x341284u) {
        ctx->pc = 0x341284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341280u;
        // 0x341284: 0x26c40120  addiu       $a0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341288u;
        goto label_341288;
    }
    ctx->pc = 0x341280u;
    {
        const bool branch_taken_0x341280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341280u;
        // 0x341284: 0x26c40120  addiu       $a0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341280) {
            ctx->pc = 0x341450u;
            goto label_341450;
        }
    }
    ctx->pc = 0x341288u;
label_341288:
    // 0x341288: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
label_34128c:
    if (ctx->pc == 0x34128Cu) {
        ctx->pc = 0x34128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341288u;
        // 0x34128c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341290u;
        goto label_341290;
    }
    ctx->pc = 0x341288u;
    {
        const bool branch_taken_0x341288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x34128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341288u;
        // 0x34128c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341288) {
            ctx->pc = 0x341448u;
            goto label_341448;
        }
    }
    ctx->pc = 0x341290u;
label_341290:
    // 0x341290: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_341294:
    if (ctx->pc == 0x341294u) {
        ctx->pc = 0x341294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341290u;
        // 0x341294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341298u;
        goto label_341298;
    }
    ctx->pc = 0x341290u;
    {
        const bool branch_taken_0x341290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341290u;
        // 0x341294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341290) {
            ctx->pc = 0x3412B0u;
            goto label_3412b0;
        }
    }
    ctx->pc = 0x341298u;
label_341298:
    // 0x341298: 0x1000006d  b           . + 4 + (0x6D << 2)
label_34129c:
    if (ctx->pc == 0x34129Cu) {
        ctx->pc = 0x34129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341298u;
        // 0x34129c: 0x26c40120  addiu       $a0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3412A0u;
        goto label_3412a0;
    }
    ctx->pc = 0x341298u;
    {
        const bool branch_taken_0x341298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341298u;
        // 0x34129c: 0x26c40120  addiu       $a0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341298) {
            ctx->pc = 0x341450u;
            goto label_341450;
        }
    }
    ctx->pc = 0x3412A0u;
label_3412a0:
    // 0x3412a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3412a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3412a4:
    // 0x3412a4: 0x10000311  b           . + 4 + (0x311 << 2)
label_3412a8:
    if (ctx->pc == 0x3412A8u) {
        ctx->pc = 0x3412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412A4u;
        // 0x3412a8: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3412ACu;
        goto label_3412ac;
    }
    ctx->pc = 0x3412A4u;
    {
        const bool branch_taken_0x3412a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412A4u;
        // 0x3412a8: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3412a4) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3412ACu;
label_3412ac:
    // 0x3412ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3412acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3412b0:
    // 0x3412b0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x3412b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3412b4:
    // 0x3412b4: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3412b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3412b8:
    // 0x3412b8: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x3412b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_3412bc:
    // 0x3412bc: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x3412bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_3412c0:
    // 0x3412c0: 0x10000181  b           . + 4 + (0x181 << 2)
label_3412c4:
    if (ctx->pc == 0x3412C4u) {
        ctx->pc = 0x3412C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412C0u;
        // 0x3412c4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3412C8u;
        goto label_3412c8;
    }
    ctx->pc = 0x3412C0u;
    {
        const bool branch_taken_0x3412c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3412C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412C0u;
        // 0x3412c4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3412c0) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3412C8u;
label_3412c8:
    // 0x3412c8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3412c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3412cc:
    // 0x3412cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3412ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3412d0:
    // 0x3412d0: 0xaed50154  sw          $s5, 0x154($s6)
    ctx->pc = 0x3412d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 340), GPR_U32(ctx, 21));
label_3412d4:
    // 0x3412d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3412d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3412d8:
    // 0x3412d8: 0x26d10df4  addiu       $s1, $s6, 0xDF4
    ctx->pc = 0x3412d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_3412dc:
    // 0x3412dc: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x3412dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_3412e0:
    // 0x3412e0: 0x8ac20137  lwl         $v0, 0x137($s6)
    ctx->pc = 0x3412e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3412e4:
    // 0x3412e4: 0x9ac20134  lwr         $v0, 0x134($s6)
    ctx->pc = 0x3412e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3412e8:
    // 0x3412e8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x3412e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3412ec:
    // 0x3412ec: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x3412ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3412f0:
    // 0x3412f0: 0xc0ce858  jal         func_33A160
label_3412f4:
    if (ctx->pc == 0x3412F4u) {
        ctx->pc = 0x3412F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412F0u;
        // 0x3412f4: 0x2414000f  addiu       $s4, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3412F8u;
        goto label_3412f8;
    }
    ctx->pc = 0x3412F0u;
    SET_GPR_U32(ctx, 31, 0x3412F8u);
    ctx->pc = 0x3412F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3412F0u;
    // 0x3412f4: 0x2414000f  addiu       $s4, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x3412F0u, 0x3412F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3412F8u;
label_3412f8:
    // 0x3412f8: 0x26d0072c  addiu       $s0, $s6, 0x72C
    ctx->pc = 0x3412f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 1836));
label_3412fc:
    // 0x3412fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3412fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341300:
    // 0x341300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x341300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341304:
    // 0x341304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x341304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_341308:
    // 0x341308: 0xc1eb53a  jal         func_7AD4E8
label_34130c:
    if (ctx->pc == 0x34130Cu) {
        ctx->pc = 0x34130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341308u;
        // 0x34130c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341310u;
        goto label_341310;
    }
    ctx->pc = 0x341308u;
    SET_GPR_U32(ctx, 31, 0x341310u);
    ctx->pc = 0x34130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341308u;
    // 0x34130c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341308u, 0x341310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341310u;
label_341310:
    // 0x341310: 0xaed30df4  sw          $s3, 0xDF4($s6)
    ctx->pc = 0x341310u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 19));
label_341314:
    // 0x341314: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341318:
    // 0x341318: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x341318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_34131c:
    // 0x34131c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34131cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341320:
    // 0x341320: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x341320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341324:
    // 0x341324: 0xc0ce344  jal         func_338D10
label_341328:
    if (ctx->pc == 0x341328u) {
        ctx->pc = 0x341328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341324u;
        // 0x341328: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34132Cu;
        goto label_34132c;
    }
    ctx->pc = 0x341324u;
    SET_GPR_U32(ctx, 31, 0x34132Cu);
    ctx->pc = 0x341328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341324u;
    // 0x341328: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341324u, 0x34132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34132Cu;
label_34132c:
    // 0x34132c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x34132cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_341330:
    // 0x341330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x341330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_341334:
    // 0x341334: 0xc0ce29c  jal         func_338A70
label_341338:
    if (ctx->pc == 0x341338u) {
        ctx->pc = 0x341338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341334u;
        // 0x341338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34133Cu;
        goto label_34133c;
    }
    ctx->pc = 0x341334u;
    SET_GPR_U32(ctx, 31, 0x34133Cu);
    ctx->pc = 0x341338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341334u;
    // 0x341338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341334u, 0x34133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34133Cu;
label_34133c:
    // 0x34133c: 0xaed50f28  sw          $s5, 0xF28($s6)
    ctx->pc = 0x34133cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 21));
label_341340:
    // 0x341340: 0x26c30f28  addiu       $v1, $s6, 0xF28
    ctx->pc = 0x341340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
label_341344:
    // 0x341344: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x341344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_341348:
    // 0x341348: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x341348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_34134c:
    // 0x34134c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x34134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_341350:
    // 0x341350: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x341350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_341354:
    // 0x341354: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x341354u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_341358:
    // 0x341358: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x341358u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34135c:
    // 0x34135c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x34135cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_341360:
    // 0x341360: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x341360u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_341364:
    // 0x341364: 0x26c40750  addiu       $a0, $s6, 0x750
    ctx->pc = 0x341364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1872));
label_341368:
    // 0x341368: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x341368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_34136c:
    // 0x34136c: 0xaec5012c  sw          $a1, 0x12C($s6)
    ctx->pc = 0x34136cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 5));
label_341370:
    // 0x341370: 0x8ec2014c  lw          $v0, 0x14C($s6)
    ctx->pc = 0x341370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_341374:
    // 0x341374: 0x8ac90137  lwl         $t1, 0x137($s6)
    ctx->pc = 0x341374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_341378:
    // 0x341378: 0x9ac90134  lwr         $t1, 0x134($s6)
    ctx->pc = 0x341378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_34137c:
    // 0x34137c: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x34137cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341380:
    // 0x341380: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x341380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341384:
    // 0x341384: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x341384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_341388:
    // 0x341388: 0xae080018  sw          $t0, 0x18($s0)
    ctx->pc = 0x341388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 8));
label_34138c:
    // 0x34138c: 0xae07001c  sw          $a3, 0x1C($s0)
    ctx->pc = 0x34138cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 7));
label_341390:
    // 0x341390: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x341390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_341394:
    // 0x341394: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x341394u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_341398:
    // 0x341398: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x341398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34139c:
    // 0x34139c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34139cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3413a0:
    // 0x3413a0: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x3413a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_3413a4:
    // 0x3413a4: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x3413a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_3413a8:
    // 0x3413a8: 0xaac70743  swl         $a3, 0x743($s6)
    ctx->pc = 0x3413a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1859); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3413ac:
    // 0x3413ac: 0xbac70740  swr         $a3, 0x740($s6)
    ctx->pc = 0x3413acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 1856); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3413b0:
    // 0x3413b0: 0xc1eb8e2  jal         func_7AE388
label_3413b4:
    if (ctx->pc == 0x3413B4u) {
        ctx->pc = 0x3413B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413B0u;
        // 0x3413b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3413B8u;
        goto label_3413b8;
    }
    ctx->pc = 0x3413B0u;
    SET_GPR_U32(ctx, 31, 0x3413B8u);
    ctx->pc = 0x3413B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3413B0u;
    // 0x3413b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3413B0u, 0x3413B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3413B8u;
label_3413b8:
    // 0x3413b8: 0x8ec6072c  lw          $a2, 0x72C($s6)
    ctx->pc = 0x3413b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1836)));
label_3413bc:
    // 0x3413bc: 0x100000ea  b           . + 4 + (0xEA << 2)
label_3413c0:
    if (ctx->pc == 0x3413C0u) {
        ctx->pc = 0x3413C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413BCu;
        // 0x3413c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3413C4u;
        goto label_3413c4;
    }
    ctx->pc = 0x3413BCu;
    {
        const bool branch_taken_0x3413bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3413C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413BCu;
        // 0x3413c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3413bc) {
            ctx->pc = 0x341768u;
            goto label_341768;
        }
    }
    ctx->pc = 0x3413C4u;
label_3413c4:
    // 0x3413c4: 0x8ec30748  lw          $v1, 0x748($s6)
    ctx->pc = 0x3413c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1864)));
label_3413c8:
    // 0x3413c8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_3413cc:
    if (ctx->pc == 0x3413CCu) {
        ctx->pc = 0x3413CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413C8u;
        // 0x3413cc: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3413D0u;
        goto label_3413d0;
    }
    ctx->pc = 0x3413C8u;
    {
        const bool branch_taken_0x3413c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3413CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413C8u;
        // 0x3413cc: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3413c8) {
            ctx->pc = 0x3413DCu;
            goto label_3413dc;
        }
    }
    ctx->pc = 0x3413D0u;
label_3413d0:
    // 0x3413d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3413d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3413d4:
    // 0x3413d4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_3413d8:
    if (ctx->pc == 0x3413D8u) {
        ctx->pc = 0x3413D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413D4u;
        // 0x3413d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3413DCu;
        goto label_3413dc;
    }
    ctx->pc = 0x3413D4u;
    {
        const bool branch_taken_0x3413d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3413D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3413D4u;
        // 0x3413d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3413d4) {
            ctx->pc = 0x34144Cu;
            goto label_34144c;
        }
    }
    ctx->pc = 0x3413DCu;
label_3413dc:
    // 0x3413dc: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x3413dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_3413e0:
    // 0x3413e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3413e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3413e4:
    // 0x3413e4: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x3413e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_3413e8:
    // 0x3413e8: 0x26d009bc  addiu       $s0, $s6, 0x9BC
    ctx->pc = 0x3413e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2492));
label_3413ec:
    // 0x3413ec: 0x8ec4014c  lw          $a0, 0x14C($s6)
    ctx->pc = 0x3413ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_3413f0:
    // 0x3413f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3413f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3413f4:
    // 0x3413f4: 0x8c7134f8  lw          $s1, 0x34F8($v1)
    ctx->pc = 0x3413f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13560)));
label_3413f8:
    // 0x3413f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3413f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3413fc:
    // 0x3413fc: 0x8ac30137  lwl         $v1, 0x137($s6)
    ctx->pc = 0x3413fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_341400:
    // 0x341400: 0x9ac30134  lwr         $v1, 0x134($s6)
    ctx->pc = 0x341400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_341404:
    // 0x341404: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x341404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341408:
    // 0x341408: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x341408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_34140c:
    // 0x34140c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x34140cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341410:
    // 0x341410: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x341410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_341414:
    // 0x341414: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x341414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_341418:
    // 0x341418: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x341418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_34141c:
    // 0x34141c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x34141cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_341420:
    // 0x341420: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x341420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_341424:
    // 0x341424: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x341424u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_341428:
    // 0x341428: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x341428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34142c:
    // 0x34142c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34142cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_341430:
    // 0x341430: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x341430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_341434:
    // 0x341434: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x341434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_341438:
    // 0x341438: 0xaac809d3  swl         $t0, 0x9D3($s6)
    ctx->pc = 0x341438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2515); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34143c:
    // 0x34143c: 0xbac809d0  swr         $t0, 0x9D0($s6)
    ctx->pc = 0x34143cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2512); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341440:
    // 0x341440: 0x100000bf  b           . + 4 + (0xBF << 2)
label_341444:
    if (ctx->pc == 0x341444u) {
        ctx->pc = 0x341444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341440u;
        // 0x341444: 0x26c409e0  addiu       $a0, $s6, 0x9E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341448u;
        goto label_341448;
    }
    ctx->pc = 0x341440u;
    {
        const bool branch_taken_0x341440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341440u;
        // 0x341444: 0x26c409e0  addiu       $a0, $s6, 0x9E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341440) {
            ctx->pc = 0x341740u;
            goto label_341740;
        }
    }
    ctx->pc = 0x341448u;
label_341448:
    // 0x341448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34144c:
    // 0x34144c: 0x26c40120  addiu       $a0, $s6, 0x120
    ctx->pc = 0x34144cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_341450:
    // 0x341450: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x341450u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_341454:
    // 0x341454: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x341454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_341458:
    // 0x341458: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x341458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_34145c:
    // 0x34145c: 0x100002a3  b           . + 4 + (0x2A3 << 2)
label_341460:
    if (ctx->pc == 0x341460u) {
        ctx->pc = 0x341460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34145Cu;
        // 0x341460: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341464u;
        goto label_341464;
    }
    ctx->pc = 0x34145Cu;
    {
        const bool branch_taken_0x34145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34145Cu;
        // 0x341460: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34145c) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341464u;
label_341464:
    // 0x341464: 0x8ec20a78  lw          $v0, 0xA78($s6)
    ctx->pc = 0x341464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2680)));
label_341468:
    // 0x341468: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_34146c:
    if (ctx->pc == 0x34146Cu) {
        ctx->pc = 0x34146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341468u;
        // 0x34146c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341470u;
        goto label_341470;
    }
    ctx->pc = 0x341468u;
    {
        const bool branch_taken_0x341468 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x34146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341468u;
        // 0x34146c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341468) {
            ctx->pc = 0x34149Cu;
            goto label_34149c;
        }
    }
    ctx->pc = 0x341470u;
label_341470:
    // 0x341470: 0x8ec20a74  lw          $v0, 0xA74($s6)
    ctx->pc = 0x341470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2676)));
label_341474:
    // 0x341474: 0x8c6634f8  lw          $a2, 0x34F8($v1)
    ctx->pc = 0x341474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13560)));
label_341478:
    // 0x341478: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34147c:
    // 0x34147c: 0xaec2051c  sw          $v0, 0x51C($s6)
    ctx->pc = 0x34147cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1308), GPR_U32(ctx, 2));
label_341480:
    // 0x341480: 0x26c50134  addiu       $a1, $s6, 0x134
    ctx->pc = 0x341480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 308));
label_341484:
    // 0x341484: 0xc0cea52  jal         func_33A948
label_341488:
    if (ctx->pc == 0x341488u) {
        ctx->pc = 0x341488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341484u;
        // 0x341488: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34148Cu;
        goto label_34148c;
    }
    ctx->pc = 0x341484u;
    SET_GPR_U32(ctx, 31, 0x34148Cu);
    ctx->pc = 0x341488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341484u;
    // 0x341488: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A948u, 0x341484u, 0x34148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34148Cu;
label_34148c:
    // 0x34148c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x34148cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_341490:
    // 0x341490: 0xaec20150  sw          $v0, 0x150($s6)
    ctx->pc = 0x341490u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 336), GPR_U32(ctx, 2));
label_341494:
    // 0x341494: 0x10000295  b           . + 4 + (0x295 << 2)
label_341498:
    if (ctx->pc == 0x341498u) {
        ctx->pc = 0x341498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341494u;
        // 0x341498: 0xaec3012c  sw          $v1, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34149Cu;
        goto label_34149c;
    }
    ctx->pc = 0x341494u;
    {
        const bool branch_taken_0x341494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341494u;
        // 0x341498: 0xaec3012c  sw          $v1, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341494) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x34149Cu;
label_34149c:
    // 0x34149c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3414a0:
    // 0x3414a0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x3414a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3414a4:
    // 0x3414a4: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3414a4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3414a8:
    // 0x3414a8: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x3414a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_3414ac:
    // 0x3414ac: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x3414acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_3414b0:
    // 0x3414b0: 0x10000105  b           . + 4 + (0x105 << 2)
label_3414b4:
    if (ctx->pc == 0x3414B4u) {
        ctx->pc = 0x3414B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414B0u;
        // 0x3414b4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3414B8u;
        goto label_3414b8;
    }
    ctx->pc = 0x3414B0u;
    {
        const bool branch_taken_0x3414b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3414B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414B0u;
        // 0x3414b4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3414b0) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3414B8u;
label_3414b8:
    // 0x3414b8: 0x8ec20f3c  lw          $v0, 0xF3C($s6)
    ctx->pc = 0x3414b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3900)));
label_3414bc:
    // 0x3414bc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_3414c0:
    if (ctx->pc == 0x3414C0u) {
        ctx->pc = 0x3414C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414BCu;
        // 0x3414c0: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3414C4u;
        goto label_3414c4;
    }
    ctx->pc = 0x3414BCu;
    {
        const bool branch_taken_0x3414bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3414C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414BCu;
        // 0x3414c0: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3414bc) {
            ctx->pc = 0x34153Cu;
            goto label_34153c;
        }
    }
    ctx->pc = 0x3414C4u;
label_3414c4:
    // 0x3414c4: 0x26d008bc  addiu       $s0, $s6, 0x8BC
    ctx->pc = 0x3414c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2236));
label_3414c8:
    // 0x3414c8: 0x8ec40150  lw          $a0, 0x150($s6)
    ctx->pc = 0x3414c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 336)));
label_3414cc:
    // 0x3414cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3414ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3414d0:
    // 0x3414d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3414d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3414d4:
    // 0x3414d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3414d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3414d8:
    // 0x3414d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3414d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3414dc:
    // 0x3414dc: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x3414dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_3414e0:
    // 0x3414e0: 0x26d20158  addiu       $s2, $s6, 0x158
    ctx->pc = 0x3414e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 344));
label_3414e4:
    // 0x3414e4: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x3414e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_3414e8:
    // 0x3414e8: 0x241103c4  addiu       $s1, $zero, 0x3C4
    ctx->pc = 0x3414e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_3414ec:
    // 0x3414ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3414ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3414f0:
    // 0x3414f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3414f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3414f4:
    // 0x3414f4: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x3414f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_3414f8:
    // 0x3414f8: 0xc0cf69c  jal         func_33DA70
label_3414fc:
    if (ctx->pc == 0x3414FCu) {
        ctx->pc = 0x3414FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414F8u;
        // 0x3414fc: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341500u;
        goto label_341500;
    }
    ctx->pc = 0x3414F8u;
    SET_GPR_U32(ctx, 31, 0x341500u);
    ctx->pc = 0x3414FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3414F8u;
    // 0x3414fc: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x3414F8u, 0x341500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341500u;
label_341500:
    // 0x341500: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x341500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_341504:
    // 0x341504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x341504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341508:
    // 0x341508: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x341508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
label_34150c:
    // 0x34150c: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x34150cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
label_341510:
    // 0x341510: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x341510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_341514:
    // 0x341514: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x341514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_341518:
    // 0x341518: 0x8ec608bc  lw          $a2, 0x8BC($s6)
    ctx->pc = 0x341518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2236)));
label_34151c:
    // 0x34151c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x34151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_341520:
    // 0x341520: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x341520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_341524:
    // 0x341524: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x341524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341528:
    // 0x341528: 0x60f809  jalr        $v1
label_34152c:
    if (ctx->pc == 0x34152Cu) {
        ctx->pc = 0x34152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341528u;
        // 0x34152c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341530u;
        goto label_341530;
    }
    ctx->pc = 0x341528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x341530u);
        ctx->pc = 0x34152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341528u;
        // 0x34152c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341528u, 0x341530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x341530u;
label_341530:
    // 0x341530: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x341530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_341534:
    // 0x341534: 0x1000026d  b           . + 4 + (0x26D << 2)
label_341538:
    if (ctx->pc == 0x341538u) {
        ctx->pc = 0x341538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341534u;
        // 0x341538: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34153Cu;
        goto label_34153c;
    }
    ctx->pc = 0x341534u;
    {
        const bool branch_taken_0x341534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341534u;
        // 0x341538: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341534) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x34153Cu;
label_34153c:
    // 0x34153c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341540:
    // 0x341540: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x341540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_341544:
    // 0x341544: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x341544u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_341548:
    // 0x341548: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x341548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_34154c:
    // 0x34154c: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x34154cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_341550:
    // 0x341550: 0x100000dd  b           . + 4 + (0xDD << 2)
label_341554:
    if (ctx->pc == 0x341554u) {
        ctx->pc = 0x341554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341550u;
        // 0x341554: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341558u;
        goto label_341558;
    }
    ctx->pc = 0x341550u;
    {
        const bool branch_taken_0x341550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341550u;
        // 0x341554: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341550) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x341558u;
label_341558:
    // 0x341558: 0x8ec50150  lw          $a1, 0x150($s6)
    ctx->pc = 0x341558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 336)));
label_34155c:
    // 0x34155c: 0xc0cea80  jal         func_33AA00
label_341560:
    if (ctx->pc == 0x341560u) {
        ctx->pc = 0x341560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34155Cu;
        // 0x341560: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341564u;
        goto label_341564;
    }
    ctx->pc = 0x34155Cu;
    SET_GPR_U32(ctx, 31, 0x341564u);
    ctx->pc = 0x341560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34155Cu;
    // 0x341560: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AA00u, 0x34155Cu, 0x341564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341564u;
label_341564:
    // 0x341564: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x341564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_341568:
    // 0x341568: 0x10000260  b           . + 4 + (0x260 << 2)
label_34156c:
    if (ctx->pc == 0x34156Cu) {
        ctx->pc = 0x34156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341568u;
        // 0x34156c: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341570u;
        goto label_341570;
    }
    ctx->pc = 0x341568u;
    {
        const bool branch_taken_0x341568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341568u;
        // 0x34156c: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341568) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341570u;
label_341570:
    // 0x341570: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x341570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_341574:
    // 0x341574: 0x8ec7014c  lw          $a3, 0x14C($s6)
    ctx->pc = 0x341574u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_341578:
    // 0x341578: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x341578u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_34157c:
    // 0x34157c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x34157cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_341580:
    // 0x341580: 0x26d009bc  addiu       $s0, $s6, 0x9BC
    ctx->pc = 0x341580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2492));
label_341584:
    // 0x341584: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x341584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_341588:
    // 0x341588: 0x8ac40137  lwl         $a0, 0x137($s6)
    ctx->pc = 0x341588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_34158c:
    // 0x34158c: 0x9ac40134  lwr         $a0, 0x134($s6)
    ctx->pc = 0x34158cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_341590:
    // 0x341590: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x341590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341594:
    // 0x341594: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x341594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341598:
    // 0x341598: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x341598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34159c:
    // 0x34159c: 0x26c409e0  addiu       $a0, $s6, 0x9E0
    ctx->pc = 0x34159cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
label_3415a0:
    // 0x3415a0: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3415a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3415a4:
    // 0x3415a4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x3415a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3415a8:
    // 0x3415a8: 0x26d1025c  addiu       $s1, $s6, 0x25C
    ctx->pc = 0x3415a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 604));
label_3415ac:
    // 0x3415ac: 0x1000005b  b           . + 4 + (0x5B << 2)
label_3415b0:
    if (ctx->pc == 0x3415B0u) {
        ctx->pc = 0x3415B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415ACu;
        // 0x3415b0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3415B4u;
        goto label_3415b4;
    }
    ctx->pc = 0x3415ACu;
    {
        const bool branch_taken_0x3415ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415ACu;
        // 0x3415b0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415ac) {
            ctx->pc = 0x34171Cu;
            goto label_34171c;
        }
    }
    ctx->pc = 0x3415B4u;
label_3415b4:
    // 0x3415b4: 0x8ec20a78  lw          $v0, 0xA78($s6)
    ctx->pc = 0x3415b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2680)));
label_3415b8:
    // 0x3415b8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_3415bc:
    if (ctx->pc == 0x3415BCu) {
        ctx->pc = 0x3415BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415B8u;
        // 0x3415bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3415C0u;
        goto label_3415c0;
    }
    ctx->pc = 0x3415B8u;
    {
        const bool branch_taken_0x3415b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3415BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415B8u;
        // 0x3415bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415b8) {
            ctx->pc = 0x3415CCu;
            goto label_3415cc;
        }
    }
    ctx->pc = 0x3415C0u;
label_3415c0:
    // 0x3415c0: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x3415c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3415c4:
    // 0x3415c4: 0x10000249  b           . + 4 + (0x249 << 2)
label_3415c8:
    if (ctx->pc == 0x3415C8u) {
        ctx->pc = 0x3415C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415C4u;
        // 0x3415c8: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3415CCu;
        goto label_3415cc;
    }
    ctx->pc = 0x3415C4u;
    {
        const bool branch_taken_0x3415c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415C4u;
        // 0x3415c8: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415c4) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3415CCu;
label_3415cc:
    // 0x3415cc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x3415ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3415d0:
    // 0x3415d0: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3415d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3415d4:
    // 0x3415d4: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x3415d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_3415d8:
    // 0x3415d8: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x3415d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_3415dc:
    // 0x3415dc: 0x100000ba  b           . + 4 + (0xBA << 2)
label_3415e0:
    if (ctx->pc == 0x3415E0u) {
        ctx->pc = 0x3415E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415DCu;
        // 0x3415e0: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3415E4u;
        goto label_3415e4;
    }
    ctx->pc = 0x3415DCu;
    {
        const bool branch_taken_0x3415dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415DCu;
        // 0x3415e0: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415dc) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3415E4u;
label_3415e4:
    // 0x3415e4: 0x92c2029c  lbu         $v0, 0x29C($s6)
    ctx->pc = 0x3415e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 668)));
label_3415e8:
    // 0x3415e8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3415ec:
    if (ctx->pc == 0x3415ECu) {
        ctx->pc = 0x3415ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415E8u;
        // 0x3415ec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3415F0u;
        goto label_3415f0;
    }
    ctx->pc = 0x3415E8u;
    {
        const bool branch_taken_0x3415e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415E8u;
        // 0x3415ec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415e8) {
            ctx->pc = 0x34163Cu;
            goto label_34163c;
        }
    }
    ctx->pc = 0x3415F0u;
label_3415f0:
    // 0x3415f0: 0x8ec7014c  lw          $a3, 0x14C($s6)
    ctx->pc = 0x3415f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_3415f4:
    // 0x3415f4: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x3415f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_3415f8:
    // 0x3415f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3415f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_3415fc:
    // 0x3415fc: 0x26d009bc  addiu       $s0, $s6, 0x9BC
    ctx->pc = 0x3415fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2492));
label_341600:
    // 0x341600: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x341600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_341604:
    // 0x341604: 0x8ac40137  lwl         $a0, 0x137($s6)
    ctx->pc = 0x341604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_341608:
    // 0x341608: 0x9ac40134  lwr         $a0, 0x134($s6)
    ctx->pc = 0x341608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_34160c:
    // 0x34160c: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x34160cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341610:
    // 0x341610: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x341610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341614:
    // 0x341614: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x341614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341618:
    // 0x341618: 0x26c409e0  addiu       $a0, $s6, 0x9E0
    ctx->pc = 0x341618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
label_34161c:
    // 0x34161c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x34161cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_341620:
    // 0x341620: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x341620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_341624:
    // 0x341624: 0x26d1029c  addiu       $s1, $s6, 0x29C
    ctx->pc = 0x341624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 668));
label_341628:
    // 0x341628: 0x1000003c  b           . + 4 + (0x3C << 2)
label_34162c:
    if (ctx->pc == 0x34162Cu) {
        ctx->pc = 0x34162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341628u;
        // 0x34162c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341630u;
        goto label_341630;
    }
    ctx->pc = 0x341628u;
    {
        const bool branch_taken_0x341628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341628u;
        // 0x34162c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341628) {
            ctx->pc = 0x34171Cu;
            goto label_34171c;
        }
    }
    ctx->pc = 0x341630u;
label_341630:
    // 0x341630: 0x8ec20a78  lw          $v0, 0xA78($s6)
    ctx->pc = 0x341630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2680)));
label_341634:
    // 0x341634: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_341638:
    if (ctx->pc == 0x341638u) {
        ctx->pc = 0x341638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341634u;
        // 0x341638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34163Cu;
        goto label_34163c;
    }
    ctx->pc = 0x341634u;
    {
        const bool branch_taken_0x341634 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x341638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341634u;
        // 0x341638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341634) {
            ctx->pc = 0x341648u;
            goto label_341648;
        }
    }
    ctx->pc = 0x34163Cu;
label_34163c:
    // 0x34163c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x34163cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_341640:
    // 0x341640: 0x1000022a  b           . + 4 + (0x22A << 2)
label_341644:
    if (ctx->pc == 0x341644u) {
        ctx->pc = 0x341644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341640u;
        // 0x341644: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341648u;
        goto label_341648;
    }
    ctx->pc = 0x341640u;
    {
        const bool branch_taken_0x341640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341640u;
        // 0x341644: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341640) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341648u;
label_341648:
    // 0x341648: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x341648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_34164c:
    // 0x34164c: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x34164cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_341650:
    // 0x341650: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x341650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_341654:
    // 0x341654: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x341654u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_341658:
    // 0x341658: 0x1000009b  b           . + 4 + (0x9B << 2)
label_34165c:
    if (ctx->pc == 0x34165Cu) {
        ctx->pc = 0x34165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341658u;
        // 0x34165c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341660u;
        goto label_341660;
    }
    ctx->pc = 0x341658u;
    {
        const bool branch_taken_0x341658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341658u;
        // 0x34165c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341658) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x341660u;
label_341660:
    // 0x341660: 0x92c202dc  lbu         $v0, 0x2DC($s6)
    ctx->pc = 0x341660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 732)));
label_341664:
    // 0x341664: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_341668:
    if (ctx->pc == 0x341668u) {
        ctx->pc = 0x341668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341664u;
        // 0x341668: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34166Cu;
        goto label_34166c;
    }
    ctx->pc = 0x341664u;
    {
        const bool branch_taken_0x341664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341664u;
        // 0x341668: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341664) {
            ctx->pc = 0x3416B8u;
            goto label_3416b8;
        }
    }
    ctx->pc = 0x34166Cu;
label_34166c:
    // 0x34166c: 0x8ec7014c  lw          $a3, 0x14C($s6)
    ctx->pc = 0x34166cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_341670:
    // 0x341670: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x341670u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_341674:
    // 0x341674: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x341674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_341678:
    // 0x341678: 0x26d009bc  addiu       $s0, $s6, 0x9BC
    ctx->pc = 0x341678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2492));
label_34167c:
    // 0x34167c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x34167cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_341680:
    // 0x341680: 0x8ac40137  lwl         $a0, 0x137($s6)
    ctx->pc = 0x341680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_341684:
    // 0x341684: 0x9ac40134  lwr         $a0, 0x134($s6)
    ctx->pc = 0x341684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_341688:
    // 0x341688: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x341688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34168c:
    // 0x34168c: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x34168cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341690:
    // 0x341690: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x341690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341694:
    // 0x341694: 0x26c409e0  addiu       $a0, $s6, 0x9E0
    ctx->pc = 0x341694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
label_341698:
    // 0x341698: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x341698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_34169c:
    // 0x34169c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x34169cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3416a0:
    // 0x3416a0: 0x26d102dc  addiu       $s1, $s6, 0x2DC
    ctx->pc = 0x3416a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 732));
label_3416a4:
    // 0x3416a4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3416a8:
    if (ctx->pc == 0x3416A8u) {
        ctx->pc = 0x3416A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416A4u;
        // 0x3416a8: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3416ACu;
        goto label_3416ac;
    }
    ctx->pc = 0x3416A4u;
    {
        const bool branch_taken_0x3416a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3416A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416A4u;
        // 0x3416a8: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3416a4) {
            ctx->pc = 0x34171Cu;
            goto label_34171c;
        }
    }
    ctx->pc = 0x3416ACu;
label_3416ac:
    // 0x3416ac: 0x8ec20a78  lw          $v0, 0xA78($s6)
    ctx->pc = 0x3416acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2680)));
label_3416b0:
    // 0x3416b0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_3416b4:
    if (ctx->pc == 0x3416B4u) {
        ctx->pc = 0x3416B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416B0u;
        // 0x3416b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3416B8u;
        goto label_3416b8;
    }
    ctx->pc = 0x3416B0u;
    {
        const bool branch_taken_0x3416b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3416B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416B0u;
        // 0x3416b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3416b0) {
            ctx->pc = 0x3416C4u;
            goto label_3416c4;
        }
    }
    ctx->pc = 0x3416B8u;
label_3416b8:
    // 0x3416b8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3416b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3416bc:
    // 0x3416bc: 0x1000020b  b           . + 4 + (0x20B << 2)
label_3416c0:
    if (ctx->pc == 0x3416C0u) {
        ctx->pc = 0x3416C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416BCu;
        // 0x3416c0: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3416C4u;
        goto label_3416c4;
    }
    ctx->pc = 0x3416BCu;
    {
        const bool branch_taken_0x3416bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3416C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416BCu;
        // 0x3416c0: 0xaec2012c  sw          $v0, 0x12C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3416bc) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3416C4u;
label_3416c4:
    // 0x3416c4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x3416c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3416c8:
    // 0x3416c8: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3416c8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3416cc:
    // 0x3416cc: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x3416ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_3416d0:
    // 0x3416d0: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x3416d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_3416d4:
    // 0x3416d4: 0x1000007c  b           . + 4 + (0x7C << 2)
label_3416d8:
    if (ctx->pc == 0x3416D8u) {
        ctx->pc = 0x3416D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416D4u;
        // 0x3416d8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3416DCu;
        goto label_3416dc;
    }
    ctx->pc = 0x3416D4u;
    {
        const bool branch_taken_0x3416d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3416D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416D4u;
        // 0x3416d8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3416d4) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3416DCu;
label_3416dc:
    // 0x3416dc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3416dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3416e0:
    // 0x3416e0: 0x8ec6014c  lw          $a2, 0x14C($s6)
    ctx->pc = 0x3416e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
label_3416e4:
    // 0x3416e4: 0xaec2012c  sw          $v0, 0x12C($s6)
    ctx->pc = 0x3416e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 300), GPR_U32(ctx, 2));
label_3416e8:
    // 0x3416e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x3416e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_3416ec:
    // 0x3416ec: 0x8ed10144  lw          $s1, 0x144($s6)
    ctx->pc = 0x3416ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 324)));
label_3416f0:
    // 0x3416f0: 0x26d009bc  addiu       $s0, $s6, 0x9BC
    ctx->pc = 0x3416f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 2492));
label_3416f4:
    // 0x3416f4: 0x8ac40137  lwl         $a0, 0x137($s6)
    ctx->pc = 0x3416f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_3416f8:
    // 0x3416f8: 0x9ac40134  lwr         $a0, 0x134($s6)
    ctx->pc = 0x3416f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_3416fc:
    // 0x3416fc: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x3416fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341700:
    // 0x341700: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x341700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341704:
    // 0x341704: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x341704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_341708:
    // 0x341708: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x341708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34170c:
    // 0x34170c: 0x26c409e0  addiu       $a0, $s6, 0x9E0
    ctx->pc = 0x34170cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2528));
label_341710:
    // 0x341710: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x341710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_341714:
    // 0x341714: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x341714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_341718:
    // 0x341718: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x341718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_34171c:
    // 0x34171c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x34171cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_341720:
    // 0x341720: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x341720u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_341724:
    // 0x341724: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x341724u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_341728:
    // 0x341728: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x341728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_34172c:
    // 0x34172c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34172cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_341730:
    // 0x341730: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x341730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_341734:
    // 0x341734: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x341734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_341738:
    // 0x341738: 0xaac909d3  swl         $t1, 0x9D3($s6)
    ctx->pc = 0x341738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2515); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_34173c:
    // 0x34173c: 0xbac909d0  swr         $t1, 0x9D0($s6)
    ctx->pc = 0x34173cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 2512); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341740:
    // 0x341740: 0xc1eb8e2  jal         func_7AE388
label_341744:
    if (ctx->pc == 0x341744u) {
        ctx->pc = 0x341748u;
        goto label_341748;
    }
    ctx->pc = 0x341740u;
    SET_GPR_U32(ctx, 31, 0x341748u);
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x341740u, 0x341748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341748u;
label_341748:
    // 0x341748: 0x26c40a04  addiu       $a0, $s6, 0xA04
    ctx->pc = 0x341748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2564));
label_34174c:
    // 0x34174c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34174cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_341750:
    // 0x341750: 0xc1eb8e2  jal         func_7AE388
label_341754:
    if (ctx->pc == 0x341754u) {
        ctx->pc = 0x341754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341750u;
        // 0x341754: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341758u;
        goto label_341758;
    }
    ctx->pc = 0x341750u;
    SET_GPR_U32(ctx, 31, 0x341758u);
    ctx->pc = 0x341754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341750u;
    // 0x341754: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x341750u, 0x341758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341758u;
label_341758:
    // 0x341758: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x341758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
label_34175c:
    // 0x34175c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34175cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341760:
    // 0x341760: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x341760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
label_341764:
    // 0x341764: 0x8ec609bc  lw          $a2, 0x9BC($s6)
    ctx->pc = 0x341764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2492)));
label_341768:
    // 0x341768: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x341768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_34176c:
    // 0x34176c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34176cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_341770:
    // 0x341770: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x341770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341774:
    // 0x341774: 0x60f809  jalr        $v1
label_341778:
    if (ctx->pc == 0x341778u) {
        ctx->pc = 0x341778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341774u;
        // 0x341778: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34177Cu;
        goto label_34177c;
    }
    ctx->pc = 0x341774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34177Cu);
        ctx->pc = 0x341778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341774u;
        // 0x341778: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341774u, 0x34177Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34177Cu;
label_34177c:
    // 0x34177c: 0x100001dc  b           . + 4 + (0x1DC << 2)
label_341780:
    if (ctx->pc == 0x341780u) {
        ctx->pc = 0x341780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34177Cu;
        // 0x341780: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341784u;
        goto label_341784;
    }
    ctx->pc = 0x34177Cu;
    {
        const bool branch_taken_0x34177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34177Cu;
        // 0x341780: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34177c) {
            ctx->pc = 0x341EF0u;
            goto label_341ef0;
        }
    }
    ctx->pc = 0x341784u;
label_341784:
    // 0x341784: 0x8ec20a78  lw          $v0, 0xA78($s6)
    ctx->pc = 0x341784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2680)));
label_341788:
    // 0x341788: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
label_34178c:
    if (ctx->pc == 0x34178Cu) {
        ctx->pc = 0x34178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341788u;
        // 0x34178c: 0x26c30120  addiu       $v1, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341790u;
        goto label_341790;
    }
    ctx->pc = 0x341788u;
    {
        const bool branch_taken_0x341788 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x34178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341788u;
        // 0x34178c: 0x26c30120  addiu       $v1, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341788) {
            ctx->pc = 0x3417A0u;
            goto label_3417a0;
        }
    }
    ctx->pc = 0x341790u;
label_341790:
    // 0x341790: 0x8ec40a74  lw          $a0, 0xA74($s6)
    ctx->pc = 0x341790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2676)));
label_341794:
    // 0x341794: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x341794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_341798:
    // 0x341798: 0x1000004b  b           . + 4 + (0x4B << 2)
label_34179c:
    if (ctx->pc == 0x34179Cu) {
        ctx->pc = 0x34179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341798u;
        // 0x34179c: 0xaec40148  sw          $a0, 0x148($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417A0u;
        goto label_3417a0;
    }
    ctx->pc = 0x341798u;
    {
        const bool branch_taken_0x341798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341798u;
        // 0x34179c: 0xaec40148  sw          $a0, 0x148($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341798) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3417A0u;
label_3417a0:
    // 0x3417a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3417a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3417a4:
    // 0x3417a4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x3417a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3417a8:
    // 0x3417a8: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3417a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3417ac:
    // 0x3417ac: 0xaec4013c  sw          $a0, 0x13C($s6)
    ctx->pc = 0x3417acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
label_3417b0:
    // 0x3417b0: 0x10000045  b           . + 4 + (0x45 << 2)
label_3417b4:
    if (ctx->pc == 0x3417B4u) {
        ctx->pc = 0x3417B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417B0u;
        // 0x3417b4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417B8u;
        goto label_3417b8;
    }
    ctx->pc = 0x3417B0u;
    {
        const bool branch_taken_0x3417b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3417B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417B0u;
        // 0x3417b4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417b0) {
            ctx->pc = 0x3418C8u;
            goto label_3418c8;
        }
    }
    ctx->pc = 0x3417B8u;
label_3417b8:
    // 0x3417b8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3417b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3417bc:
    // 0x3417bc: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_3417c0:
    if (ctx->pc == 0x3417C0u) {
        ctx->pc = 0x3417C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417BCu;
        // 0x3417c0: 0x8ec60144  lw          $a2, 0x144($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417C4u;
        goto label_3417c4;
    }
    ctx->pc = 0x3417BCu;
    {
        const bool branch_taken_0x3417bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3417bc) {
            ctx->pc = 0x3417C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3417BCu;
            // 0x3417c0: 0x8ec60144  lw          $a2, 0x144($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3417D8u;
            goto label_3417d8;
        }
    }
    ctx->pc = 0x3417C4u;
label_3417c4:
    // 0x3417c4: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x3417c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_3417c8:
    // 0x3417c8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_3417cc:
    if (ctx->pc == 0x3417CCu) {
        ctx->pc = 0x3417CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417C8u;
        // 0x3417cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417D0u;
        goto label_3417d0;
    }
    ctx->pc = 0x3417C8u;
    {
        const bool branch_taken_0x3417c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3417CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417C8u;
        // 0x3417cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417c8) {
            ctx->pc = 0x341800u;
            goto label_341800;
        }
    }
    ctx->pc = 0x3417D0u;
label_3417d0:
    // 0x3417d0: 0x100001c8  b           . + 4 + (0x1C8 << 2)
label_3417d4:
    if (ctx->pc == 0x3417D4u) {
        ctx->pc = 0x3417D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417D0u;
        // 0x3417d4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417D8u;
        goto label_3417d8;
    }
    ctx->pc = 0x3417D0u;
    {
        const bool branch_taken_0x3417d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3417D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417D0u;
        // 0x3417d4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417d0) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x3417D8u;
label_3417d8:
    // 0x3417d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3417d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3417dc:
    // 0x3417dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3417dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3417e0:
    // 0x3417e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3417e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3417e4:
    // 0x3417e4: 0xaec20f3c  sw          $v0, 0xF3C($s6)
    ctx->pc = 0x3417e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
label_3417e8:
    // 0x3417e8: 0x26c50134  addiu       $a1, $s6, 0x134
    ctx->pc = 0x3417e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 308));
label_3417ec:
    // 0x3417ec: 0xc0cea52  jal         func_33A948
label_3417f0:
    if (ctx->pc == 0x3417F0u) {
        ctx->pc = 0x3417F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417ECu;
        // 0x3417f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3417F4u;
        goto label_3417f4;
    }
    ctx->pc = 0x3417ECu;
    SET_GPR_U32(ctx, 31, 0x3417F4u);
    ctx->pc = 0x3417F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3417ECu;
    // 0x3417f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A948u, 0x3417ECu, 0x3417F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3417F4u;
label_3417f4:
    // 0x3417f4: 0xaec20150  sw          $v0, 0x150($s6)
    ctx->pc = 0x3417f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 336), GPR_U32(ctx, 2));
label_3417f8:
    // 0x3417f8: 0x10000064  b           . + 4 + (0x64 << 2)
label_3417fc:
    if (ctx->pc == 0x3417FCu) {
        ctx->pc = 0x3417FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417F8u;
        // 0x3417fc: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341800u;
        goto label_341800;
    }
    ctx->pc = 0x3417F8u;
    {
        const bool branch_taken_0x3417f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3417FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417F8u;
        // 0x3417fc: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417f8) {
            ctx->pc = 0x34198Cu;
            goto label_34198c;
        }
    }
    ctx->pc = 0x341800u;
label_341800:
    // 0x341800: 0x8ec20f3c  lw          $v0, 0xF3C($s6)
    ctx->pc = 0x341800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3900)));
label_341804:
    // 0x341804: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
label_341808:
    if (ctx->pc == 0x341808u) {
        ctx->pc = 0x341808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341804u;
        // 0x341808: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34180Cu;
        goto label_34180c;
    }
    ctx->pc = 0x341804u;
    {
        const bool branch_taken_0x341804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x341808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341804u;
        // 0x341808: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341804) {
            ctx->pc = 0x341938u;
            goto label_341938;
        }
    }
    ctx->pc = 0x34180Cu;
label_34180c:
    // 0x34180c: 0x26d00df4  addiu       $s0, $s6, 0xDF4
    ctx->pc = 0x34180cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_341810:
    // 0x341810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341814:
    // 0x341814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341818:
    // 0x341818: 0xc1eb53a  jal         func_7AD4E8
label_34181c:
    if (ctx->pc == 0x34181Cu) {
        ctx->pc = 0x34181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341818u;
        // 0x34181c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341820u;
        goto label_341820;
    }
    ctx->pc = 0x341818u;
    SET_GPR_U32(ctx, 31, 0x341820u);
    ctx->pc = 0x34181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341818u;
    // 0x34181c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341818u, 0x341820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341820u;
label_341820:
    // 0x341820: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x341820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_341824:
    // 0x341824: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x341824u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_341828:
    // 0x341828: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x341828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_34182c:
    // 0x34182c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x34182cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_341830:
    // 0x341830: 0x8ec20150  lw          $v0, 0x150($s6)
    ctx->pc = 0x341830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 336)));
label_341834:
    // 0x341834: 0x8ec30144  lw          $v1, 0x144($s6)
    ctx->pc = 0x341834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 324)));
label_341838:
    // 0x341838: 0xaec20e4c  sw          $v0, 0xE4C($s6)
    ctx->pc = 0x341838u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3660), GPR_U32(ctx, 2));
label_34183c:
    // 0x34183c: 0xaec30e50  sw          $v1, 0xE50($s6)
    ctx->pc = 0x34183cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3664), GPR_U32(ctx, 3));
label_341840:
    // 0x341840: 0xae530008  sw          $s3, 0x8($s2)
    ctx->pc = 0x341840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
label_341844:
    // 0x341844: 0x100001a9  b           . + 4 + (0x1A9 << 2)
label_341848:
    if (ctx->pc == 0x341848u) {
        ctx->pc = 0x341848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341844u;
        // 0x341848: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34184Cu;
        goto label_34184c;
    }
    ctx->pc = 0x341844u;
    {
        const bool branch_taken_0x341844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341844u;
        // 0x341848: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341844) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x34184Cu;
label_34184c:
    // 0x34184c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x34184cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_341850:
    // 0x341850: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_341854:
    if (ctx->pc == 0x341854u) {
        ctx->pc = 0x341854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341850u;
        // 0x341854: 0x26c40df4  addiu       $a0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341858u;
        goto label_341858;
    }
    ctx->pc = 0x341850u;
    {
        const bool branch_taken_0x341850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341850u;
        // 0x341854: 0x26c40df4  addiu       $a0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341850) {
            ctx->pc = 0x341868u;
            goto label_341868;
        }
    }
    ctx->pc = 0x341858u;
label_341858:
    // 0x341858: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
label_34185c:
    if (ctx->pc == 0x34185Cu) {
        ctx->pc = 0x34185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341858u;
        // 0x34185c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341860u;
        goto label_341860;
    }
    ctx->pc = 0x341858u;
    {
        const bool branch_taken_0x341858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x34185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341858u;
        // 0x34185c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341858) {
            ctx->pc = 0x341884u;
            goto label_341884;
        }
    }
    ctx->pc = 0x341860u;
label_341860:
    // 0x341860: 0x100001a4  b           . + 4 + (0x1A4 << 2)
label_341864:
    if (ctx->pc == 0x341864u) {
        ctx->pc = 0x341864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341860u;
        // 0x341864: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341868u;
        goto label_341868;
    }
    ctx->pc = 0x341860u;
    {
        const bool branch_taken_0x341860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341860u;
        // 0x341864: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341860) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341868u;
label_341868:
    // 0x341868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34186c:
    // 0x34186c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x34186cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_341870:
    // 0x341870: 0xc1eb53a  jal         func_7AD4E8
label_341874:
    if (ctx->pc == 0x341874u) {
        ctx->pc = 0x341874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341870u;
        // 0x341874: 0x2410001d  addiu       $s0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341878u;
        goto label_341878;
    }
    ctx->pc = 0x341870u;
    SET_GPR_U32(ctx, 31, 0x341878u);
    ctx->pc = 0x341874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341870u;
    // 0x341874: 0x2410001d  addiu       $s0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341870u, 0x341878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341878u;
label_341878:
    // 0x341878: 0xaed00df4  sw          $s0, 0xDF4($s6)
    ctx->pc = 0x341878u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 16));
label_34187c:
    // 0x34187c: 0x1000019b  b           . + 4 + (0x19B << 2)
label_341880:
    if (ctx->pc == 0x341880u) {
        ctx->pc = 0x341880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34187Cu;
        // 0x341880: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341884u;
        goto label_341884;
    }
    ctx->pc = 0x34187Cu;
    {
        const bool branch_taken_0x34187c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34187Cu;
        // 0x341880: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34187c) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341884u;
label_341884:
    // 0x341884: 0x8ec208d4  lw          $v0, 0x8D4($s6)
    ctx->pc = 0x341884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2260)));
label_341888:
    // 0x341888: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_34188c:
    if (ctx->pc == 0x34188Cu) {
        ctx->pc = 0x34188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341888u;
        // 0x34188c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341890u;
        goto label_341890;
    }
    ctx->pc = 0x341888u;
    {
        const bool branch_taken_0x341888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341888u;
        // 0x34188c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341888) {
            ctx->pc = 0x3418B0u;
            goto label_3418b0;
        }
    }
    ctx->pc = 0x341890u;
label_341890:
    // 0x341890: 0x8ec308d8  lw          $v1, 0x8D8($s6)
    ctx->pc = 0x341890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2264)));
label_341894:
    // 0x341894: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x341894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_341898:
    // 0x341898: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_34189c:
    if (ctx->pc == 0x34189Cu) {
        ctx->pc = 0x34189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341898u;
        // 0x34189c: 0xaec40138  sw          $a0, 0x138($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418A0u;
        goto label_3418a0;
    }
    ctx->pc = 0x341898u;
    {
        const bool branch_taken_0x341898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341898u;
        // 0x34189c: 0xaec40138  sw          $a0, 0x138($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341898) {
            ctx->pc = 0x3418A8u;
            goto label_3418a8;
        }
    }
    ctx->pc = 0x3418A0u;
label_3418a0:
    // 0x3418a0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3418a4:
    if (ctx->pc == 0x3418A4u) {
        ctx->pc = 0x3418A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418A0u;
        // 0x3418a4: 0xaec4013c  sw          $a0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418A8u;
        goto label_3418a8;
    }
    ctx->pc = 0x3418A0u;
    {
        const bool branch_taken_0x3418a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418A0u;
        // 0x3418a4: 0xaec4013c  sw          $a0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418a0) {
            ctx->pc = 0x3418C0u;
            goto label_3418c0;
        }
    }
    ctx->pc = 0x3418A8u;
label_3418a8:
    // 0x3418a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3418ac:
    if (ctx->pc == 0x3418ACu) {
        ctx->pc = 0x3418ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418A8u;
        // 0x3418ac: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418B0u;
        goto label_3418b0;
    }
    ctx->pc = 0x3418A8u;
    {
        const bool branch_taken_0x3418a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418A8u;
        // 0x3418ac: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418a8) {
            ctx->pc = 0x3418C0u;
            goto label_3418c0;
        }
    }
    ctx->pc = 0x3418B0u;
label_3418b0:
    // 0x3418b0: 0x8ec30df0  lw          $v1, 0xDF0($s6)
    ctx->pc = 0x3418b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
label_3418b4:
    // 0x3418b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3418b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3418b8:
    // 0x3418b8: 0x1462018d  bne         $v1, $v0, . + 4 + (0x18D << 2)
label_3418bc:
    if (ctx->pc == 0x3418BCu) {
        ctx->pc = 0x3418BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418B8u;
        // 0x3418bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418C0u;
        goto label_3418c0;
    }
    ctx->pc = 0x3418B8u;
    {
        const bool branch_taken_0x3418b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3418BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418B8u;
        // 0x3418bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418b8) {
            ctx->pc = 0x341EF0u;
            goto label_341ef0;
        }
    }
    ctx->pc = 0x3418C0u;
label_3418c0:
    // 0x3418c0: 0x26c30120  addiu       $v1, $s6, 0x120
    ctx->pc = 0x3418c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
label_3418c4:
    // 0x3418c4: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x3418c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_3418c8:
    // 0x3418c8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3418c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3418cc:
    // 0x3418cc: 0x10000187  b           . + 4 + (0x187 << 2)
label_3418d0:
    if (ctx->pc == 0x3418D0u) {
        ctx->pc = 0x3418D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418CCu;
        // 0x3418d0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418D4u;
        goto label_3418d4;
    }
    ctx->pc = 0x3418CCu;
    {
        const bool branch_taken_0x3418cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418CCu;
        // 0x3418d0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418cc) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3418D4u;
label_3418d4:
    // 0x3418d4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3418d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3418d8:
    // 0x3418d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_3418dc:
    if (ctx->pc == 0x3418DCu) {
        ctx->pc = 0x3418DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418D8u;
        // 0x3418dc: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418E0u;
        goto label_3418e0;
    }
    ctx->pc = 0x3418D8u;
    {
        const bool branch_taken_0x3418d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418D8u;
        // 0x3418dc: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418d8) {
            ctx->pc = 0x3418F0u;
            goto label_3418f0;
        }
    }
    ctx->pc = 0x3418E0u;
label_3418e0:
    // 0x3418e0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3418e4:
    if (ctx->pc == 0x3418E4u) {
        ctx->pc = 0x3418E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E0u;
        // 0x3418e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418E8u;
        goto label_3418e8;
    }
    ctx->pc = 0x3418E0u;
    {
        const bool branch_taken_0x3418e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3418E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E0u;
        // 0x3418e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418e0) {
            ctx->pc = 0x341914u;
            goto label_341914;
        }
    }
    ctx->pc = 0x3418E8u;
label_3418e8:
    // 0x3418e8: 0x10000182  b           . + 4 + (0x182 << 2)
label_3418ec:
    if (ctx->pc == 0x3418ECu) {
        ctx->pc = 0x3418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E8u;
        // 0x3418ec: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3418F0u;
        goto label_3418f0;
    }
    ctx->pc = 0x3418E8u;
    {
        const bool branch_taken_0x3418e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E8u;
        // 0x3418ec: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418e8) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x3418F0u;
label_3418f0:
    // 0x3418f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3418f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3418f4:
    // 0x3418f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3418f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3418f8:
    // 0x3418f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3418f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3418fc:
    // 0x3418fc: 0xaec20f3c  sw          $v0, 0xF3C($s6)
    ctx->pc = 0x3418fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3900), GPR_U32(ctx, 2));
label_341900:
    // 0x341900: 0xc0cea80  jal         func_33AA00
label_341904:
    if (ctx->pc == 0x341904u) {
        ctx->pc = 0x341904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341900u;
        // 0x341904: 0x8c850150  lw          $a1, 0x150($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341908u;
        goto label_341908;
    }
    ctx->pc = 0x341900u;
    SET_GPR_U32(ctx, 31, 0x341908u);
    ctx->pc = 0x341904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341900u;
    // 0x341904: 0x8c850150  lw          $a1, 0x150($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AA00u, 0x341900u, 0x341908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341908u;
label_341908:
    // 0x341908: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x341908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_34190c:
    // 0x34190c: 0x10000177  b           . + 4 + (0x177 << 2)
label_341910:
    if (ctx->pc == 0x341910u) {
        ctx->pc = 0x341910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34190Cu;
        // 0x341910: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341914u;
        goto label_341914;
    }
    ctx->pc = 0x34190Cu;
    {
        const bool branch_taken_0x34190c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34190Cu;
        // 0x341910: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34190c) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341914u;
label_341914:
    // 0x341914: 0x8ec30f3c  lw          $v1, 0xF3C($s6)
    ctx->pc = 0x341914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3900)));
label_341918:
    // 0x341918: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
label_34191c:
    if (ctx->pc == 0x34191Cu) {
        ctx->pc = 0x34191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341918u;
        // 0x34191c: 0x8ec2013c  lw          $v0, 0x13C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341920u;
        goto label_341920;
    }
    ctx->pc = 0x341918u;
    {
        const bool branch_taken_0x341918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x341918) {
            ctx->pc = 0x34191Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341918u;
            // 0x34191c: 0x8ec2013c  lw          $v0, 0x13C($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341930u;
            goto label_341930;
        }
    }
    ctx->pc = 0x341920u;
label_341920:
    // 0x341920: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x341920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_341924:
    // 0x341924: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x341924u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_341928:
    // 0x341928: 0x10000170  b           . + 4 + (0x170 << 2)
label_34192c:
    if (ctx->pc == 0x34192Cu) {
        ctx->pc = 0x34192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341928u;
        // 0x34192c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341930u;
        goto label_341930;
    }
    ctx->pc = 0x341928u;
    {
        const bool branch_taken_0x341928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341928u;
        // 0x34192c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341928) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341930u;
label_341930:
    // 0x341930: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_341934:
    if (ctx->pc == 0x341934u) {
        ctx->pc = 0x341934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341930u;
        // 0x341934: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341938u;
        goto label_341938;
    }
    ctx->pc = 0x341930u;
    {
        const bool branch_taken_0x341930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341930) {
            ctx->pc = 0x341934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341930u;
            // 0x341934: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341938u;
            goto label_341938;
        }
    }
    ctx->pc = 0x341938u;
label_341938:
    // 0x341938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34193c:
    // 0x34193c: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x34193cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_341940:
    // 0x341940: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x341940u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_341944:
    // 0x341944: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x341944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_341948:
    // 0x341948: 0x10000168  b           . + 4 + (0x168 << 2)
label_34194c:
    if (ctx->pc == 0x34194Cu) {
        ctx->pc = 0x34194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341948u;
        // 0x34194c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341950u;
        goto label_341950;
    }
    ctx->pc = 0x341948u;
    {
        const bool branch_taken_0x341948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341948u;
        // 0x34194c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341948) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341950u;
label_341950:
    // 0x341950: 0xaec00154  sw          $zero, 0x154($s6)
    ctx->pc = 0x341950u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 340), GPR_U32(ctx, 0));
label_341954:
    // 0x341954: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x341954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_341958:
    // 0x341958: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_34195c:
    if (ctx->pc == 0x34195Cu) {
        ctx->pc = 0x34195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341958u;
        // 0x34195c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341960u;
        goto label_341960;
    }
    ctx->pc = 0x341958u;
    {
        const bool branch_taken_0x341958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341958u;
        // 0x34195c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341958) {
            ctx->pc = 0x341970u;
            goto label_341970;
        }
    }
    ctx->pc = 0x341960u;
label_341960:
    // 0x341960: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_341964:
    if (ctx->pc == 0x341964u) {
        ctx->pc = 0x341964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341960u;
        // 0x341964: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341968u;
        goto label_341968;
    }
    ctx->pc = 0x341960u;
    {
        const bool branch_taken_0x341960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341960u;
        // 0x341964: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341960) {
            ctx->pc = 0x341998u;
            goto label_341998;
        }
    }
    ctx->pc = 0x341968u;
label_341968:
    // 0x341968: 0x10000162  b           . + 4 + (0x162 << 2)
label_34196c:
    if (ctx->pc == 0x34196Cu) {
        ctx->pc = 0x34196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341968u;
        // 0x34196c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341970u;
        goto label_341970;
    }
    ctx->pc = 0x341968u;
    {
        const bool branch_taken_0x341968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341968u;
        // 0x34196c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341968) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341970u;
label_341970:
    // 0x341970: 0x26c40df4  addiu       $a0, $s6, 0xDF4
    ctx->pc = 0x341970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_341974:
    // 0x341974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341978:
    // 0x341978: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x341978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_34197c:
    // 0x34197c: 0xc1eb53a  jal         func_7AD4E8
label_341980:
    if (ctx->pc == 0x341980u) {
        ctx->pc = 0x341980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34197Cu;
        // 0x341980: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341984u;
        goto label_341984;
    }
    ctx->pc = 0x34197Cu;
    SET_GPR_U32(ctx, 31, 0x341984u);
    ctx->pc = 0x341980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34197Cu;
    // 0x341980: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x34197Cu, 0x341984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341984u;
label_341984:
    // 0x341984: 0xaed00df4  sw          $s0, 0xDF4($s6)
    ctx->pc = 0x341984u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 16));
label_341988:
    // 0x341988: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x341988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_34198c:
    // 0x34198c: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x34198cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_341990:
    // 0x341990: 0x10000156  b           . + 4 + (0x156 << 2)
label_341994:
    if (ctx->pc == 0x341994u) {
        ctx->pc = 0x341994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341990u;
        // 0x341994: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341998u;
        goto label_341998;
    }
    ctx->pc = 0x341990u;
    {
        const bool branch_taken_0x341990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341990u;
        // 0x341994: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341990) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341998u;
label_341998:
    // 0x341998: 0x8ec30df0  lw          $v1, 0xDF0($s6)
    ctx->pc = 0x341998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
label_34199c:
    // 0x34199c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x34199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3419a0:
    // 0x3419a0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3419a4:
    if (ctx->pc == 0x3419A4u) {
        ctx->pc = 0x3419A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419A0u;
        // 0x3419a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419A8u;
        goto label_3419a8;
    }
    ctx->pc = 0x3419A0u;
    {
        const bool branch_taken_0x3419a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3419A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419A0u;
        // 0x3419a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419a0) {
            ctx->pc = 0x3419B8u;
            goto label_3419b8;
        }
    }
    ctx->pc = 0x3419A8u;
label_3419a8:
    // 0x3419a8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_3419ac:
    if (ctx->pc == 0x3419ACu) {
        ctx->pc = 0x3419ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419A8u;
        // 0x3419ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419B0u;
        goto label_3419b0;
    }
    ctx->pc = 0x3419A8u;
    {
        const bool branch_taken_0x3419a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3419ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419A8u;
        // 0x3419ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419a8) {
            ctx->pc = 0x3419D0u;
            goto label_3419d0;
        }
    }
    ctx->pc = 0x3419B0u;
label_3419b0:
    // 0x3419b0: 0x10000150  b           . + 4 + (0x150 << 2)
label_3419b4:
    if (ctx->pc == 0x3419B4u) {
        ctx->pc = 0x3419B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419B0u;
        // 0x3419b4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419B8u;
        goto label_3419b8;
    }
    ctx->pc = 0x3419B0u;
    {
        const bool branch_taken_0x3419b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3419B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419B0u;
        // 0x3419b4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419b0) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x3419B8u;
label_3419b8:
    // 0x3419b8: 0xaec0013c  sw          $zero, 0x13C($s6)
    ctx->pc = 0x3419b8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 0));
label_3419bc:
    // 0x3419bc: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x3419bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3419c0:
    // 0x3419c0: 0xaec00138  sw          $zero, 0x138($s6)
    ctx->pc = 0x3419c0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 0));
label_3419c4:
    // 0x3419c4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x3419c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_3419c8:
    // 0x3419c8: 0x10000148  b           . + 4 + (0x148 << 2)
label_3419cc:
    if (ctx->pc == 0x3419CCu) {
        ctx->pc = 0x3419CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419C8u;
        // 0x3419cc: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419D0u;
        goto label_3419d0;
    }
    ctx->pc = 0x3419C8u;
    {
        const bool branch_taken_0x3419c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3419CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419C8u;
        // 0x3419cc: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419c8) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3419D0u;
label_3419d0:
    // 0x3419d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3419d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3419d4:
    // 0x3419d4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x3419d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3419d8:
    // 0x3419d8: 0xaec3013c  sw          $v1, 0x13C($s6)
    ctx->pc = 0x3419d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
label_3419dc:
    // 0x3419dc: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x3419dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_3419e0:
    // 0x3419e0: 0xaec20138  sw          $v0, 0x138($s6)
    ctx->pc = 0x3419e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 312), GPR_U32(ctx, 2));
label_3419e4:
    // 0x3419e4: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x3419e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
label_3419e8:
    // 0x3419e8: 0x10000140  b           . + 4 + (0x140 << 2)
label_3419ec:
    if (ctx->pc == 0x3419ECu) {
        ctx->pc = 0x3419ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419E8u;
        // 0x3419ec: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419F0u;
        goto label_3419f0;
    }
    ctx->pc = 0x3419E8u;
    {
        const bool branch_taken_0x3419e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3419ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419E8u;
        // 0x3419ec: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419e8) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x3419F0u;
label_3419f0:
    // 0x3419f0: 0x8ec20f28  lw          $v0, 0xF28($s6)
    ctx->pc = 0x3419f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3880)));
label_3419f4:
    // 0x3419f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3419f8:
    if (ctx->pc == 0x3419F8u) {
        ctx->pc = 0x3419F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419F4u;
        // 0x3419f8: 0x26d10f28  addiu       $s1, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3419FCu;
        goto label_3419fc;
    }
    ctx->pc = 0x3419F4u;
    {
        const bool branch_taken_0x3419f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3419F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3419F4u;
        // 0x3419f8: 0x26d10f28  addiu       $s1, $s6, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3419f4) {
            ctx->pc = 0x341A14u;
            goto label_341a14;
        }
    }
    ctx->pc = 0x3419FCu;
label_3419fc:
    // 0x3419fc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3419fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_341a00:
    // 0x341a00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x341a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_341a04:
    // 0x341a04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x341a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_341a08:
    // 0x341a08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_341a0c:
    if (ctx->pc == 0x341A0Cu) {
        ctx->pc = 0x341A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A08u;
        // 0x341a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A10u;
        goto label_341a10;
    }
    ctx->pc = 0x341A08u;
    {
        const bool branch_taken_0x341a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A08u;
        // 0x341a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a08) {
            ctx->pc = 0x341A18u;
            goto label_341a18;
        }
    }
    ctx->pc = 0x341A10u;
label_341a10:
    // 0x341a10: 0xaec00f28  sw          $zero, 0xF28($s6)
    ctx->pc = 0x341a10u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 0));
label_341a14:
    // 0x341a14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341a18:
    // 0x341a18: 0x10400134  beqz        $v0, . + 4 + (0x134 << 2)
label_341a1c:
    if (ctx->pc == 0x341A1Cu) {
        ctx->pc = 0x341A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A18u;
        // 0x341a1c: 0x26c20120  addiu       $v0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A20u;
        goto label_341a20;
    }
    ctx->pc = 0x341A18u;
    {
        const bool branch_taken_0x341a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A18u;
        // 0x341a1c: 0x26c20120  addiu       $v0, $s6, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a18) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341A20u;
label_341a20:
    // 0x341a20: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x341a20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_341a24:
    // 0x341a24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x341a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_341a28:
    // 0x341a28: 0x107300ee  beq         $v1, $s3, . + 4 + (0xEE << 2)
label_341a2c:
    if (ctx->pc == 0x341A2Cu) {
        ctx->pc = 0x341A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A28u;
        // 0x341a2c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A30u;
        goto label_341a30;
    }
    ctx->pc = 0x341A28u;
    {
        const bool branch_taken_0x341a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x341A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A28u;
        // 0x341a2c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a28) {
            ctx->pc = 0x341DE4u;
            goto label_341de4;
        }
    }
    ctx->pc = 0x341A30u;
label_341a30:
    // 0x341a30: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x341a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_341a34:
    // 0x341a34: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_341a38:
    if (ctx->pc == 0x341A38u) {
        ctx->pc = 0x341A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A34u;
        // 0x341a38: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A3Cu;
        goto label_341a3c;
    }
    ctx->pc = 0x341A34u;
    {
        const bool branch_taken_0x341a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341a34) {
            ctx->pc = 0x341A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341A34u;
            // 0x341a38: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341A4Cu;
            goto label_341a4c;
        }
    }
    ctx->pc = 0x341A3Cu;
label_341a3c:
    // 0x341a3c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_341a40:
    if (ctx->pc == 0x341A40u) {
        ctx->pc = 0x341A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A3Cu;
        // 0x341a40: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A44u;
        goto label_341a44;
    }
    ctx->pc = 0x341A3Cu;
    {
        const bool branch_taken_0x341a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A3Cu;
        // 0x341a40: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a3c) {
            ctx->pc = 0x341A5Cu;
            goto label_341a5c;
        }
    }
    ctx->pc = 0x341A44u;
label_341a44:
    // 0x341a44: 0x1000012b  b           . + 4 + (0x12B << 2)
label_341a48:
    if (ctx->pc == 0x341A48u) {
        ctx->pc = 0x341A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A44u;
        // 0x341a48: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A4Cu;
        goto label_341a4c;
    }
    ctx->pc = 0x341A44u;
    {
        const bool branch_taken_0x341a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A44u;
        // 0x341a48: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a44) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341A4Cu;
label_341a4c:
    // 0x341a4c: 0x106200ec  beq         $v1, $v0, . + 4 + (0xEC << 2)
label_341a50:
    if (ctx->pc == 0x341A50u) {
        ctx->pc = 0x341A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A4Cu;
        // 0x341a50: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A54u;
        goto label_341a54;
    }
    ctx->pc = 0x341A4Cu;
    {
        const bool branch_taken_0x341a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A4Cu;
        // 0x341a50: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a4c) {
            ctx->pc = 0x341E00u;
            goto label_341e00;
        }
    }
    ctx->pc = 0x341A54u;
label_341a54:
    // 0x341a54: 0x10000127  b           . + 4 + (0x127 << 2)
label_341a58:
    if (ctx->pc == 0x341A58u) {
        ctx->pc = 0x341A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A54u;
        // 0x341a58: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A5Cu;
        goto label_341a5c;
    }
    ctx->pc = 0x341A54u;
    {
        const bool branch_taken_0x341a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A54u;
        // 0x341a58: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a54) {
            ctx->pc = 0x341EF4u;
            goto label_341ef4;
        }
    }
    ctx->pc = 0x341A5Cu;
label_341a5c:
    // 0x341a5c: 0x2412007b  addiu       $s2, $zero, 0x7B
    ctx->pc = 0x341a5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_341a60:
    // 0x341a60: 0xaef2000c  sw          $s2, 0xC($s7)
    ctx->pc = 0x341a60u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 18));
label_341a64:
    // 0x341a64: 0x8ec30138  lw          $v1, 0x138($s6)
    ctx->pc = 0x341a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 312)));
label_341a68:
    // 0x341a68: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
label_341a6c:
    if (ctx->pc == 0x341A6Cu) {
        ctx->pc = 0x341A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A68u;
        // 0x341a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A70u;
        goto label_341a70;
    }
    ctx->pc = 0x341A68u;
    {
        const bool branch_taken_0x341a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x341A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A68u;
        // 0x341a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a68) {
            ctx->pc = 0x341B24u;
            goto label_341b24;
        }
    }
    ctx->pc = 0x341A70u;
label_341a70:
    // 0x341a70: 0x8ec20f50  lw          $v0, 0xF50($s6)
    ctx->pc = 0x341a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3920)));
label_341a74:
    // 0x341a74: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_341a78:
    if (ctx->pc == 0x341A78u) {
        ctx->pc = 0x341A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A74u;
        // 0x341a78: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A7Cu;
        goto label_341a7c;
    }
    ctx->pc = 0x341A74u;
    {
        const bool branch_taken_0x341a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A74u;
        // 0x341a78: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a74) {
            ctx->pc = 0x341ADCu;
            goto label_341adc;
        }
    }
    ctx->pc = 0x341A7Cu;
label_341a7c:
    // 0x341a7c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x341a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_341a80:
    // 0x341a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341a84:
    // 0x341a84: 0xc1eb53a  jal         func_7AD4E8
label_341a88:
    if (ctx->pc == 0x341A88u) {
        ctx->pc = 0x341A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A84u;
        // 0x341a88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341A8Cu;
        goto label_341a8c;
    }
    ctx->pc = 0x341A84u;
    SET_GPR_U32(ctx, 31, 0x341A8Cu);
    ctx->pc = 0x341A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341A84u;
    // 0x341a88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341A84u, 0x341A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341A8Cu;
label_341a8c:
    // 0x341a8c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x341a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341a90:
    // 0x341a90: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x341a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_341a94:
    // 0x341a94: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x341a94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_341a98:
    // 0x341a98: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x341a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_341a9c:
    // 0x341a9c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x341a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_341aa0:
    // 0x341aa0: 0xc0ce344  jal         func_338D10
label_341aa4:
    if (ctx->pc == 0x341AA4u) {
        ctx->pc = 0x341AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AA0u;
        // 0x341aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341AA8u;
        goto label_341aa8;
    }
    ctx->pc = 0x341AA0u;
    SET_GPR_U32(ctx, 31, 0x341AA8u);
    ctx->pc = 0x341AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341AA0u;
    // 0x341aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341AA0u, 0x341AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341AA8u;
label_341aa8:
    // 0x341aa8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x341aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_341aac:
    // 0x341aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341ab0:
    // 0x341ab0: 0xc0ce29c  jal         func_338A70
label_341ab4:
    if (ctx->pc == 0x341AB4u) {
        ctx->pc = 0x341AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AB0u;
        // 0x341ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341AB8u;
        goto label_341ab8;
    }
    ctx->pc = 0x341AB0u;
    SET_GPR_U32(ctx, 31, 0x341AB8u);
    ctx->pc = 0x341AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341AB0u;
    // 0x341ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341AB0u, 0x341AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341AB8u;
label_341ab8:
    // 0x341ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341abc:
    // 0x341abc: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x341abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_341ac0:
    // 0x341ac0: 0xaec20f28  sw          $v0, 0xF28($s6)
    ctx->pc = 0x341ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 2));
label_341ac4:
    // 0x341ac4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x341ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_341ac8:
    // 0x341ac8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x341ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_341acc:
    // 0x341acc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x341accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_341ad0:
    // 0x341ad0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x341ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_341ad4:
    // 0x341ad4: 0x10000105  b           . + 4 + (0x105 << 2)
label_341ad8:
    if (ctx->pc == 0x341AD8u) {
        ctx->pc = 0x341AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AD4u;
        // 0x341ad8: 0xaef2000c  sw          $s2, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341ADCu;
        goto label_341adc;
    }
    ctx->pc = 0x341AD4u;
    {
        const bool branch_taken_0x341ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AD4u;
        // 0x341ad8: 0xaef2000c  sw          $s2, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341ad4) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341ADCu;
label_341adc:
    // 0x341adc: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x341adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_341ae0:
    // 0x341ae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341ae4:
    // 0x341ae4: 0xc1eb53a  jal         func_7AD4E8
label_341ae8:
    if (ctx->pc == 0x341AE8u) {
        ctx->pc = 0x341AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AE4u;
        // 0x341ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341AECu;
        goto label_341aec;
    }
    ctx->pc = 0x341AE4u;
    SET_GPR_U32(ctx, 31, 0x341AECu);
    ctx->pc = 0x341AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341AE4u;
    // 0x341ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341AE4u, 0x341AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341AECu;
label_341aec:
    // 0x341aec: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x341aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341af0:
    // 0x341af0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x341af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_341af4:
    // 0x341af4: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x341af4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_341af8:
    // 0x341af8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x341af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_341afc:
    // 0x341afc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x341afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_341b00:
    // 0x341b00: 0xc0ce344  jal         func_338D10
label_341b04:
    if (ctx->pc == 0x341B04u) {
        ctx->pc = 0x341B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B00u;
        // 0x341b04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B08u;
        goto label_341b08;
    }
    ctx->pc = 0x341B00u;
    SET_GPR_U32(ctx, 31, 0x341B08u);
    ctx->pc = 0x341B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B00u;
    // 0x341b04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341B00u, 0x341B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B08u;
label_341b08:
    // 0x341b08: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x341b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_341b0c:
    // 0x341b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341b10:
    // 0x341b10: 0xc0ce29c  jal         func_338A70
label_341b14:
    if (ctx->pc == 0x341B14u) {
        ctx->pc = 0x341B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B10u;
        // 0x341b14: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B18u;
        goto label_341b18;
    }
    ctx->pc = 0x341B10u;
    SET_GPR_U32(ctx, 31, 0x341B18u);
    ctx->pc = 0x341B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B10u;
    // 0x341b14: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341B10u, 0x341B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B18u;
label_341b18:
    // 0x341b18: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x341b18u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_341b1c:
    // 0x341b1c: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_341b20:
    if (ctx->pc == 0x341B20u) {
        ctx->pc = 0x341B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B1Cu;
        // 0x341b20: 0xaef3000c  sw          $s3, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B24u;
        goto label_341b24;
    }
    ctx->pc = 0x341B1Cu;
    {
        const bool branch_taken_0x341b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B1Cu;
        // 0x341b20: 0xaef3000c  sw          $s3, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341b1c) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341B24u;
label_341b24:
    // 0x341b24: 0x106200f2  beq         $v1, $v0, . + 4 + (0xF2 << 2)
label_341b28:
    if (ctx->pc == 0x341B28u) {
        ctx->pc = 0x341B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B24u;
        // 0x341b28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B2Cu;
        goto label_341b2c;
    }
    ctx->pc = 0x341B24u;
    {
        const bool branch_taken_0x341b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x341B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B24u;
        // 0x341b28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341b24) {
            ctx->pc = 0x341EF0u;
            goto label_341ef0;
        }
    }
    ctx->pc = 0x341B2Cu;
label_341b2c:
    // 0x341b2c: 0x8ec20154  lw          $v0, 0x154($s6)
    ctx->pc = 0x341b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 340)));
label_341b30:
    // 0x341b30: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_341b34:
    if (ctx->pc == 0x341B34u) {
        ctx->pc = 0x341B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B30u;
        // 0x341b34: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B38u;
        goto label_341b38;
    }
    ctx->pc = 0x341B30u;
    {
        const bool branch_taken_0x341b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B30u;
        // 0x341b34: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341b30) {
            ctx->pc = 0x341B80u;
            goto label_341b80;
        }
    }
    ctx->pc = 0x341B38u;
label_341b38:
    // 0x341b38: 0x8ec3013c  lw          $v1, 0x13C($s6)
    ctx->pc = 0x341b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341b3c:
    // 0x341b3c: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
label_341b40:
    if (ctx->pc == 0x341B40u) {
        ctx->pc = 0x341B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B3Cu;
        // 0x341b40: 0x8ec20154  lw          $v0, 0x154($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B44u;
        goto label_341b44;
    }
    ctx->pc = 0x341B3Cu;
    {
        const bool branch_taken_0x341b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341b3c) {
            ctx->pc = 0x341B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341B3Cu;
            // 0x341b40: 0x8ec20154  lw          $v0, 0x154($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341BE8u;
            goto label_341be8;
        }
    }
    ctx->pc = 0x341B44u;
label_341b44:
    // 0x341b44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341b48:
    // 0x341b48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341b4c:
    // 0x341b4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x341b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341b50:
    // 0x341b50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x341b50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341b54:
    // 0x341b54: 0x8ac90137  lwl         $t1, 0x137($s6)
    ctx->pc = 0x341b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_341b58:
    // 0x341b58: 0x9ac90134  lwr         $t1, 0x134($s6)
    ctx->pc = 0x341b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_341b5c:
    // 0x341b5c: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x341b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341b60:
    // 0x341b60: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x341b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341b64:
    // 0x341b64: 0xc0ce996  jal         func_33A658
label_341b68:
    if (ctx->pc == 0x341B68u) {
        ctx->pc = 0x341B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B64u;
        // 0x341b68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B6Cu;
        goto label_341b6c;
    }
    ctx->pc = 0x341B64u;
    SET_GPR_U32(ctx, 31, 0x341B6Cu);
    ctx->pc = 0x341B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341B64u;
    // 0x341b68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x341B64u, 0x341B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341B6Cu;
label_341b6c:
    // 0x341b6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x341b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_341b70:
    // 0x341b70: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x341b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_341b74:
    // 0x341b74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_341b78:
    if (ctx->pc == 0x341B78u) {
        ctx->pc = 0x341B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B74u;
        // 0x341b78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B7Cu;
        goto label_341b7c;
    }
    ctx->pc = 0x341B74u;
    {
        const bool branch_taken_0x341b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B74u;
        // 0x341b78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341b74) {
            ctx->pc = 0x341B80u;
            goto label_341b80;
        }
    }
    ctx->pc = 0x341B7Cu;
label_341b7c:
    // 0x341b7c: 0xaec2013c  sw          $v0, 0x13C($s6)
    ctx->pc = 0x341b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
label_341b80:
    // 0x341b80: 0x8ec3013c  lw          $v1, 0x13C($s6)
    ctx->pc = 0x341b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341b84:
    // 0x341b84: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x341b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_341b88:
    // 0x341b88: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
label_341b8c:
    if (ctx->pc == 0x341B8Cu) {
        ctx->pc = 0x341B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B88u;
        // 0x341b8c: 0x8ec20154  lw          $v0, 0x154($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341B90u;
        goto label_341b90;
    }
    ctx->pc = 0x341B88u;
    {
        const bool branch_taken_0x341b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341b88) {
            ctx->pc = 0x341B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341B88u;
            // 0x341b8c: 0x8ec20154  lw          $v0, 0x154($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341BE8u;
            goto label_341be8;
        }
    }
    ctx->pc = 0x341B90u;
label_341b90:
    // 0x341b90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341b94:
    // 0x341b94: 0x8ac60137  lwl         $a2, 0x137($s6)
    ctx->pc = 0x341b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_341b98:
    // 0x341b98: 0x9ac60134  lwr         $a2, 0x134($s6)
    ctx->pc = 0x341b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_341b9c:
    // 0x341b9c: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x341b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341ba0:
    // 0x341ba0: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x341ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341ba4:
    // 0x341ba4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341ba8:
    // 0x341ba8: 0xc0ce858  jal         func_33A160
label_341bac:
    if (ctx->pc == 0x341BACu) {
        ctx->pc = 0x341BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BA8u;
        // 0x341bac: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341BB0u;
        goto label_341bb0;
    }
    ctx->pc = 0x341BA8u;
    SET_GPR_U32(ctx, 31, 0x341BB0u);
    ctx->pc = 0x341BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341BA8u;
    // 0x341bac: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x341BA8u, 0x341BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341BB0u;
label_341bb0:
    // 0x341bb0: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x341bb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341bb4:
    // 0x341bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341bb8:
    // 0x341bb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x341bb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341bbc:
    // 0x341bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341bc0:
    // 0x341bc0: 0xc1eb53a  jal         func_7AD4E8
label_341bc4:
    if (ctx->pc == 0x341BC4u) {
        ctx->pc = 0x341BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BC0u;
        // 0x341bc4: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341BC8u;
        goto label_341bc8;
    }
    ctx->pc = 0x341BC0u;
    SET_GPR_U32(ctx, 31, 0x341BC8u);
    ctx->pc = 0x341BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341BC0u;
    // 0x341bc4: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341BC0u, 0x341BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341BC8u;
label_341bc8:
    // 0x341bc8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x341bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_341bcc:
    // 0x341bcc: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x341bccu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_341bd0:
    // 0x341bd0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x341bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_341bd4:
    // 0x341bd4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341bd8:
    // 0x341bd8: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x341bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341bdc:
    // 0x341bdc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x341bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341be0:
    // 0x341be0: 0x10000077  b           . + 4 + (0x77 << 2)
label_341be4:
    if (ctx->pc == 0x341BE4u) {
        ctx->pc = 0x341BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BE0u;
        // 0x341be4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341BE8u;
        goto label_341be8;
    }
    ctx->pc = 0x341BE0u;
    {
        const bool branch_taken_0x341be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BE0u;
        // 0x341be4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341be0) {
            ctx->pc = 0x341DC0u;
            goto label_341dc0;
        }
    }
    ctx->pc = 0x341BE8u;
label_341be8:
    // 0x341be8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_341bec:
    if (ctx->pc == 0x341BECu) {
        ctx->pc = 0x341BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BE8u;
        // 0x341bec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341BF0u;
        goto label_341bf0;
    }
    ctx->pc = 0x341BE8u;
    {
        const bool branch_taken_0x341be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341BE8u;
        // 0x341bec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341be8) {
            ctx->pc = 0x341C08u;
            goto label_341c08;
        }
    }
    ctx->pc = 0x341BF0u;
label_341bf0:
    // 0x341bf0: 0x8aca0137  lwl         $t2, 0x137($s6)
    ctx->pc = 0x341bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_341bf4:
    // 0x341bf4: 0x9aca0134  lwr         $t2, 0x134($s6)
    ctx->pc = 0x341bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_341bf8:
    // 0x341bf8: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x341bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341bfc:
    // 0x341bfc: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x341bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341c00:
    // 0x341c00: 0x10000060  b           . + 4 + (0x60 << 2)
label_341c04:
    if (ctx->pc == 0x341C04u) {
        ctx->pc = 0x341C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C00u;
        // 0x341c04: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341C08u;
        goto label_341c08;
    }
    ctx->pc = 0x341C00u;
    {
        const bool branch_taken_0x341c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C00u;
        // 0x341c04: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341c00) {
            ctx->pc = 0x341D84u;
            goto label_341d84;
        }
    }
    ctx->pc = 0x341C08u;
label_341c08:
    // 0x341c08: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x341c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_341c0c:
    // 0x341c0c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
label_341c10:
    if (ctx->pc == 0x341C10u) {
        ctx->pc = 0x341C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C0Cu;
        // 0x341c10: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341C14u;
        goto label_341c14;
    }
    ctx->pc = 0x341C0Cu;
    {
        const bool branch_taken_0x341c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C0Cu;
        // 0x341c10: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341c0c) {
            ctx->pc = 0x341D6Cu;
            goto label_341d6c;
        }
    }
    ctx->pc = 0x341C14u;
label_341c14:
    // 0x341c14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x341c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_341c18:
    // 0x341c18: 0x2442e150  addiu       $v0, $v0, -0x1EB0
    ctx->pc = 0x341c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959440));
label_341c1c:
    // 0x341c1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x341c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_341c20:
    // 0x341c20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x341c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_341c24:
    // 0x341c24: 0x800008  jr          $a0
label_341c28:
    if (ctx->pc == 0x341C28u) {
        ctx->pc = 0x341C2Cu;
        goto label_341c2c;
    }
    ctx->pc = 0x341C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x341C2Cu: goto label_341c2c;
            case 0x341C84u: goto label_341c84;
            case 0x341CDCu: goto label_341cdc;
            case 0x341D6Cu: goto label_341d6c;
            case 0x341EECu: goto label_341eec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341C24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x341C2Cu;
label_341c2c:
    // 0x341c2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341c30:
    // 0x341c30: 0x8ac70137  lwl         $a3, 0x137($s6)
    ctx->pc = 0x341c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_341c34:
    // 0x341c34: 0x9ac70134  lwr         $a3, 0x134($s6)
    ctx->pc = 0x341c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_341c38:
    // 0x341c38: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x341c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341c3c:
    // 0x341c3c: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x341c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341c40:
    // 0x341c40: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341c44:
    // 0x341c44: 0xc0ce858  jal         func_33A160
label_341c48:
    if (ctx->pc == 0x341C48u) {
        ctx->pc = 0x341C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C44u;
        // 0x341c48: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341C4Cu;
        goto label_341c4c;
    }
    ctx->pc = 0x341C44u;
    SET_GPR_U32(ctx, 31, 0x341C4Cu);
    ctx->pc = 0x341C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C44u;
    // 0x341c48: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x341C44u, 0x341C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341C4Cu;
label_341c4c:
    // 0x341c4c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x341c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341c50:
    // 0x341c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341c54:
    // 0x341c54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x341c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341c58:
    // 0x341c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341c5c:
    // 0x341c5c: 0xc1eb53a  jal         func_7AD4E8
label_341c60:
    if (ctx->pc == 0x341C60u) {
        ctx->pc = 0x341C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C5Cu;
        // 0x341c60: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341C64u;
        goto label_341c64;
    }
    ctx->pc = 0x341C5Cu;
    SET_GPR_U32(ctx, 31, 0x341C64u);
    ctx->pc = 0x341C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C5Cu;
    // 0x341c60: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341C5Cu, 0x341C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341C64u;
label_341c64:
    // 0x341c64: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x341c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_341c68:
    // 0x341c68: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x341c68u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_341c6c:
    // 0x341c6c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x341c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_341c70:
    // 0x341c70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341c74:
    // 0x341c74: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x341c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341c78:
    // 0x341c78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x341c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341c7c:
    // 0x341c7c: 0x10000050  b           . + 4 + (0x50 << 2)
label_341c80:
    if (ctx->pc == 0x341C80u) {
        ctx->pc = 0x341C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C7Cu;
        // 0x341c80: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341C84u;
        goto label_341c84;
    }
    ctx->pc = 0x341C7Cu;
    {
        const bool branch_taken_0x341c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C7Cu;
        // 0x341c80: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341c7c) {
            ctx->pc = 0x341DC0u;
            goto label_341dc0;
        }
    }
    ctx->pc = 0x341C84u;
label_341c84:
    // 0x341c84: 0x8ac20137  lwl         $v0, 0x137($s6)
    ctx->pc = 0x341c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_341c88:
    // 0x341c88: 0x9ac20134  lwr         $v0, 0x134($s6)
    ctx->pc = 0x341c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_341c8c:
    // 0x341c8c: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x341c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341c90:
    // 0x341c90: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x341c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341c94:
    // 0x341c94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341c98:
    // 0x341c98: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341c9c:
    // 0x341c9c: 0xc0ce858  jal         func_33A160
label_341ca0:
    if (ctx->pc == 0x341CA0u) {
        ctx->pc = 0x341CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341C9Cu;
        // 0x341ca0: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341CA4u;
        goto label_341ca4;
    }
    ctx->pc = 0x341C9Cu;
    SET_GPR_U32(ctx, 31, 0x341CA4u);
    ctx->pc = 0x341CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341C9Cu;
    // 0x341ca0: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x341C9Cu, 0x341CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341CA4u;
label_341ca4:
    // 0x341ca4: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x341ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341ca8:
    // 0x341ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341cac:
    // 0x341cac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x341cacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341cb0:
    // 0x341cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341cb4:
    // 0x341cb4: 0xc1eb53a  jal         func_7AD4E8
label_341cb8:
    if (ctx->pc == 0x341CB8u) {
        ctx->pc = 0x341CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341CB4u;
        // 0x341cb8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341CBCu;
        goto label_341cbc;
    }
    ctx->pc = 0x341CB4u;
    SET_GPR_U32(ctx, 31, 0x341CBCu);
    ctx->pc = 0x341CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341CB4u;
    // 0x341cb8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341CB4u, 0x341CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341CBCu;
label_341cbc:
    // 0x341cbc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x341cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_341cc0:
    // 0x341cc0: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x341cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_341cc4:
    // 0x341cc4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x341cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_341cc8:
    // 0x341cc8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341ccc:
    // 0x341ccc: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x341cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341cd0:
    // 0x341cd0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x341cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341cd4:
    // 0x341cd4: 0x1000003a  b           . + 4 + (0x3A << 2)
label_341cd8:
    if (ctx->pc == 0x341CD8u) {
        ctx->pc = 0x341CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341CD4u;
        // 0x341cd8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341CDCu;
        goto label_341cdc;
    }
    ctx->pc = 0x341CD4u;
    {
        const bool branch_taken_0x341cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341CD4u;
        // 0x341cd8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341cd4) {
            ctx->pc = 0x341DC0u;
            goto label_341dc0;
        }
    }
    ctx->pc = 0x341CDCu;
label_341cdc:
    // 0x341cdc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341ce0:
    // 0x341ce0: 0x8ac80137  lwl         $t0, 0x137($s6)
    ctx->pc = 0x341ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_341ce4:
    // 0x341ce4: 0x9ac80134  lwr         $t0, 0x134($s6)
    ctx->pc = 0x341ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_341ce8:
    // 0x341ce8: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x341ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341cec:
    // 0x341cec: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x341cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341cf0:
    // 0x341cf0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341cf4:
    // 0x341cf4: 0xc0ce858  jal         func_33A160
label_341cf8:
    if (ctx->pc == 0x341CF8u) {
        ctx->pc = 0x341CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341CF4u;
        // 0x341cf8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341CFCu;
        goto label_341cfc;
    }
    ctx->pc = 0x341CF4u;
    SET_GPR_U32(ctx, 31, 0x341CFCu);
    ctx->pc = 0x341CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341CF4u;
    // 0x341cf8: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x341CF4u, 0x341CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341CFCu;
label_341cfc:
    // 0x341cfc: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x341cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341d00:
    // 0x341d00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341d04:
    // 0x341d04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x341d04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341d08:
    // 0x341d08: 0x8ed30f48  lw          $s3, 0xF48($s6)
    ctx->pc = 0x341d08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3912)));
label_341d0c:
    // 0x341d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341d10:
    // 0x341d10: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x341d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_341d14:
    // 0x341d14: 0xc1eb53a  jal         func_7AD4E8
label_341d18:
    if (ctx->pc == 0x341D18u) {
        ctx->pc = 0x341D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D14u;
        // 0x341d18: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341D1Cu;
        goto label_341d1c;
    }
    ctx->pc = 0x341D14u;
    SET_GPR_U32(ctx, 31, 0x341D1Cu);
    ctx->pc = 0x341D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D14u;
    // 0x341d18: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341D14u, 0x341D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D1Cu;
label_341d1c:
    // 0x341d1c: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x341d1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_341d20:
    // 0x341d20: 0xaed20df4  sw          $s2, 0xDF4($s6)
    ctx->pc = 0x341d20u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 18));
label_341d24:
    // 0x341d24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341d28:
    // 0x341d28: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x341d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_341d2c:
    // 0x341d2c: 0x24a5dc60  addiu       $a1, $a1, -0x23A0
    ctx->pc = 0x341d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958176));
label_341d30:
    // 0x341d30: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x341d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_341d34:
    // 0x341d34: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x341d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_341d38:
    // 0x341d38: 0xc0ce344  jal         func_338D10
label_341d3c:
    if (ctx->pc == 0x341D3Cu) {
        ctx->pc = 0x341D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D38u;
        // 0x341d3c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341D40u;
        goto label_341d40;
    }
    ctx->pc = 0x341D38u;
    SET_GPR_U32(ctx, 31, 0x341D40u);
    ctx->pc = 0x341D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D38u;
    // 0x341d3c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341D38u, 0x341D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D40u;
label_341d40:
    // 0x341d40: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x341d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_341d44:
    // 0x341d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341d48:
    // 0x341d48: 0xc0ce29c  jal         func_338A70
label_341d4c:
    if (ctx->pc == 0x341D4Cu) {
        ctx->pc = 0x341D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D48u;
        // 0x341d4c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341D50u;
        goto label_341d50;
    }
    ctx->pc = 0x341D48u;
    SET_GPR_U32(ctx, 31, 0x341D50u);
    ctx->pc = 0x341D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D48u;
    // 0x341d4c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341D48u, 0x341D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D50u;
label_341d50:
    // 0x341d50: 0x8ec20138  lw          $v0, 0x138($s6)
    ctx->pc = 0x341d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 312)));
label_341d54:
    // 0x341d54: 0x8ec3013c  lw          $v1, 0x13C($s6)
    ctx->pc = 0x341d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341d58:
    // 0x341d58: 0xaec20df8  sw          $v0, 0xDF8($s6)
    ctx->pc = 0x341d58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3576), GPR_U32(ctx, 2));
label_341d5c:
    // 0x341d5c: 0xaec30dfc  sw          $v1, 0xDFC($s6)
    ctx->pc = 0x341d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3580), GPR_U32(ctx, 3));
label_341d60:
    // 0x341d60: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x341d60u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_341d64:
    // 0x341d64: 0x10000061  b           . + 4 + (0x61 << 2)
label_341d68:
    if (ctx->pc == 0x341D68u) {
        ctx->pc = 0x341D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D64u;
        // 0x341d68: 0xaef5000c  sw          $s5, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341D6Cu;
        goto label_341d6c;
    }
    ctx->pc = 0x341D64u;
    {
        const bool branch_taken_0x341d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D64u;
        // 0x341d68: 0xaef5000c  sw          $s5, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341d64) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341D6Cu;
label_341d6c:
    // 0x341d6c: 0x8ac30137  lwl         $v1, 0x137($s6)
    ctx->pc = 0x341d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_341d70:
    // 0x341d70: 0x9ac30134  lwr         $v1, 0x134($s6)
    ctx->pc = 0x341d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_341d74:
    // 0x341d74: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x341d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341d78:
    // 0x341d78: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x341d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341d7c:
    // 0x341d7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x341d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_341d80:
    // 0x341d80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341d84:
    // 0x341d84: 0xc0ce858  jal         func_33A160
label_341d88:
    if (ctx->pc == 0x341D88u) {
        ctx->pc = 0x341D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D84u;
        // 0x341d88: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341D8Cu;
        goto label_341d8c;
    }
    ctx->pc = 0x341D84u;
    SET_GPR_U32(ctx, 31, 0x341D8Cu);
    ctx->pc = 0x341D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D84u;
    // 0x341d88: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x341D84u, 0x341D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341D8Cu;
label_341d8c:
    // 0x341d8c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x341d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_341d90:
    // 0x341d90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341d94:
    // 0x341d94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x341d94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341d98:
    // 0x341d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341d9c:
    // 0x341d9c: 0xc1eb53a  jal         func_7AD4E8
label_341da0:
    if (ctx->pc == 0x341DA0u) {
        ctx->pc = 0x341DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341D9Cu;
        // 0x341da0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341DA4u;
        goto label_341da4;
    }
    ctx->pc = 0x341D9Cu;
    SET_GPR_U32(ctx, 31, 0x341DA4u);
    ctx->pc = 0x341DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341D9Cu;
    // 0x341da0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341D9Cu, 0x341DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DA4u;
label_341da4:
    // 0x341da4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x341da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_341da8:
    // 0x341da8: 0xaed10df4  sw          $s1, 0xDF4($s6)
    ctx->pc = 0x341da8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 17));
label_341dac:
    // 0x341dac: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x341dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_341db0:
    // 0x341db0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x341db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_341db4:
    // 0x341db4: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x341db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_341db8:
    // 0x341db8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x341db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341dbc:
    // 0x341dbc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x341dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_341dc0:
    // 0x341dc0: 0xc0ce344  jal         func_338D10
label_341dc4:
    if (ctx->pc == 0x341DC4u) {
        ctx->pc = 0x341DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DC0u;
        // 0x341dc4: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341DC8u;
        goto label_341dc8;
    }
    ctx->pc = 0x341DC0u;
    SET_GPR_U32(ctx, 31, 0x341DC8u);
    ctx->pc = 0x341DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341DC0u;
    // 0x341dc4: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x341DC0u, 0x341DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DC8u;
label_341dc8:
    // 0x341dc8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x341dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_341dcc:
    // 0x341dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341dd0:
    // 0x341dd0: 0xc0ce29c  jal         func_338A70
label_341dd4:
    if (ctx->pc == 0x341DD4u) {
        ctx->pc = 0x341DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DD0u;
        // 0x341dd4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341DD8u;
        goto label_341dd8;
    }
    ctx->pc = 0x341DD0u;
    SET_GPR_U32(ctx, 31, 0x341DD8u);
    ctx->pc = 0x341DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341DD0u;
    // 0x341dd4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x341DD0u, 0x341DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341DD8u;
label_341dd8:
    // 0x341dd8: 0xaec00df0  sw          $zero, 0xDF0($s6)
    ctx->pc = 0x341dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3568), GPR_U32(ctx, 0));
label_341ddc:
    // 0x341ddc: 0x10000043  b           . + 4 + (0x43 << 2)
label_341de0:
    if (ctx->pc == 0x341DE0u) {
        ctx->pc = 0x341DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DDCu;
        // 0x341de0: 0xaef1000c  sw          $s1, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341DE4u;
        goto label_341de4;
    }
    ctx->pc = 0x341DDCu;
    {
        const bool branch_taken_0x341ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DDCu;
        // 0x341de0: 0xaef1000c  sw          $s1, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341ddc) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341DE4u;
label_341de4:
    // 0x341de4: 0x8ec30df0  lw          $v1, 0xDF0($s6)
    ctx->pc = 0x341de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3568)));
label_341de8:
    // 0x341de8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x341de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_341dec:
    // 0x341dec: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
label_341df0:
    if (ctx->pc == 0x341DF0u) {
        ctx->pc = 0x341DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DECu;
        // 0x341df0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341DF4u;
        goto label_341df4;
    }
    ctx->pc = 0x341DECu;
    {
        const bool branch_taken_0x341dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x341DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DECu;
        // 0x341df0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341dec) {
            ctx->pc = 0x341EF0u;
            goto label_341ef0;
        }
    }
    ctx->pc = 0x341DF4u;
label_341df4:
    // 0x341df4: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x341df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_341df8:
    // 0x341df8: 0x1000003d  b           . + 4 + (0x3D << 2)
label_341dfc:
    if (ctx->pc == 0x341DFCu) {
        ctx->pc = 0x341DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DF8u;
        // 0x341dfc: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E00u;
        goto label_341e00;
    }
    ctx->pc = 0x341DF8u;
    {
        const bool branch_taken_0x341df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341DF8u;
        // 0x341dfc: 0xaee2000c  sw          $v0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341df8) {
            ctx->pc = 0x341EF0u;
            goto label_341ef0;
        }
    }
    ctx->pc = 0x341E00u;
label_341e00:
    // 0x341e00: 0x8ec20f28  lw          $v0, 0xF28($s6)
    ctx->pc = 0x341e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3880)));
label_341e04:
    // 0x341e04: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_341e08:
    if (ctx->pc == 0x341E08u) {
        ctx->pc = 0x341E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E04u;
        // 0x341e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E0Cu;
        goto label_341e0c;
    }
    ctx->pc = 0x341E04u;
    {
        const bool branch_taken_0x341e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E04u;
        // 0x341e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e04) {
            ctx->pc = 0x341E28u;
            goto label_341e28;
        }
    }
    ctx->pc = 0x341E0Cu;
label_341e0c:
    // 0x341e0c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x341e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_341e10:
    // 0x341e10: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x341e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_341e14:
    // 0x341e14: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x341e14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_341e18:
    // 0x341e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_341e1c:
    if (ctx->pc == 0x341E1Cu) {
        ctx->pc = 0x341E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E18u;
        // 0x341e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E20u;
        goto label_341e20;
    }
    ctx->pc = 0x341E18u;
    {
        const bool branch_taken_0x341e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E18u;
        // 0x341e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e18) {
            ctx->pc = 0x341E28u;
            goto label_341e28;
        }
    }
    ctx->pc = 0x341E20u;
label_341e20:
    // 0x341e20: 0xaec00f28  sw          $zero, 0xF28($s6)
    ctx->pc = 0x341e20u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3880), GPR_U32(ctx, 0));
label_341e24:
    // 0x341e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341e28:
    // 0x341e28: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_341e2c:
    if (ctx->pc == 0x341E2Cu) {
        ctx->pc = 0x341E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E28u;
        // 0x341e2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E30u;
        goto label_341e30;
    }
    ctx->pc = 0x341E28u;
    {
        const bool branch_taken_0x341e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E28u;
        // 0x341e2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e28) {
            ctx->pc = 0x341EECu;
            goto label_341eec;
        }
    }
    ctx->pc = 0x341E30u;
label_341e30:
    // 0x341e30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x341e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_341e34:
    // 0x341e34: 0x8ac90137  lwl         $t1, 0x137($s6)
    ctx->pc = 0x341e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_341e38:
    // 0x341e38: 0x9ac90134  lwr         $t1, 0x134($s6)
    ctx->pc = 0x341e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_341e3c:
    // 0x341e3c: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x341e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_341e40:
    // 0x341e40: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x341e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_341e44:
    // 0x341e44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x341e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341e48:
    // 0x341e48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x341e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341e4c:
    // 0x341e4c: 0xc0ce996  jal         func_33A658
label_341e50:
    if (ctx->pc == 0x341E50u) {
        ctx->pc = 0x341E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E4Cu;
        // 0x341e50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E54u;
        goto label_341e54;
    }
    ctx->pc = 0x341E4Cu;
    SET_GPR_U32(ctx, 31, 0x341E54u);
    ctx->pc = 0x341E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341E4Cu;
    // 0x341e50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x341E4Cu, 0x341E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341E54u;
label_341e54:
    // 0x341e54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x341e54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_341e58:
    // 0x341e58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x341e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_341e5c:
    // 0x341e5c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_341e60:
    if (ctx->pc == 0x341E60u) {
        ctx->pc = 0x341E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E5Cu;
        // 0x341e60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E64u;
        goto label_341e64;
    }
    ctx->pc = 0x341E5Cu;
    {
        const bool branch_taken_0x341e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x341E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E5Cu;
        // 0x341e60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e5c) {
            ctx->pc = 0x341E6Cu;
            goto label_341e6c;
        }
    }
    ctx->pc = 0x341E64u;
label_341e64:
    // 0x341e64: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_341e68:
    if (ctx->pc == 0x341E68u) {
        ctx->pc = 0x341E6Cu;
        goto label_341e6c;
    }
    ctx->pc = 0x341E64u;
    {
        const bool branch_taken_0x341e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341e64) {
            ctx->pc = 0x341E80u;
            goto label_341e80;
        }
    }
    ctx->pc = 0x341E6Cu;
label_341e6c:
    // 0x341e6c: 0x8ec2013c  lw          $v0, 0x13C($s6)
    ctx->pc = 0x341e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341e70:
    // 0x341e70: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
label_341e74:
    if (ctx->pc == 0x341E74u) {
        ctx->pc = 0x341E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E70u;
        // 0x341e74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E78u;
        goto label_341e78;
    }
    ctx->pc = 0x341E70u;
    {
        const bool branch_taken_0x341e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x341E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E70u;
        // 0x341e74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e70) {
            ctx->pc = 0x341E80u;
            goto label_341e80;
        }
    }
    ctx->pc = 0x341E78u;
label_341e78:
    // 0x341e78: 0x1000000a  b           . + 4 + (0xA << 2)
label_341e7c:
    if (ctx->pc == 0x341E7Cu) {
        ctx->pc = 0x341E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E78u;
        // 0x341e7c: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E80u;
        goto label_341e80;
    }
    ctx->pc = 0x341E78u;
    {
        const bool branch_taken_0x341e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E78u;
        // 0x341e7c: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e78) {
            ctx->pc = 0x341EA4u;
            goto label_341ea4;
        }
    }
    ctx->pc = 0x341E80u;
label_341e80:
    // 0x341e80: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
label_341e84:
    if (ctx->pc == 0x341E84u) {
        ctx->pc = 0x341E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E80u;
        // 0x341e84: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E88u;
        goto label_341e88;
    }
    ctx->pc = 0x341E80u;
    {
        const bool branch_taken_0x341e80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x341e80) {
            ctx->pc = 0x341E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341E80u;
            // 0x341e84: 0xaec3013c  sw          $v1, 0x13C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341EA4u;
            goto label_341ea4;
        }
    }
    ctx->pc = 0x341E88u;
label_341e88:
    // 0x341e88: 0x8ec3013c  lw          $v1, 0x13C($s6)
    ctx->pc = 0x341e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341e8c:
    // 0x341e8c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x341e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_341e90:
    // 0x341e90: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_341e94:
    if (ctx->pc == 0x341E94u) {
        ctx->pc = 0x341E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E90u;
        // 0x341e94: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341E98u;
        goto label_341e98;
    }
    ctx->pc = 0x341E90u;
    {
        const bool branch_taken_0x341e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x341E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E90u;
        // 0x341e94: 0x26d00df4  addiu       $s0, $s6, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e90) {
            ctx->pc = 0x341EA8u;
            goto label_341ea8;
        }
    }
    ctx->pc = 0x341E98u;
label_341e98:
    // 0x341e98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x341e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_341e9c:
    // 0x341e9c: 0x10000002  b           . + 4 + (0x2 << 2)
label_341ea0:
    if (ctx->pc == 0x341EA0u) {
        ctx->pc = 0x341EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E9Cu;
        // 0x341ea0: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341EA4u;
        goto label_341ea4;
    }
    ctx->pc = 0x341E9Cu;
    {
        const bool branch_taken_0x341e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341E9Cu;
        // 0x341ea0: 0xaec2013c  sw          $v0, 0x13C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341e9c) {
            ctx->pc = 0x341EA8u;
            goto label_341ea8;
        }
    }
    ctx->pc = 0x341EA4u;
label_341ea4:
    // 0x341ea4: 0x26d00df4  addiu       $s0, $s6, 0xDF4
    ctx->pc = 0x341ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3572));
label_341ea8:
    // 0x341ea8: 0x8ed20138  lw          $s2, 0x138($s6)
    ctx->pc = 0x341ea8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 312)));
label_341eac:
    // 0x341eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x341eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_341eb0:
    // 0x341eb0: 0x8ed1013c  lw          $s1, 0x13C($s6)
    ctx->pc = 0x341eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 316)));
label_341eb4:
    // 0x341eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x341eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_341eb8:
    // 0x341eb8: 0xc1eb53a  jal         func_7AD4E8
label_341ebc:
    if (ctx->pc == 0x341EBCu) {
        ctx->pc = 0x341EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341EB8u;
        // 0x341ebc: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341EC0u;
        goto label_341ec0;
    }
    ctx->pc = 0x341EB8u;
    SET_GPR_U32(ctx, 31, 0x341EC0u);
    ctx->pc = 0x341EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341EB8u;
    // 0x341ebc: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x341EB8u, 0x341EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341EC0u;
label_341ec0:
    // 0x341ec0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x341ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_341ec4:
    // 0x341ec4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x341ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_341ec8:
    // 0x341ec8: 0xaec30df4  sw          $v1, 0xDF4($s6)
    ctx->pc = 0x341ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 3572), GPR_U32(ctx, 3));
label_341ecc:
    // 0x341ecc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x341eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_341ed0:
    // 0x341ed0: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x341ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_341ed4:
    // 0x341ed4: 0x8ec60120  lw          $a2, 0x120($s6)
    ctx->pc = 0x341ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 288)));
label_341ed8:
    // 0x341ed8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x341ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_341edc:
    // 0x341edc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x341edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_341ee0:
    // 0x341ee0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x341ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_341ee4:
    // 0x341ee4: 0x60f809  jalr        $v1
label_341ee8:
    if (ctx->pc == 0x341EE8u) {
        ctx->pc = 0x341EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341EE4u;
        // 0x341ee8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341EECu;
        goto label_341eec;
    }
    ctx->pc = 0x341EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x341EECu);
        ctx->pc = 0x341EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341EE4u;
        // 0x341ee8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341EE4u, 0x341EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x341EECu;
label_341eec:
    // 0x341eec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x341eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_341ef0:
    // 0x341ef0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x341ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_341ef4:
    // 0x341ef4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x341ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_341ef8:
    // 0x341ef8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x341ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_341efc:
    // 0x341efc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x341efcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_341f00:
    // 0x341f00: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x341f00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_341f04:
    // 0x341f04: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x341f04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_341f08:
    // 0x341f08: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x341f08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_341f0c:
    // 0x341f0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x341f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_341f10:
    // 0x341f10: 0x3e00008  jr          $ra
label_341f14:
    if (ctx->pc == 0x341F14u) {
        ctx->pc = 0x341F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F10u;
        // 0x341f14: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x341F18u;
        goto label_fallthrough_0x341f10;
    }
    ctx->pc = 0x341F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341F10u;
        // 0x341f14: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x341f10:
    ctx->pc = 0x341F18u;
}
