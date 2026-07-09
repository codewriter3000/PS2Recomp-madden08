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

// Function: sub_00307FF0
// Address: 0x307ff0 - 0x3089c8
void sub_00307FF0_0x307ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307FF0_0x307ff0");
#endif

    switch (ctx->pc) {
        case 0x307ff0u: goto label_307ff0;
        case 0x307ff4u: goto label_307ff4;
        case 0x307ff8u: goto label_307ff8;
        case 0x307ffcu: goto label_307ffc;
        case 0x308000u: goto label_308000;
        case 0x308004u: goto label_308004;
        case 0x308008u: goto label_308008;
        case 0x30800cu: goto label_30800c;
        case 0x308010u: goto label_308010;
        case 0x308014u: goto label_308014;
        case 0x308018u: goto label_308018;
        case 0x30801cu: goto label_30801c;
        case 0x308020u: goto label_308020;
        case 0x308024u: goto label_308024;
        case 0x308028u: goto label_308028;
        case 0x30802cu: goto label_30802c;
        case 0x308030u: goto label_308030;
        case 0x308034u: goto label_308034;
        case 0x308038u: goto label_308038;
        case 0x30803cu: goto label_30803c;
        case 0x308040u: goto label_308040;
        case 0x308044u: goto label_308044;
        case 0x308048u: goto label_308048;
        case 0x30804cu: goto label_30804c;
        case 0x308050u: goto label_308050;
        case 0x308054u: goto label_308054;
        case 0x308058u: goto label_308058;
        case 0x30805cu: goto label_30805c;
        case 0x308060u: goto label_308060;
        case 0x308064u: goto label_308064;
        case 0x308068u: goto label_308068;
        case 0x30806cu: goto label_30806c;
        case 0x308070u: goto label_308070;
        case 0x308074u: goto label_308074;
        case 0x308078u: goto label_308078;
        case 0x30807cu: goto label_30807c;
        case 0x308080u: goto label_308080;
        case 0x308084u: goto label_308084;
        case 0x308088u: goto label_308088;
        case 0x30808cu: goto label_30808c;
        case 0x308090u: goto label_308090;
        case 0x308094u: goto label_308094;
        case 0x308098u: goto label_308098;
        case 0x30809cu: goto label_30809c;
        case 0x3080a0u: goto label_3080a0;
        case 0x3080a4u: goto label_3080a4;
        case 0x3080a8u: goto label_3080a8;
        case 0x3080acu: goto label_3080ac;
        case 0x3080b0u: goto label_3080b0;
        case 0x3080b4u: goto label_3080b4;
        case 0x3080b8u: goto label_3080b8;
        case 0x3080bcu: goto label_3080bc;
        case 0x3080c0u: goto label_3080c0;
        case 0x3080c4u: goto label_3080c4;
        case 0x3080c8u: goto label_3080c8;
        case 0x3080ccu: goto label_3080cc;
        case 0x3080d0u: goto label_3080d0;
        case 0x3080d4u: goto label_3080d4;
        case 0x3080d8u: goto label_3080d8;
        case 0x3080dcu: goto label_3080dc;
        case 0x3080e0u: goto label_3080e0;
        case 0x3080e4u: goto label_3080e4;
        case 0x3080e8u: goto label_3080e8;
        case 0x3080ecu: goto label_3080ec;
        case 0x3080f0u: goto label_3080f0;
        case 0x3080f4u: goto label_3080f4;
        case 0x3080f8u: goto label_3080f8;
        case 0x3080fcu: goto label_3080fc;
        case 0x308100u: goto label_308100;
        case 0x308104u: goto label_308104;
        case 0x308108u: goto label_308108;
        case 0x30810cu: goto label_30810c;
        case 0x308110u: goto label_308110;
        case 0x308114u: goto label_308114;
        case 0x308118u: goto label_308118;
        case 0x30811cu: goto label_30811c;
        case 0x308120u: goto label_308120;
        case 0x308124u: goto label_308124;
        case 0x308128u: goto label_308128;
        case 0x30812cu: goto label_30812c;
        case 0x308130u: goto label_308130;
        case 0x308134u: goto label_308134;
        case 0x308138u: goto label_308138;
        case 0x30813cu: goto label_30813c;
        case 0x308140u: goto label_308140;
        case 0x308144u: goto label_308144;
        case 0x308148u: goto label_308148;
        case 0x30814cu: goto label_30814c;
        case 0x308150u: goto label_308150;
        case 0x308154u: goto label_308154;
        case 0x308158u: goto label_308158;
        case 0x30815cu: goto label_30815c;
        case 0x308160u: goto label_308160;
        case 0x308164u: goto label_308164;
        case 0x308168u: goto label_308168;
        case 0x30816cu: goto label_30816c;
        case 0x308170u: goto label_308170;
        case 0x308174u: goto label_308174;
        case 0x308178u: goto label_308178;
        case 0x30817cu: goto label_30817c;
        case 0x308180u: goto label_308180;
        case 0x308184u: goto label_308184;
        case 0x308188u: goto label_308188;
        case 0x30818cu: goto label_30818c;
        case 0x308190u: goto label_308190;
        case 0x308194u: goto label_308194;
        case 0x308198u: goto label_308198;
        case 0x30819cu: goto label_30819c;
        case 0x3081a0u: goto label_3081a0;
        case 0x3081a4u: goto label_3081a4;
        case 0x3081a8u: goto label_3081a8;
        case 0x3081acu: goto label_3081ac;
        case 0x3081b0u: goto label_3081b0;
        case 0x3081b4u: goto label_3081b4;
        case 0x3081b8u: goto label_3081b8;
        case 0x3081bcu: goto label_3081bc;
        case 0x3081c0u: goto label_3081c0;
        case 0x3081c4u: goto label_3081c4;
        case 0x3081c8u: goto label_3081c8;
        case 0x3081ccu: goto label_3081cc;
        case 0x3081d0u: goto label_3081d0;
        case 0x3081d4u: goto label_3081d4;
        case 0x3081d8u: goto label_3081d8;
        case 0x3081dcu: goto label_3081dc;
        case 0x3081e0u: goto label_3081e0;
        case 0x3081e4u: goto label_3081e4;
        case 0x3081e8u: goto label_3081e8;
        case 0x3081ecu: goto label_3081ec;
        case 0x3081f0u: goto label_3081f0;
        case 0x3081f4u: goto label_3081f4;
        case 0x3081f8u: goto label_3081f8;
        case 0x3081fcu: goto label_3081fc;
        case 0x308200u: goto label_308200;
        case 0x308204u: goto label_308204;
        case 0x308208u: goto label_308208;
        case 0x30820cu: goto label_30820c;
        case 0x308210u: goto label_308210;
        case 0x308214u: goto label_308214;
        case 0x308218u: goto label_308218;
        case 0x30821cu: goto label_30821c;
        case 0x308220u: goto label_308220;
        case 0x308224u: goto label_308224;
        case 0x308228u: goto label_308228;
        case 0x30822cu: goto label_30822c;
        case 0x308230u: goto label_308230;
        case 0x308234u: goto label_308234;
        case 0x308238u: goto label_308238;
        case 0x30823cu: goto label_30823c;
        case 0x308240u: goto label_308240;
        case 0x308244u: goto label_308244;
        case 0x308248u: goto label_308248;
        case 0x30824cu: goto label_30824c;
        case 0x308250u: goto label_308250;
        case 0x308254u: goto label_308254;
        case 0x308258u: goto label_308258;
        case 0x30825cu: goto label_30825c;
        case 0x308260u: goto label_308260;
        case 0x308264u: goto label_308264;
        case 0x308268u: goto label_308268;
        case 0x30826cu: goto label_30826c;
        case 0x308270u: goto label_308270;
        case 0x308274u: goto label_308274;
        case 0x308278u: goto label_308278;
        case 0x30827cu: goto label_30827c;
        case 0x308280u: goto label_308280;
        case 0x308284u: goto label_308284;
        case 0x308288u: goto label_308288;
        case 0x30828cu: goto label_30828c;
        case 0x308290u: goto label_308290;
        case 0x308294u: goto label_308294;
        case 0x308298u: goto label_308298;
        case 0x30829cu: goto label_30829c;
        case 0x3082a0u: goto label_3082a0;
        case 0x3082a4u: goto label_3082a4;
        case 0x3082a8u: goto label_3082a8;
        case 0x3082acu: goto label_3082ac;
        case 0x3082b0u: goto label_3082b0;
        case 0x3082b4u: goto label_3082b4;
        case 0x3082b8u: goto label_3082b8;
        case 0x3082bcu: goto label_3082bc;
        case 0x3082c0u: goto label_3082c0;
        case 0x3082c4u: goto label_3082c4;
        case 0x3082c8u: goto label_3082c8;
        case 0x3082ccu: goto label_3082cc;
        case 0x3082d0u: goto label_3082d0;
        case 0x3082d4u: goto label_3082d4;
        case 0x3082d8u: goto label_3082d8;
        case 0x3082dcu: goto label_3082dc;
        case 0x3082e0u: goto label_3082e0;
        case 0x3082e4u: goto label_3082e4;
        case 0x3082e8u: goto label_3082e8;
        case 0x3082ecu: goto label_3082ec;
        case 0x3082f0u: goto label_3082f0;
        case 0x3082f4u: goto label_3082f4;
        case 0x3082f8u: goto label_3082f8;
        case 0x3082fcu: goto label_3082fc;
        case 0x308300u: goto label_308300;
        case 0x308304u: goto label_308304;
        case 0x308308u: goto label_308308;
        case 0x30830cu: goto label_30830c;
        case 0x308310u: goto label_308310;
        case 0x308314u: goto label_308314;
        case 0x308318u: goto label_308318;
        case 0x30831cu: goto label_30831c;
        case 0x308320u: goto label_308320;
        case 0x308324u: goto label_308324;
        case 0x308328u: goto label_308328;
        case 0x30832cu: goto label_30832c;
        case 0x308330u: goto label_308330;
        case 0x308334u: goto label_308334;
        case 0x308338u: goto label_308338;
        case 0x30833cu: goto label_30833c;
        case 0x308340u: goto label_308340;
        case 0x308344u: goto label_308344;
        case 0x308348u: goto label_308348;
        case 0x30834cu: goto label_30834c;
        case 0x308350u: goto label_308350;
        case 0x308354u: goto label_308354;
        case 0x308358u: goto label_308358;
        case 0x30835cu: goto label_30835c;
        case 0x308360u: goto label_308360;
        case 0x308364u: goto label_308364;
        case 0x308368u: goto label_308368;
        case 0x30836cu: goto label_30836c;
        case 0x308370u: goto label_308370;
        case 0x308374u: goto label_308374;
        case 0x308378u: goto label_308378;
        case 0x30837cu: goto label_30837c;
        case 0x308380u: goto label_308380;
        case 0x308384u: goto label_308384;
        case 0x308388u: goto label_308388;
        case 0x30838cu: goto label_30838c;
        case 0x308390u: goto label_308390;
        case 0x308394u: goto label_308394;
        case 0x308398u: goto label_308398;
        case 0x30839cu: goto label_30839c;
        case 0x3083a0u: goto label_3083a0;
        case 0x3083a4u: goto label_3083a4;
        case 0x3083a8u: goto label_3083a8;
        case 0x3083acu: goto label_3083ac;
        case 0x3083b0u: goto label_3083b0;
        case 0x3083b4u: goto label_3083b4;
        case 0x3083b8u: goto label_3083b8;
        case 0x3083bcu: goto label_3083bc;
        case 0x3083c0u: goto label_3083c0;
        case 0x3083c4u: goto label_3083c4;
        case 0x3083c8u: goto label_3083c8;
        case 0x3083ccu: goto label_3083cc;
        case 0x3083d0u: goto label_3083d0;
        case 0x3083d4u: goto label_3083d4;
        case 0x3083d8u: goto label_3083d8;
        case 0x3083dcu: goto label_3083dc;
        case 0x3083e0u: goto label_3083e0;
        case 0x3083e4u: goto label_3083e4;
        case 0x3083e8u: goto label_3083e8;
        case 0x3083ecu: goto label_3083ec;
        case 0x3083f0u: goto label_3083f0;
        case 0x3083f4u: goto label_3083f4;
        case 0x3083f8u: goto label_3083f8;
        case 0x3083fcu: goto label_3083fc;
        case 0x308400u: goto label_308400;
        case 0x308404u: goto label_308404;
        case 0x308408u: goto label_308408;
        case 0x30840cu: goto label_30840c;
        case 0x308410u: goto label_308410;
        case 0x308414u: goto label_308414;
        case 0x308418u: goto label_308418;
        case 0x30841cu: goto label_30841c;
        case 0x308420u: goto label_308420;
        case 0x308424u: goto label_308424;
        case 0x308428u: goto label_308428;
        case 0x30842cu: goto label_30842c;
        case 0x308430u: goto label_308430;
        case 0x308434u: goto label_308434;
        case 0x308438u: goto label_308438;
        case 0x30843cu: goto label_30843c;
        case 0x308440u: goto label_308440;
        case 0x308444u: goto label_308444;
        case 0x308448u: goto label_308448;
        case 0x30844cu: goto label_30844c;
        case 0x308450u: goto label_308450;
        case 0x308454u: goto label_308454;
        case 0x308458u: goto label_308458;
        case 0x30845cu: goto label_30845c;
        case 0x308460u: goto label_308460;
        case 0x308464u: goto label_308464;
        case 0x308468u: goto label_308468;
        case 0x30846cu: goto label_30846c;
        case 0x308470u: goto label_308470;
        case 0x308474u: goto label_308474;
        case 0x308478u: goto label_308478;
        case 0x30847cu: goto label_30847c;
        case 0x308480u: goto label_308480;
        case 0x308484u: goto label_308484;
        case 0x308488u: goto label_308488;
        case 0x30848cu: goto label_30848c;
        case 0x308490u: goto label_308490;
        case 0x308494u: goto label_308494;
        case 0x308498u: goto label_308498;
        case 0x30849cu: goto label_30849c;
        case 0x3084a0u: goto label_3084a0;
        case 0x3084a4u: goto label_3084a4;
        case 0x3084a8u: goto label_3084a8;
        case 0x3084acu: goto label_3084ac;
        case 0x3084b0u: goto label_3084b0;
        case 0x3084b4u: goto label_3084b4;
        case 0x3084b8u: goto label_3084b8;
        case 0x3084bcu: goto label_3084bc;
        case 0x3084c0u: goto label_3084c0;
        case 0x3084c4u: goto label_3084c4;
        case 0x3084c8u: goto label_3084c8;
        case 0x3084ccu: goto label_3084cc;
        case 0x3084d0u: goto label_3084d0;
        case 0x3084d4u: goto label_3084d4;
        case 0x3084d8u: goto label_3084d8;
        case 0x3084dcu: goto label_3084dc;
        case 0x3084e0u: goto label_3084e0;
        case 0x3084e4u: goto label_3084e4;
        case 0x3084e8u: goto label_3084e8;
        case 0x3084ecu: goto label_3084ec;
        case 0x3084f0u: goto label_3084f0;
        case 0x3084f4u: goto label_3084f4;
        case 0x3084f8u: goto label_3084f8;
        case 0x3084fcu: goto label_3084fc;
        case 0x308500u: goto label_308500;
        case 0x308504u: goto label_308504;
        case 0x308508u: goto label_308508;
        case 0x30850cu: goto label_30850c;
        case 0x308510u: goto label_308510;
        case 0x308514u: goto label_308514;
        case 0x308518u: goto label_308518;
        case 0x30851cu: goto label_30851c;
        case 0x308520u: goto label_308520;
        case 0x308524u: goto label_308524;
        case 0x308528u: goto label_308528;
        case 0x30852cu: goto label_30852c;
        case 0x308530u: goto label_308530;
        case 0x308534u: goto label_308534;
        case 0x308538u: goto label_308538;
        case 0x30853cu: goto label_30853c;
        case 0x308540u: goto label_308540;
        case 0x308544u: goto label_308544;
        case 0x308548u: goto label_308548;
        case 0x30854cu: goto label_30854c;
        case 0x308550u: goto label_308550;
        case 0x308554u: goto label_308554;
        case 0x308558u: goto label_308558;
        case 0x30855cu: goto label_30855c;
        case 0x308560u: goto label_308560;
        case 0x308564u: goto label_308564;
        case 0x308568u: goto label_308568;
        case 0x30856cu: goto label_30856c;
        case 0x308570u: goto label_308570;
        case 0x308574u: goto label_308574;
        case 0x308578u: goto label_308578;
        case 0x30857cu: goto label_30857c;
        case 0x308580u: goto label_308580;
        case 0x308584u: goto label_308584;
        case 0x308588u: goto label_308588;
        case 0x30858cu: goto label_30858c;
        case 0x308590u: goto label_308590;
        case 0x308594u: goto label_308594;
        case 0x308598u: goto label_308598;
        case 0x30859cu: goto label_30859c;
        case 0x3085a0u: goto label_3085a0;
        case 0x3085a4u: goto label_3085a4;
        case 0x3085a8u: goto label_3085a8;
        case 0x3085acu: goto label_3085ac;
        case 0x3085b0u: goto label_3085b0;
        case 0x3085b4u: goto label_3085b4;
        case 0x3085b8u: goto label_3085b8;
        case 0x3085bcu: goto label_3085bc;
        case 0x3085c0u: goto label_3085c0;
        case 0x3085c4u: goto label_3085c4;
        case 0x3085c8u: goto label_3085c8;
        case 0x3085ccu: goto label_3085cc;
        case 0x3085d0u: goto label_3085d0;
        case 0x3085d4u: goto label_3085d4;
        case 0x3085d8u: goto label_3085d8;
        case 0x3085dcu: goto label_3085dc;
        case 0x3085e0u: goto label_3085e0;
        case 0x3085e4u: goto label_3085e4;
        case 0x3085e8u: goto label_3085e8;
        case 0x3085ecu: goto label_3085ec;
        case 0x3085f0u: goto label_3085f0;
        case 0x3085f4u: goto label_3085f4;
        case 0x3085f8u: goto label_3085f8;
        case 0x3085fcu: goto label_3085fc;
        case 0x308600u: goto label_308600;
        case 0x308604u: goto label_308604;
        case 0x308608u: goto label_308608;
        case 0x30860cu: goto label_30860c;
        case 0x308610u: goto label_308610;
        case 0x308614u: goto label_308614;
        case 0x308618u: goto label_308618;
        case 0x30861cu: goto label_30861c;
        case 0x308620u: goto label_308620;
        case 0x308624u: goto label_308624;
        case 0x308628u: goto label_308628;
        case 0x30862cu: goto label_30862c;
        case 0x308630u: goto label_308630;
        case 0x308634u: goto label_308634;
        case 0x308638u: goto label_308638;
        case 0x30863cu: goto label_30863c;
        case 0x308640u: goto label_308640;
        case 0x308644u: goto label_308644;
        case 0x308648u: goto label_308648;
        case 0x30864cu: goto label_30864c;
        case 0x308650u: goto label_308650;
        case 0x308654u: goto label_308654;
        case 0x308658u: goto label_308658;
        case 0x30865cu: goto label_30865c;
        case 0x308660u: goto label_308660;
        case 0x308664u: goto label_308664;
        case 0x308668u: goto label_308668;
        case 0x30866cu: goto label_30866c;
        case 0x308670u: goto label_308670;
        case 0x308674u: goto label_308674;
        case 0x308678u: goto label_308678;
        case 0x30867cu: goto label_30867c;
        case 0x308680u: goto label_308680;
        case 0x308684u: goto label_308684;
        case 0x308688u: goto label_308688;
        case 0x30868cu: goto label_30868c;
        case 0x308690u: goto label_308690;
        case 0x308694u: goto label_308694;
        case 0x308698u: goto label_308698;
        case 0x30869cu: goto label_30869c;
        case 0x3086a0u: goto label_3086a0;
        case 0x3086a4u: goto label_3086a4;
        case 0x3086a8u: goto label_3086a8;
        case 0x3086acu: goto label_3086ac;
        case 0x3086b0u: goto label_3086b0;
        case 0x3086b4u: goto label_3086b4;
        case 0x3086b8u: goto label_3086b8;
        case 0x3086bcu: goto label_3086bc;
        case 0x3086c0u: goto label_3086c0;
        case 0x3086c4u: goto label_3086c4;
        case 0x3086c8u: goto label_3086c8;
        case 0x3086ccu: goto label_3086cc;
        case 0x3086d0u: goto label_3086d0;
        case 0x3086d4u: goto label_3086d4;
        case 0x3086d8u: goto label_3086d8;
        case 0x3086dcu: goto label_3086dc;
        case 0x3086e0u: goto label_3086e0;
        case 0x3086e4u: goto label_3086e4;
        case 0x3086e8u: goto label_3086e8;
        case 0x3086ecu: goto label_3086ec;
        case 0x3086f0u: goto label_3086f0;
        case 0x3086f4u: goto label_3086f4;
        case 0x3086f8u: goto label_3086f8;
        case 0x3086fcu: goto label_3086fc;
        case 0x308700u: goto label_308700;
        case 0x308704u: goto label_308704;
        case 0x308708u: goto label_308708;
        case 0x30870cu: goto label_30870c;
        case 0x308710u: goto label_308710;
        case 0x308714u: goto label_308714;
        case 0x308718u: goto label_308718;
        case 0x30871cu: goto label_30871c;
        case 0x308720u: goto label_308720;
        case 0x308724u: goto label_308724;
        case 0x308728u: goto label_308728;
        case 0x30872cu: goto label_30872c;
        case 0x308730u: goto label_308730;
        case 0x308734u: goto label_308734;
        case 0x308738u: goto label_308738;
        case 0x30873cu: goto label_30873c;
        case 0x308740u: goto label_308740;
        case 0x308744u: goto label_308744;
        case 0x308748u: goto label_308748;
        case 0x30874cu: goto label_30874c;
        case 0x308750u: goto label_308750;
        case 0x308754u: goto label_308754;
        case 0x308758u: goto label_308758;
        case 0x30875cu: goto label_30875c;
        case 0x308760u: goto label_308760;
        case 0x308764u: goto label_308764;
        case 0x308768u: goto label_308768;
        case 0x30876cu: goto label_30876c;
        case 0x308770u: goto label_308770;
        case 0x308774u: goto label_308774;
        case 0x308778u: goto label_308778;
        case 0x30877cu: goto label_30877c;
        case 0x308780u: goto label_308780;
        case 0x308784u: goto label_308784;
        case 0x308788u: goto label_308788;
        case 0x30878cu: goto label_30878c;
        case 0x308790u: goto label_308790;
        case 0x308794u: goto label_308794;
        case 0x308798u: goto label_308798;
        case 0x30879cu: goto label_30879c;
        case 0x3087a0u: goto label_3087a0;
        case 0x3087a4u: goto label_3087a4;
        case 0x3087a8u: goto label_3087a8;
        case 0x3087acu: goto label_3087ac;
        case 0x3087b0u: goto label_3087b0;
        case 0x3087b4u: goto label_3087b4;
        case 0x3087b8u: goto label_3087b8;
        case 0x3087bcu: goto label_3087bc;
        case 0x3087c0u: goto label_3087c0;
        case 0x3087c4u: goto label_3087c4;
        case 0x3087c8u: goto label_3087c8;
        case 0x3087ccu: goto label_3087cc;
        case 0x3087d0u: goto label_3087d0;
        case 0x3087d4u: goto label_3087d4;
        case 0x3087d8u: goto label_3087d8;
        case 0x3087dcu: goto label_3087dc;
        case 0x3087e0u: goto label_3087e0;
        case 0x3087e4u: goto label_3087e4;
        case 0x3087e8u: goto label_3087e8;
        case 0x3087ecu: goto label_3087ec;
        case 0x3087f0u: goto label_3087f0;
        case 0x3087f4u: goto label_3087f4;
        case 0x3087f8u: goto label_3087f8;
        case 0x3087fcu: goto label_3087fc;
        case 0x308800u: goto label_308800;
        case 0x308804u: goto label_308804;
        case 0x308808u: goto label_308808;
        case 0x30880cu: goto label_30880c;
        case 0x308810u: goto label_308810;
        case 0x308814u: goto label_308814;
        case 0x308818u: goto label_308818;
        case 0x30881cu: goto label_30881c;
        case 0x308820u: goto label_308820;
        case 0x308824u: goto label_308824;
        case 0x308828u: goto label_308828;
        case 0x30882cu: goto label_30882c;
        case 0x308830u: goto label_308830;
        case 0x308834u: goto label_308834;
        case 0x308838u: goto label_308838;
        case 0x30883cu: goto label_30883c;
        case 0x308840u: goto label_308840;
        case 0x308844u: goto label_308844;
        case 0x308848u: goto label_308848;
        case 0x30884cu: goto label_30884c;
        case 0x308850u: goto label_308850;
        case 0x308854u: goto label_308854;
        case 0x308858u: goto label_308858;
        case 0x30885cu: goto label_30885c;
        case 0x308860u: goto label_308860;
        case 0x308864u: goto label_308864;
        case 0x308868u: goto label_308868;
        case 0x30886cu: goto label_30886c;
        case 0x308870u: goto label_308870;
        case 0x308874u: goto label_308874;
        case 0x308878u: goto label_308878;
        case 0x30887cu: goto label_30887c;
        case 0x308880u: goto label_308880;
        case 0x308884u: goto label_308884;
        case 0x308888u: goto label_308888;
        case 0x30888cu: goto label_30888c;
        case 0x308890u: goto label_308890;
        case 0x308894u: goto label_308894;
        case 0x308898u: goto label_308898;
        case 0x30889cu: goto label_30889c;
        case 0x3088a0u: goto label_3088a0;
        case 0x3088a4u: goto label_3088a4;
        case 0x3088a8u: goto label_3088a8;
        case 0x3088acu: goto label_3088ac;
        case 0x3088b0u: goto label_3088b0;
        case 0x3088b4u: goto label_3088b4;
        case 0x3088b8u: goto label_3088b8;
        case 0x3088bcu: goto label_3088bc;
        case 0x3088c0u: goto label_3088c0;
        case 0x3088c4u: goto label_3088c4;
        case 0x3088c8u: goto label_3088c8;
        case 0x3088ccu: goto label_3088cc;
        case 0x3088d0u: goto label_3088d0;
        case 0x3088d4u: goto label_3088d4;
        case 0x3088d8u: goto label_3088d8;
        case 0x3088dcu: goto label_3088dc;
        case 0x3088e0u: goto label_3088e0;
        case 0x3088e4u: goto label_3088e4;
        case 0x3088e8u: goto label_3088e8;
        case 0x3088ecu: goto label_3088ec;
        case 0x3088f0u: goto label_3088f0;
        case 0x3088f4u: goto label_3088f4;
        case 0x3088f8u: goto label_3088f8;
        case 0x3088fcu: goto label_3088fc;
        case 0x308900u: goto label_308900;
        case 0x308904u: goto label_308904;
        case 0x308908u: goto label_308908;
        case 0x30890cu: goto label_30890c;
        case 0x308910u: goto label_308910;
        case 0x308914u: goto label_308914;
        case 0x308918u: goto label_308918;
        case 0x30891cu: goto label_30891c;
        case 0x308920u: goto label_308920;
        case 0x308924u: goto label_308924;
        case 0x308928u: goto label_308928;
        case 0x30892cu: goto label_30892c;
        case 0x308930u: goto label_308930;
        case 0x308934u: goto label_308934;
        case 0x308938u: goto label_308938;
        case 0x30893cu: goto label_30893c;
        case 0x308940u: goto label_308940;
        case 0x308944u: goto label_308944;
        case 0x308948u: goto label_308948;
        case 0x30894cu: goto label_30894c;
        case 0x308950u: goto label_308950;
        case 0x308954u: goto label_308954;
        case 0x308958u: goto label_308958;
        case 0x30895cu: goto label_30895c;
        case 0x308960u: goto label_308960;
        case 0x308964u: goto label_308964;
        case 0x308968u: goto label_308968;
        case 0x30896cu: goto label_30896c;
        case 0x308970u: goto label_308970;
        case 0x308974u: goto label_308974;
        case 0x308978u: goto label_308978;
        case 0x30897cu: goto label_30897c;
        case 0x308980u: goto label_308980;
        case 0x308984u: goto label_308984;
        case 0x308988u: goto label_308988;
        case 0x30898cu: goto label_30898c;
        case 0x308990u: goto label_308990;
        case 0x308994u: goto label_308994;
        case 0x308998u: goto label_308998;
        case 0x30899cu: goto label_30899c;
        case 0x3089a0u: goto label_3089a0;
        case 0x3089a4u: goto label_3089a4;
        case 0x3089a8u: goto label_3089a8;
        case 0x3089acu: goto label_3089ac;
        case 0x3089b0u: goto label_3089b0;
        case 0x3089b4u: goto label_3089b4;
        case 0x3089b8u: goto label_3089b8;
        case 0x3089bcu: goto label_3089bc;
        case 0x3089c0u: goto label_3089c0;
        case 0x3089c4u: goto label_3089c4;
        default: break;
    }

    ctx->pc = 0x307ff0u;

label_307ff0:
    // 0x307ff0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x307ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_307ff4:
    // 0x307ff4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x307ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_307ff8:
    // 0x307ff8: 0xafa40160  sw          $a0, 0x160($sp)
    ctx->pc = 0x307ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
label_307ffc:
    // 0x307ffc: 0x8c443130  lw          $a0, 0x3130($v0)
    ctx->pc = 0x307ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
label_308000:
    // 0x308000: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x308000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
label_308004:
    // 0x308004: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x308004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_308008:
    // 0x308008: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x308008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_30800c:
    // 0x30800c: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x30800cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_308010:
    // 0x308010: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x308010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
label_308014:
    // 0x308014: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x308014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
label_308018:
    // 0x308018: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x308018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
label_30801c:
    // 0x30801c: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x30801cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
label_308020:
    // 0x308020: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x308020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
label_308024:
    // 0x308024: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x308024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
label_308028:
    // 0x308028: 0xc0c1e78  jal         func_3079E0
label_30802c:
    if (ctx->pc == 0x30802Cu) {
        ctx->pc = 0x308030u;
        goto label_308030;
    }
    ctx->pc = 0x308028u;
    SET_GPR_U32(ctx, 31, 0x308030u);
    ctx->pc = 0x3079E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3079E0u, 0x308028u, 0x308030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308030u;
label_308030:
    // 0x308030: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x308030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_308034:
    // 0x308034: 0x8c623110  lw          $v0, 0x3110($v1)
    ctx->pc = 0x308034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12560)));
label_308038:
    // 0x308038: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_30803c:
    if (ctx->pc == 0x30803Cu) {
        ctx->pc = 0x30803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308038u;
        // 0x30803c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308040u;
        goto label_308040;
    }
    ctx->pc = 0x308038u;
    {
        const bool branch_taken_0x308038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308038u;
        // 0x30803c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308038) {
            ctx->pc = 0x3080B8u;
            goto label_3080b8;
        }
    }
    ctx->pc = 0x308040u;
label_308040:
    // 0x308040: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x308040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_308044:
    // 0x308044: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x308044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_308048:
    // 0x308048: 0x8c453138  lw          $a1, 0x3138($v0)
    ctx->pc = 0x308048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12600)));
label_30804c:
    // 0x30804c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x30804cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_308050:
    // 0x308050: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x308050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_308054:
    // 0x308054: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x308054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_308058:
    // 0x308058: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x308058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_30805c:
    // 0x30805c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30805cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_308060:
    // 0x308060: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x308060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308064:
    // 0x308064: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x308064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_308068:
    // 0x308068: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x308068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_30806c:
    // 0x30806c: 0x10000009  b           . + 4 + (0x9 << 2)
label_308070:
    if (ctx->pc == 0x308070u) {
        ctx->pc = 0x308070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30806Cu;
        // 0x308070: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308074u;
        goto label_308074;
    }
    ctx->pc = 0x30806Cu;
    {
        const bool branch_taken_0x30806c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30806Cu;
        // 0x308070: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30806c) {
            ctx->pc = 0x308094u;
            goto label_308094;
        }
    }
    ctx->pc = 0x308074u;
label_308074:
    // 0x308074: 0x0  nop
    ctx->pc = 0x308074u;
    // NOP
label_308078:
    // 0x308078: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x308078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_30807c:
    // 0x30807c: 0x50470004  beql        $v0, $a3, . + 4 + (0x4 << 2)
label_308080:
    if (ctx->pc == 0x308080u) {
        ctx->pc = 0x308080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30807Cu;
        // 0x308080: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308084u;
        goto label_308084;
    }
    ctx->pc = 0x30807Cu;
    {
        const bool branch_taken_0x30807c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x30807c) {
            ctx->pc = 0x308080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30807Cu;
            // 0x308080: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308090u;
            goto label_308090;
        }
    }
    ctx->pc = 0x308084u;
label_308084:
    // 0x308084: 0x1446000a  bne         $v0, $a2, . + 4 + (0xA << 2)
label_308088:
    if (ctx->pc == 0x308088u) {
        ctx->pc = 0x308088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308084u;
        // 0x308088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30808Cu;
        goto label_30808c;
    }
    ctx->pc = 0x308084u;
    {
        const bool branch_taken_0x308084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x308088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308084u;
        // 0x308088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308084) {
            ctx->pc = 0x3080B0u;
            goto label_3080b0;
        }
    }
    ctx->pc = 0x30808Cu;
label_30808c:
    // 0x30808c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_308090:
    // 0x308090: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x308090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_308094:
    // 0x308094: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x308094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_308098:
    // 0x308098: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x308098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_30809c:
    // 0x30809c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30809cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3080a0:
    // 0x3080a0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3080a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3080a4:
    // 0x3080a4: 0x1482fff4  bne         $a0, $v0, . + 4 + (-0xC << 2)
label_3080a8:
    if (ctx->pc == 0x3080A8u) {
        ctx->pc = 0x3080A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080A4u;
        // 0x3080a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3080ACu;
        goto label_3080ac;
    }
    ctx->pc = 0x3080A4u;
    {
        const bool branch_taken_0x3080a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3080A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080A4u;
        // 0x3080a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3080a4) {
            ctx->pc = 0x308078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308078;
        }
    }
    ctx->pc = 0x3080ACu;
label_3080ac:
    // 0x3080ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3080acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3080b0:
    // 0x3080b0: 0x10400239  beqz        $v0, . + 4 + (0x239 << 2)
label_3080b4:
    if (ctx->pc == 0x3080B4u) {
        ctx->pc = 0x3080B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080B0u;
        // 0x3080b4: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3080B8u;
        goto label_3080b8;
    }
    ctx->pc = 0x3080B0u;
    {
        const bool branch_taken_0x3080b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3080B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080B0u;
        // 0x3080b4: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3080b0) {
            ctx->pc = 0x308998u;
            goto label_308998;
        }
    }
    ctx->pc = 0x3080B8u;
label_3080b8:
    // 0x3080b8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x3080b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_3080bc:
    // 0x3080bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3080bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3080c0:
    // 0x3080c0: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x3080c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_3080c4:
    // 0x3080c4: 0xafa5016c  sw          $a1, 0x16C($sp)
    ctx->pc = 0x3080c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 5));
label_3080c8:
    // 0x3080c8: 0xafa30164  sw          $v1, 0x164($sp)
    ctx->pc = 0x3080c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 3));
label_3080cc:
    // 0x3080cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x3080ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3080d0:
    // 0x3080d0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x3080d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_3080d4:
    // 0x3080d4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x3080d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3080d8:
    // 0x3080d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3080d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3080dc:
    // 0x3080dc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x3080dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_3080e0:
    // 0x3080e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3080e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3080e4:
    // 0x3080e4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3080e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_3080e8:
    // 0x3080e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3080e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3080ec:
    // 0x3080ec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3080ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3080f0:
    // 0x3080f0: 0x12040095  beq         $s0, $a0, . + 4 + (0x95 << 2)
label_3080f4:
    if (ctx->pc == 0x3080F4u) {
        ctx->pc = 0x3080F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080F0u;
        // 0x3080f4: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3080F8u;
        goto label_3080f8;
    }
    ctx->pc = 0x3080F0u;
    {
        const bool branch_taken_0x3080f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x3080F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080F0u;
        // 0x3080f4: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3080f0) {
            ctx->pc = 0x308348u;
            goto label_308348;
        }
    }
    ctx->pc = 0x3080F8u;
label_3080f8:
    // 0x3080f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3080f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3080fc:
    // 0x3080fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308100:
    if (ctx->pc == 0x308100u) {
        ctx->pc = 0x308100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080FCu;
        // 0x308100: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308104u;
        goto label_308104;
    }
    ctx->pc = 0x3080FCu;
    {
        const bool branch_taken_0x3080fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3080FCu;
        // 0x308100: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3080fc) {
            ctx->pc = 0x30810Cu;
            goto label_30810c;
        }
    }
    ctx->pc = 0x308104u;
label_308104:
    // 0x308104: 0xc0c26ea  jal         func_309BA8
label_308108:
    if (ctx->pc == 0x308108u) {
        ctx->pc = 0x30810Cu;
        goto label_30810c;
    }
    ctx->pc = 0x308104u;
    SET_GPR_U32(ctx, 31, 0x30810Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308104u, 0x30810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30810Cu;
label_30810c:
    // 0x30810c: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x30810cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_308110:
    // 0x308110: 0x26150004  addiu       $s5, $s0, 0x4
    ctx->pc = 0x308110u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_308114:
    // 0x308114: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x308114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_308118:
    // 0x308118: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x308118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_30811c:
    // 0x30811c: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_308120:
    if (ctx->pc == 0x308120u) {
        ctx->pc = 0x308120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30811Cu;
        // 0x308120: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308124u;
        goto label_308124;
    }
    ctx->pc = 0x30811Cu;
    {
        const bool branch_taken_0x30811c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x308120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30811Cu;
        // 0x308120: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30811c) {
            ctx->pc = 0x3082FCu;
            goto label_3082fc;
        }
    }
    ctx->pc = 0x308124u;
label_308124:
    // 0x308124: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x308124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_308128:
    // 0x308128: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x308128u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_30812c:
    // 0x30812c: 0x0  nop
    ctx->pc = 0x30812cu;
    // NOP
label_308130:
    // 0x308130: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x308130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_308134:
    // 0x308134: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x308134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_308138:
    // 0x308138: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_30813c:
    if (ctx->pc == 0x30813Cu) {
        ctx->pc = 0x30813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308138u;
        // 0x30813c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308140u;
        goto label_308140;
    }
    ctx->pc = 0x308138u;
    {
        const bool branch_taken_0x308138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308138u;
        // 0x30813c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308138) {
            ctx->pc = 0x308148u;
            goto label_308148;
        }
    }
    ctx->pc = 0x308140u;
label_308140:
    // 0x308140: 0xc0c2712  jal         func_309C48
label_308144:
    if (ctx->pc == 0x308144u) {
        ctx->pc = 0x308148u;
        goto label_308148;
    }
    ctx->pc = 0x308140u;
    SET_GPR_U32(ctx, 31, 0x308148u);
    ctx->pc = 0x309C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C48u, 0x308140u, 0x308148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308148u;
label_308148:
    // 0x308148: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x308148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30814c:
    // 0x30814c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x30814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_308150:
    // 0x308150: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x308150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_308154:
    // 0x308154: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308158:
    if (ctx->pc == 0x308158u) {
        ctx->pc = 0x308158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308154u;
        // 0x308158: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30815Cu;
        goto label_30815c;
    }
    ctx->pc = 0x308154u;
    {
        const bool branch_taken_0x308154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308154u;
        // 0x308158: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308154) {
            ctx->pc = 0x308164u;
            goto label_308164;
        }
    }
    ctx->pc = 0x30815Cu;
label_30815c:
    // 0x30815c: 0xc0c26ea  jal         func_309BA8
label_308160:
    if (ctx->pc == 0x308160u) {
        ctx->pc = 0x308164u;
        goto label_308164;
    }
    ctx->pc = 0x30815Cu;
    SET_GPR_U32(ctx, 31, 0x308164u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x30815Cu, 0x308164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308164u;
label_308164:
    // 0x308164: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x308164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_308168:
    // 0x308168: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x308168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30816c:
    // 0x30816c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_308170:
    if (ctx->pc == 0x308170u) {
        ctx->pc = 0x308170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30816Cu;
        // 0x308170: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308174u;
        goto label_308174;
    }
    ctx->pc = 0x30816Cu;
    {
        const bool branch_taken_0x30816c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x308170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30816Cu;
        // 0x308170: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30816c) {
            ctx->pc = 0x308180u;
            goto label_308180;
        }
    }
    ctx->pc = 0x308174u;
label_308174:
    // 0x308174: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x308174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308178:
    // 0x308178: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x308178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_30817c:
    // 0x30817c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x30817cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_308180:
    // 0x308180: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_308184:
    if (ctx->pc == 0x308184u) {
        ctx->pc = 0x308188u;
        goto label_308188;
    }
    ctx->pc = 0x308180u;
    {
        const bool branch_taken_0x308180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308180) {
            ctx->pc = 0x3081A0u;
            goto label_3081a0;
        }
    }
    ctx->pc = 0x308188u;
label_308188:
    // 0x308188: 0xc0c26ee  jal         func_309BB8
label_30818c:
    if (ctx->pc == 0x30818Cu) {
        ctx->pc = 0x308190u;
        goto label_308190;
    }
    ctx->pc = 0x308188u;
    SET_GPR_U32(ctx, 31, 0x308190u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308188u, 0x308190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308190u;
label_308190:
    // 0x308190: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_308194:
    if (ctx->pc == 0x308194u) {
        ctx->pc = 0x308198u;
        goto label_308198;
    }
    ctx->pc = 0x308190u;
    {
        const bool branch_taken_0x308190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308190) {
            ctx->pc = 0x3081A0u;
            goto label_3081a0;
        }
    }
    ctx->pc = 0x308198u;
label_308198:
    // 0x308198: 0xc0c26f2  jal         func_309BC8
label_30819c:
    if (ctx->pc == 0x30819Cu) {
        ctx->pc = 0x30819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308198u;
        // 0x30819c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081A0u;
        goto label_3081a0;
    }
    ctx->pc = 0x308198u;
    SET_GPR_U32(ctx, 31, 0x3081A0u);
    ctx->pc = 0x30819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308198u;
    // 0x30819c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308198u, 0x3081A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3081A0u;
label_3081a0:
    // 0x3081a0: 0x12000047  beqz        $s0, . + 4 + (0x47 << 2)
label_3081a4:
    if (ctx->pc == 0x3081A4u) {
        ctx->pc = 0x3081A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081A0u;
        // 0x3081a4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081A8u;
        goto label_3081a8;
    }
    ctx->pc = 0x3081A0u;
    {
        const bool branch_taken_0x3081a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3081A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081A0u;
        // 0x3081a4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3081a0) {
            ctx->pc = 0x3082C0u;
            goto label_3082c0;
        }
    }
    ctx->pc = 0x3081A8u;
label_3081a8:
    // 0x3081a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3081ac:
    if (ctx->pc == 0x3081ACu) {
        ctx->pc = 0x3081ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081A8u;
        // 0x3081ac: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081B0u;
        goto label_3081b0;
    }
    ctx->pc = 0x3081A8u;
    {
        const bool branch_taken_0x3081a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3081ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081A8u;
        // 0x3081ac: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3081a8) {
            ctx->pc = 0x3081B8u;
            goto label_3081b8;
        }
    }
    ctx->pc = 0x3081B0u;
label_3081b0:
    // 0x3081b0: 0xc0c26ea  jal         func_309BA8
label_3081b4:
    if (ctx->pc == 0x3081B4u) {
        ctx->pc = 0x3081B8u;
        goto label_3081b8;
    }
    ctx->pc = 0x3081B0u;
    SET_GPR_U32(ctx, 31, 0x3081B8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3081B0u, 0x3081B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3081B8u;
label_3081b8:
    // 0x3081b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3081b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3081bc:
    // 0x3081bc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3081bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3081c0:
    // 0x3081c0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3081c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3081c4:
    // 0x3081c4: 0x40f809  jalr        $v0
label_3081c8:
    if (ctx->pc == 0x3081C8u) {
        ctx->pc = 0x3081C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081C4u;
        // 0x3081c8: 0x24723058  addiu       $s2, $v1, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081CCu;
        goto label_3081cc;
    }
    ctx->pc = 0x3081C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3081CCu);
        ctx->pc = 0x3081C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081C4u;
        // 0x3081c8: 0x24723058  addiu       $s2, $v1, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3081C4u, 0x3081CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3081CCu;
label_3081cc:
    // 0x3081cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3081ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3081d0:
    // 0x3081d0: 0xc0bb918  jal         func_2EE460
label_3081d4:
    if (ctx->pc == 0x3081D4u) {
        ctx->pc = 0x3081D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081D0u;
        // 0x3081d4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081D8u;
        goto label_3081d8;
    }
    ctx->pc = 0x3081D0u;
    SET_GPR_U32(ctx, 31, 0x3081D8u);
    ctx->pc = 0x3081D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3081D0u;
    // 0x3081d4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EE460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EE460u, 0x3081D0u, 0x3081D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3081D8u;
label_3081d8:
    // 0x3081d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3081d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3081dc:
    // 0x3081dc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3081dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3081e0:
    // 0x3081e0: 0xc0b609c  jal         func_2D8270
label_3081e4:
    if (ctx->pc == 0x3081E4u) {
        ctx->pc = 0x3081E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081E0u;
        // 0x3081e4: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081E8u;
        goto label_3081e8;
    }
    ctx->pc = 0x3081E0u;
    SET_GPR_U32(ctx, 31, 0x3081E8u);
    ctx->pc = 0x3081E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3081E0u;
    // 0x3081e4: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x3081E0u, 0x3081E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3081E8u;
label_3081e8:
    // 0x3081e8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3081ec:
    if (ctx->pc == 0x3081ECu) {
        ctx->pc = 0x3081ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081E8u;
        // 0x3081ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081F0u;
        goto label_3081f0;
    }
    ctx->pc = 0x3081E8u;
    {
        const bool branch_taken_0x3081e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3081ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081E8u;
        // 0x3081ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3081e8) {
            ctx->pc = 0x308204u;
            goto label_308204;
        }
    }
    ctx->pc = 0x3081F0u;
label_3081f0:
    // 0x3081f0: 0xc0bb95e  jal         func_2EE578
label_3081f4:
    if (ctx->pc == 0x3081F4u) {
        ctx->pc = 0x3081F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081F0u;
        // 0x3081f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3081F8u;
        goto label_3081f8;
    }
    ctx->pc = 0x3081F0u;
    SET_GPR_U32(ctx, 31, 0x3081F8u);
    ctx->pc = 0x3081F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3081F0u;
    // 0x3081f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EE578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EE578u, 0x3081F0u, 0x3081F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3081F8u;
label_3081f8:
    // 0x3081f8: 0xc0b6098  jal         func_2D8260
label_3081fc:
    if (ctx->pc == 0x3081FCu) {
        ctx->pc = 0x3081FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081F8u;
        // 0x3081fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308200u;
        goto label_308200;
    }
    ctx->pc = 0x3081F8u;
    SET_GPR_U32(ctx, 31, 0x308200u);
    ctx->pc = 0x3081FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3081F8u;
    // 0x3081fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8260u, 0x3081F8u, 0x308200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308200u;
label_308200:
    // 0x308200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x308200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_308204:
    // 0x308204: 0xc0beb5a  jal         func_2FAD68
label_308208:
    if (ctx->pc == 0x308208u) {
        ctx->pc = 0x308208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308204u;
        // 0x308208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30820Cu;
        goto label_30820c;
    }
    ctx->pc = 0x308204u;
    SET_GPR_U32(ctx, 31, 0x30820Cu);
    ctx->pc = 0x308208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308204u;
    // 0x308208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x308204u, 0x30820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30820Cu;
label_30820c:
    // 0x30820c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30820cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_308210:
    // 0x308210: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x308210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_308214:
    // 0x308214: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x308214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
label_308218:
    // 0x308218: 0xae110048  sw          $s1, 0x48($s0)
    ctx->pc = 0x308218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 17));
label_30821c:
    // 0x30821c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x30821cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_308220:
    // 0x308220: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x308220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308224:
    // 0x308224: 0x34638012  ori         $v1, $v1, 0x8012
    ctx->pc = 0x308224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32786);
label_308228:
    // 0x308228: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x308228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_30822c:
    // 0x30822c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30822cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_308230:
    // 0x308230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x308230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_308234:
    // 0x308234: 0xae250018  sw          $a1, 0x18($s1)
    ctx->pc = 0x308234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 5));
label_308238:
    // 0x308238: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x308238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_30823c:
    // 0x30823c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x30823cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_308240:
    // 0x308240: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x308240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_308244:
    // 0x308244: 0xc0bf692  jal         func_2FDA48
label_308248:
    if (ctx->pc == 0x308248u) {
        ctx->pc = 0x308248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308244u;
        // 0x308248: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30824Cu;
        goto label_30824c;
    }
    ctx->pc = 0x308244u;
    SET_GPR_U32(ctx, 31, 0x30824Cu);
    ctx->pc = 0x308248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308244u;
    // 0x308248: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDA48u, 0x308244u, 0x30824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30824Cu;
label_30824c:
    // 0x30824c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x30824cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_308250:
    // 0x308250: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x308250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
label_308254:
    // 0x308254: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x308254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_308258:
    // 0x308258: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_30825c:
    if (ctx->pc == 0x30825Cu) {
        ctx->pc = 0x30825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308258u;
        // 0x30825c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308260u;
        goto label_308260;
    }
    ctx->pc = 0x308258u;
    {
        const bool branch_taken_0x308258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308258u;
        // 0x30825c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308258) {
            ctx->pc = 0x308274u;
            goto label_308274;
        }
    }
    ctx->pc = 0x308260u;
label_308260:
    // 0x308260: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x308260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_308264:
    // 0x308264: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x308264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_308268:
    // 0x308268: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x308268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_30826c:
    // 0x30826c: 0x60f809  jalr        $v1
label_308270:
    if (ctx->pc == 0x308270u) {
        ctx->pc = 0x308270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30826Cu;
        // 0x308270: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308274u;
        goto label_308274;
    }
    ctx->pc = 0x30826Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x308274u);
        ctx->pc = 0x308270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30826Cu;
        // 0x308270: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30826Cu, 0x308274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x308274u;
label_308274:
    // 0x308274: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x308274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_308278:
    // 0x308278: 0x8c43162c  lw          $v1, 0x162C($v0)
    ctx->pc = 0x308278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5676)));
label_30827c:
    // 0x30827c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_308280:
    if (ctx->pc == 0x308280u) {
        ctx->pc = 0x308280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30827Cu;
        // 0x308280: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308284u;
        goto label_308284;
    }
    ctx->pc = 0x30827Cu;
    {
        const bool branch_taken_0x30827c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x308280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30827Cu;
        // 0x308280: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30827c) {
            ctx->pc = 0x3082C0u;
            goto label_3082c0;
        }
    }
    ctx->pc = 0x308284u;
label_308284:
    // 0x308284: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x308284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_308288:
    // 0x308288: 0x8c453124  lw          $a1, 0x3124($v0)
    ctx->pc = 0x308288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
label_30828c:
    // 0x30828c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x30828cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_308290:
    // 0x308290: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x308290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_308294:
    // 0x308294: 0x27a40055  addiu       $a0, $sp, 0x55
    ctx->pc = 0x308294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
label_308298:
    // 0x308298: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x308298u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_30829c:
    // 0x30829c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x30829cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_3082a0:
    // 0x3082a0: 0xa3a60054  sb          $a2, 0x54($sp)
    ctx->pc = 0x3082a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 6));
label_3082a4:
    // 0x3082a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3082a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3082a8:
    // 0x3082a8: 0xc1eb8d2  jal         func_7AE348
label_3082ac:
    if (ctx->pc == 0x3082ACu) {
        ctx->pc = 0x3082ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082A8u;
        // 0x3082ac: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082B0u;
        goto label_3082b0;
    }
    ctx->pc = 0x3082A8u;
    SET_GPR_U32(ctx, 31, 0x3082B0u);
    ctx->pc = 0x3082ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3082A8u;
    // 0x3082ac: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3082A8u, 0x3082B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3082B0u;
label_3082b0:
    // 0x3082b0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3082b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3082b4:
    // 0x3082b4: 0x26050006  addiu       $a1, $s0, 0x6
    ctx->pc = 0x3082b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
label_3082b8:
    // 0x3082b8: 0x60f809  jalr        $v1
label_3082bc:
    if (ctx->pc == 0x3082BCu) {
        ctx->pc = 0x3082BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082B8u;
        // 0x3082bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082C0u;
        goto label_3082c0;
    }
    ctx->pc = 0x3082B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3082C0u);
        ctx->pc = 0x3082BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082B8u;
        // 0x3082bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3082B8u, 0x3082C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3082C0u;
label_3082c0:
    // 0x3082c0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3082c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3082c4:
    // 0x3082c4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_3082c8:
    if (ctx->pc == 0x3082C8u) {
        ctx->pc = 0x3082C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082C4u;
        // 0x3082c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082CCu;
        goto label_3082cc;
    }
    ctx->pc = 0x3082C4u;
    {
        const bool branch_taken_0x3082c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3082C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082C4u;
        // 0x3082c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3082c4) {
            ctx->pc = 0x3082E8u;
            goto label_3082e8;
        }
    }
    ctx->pc = 0x3082CCu;
label_3082cc:
    // 0x3082cc: 0xc0c2716  jal         func_309C58
label_3082d0:
    if (ctx->pc == 0x3082D0u) {
        ctx->pc = 0x3082D4u;
        goto label_3082d4;
    }
    ctx->pc = 0x3082CCu;
    SET_GPR_U32(ctx, 31, 0x3082D4u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x3082CCu, 0x3082D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3082D4u;
label_3082d4:
    // 0x3082d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3082d8:
    if (ctx->pc == 0x3082D8u) {
        ctx->pc = 0x3082D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082D4u;
        // 0x3082d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082DCu;
        goto label_3082dc;
    }
    ctx->pc = 0x3082D4u;
    {
        const bool branch_taken_0x3082d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3082D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082D4u;
        // 0x3082d8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3082d4) {
            ctx->pc = 0x3082E8u;
            goto label_3082e8;
        }
    }
    ctx->pc = 0x3082DCu;
label_3082dc:
    // 0x3082dc: 0xc0c271a  jal         func_309C68
label_3082e0:
    if (ctx->pc == 0x3082E0u) {
        ctx->pc = 0x3082E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082DCu;
        // 0x3082e0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082E4u;
        goto label_3082e4;
    }
    ctx->pc = 0x3082DCu;
    SET_GPR_U32(ctx, 31, 0x3082E4u);
    ctx->pc = 0x3082E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3082DCu;
    // 0x3082e0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x3082DCu, 0x3082E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3082E4u;
label_3082e4:
    // 0x3082e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3082e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3082e8:
    // 0x3082e8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3082e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_3082ec:
    // 0x3082ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3082ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3082f0:
    // 0x3082f0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3082f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_3082f4:
    // 0x3082f4: 0x1460ff8e  bnez        $v1, . + 4 + (-0x72 << 2)
label_3082f8:
    if (ctx->pc == 0x3082F8u) {
        ctx->pc = 0x3082F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082F4u;
        // 0x3082f8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3082FCu;
        goto label_3082fc;
    }
    ctx->pc = 0x3082F4u;
    {
        const bool branch_taken_0x3082f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3082F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3082F4u;
        // 0x3082f8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3082f4) {
            ctx->pc = 0x308130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308130;
        }
    }
    ctx->pc = 0x3082FCu;
label_3082fc:
    // 0x3082fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3082fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_308300:
    // 0x308300: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_308304:
    if (ctx->pc == 0x308304u) {
        ctx->pc = 0x308304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308300u;
        // 0x308304: 0x8fa60160  lw          $a2, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308308u;
        goto label_308308;
    }
    ctx->pc = 0x308300u;
    {
        const bool branch_taken_0x308300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308300u;
        // 0x308304: 0x8fa60160  lw          $a2, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308300) {
            ctx->pc = 0x308324u;
            goto label_308324;
        }
    }
    ctx->pc = 0x308308u;
label_308308:
    // 0x308308: 0xc0c26ee  jal         func_309BB8
label_30830c:
    if (ctx->pc == 0x30830Cu) {
        ctx->pc = 0x308310u;
        goto label_308310;
    }
    ctx->pc = 0x308308u;
    SET_GPR_U32(ctx, 31, 0x308310u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308308u, 0x308310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308310u;
label_308310:
    // 0x308310: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_308314:
    if (ctx->pc == 0x308314u) {
        ctx->pc = 0x308314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308310u;
        // 0x308314: 0x8fa60160  lw          $a2, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308318u;
        goto label_308318;
    }
    ctx->pc = 0x308310u;
    {
        const bool branch_taken_0x308310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308310u;
        // 0x308314: 0x8fa60160  lw          $a2, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308310) {
            ctx->pc = 0x308324u;
            goto label_308324;
        }
    }
    ctx->pc = 0x308318u;
label_308318:
    // 0x308318: 0xc0c26f2  jal         func_309BC8
label_30831c:
    if (ctx->pc == 0x30831Cu) {
        ctx->pc = 0x30831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308318u;
        // 0x30831c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308320u;
        goto label_308320;
    }
    ctx->pc = 0x308318u;
    SET_GPR_U32(ctx, 31, 0x308320u);
    ctx->pc = 0x30831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308318u;
    // 0x30831c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308318u, 0x308320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308320u;
label_308320:
    // 0x308320: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x308320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_308324:
    // 0x308324: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x308324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_308328:
    // 0x308328: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x308328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_30832c:
    // 0x30832c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x30832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_308330:
    // 0x308330: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x308330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_308334:
    // 0x308334: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x308334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_308338:
    // 0x308338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x308338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30833c:
    // 0x30833c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x30833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_308340:
    // 0x308340: 0x1602ff6d  bne         $s0, $v0, . + 4 + (-0x93 << 2)
label_308344:
    if (ctx->pc == 0x308344u) {
        ctx->pc = 0x308344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308340u;
        // 0x308344: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308348u;
        goto label_308348;
    }
    ctx->pc = 0x308340u;
    {
        const bool branch_taken_0x308340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x308344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308340u;
        // 0x308344: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308340) {
            ctx->pc = 0x3080F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3080f8;
        }
    }
    ctx->pc = 0x308348u;
label_308348:
    // 0x308348: 0x8ec23110  lw          $v0, 0x3110($s6)
    ctx->pc = 0x308348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12560)));
label_30834c:
    // 0x30834c: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
label_308350:
    if (ctx->pc == 0x308350u) {
        ctx->pc = 0x308350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30834Cu;
        // 0x308350: 0x8fa60164  lw          $a2, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308354u;
        goto label_308354;
    }
    ctx->pc = 0x30834Cu;
    {
        const bool branch_taken_0x30834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x308350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30834Cu;
        // 0x308350: 0x8fa60164  lw          $a2, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30834c) {
            ctx->pc = 0x3085D8u;
            goto label_3085d8;
        }
    }
    ctx->pc = 0x308354u;
label_308354:
    // 0x308354: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x308354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_308358:
    // 0x308358: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x308358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30835c:
    // 0x30835c: 0x8c513138  lw          $s1, 0x3138($v0)
    ctx->pc = 0x30835cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12600)));
label_308360:
    // 0x308360: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x308360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_308364:
    // 0x308364: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x308364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_308368:
    // 0x308368: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x308368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30836c:
    // 0x30836c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x30836cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_308370:
    // 0x308370: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x308370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_308374:
    // 0x308374: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x308374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_308378:
    // 0x308378: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x308378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_30837c:
    // 0x30837c: 0x0  nop
    ctx->pc = 0x30837cu;
    // NOP
label_308380:
    // 0x308380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x308380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_308384:
    // 0x308384: 0xc0c9d28  jal         func_3274A0
label_308388:
    if (ctx->pc == 0x308388u) {
        ctx->pc = 0x308388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308384u;
        // 0x308388: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30838Cu;
        goto label_30838c;
    }
    ctx->pc = 0x308384u;
    SET_GPR_U32(ctx, 31, 0x30838Cu);
    ctx->pc = 0x308388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308384u;
    // 0x308388: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x308384u, 0x30838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30838Cu;
label_30838c:
    // 0x30838c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x30838cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_308390:
    // 0x308390: 0x1653fffb  bne         $s2, $s3, . + 4 + (-0x5 << 2)
label_308394:
    if (ctx->pc == 0x308394u) {
        ctx->pc = 0x308394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308390u;
        // 0x308394: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308398u;
        goto label_308398;
    }
    ctx->pc = 0x308390u;
    {
        const bool branch_taken_0x308390 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x308394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308390u;
        // 0x308394: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308390) {
            ctx->pc = 0x308380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308380;
        }
    }
    ctx->pc = 0x308398u;
label_308398:
    // 0x308398: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x308398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_30839c:
    // 0x30839c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x30839cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3083a0:
    // 0x3083a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3083a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3083a4:
    // 0x3083a4: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x3083a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_3083a8:
    // 0x3083a8: 0xafa40168  sw          $a0, 0x168($sp)
    ctx->pc = 0x3083a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 4));
label_3083ac:
    // 0x3083ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3083acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3083b0:
    // 0x3083b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3083b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3083b4:
    // 0x3083b4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3083b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_3083b8:
    // 0x3083b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3083b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3083bc:
    // 0x3083bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3083bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3083c0:
    // 0x3083c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3083c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3083c4:
    // 0x3083c4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3083c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3083c8:
    // 0x3083c8: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x3083c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3083cc:
    // 0x3083cc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x3083ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3083d0:
    // 0x3083d0: 0xe42026  xor         $a0, $a3, $a0
    ctx->pc = 0x3083d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 4));
label_3083d4:
    // 0x3083d4: 0x661026  xor         $v0, $v1, $a2
    ctx->pc = 0x3083d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
label_3083d8:
    // 0x3083d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3083d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3083dc:
    // 0x3083dc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_3083e0:
    if (ctx->pc == 0x3083E0u) {
        ctx->pc = 0x3083E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083DCu;
        // 0x3083e0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3083E4u;
        goto label_3083e4;
    }
    ctx->pc = 0x3083DCu;
    {
        const bool branch_taken_0x3083dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083DCu;
        // 0x3083e0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083dc) {
            ctx->pc = 0x3083F0u;
            goto label_3083f0;
        }
    }
    ctx->pc = 0x3083E4u;
label_3083e4:
    // 0x3083e4: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x3083e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_3083e8:
    // 0x3083e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3083ec:
    if (ctx->pc == 0x3083ECu) {
        ctx->pc = 0x3083ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083E8u;
        // 0x3083ec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3083F0u;
        goto label_3083f0;
    }
    ctx->pc = 0x3083E8u;
    {
        const bool branch_taken_0x3083e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083E8u;
        // 0x3083ec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083e8) {
            ctx->pc = 0x3083F4u;
            goto label_3083f4;
        }
    }
    ctx->pc = 0x3083F0u;
label_3083f0:
    // 0x3083f0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3083f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3083f4:
    // 0x3083f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3083f8:
    if (ctx->pc == 0x3083F8u) {
        ctx->pc = 0x3083F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083F4u;
        // 0x3083f8: 0x24a2000c  addiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3083FCu;
        goto label_3083fc;
    }
    ctx->pc = 0x3083F4u;
    {
        const bool branch_taken_0x3083f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083F4u;
        // 0x3083f8: 0x24a2000c  addiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083f4) {
            ctx->pc = 0x308404u;
            goto label_308404;
        }
    }
    ctx->pc = 0x3083FCu;
label_3083fc:
    // 0x3083fc: 0x10000002  b           . + 4 + (0x2 << 2)
label_308400:
    if (ctx->pc == 0x308400u) {
        ctx->pc = 0x308400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083FCu;
        // 0x308400: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308404u;
        goto label_308404;
    }
    ctx->pc = 0x3083FCu;
    {
        const bool branch_taken_0x3083fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083FCu;
        // 0x308400: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083fc) {
            ctx->pc = 0x308408u;
            goto label_308408;
        }
    }
    ctx->pc = 0x308404u;
label_308404:
    // 0x308404: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x308404u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
label_308408:
    // 0x308408: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_30840c:
    if (ctx->pc == 0x30840Cu) {
        ctx->pc = 0x30840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308408u;
        // 0x30840c: 0x2635001c  addiu       $s5, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308410u;
        goto label_308410;
    }
    ctx->pc = 0x308408u;
    {
        const bool branch_taken_0x308408 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x30840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308408u;
        // 0x30840c: 0x2635001c  addiu       $s5, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308408) {
            ctx->pc = 0x308418u;
            goto label_308418;
        }
    }
    ctx->pc = 0x308410u;
label_308410:
    // 0x308410: 0x5080004d  beql        $a0, $zero, . + 4 + (0x4D << 2)
label_308414:
    if (ctx->pc == 0x308414u) {
        ctx->pc = 0x308414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308410u;
        // 0x308414: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308418u;
        goto label_308418;
    }
    ctx->pc = 0x308410u;
    {
        const bool branch_taken_0x308410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x308410) {
            ctx->pc = 0x308414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308410u;
            // 0x308414: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308548u;
            goto label_308548;
        }
    }
    ctx->pc = 0x308418u;
label_308418:
    // 0x308418: 0x24be001c  addiu       $fp, $a1, 0x1C
    ctx->pc = 0x308418u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_30841c:
    // 0x30841c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x30841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_308420:
    // 0x308420: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x308420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_308424:
    // 0x308424: 0x24b6000c  addiu       $s6, $a1, 0xC
    ctx->pc = 0x308424u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_308428:
    // 0x308428: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x308428u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30842c:
    // 0x30842c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x30842cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308430:
    // 0x308430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x308430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_308434:
    // 0x308434: 0xc0c9d28  jal         func_3274A0
label_308438:
    if (ctx->pc == 0x308438u) {
        ctx->pc = 0x308438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308434u;
        // 0x308438: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30843Cu;
        goto label_30843c;
    }
    ctx->pc = 0x308434u;
    SET_GPR_U32(ctx, 31, 0x30843Cu);
    ctx->pc = 0x308438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308434u;
    // 0x308438: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x308434u, 0x30843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30843Cu;
label_30843c:
    // 0x30843c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x30843cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_308440:
    // 0x308440: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
label_308444:
    if (ctx->pc == 0x308444u) {
        ctx->pc = 0x308444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308440u;
        // 0x308444: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308448u;
        goto label_308448;
    }
    ctx->pc = 0x308440u;
    {
        const bool branch_taken_0x308440 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x308444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308440u;
        // 0x308444: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308440) {
            ctx->pc = 0x308430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308430;
        }
    }
    ctx->pc = 0x308448u;
label_308448:
    // 0x308448: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x308448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30844c:
    // 0x30844c: 0xc0c9d28  jal         func_3274A0
label_308450:
    if (ctx->pc == 0x308450u) {
        ctx->pc = 0x308450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30844Cu;
        // 0x308450: 0x8fb20168  lw          $s2, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308454u;
        goto label_308454;
    }
    ctx->pc = 0x30844Cu;
    SET_GPR_U32(ctx, 31, 0x308454u);
    ctx->pc = 0x308450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30844Cu;
    // 0x308450: 0x8fb20168  lw          $s2, 0x168($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x30844Cu, 0x308454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308454u;
label_308454:
    // 0x308454: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x308454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_308458:
    // 0x308458: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x308458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_30845c:
    // 0x30845c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x30845cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_308460:
    // 0x308460: 0xc0c9d5e  jal         func_327578
label_308464:
    if (ctx->pc == 0x308464u) {
        ctx->pc = 0x308464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308460u;
        // 0x308464: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308468u;
        goto label_308468;
    }
    ctx->pc = 0x308460u;
    SET_GPR_U32(ctx, 31, 0x308468u);
    ctx->pc = 0x308464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308460u;
    // 0x308464: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x308460u, 0x308468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308468u;
label_308468:
    // 0x308468: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x308468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_30846c:
    // 0x30846c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30846cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_308470:
    // 0x308470: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x308470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_308474:
    // 0x308474: 0xc0c9d42  jal         func_327508
label_308478:
    if (ctx->pc == 0x308478u) {
        ctx->pc = 0x308478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308474u;
        // 0x308478: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30847Cu;
        goto label_30847c;
    }
    ctx->pc = 0x308474u;
    SET_GPR_U32(ctx, 31, 0x30847Cu);
    ctx->pc = 0x308478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308474u;
    // 0x308478: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x308474u, 0x30847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30847Cu;
label_30847c:
    // 0x30847c: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x30847cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_308480:
    // 0x308480: 0x5075000c  beql        $v1, $s5, . + 4 + (0xC << 2)
label_308484:
    if (ctx->pc == 0x308484u) {
        ctx->pc = 0x308484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308480u;
        // 0x308484: 0x8fb30168  lw          $s3, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308488u;
        goto label_308488;
    }
    ctx->pc = 0x308480u;
    {
        const bool branch_taken_0x308480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x308480) {
            ctx->pc = 0x308484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308480u;
            // 0x308484: 0x8fb30168  lw          $s3, 0x168($sp) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3084B4u;
            goto label_3084b4;
        }
    }
    ctx->pc = 0x308488u;
label_308488:
    // 0x308488: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x308488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30848c:
    // 0x30848c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x30848cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_308490:
    // 0x308490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x308490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_308494:
    // 0x308494: 0xc0c9d5e  jal         func_327578
label_308498:
    if (ctx->pc == 0x308498u) {
        ctx->pc = 0x308498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308494u;
        // 0x308498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30849Cu;
        goto label_30849c;
    }
    ctx->pc = 0x308494u;
    SET_GPR_U32(ctx, 31, 0x30849Cu);
    ctx->pc = 0x308498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308494u;
    // 0x308498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x308494u, 0x30849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30849Cu;
label_30849c:
    // 0x30849c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x30849cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3084a0:
    // 0x3084a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3084a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3084a4:
    // 0x3084a4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x3084a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3084a8:
    // 0x3084a8: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
label_3084ac:
    if (ctx->pc == 0x3084ACu) {
        ctx->pc = 0x3084ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084A8u;
        // 0x3084ac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3084B0u;
        goto label_3084b0;
    }
    ctx->pc = 0x3084A8u;
    {
        const bool branch_taken_0x3084a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x3084ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084A8u;
        // 0x3084ac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084a8) {
            ctx->pc = 0x308488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308488;
        }
    }
    ctx->pc = 0x3084B0u;
label_3084b0:
    // 0x3084b0: 0x8fb30168  lw          $s3, 0x168($sp)
    ctx->pc = 0x3084b0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_3084b4:
    // 0x3084b4: 0x12de000c  beq         $s6, $fp, . + 4 + (0xC << 2)
label_3084b8:
    if (ctx->pc == 0x3084B8u) {
        ctx->pc = 0x3084B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084B4u;
        // 0x3084b8: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3084BCu;
        goto label_3084bc;
    }
    ctx->pc = 0x3084B4u;
    {
        const bool branch_taken_0x3084b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 30));
        ctx->pc = 0x3084B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084B4u;
        // 0x3084b8: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084b4) {
            ctx->pc = 0x3084E8u;
            goto label_3084e8;
        }
    }
    ctx->pc = 0x3084BCu;
label_3084bc:
    // 0x3084bc: 0x0  nop
    ctx->pc = 0x3084bcu;
    // NOP
label_3084c0:
    // 0x3084c0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x3084c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3084c4:
    // 0x3084c4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3084c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3084c8:
    // 0x3084c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3084c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3084cc:
    // 0x3084cc: 0xc0c9d5e  jal         func_327578
label_3084d0:
    if (ctx->pc == 0x3084D0u) {
        ctx->pc = 0x3084D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084CCu;
        // 0x3084d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3084D4u;
        goto label_3084d4;
    }
    ctx->pc = 0x3084CCu;
    SET_GPR_U32(ctx, 31, 0x3084D4u);
    ctx->pc = 0x3084D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3084CCu;
    // 0x3084d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3084CCu, 0x3084D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3084D4u;
label_3084d4:
    // 0x3084d4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x3084d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3084d8:
    // 0x3084d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3084d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3084dc:
    // 0x3084dc: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x3084dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3084e0:
    // 0x3084e0: 0x165efff7  bne         $s2, $fp, . + 4 + (-0x9 << 2)
label_3084e4:
    if (ctx->pc == 0x3084E4u) {
        ctx->pc = 0x3084E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084E0u;
        // 0x3084e4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3084E8u;
        goto label_3084e8;
    }
    ctx->pc = 0x3084E0u;
    {
        const bool branch_taken_0x3084e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        ctx->pc = 0x3084E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084E0u;
        // 0x3084e4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084e0) {
            ctx->pc = 0x3084C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3084c0;
        }
    }
    ctx->pc = 0x3084E8u;
label_3084e8:
    // 0x3084e8: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x3084e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3084ec:
    // 0x3084ec: 0x1297000c  beq         $s4, $s7, . + 4 + (0xC << 2)
label_3084f0:
    if (ctx->pc == 0x3084F0u) {
        ctx->pc = 0x3084F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084ECu;
        // 0x3084f0: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3084F4u;
        goto label_3084f4;
    }
    ctx->pc = 0x3084ECu;
    {
        const bool branch_taken_0x3084ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        ctx->pc = 0x3084F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084ECu;
        // 0x3084f0: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084ec) {
            ctx->pc = 0x308520u;
            goto label_308520;
        }
    }
    ctx->pc = 0x3084F4u;
label_3084f4:
    // 0x3084f4: 0x0  nop
    ctx->pc = 0x3084f4u;
    // NOP
label_3084f8:
    // 0x3084f8: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x3084f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3084fc:
    // 0x3084fc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3084fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_308500:
    // 0x308500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x308500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_308504:
    // 0x308504: 0xc0c9d5e  jal         func_327578
label_308508:
    if (ctx->pc == 0x308508u) {
        ctx->pc = 0x308508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308504u;
        // 0x308508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30850Cu;
        goto label_30850c;
    }
    ctx->pc = 0x308504u;
    SET_GPR_U32(ctx, 31, 0x30850Cu);
    ctx->pc = 0x308508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308504u;
    // 0x308508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x308504u, 0x30850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30850Cu;
label_30850c:
    // 0x30850c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x30850cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_308510:
    // 0x308510: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x308510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_308514:
    // 0x308514: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x308514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_308518:
    // 0x308518: 0x1657fff7  bne         $s2, $s7, . + 4 + (-0x9 << 2)
label_30851c:
    if (ctx->pc == 0x30851Cu) {
        ctx->pc = 0x30851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308518u;
        // 0x30851c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308520u;
        goto label_308520;
    }
    ctx->pc = 0x308518u;
    {
        const bool branch_taken_0x308518 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x30851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308518u;
        // 0x30851c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308518) {
            ctx->pc = 0x3084F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3084f8;
        }
    }
    ctx->pc = 0x308520u;
label_308520:
    // 0x308520: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x308520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_308524:
    // 0x308524: 0x52900008  beql        $s4, $s0, . + 4 + (0x8 << 2)
label_308528:
    if (ctx->pc == 0x308528u) {
        ctx->pc = 0x308528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308524u;
        // 0x308528: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30852Cu;
        goto label_30852c;
    }
    ctx->pc = 0x308524u;
    {
        const bool branch_taken_0x308524 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        if (branch_taken_0x308524) {
            ctx->pc = 0x308528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308524u;
            // 0x308528: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308548u;
            goto label_308548;
        }
    }
    ctx->pc = 0x30852Cu;
label_30852c:
    // 0x30852c: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x30852cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_308530:
    // 0x308530: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x308530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_308534:
    // 0x308534: 0xc0c9d42  jal         func_327508
label_308538:
    if (ctx->pc == 0x308538u) {
        ctx->pc = 0x308538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308534u;
        // 0x308538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30853Cu;
        goto label_30853c;
    }
    ctx->pc = 0x308534u;
    SET_GPR_U32(ctx, 31, 0x30853Cu);
    ctx->pc = 0x308538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308534u;
    // 0x308538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x308534u, 0x30853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30853Cu;
label_30853c:
    // 0x30853c: 0x5690fffc  bnel        $s4, $s0, . + 4 + (-0x4 << 2)
label_308540:
    if (ctx->pc == 0x308540u) {
        ctx->pc = 0x308540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30853Cu;
        // 0x308540: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308544u;
        goto label_308544;
    }
    ctx->pc = 0x30853Cu;
    {
        const bool branch_taken_0x30853c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x30853c) {
            ctx->pc = 0x308540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30853Cu;
            // 0x308540: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308530;
        }
    }
    ctx->pc = 0x308544u;
label_308544:
    // 0x308544: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x308544u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_308548:
    // 0x308548: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x308548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_30854c:
    // 0x30854c: 0x12240015  beq         $s1, $a0, . + 4 + (0x15 << 2)
label_308550:
    if (ctx->pc == 0x308550u) {
        ctx->pc = 0x308550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30854Cu;
        // 0x308550: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308554u;
        goto label_308554;
    }
    ctx->pc = 0x30854Cu;
    {
        const bool branch_taken_0x30854c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x308550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30854Cu;
        // 0x308550: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30854c) {
            ctx->pc = 0x3085A4u;
            goto label_3085a4;
        }
    }
    ctx->pc = 0x308554u;
label_308554:
    // 0x308554: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
label_308558:
    if (ctx->pc == 0x308558u) {
        ctx->pc = 0x308558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308554u;
        // 0x308558: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30855Cu;
        goto label_30855c;
    }
    ctx->pc = 0x308554u;
    {
        const bool branch_taken_0x308554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x308554) {
            ctx->pc = 0x308558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308554u;
            // 0x308558: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308570u;
            goto label_308570;
        }
    }
    ctx->pc = 0x30855Cu;
label_30855c:
    // 0x30855c: 0xc1f2036  jal         func_7C80D8
label_308560:
    if (ctx->pc == 0x308560u) {
        ctx->pc = 0x308560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30855Cu;
        // 0x308560: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308564u;
        goto label_308564;
    }
    ctx->pc = 0x30855Cu;
    SET_GPR_U32(ctx, 31, 0x308564u);
    ctx->pc = 0x308560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30855Cu;
    // 0x308560: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x30855Cu, 0x308564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308564u;
label_308564:
    // 0x308564: 0x1000000f  b           . + 4 + (0xF << 2)
label_308568:
    if (ctx->pc == 0x308568u) {
        ctx->pc = 0x308568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308564u;
        // 0x308568: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30856Cu;
        goto label_30856c;
    }
    ctx->pc = 0x308564u;
    {
        const bool branch_taken_0x308564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308564u;
        // 0x308568: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308564) {
            ctx->pc = 0x3085A4u;
            goto label_3085a4;
        }
    }
    ctx->pc = 0x30856Cu;
label_30856c:
    // 0x30856c: 0x0  nop
    ctx->pc = 0x30856cu;
    // NOP
label_308570:
    // 0x308570: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x308570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_308574:
    // 0x308574: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x308574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_308578:
    // 0x308578: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_30857c:
    if (ctx->pc == 0x30857Cu) {
        ctx->pc = 0x30857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308578u;
        // 0x30857c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308580u;
        goto label_308580;
    }
    ctx->pc = 0x308578u;
    {
        const bool branch_taken_0x308578 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x30857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308578u;
        // 0x30857c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308578) {
            ctx->pc = 0x30859Cu;
            goto label_30859c;
        }
    }
    ctx->pc = 0x308580u;
label_308580:
    // 0x308580: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x308580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_308584:
    // 0x308584: 0x0  nop
    ctx->pc = 0x308584u;
    // NOP
label_308588:
    // 0x308588: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x308588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_30858c:
    // 0x30858c: 0xc0c9d42  jal         func_327508
label_308590:
    if (ctx->pc == 0x308590u) {
        ctx->pc = 0x308590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30858Cu;
        // 0x308590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308594u;
        goto label_308594;
    }
    ctx->pc = 0x30858Cu;
    SET_GPR_U32(ctx, 31, 0x308594u);
    ctx->pc = 0x308590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30858Cu;
    // 0x308590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30858Cu, 0x308594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308594u;
label_308594:
    // 0x308594: 0x5630fffc  bnel        $s1, $s0, . + 4 + (-0x4 << 2)
label_308598:
    if (ctx->pc == 0x308598u) {
        ctx->pc = 0x308598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308594u;
        // 0x308598: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30859Cu;
        goto label_30859c;
    }
    ctx->pc = 0x308594u;
    {
        const bool branch_taken_0x308594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x308594) {
            ctx->pc = 0x308598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308594u;
            // 0x308598: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308588;
        }
    }
    ctx->pc = 0x30859Cu;
label_30859c:
    // 0x30859c: 0xc1f2046  jal         func_7C8118
label_3085a0:
    if (ctx->pc == 0x3085A0u) {
        ctx->pc = 0x3085A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30859Cu;
        // 0x3085a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3085A4u;
        goto label_3085a4;
    }
    ctx->pc = 0x30859Cu;
    SET_GPR_U32(ctx, 31, 0x3085A4u);
    ctx->pc = 0x3085A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30859Cu;
    // 0x3085a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x30859Cu, 0x3085A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3085A4u;
label_3085a4:
    // 0x3085a4: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x3085a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_3085a8:
    // 0x3085a8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_3085ac:
    if (ctx->pc == 0x3085ACu) {
        ctx->pc = 0x3085ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085A8u;
        // 0x3085ac: 0x8fa60164  lw          $a2, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3085B0u;
        goto label_3085b0;
    }
    ctx->pc = 0x3085A8u;
    {
        const bool branch_taken_0x3085a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3085ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085A8u;
        // 0x3085ac: 0x8fa60164  lw          $a2, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3085a8) {
            ctx->pc = 0x3085D8u;
            goto label_3085d8;
        }
    }
    ctx->pc = 0x3085B0u;
label_3085b0:
    // 0x3085b0: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x3085b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3085b4:
    // 0x3085b4: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
label_3085b8:
    if (ctx->pc == 0x3085B8u) {
        ctx->pc = 0x3085BCu;
        goto label_3085bc;
    }
    ctx->pc = 0x3085B4u;
    {
        const bool branch_taken_0x3085b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x3085b4) {
            ctx->pc = 0x3085D8u;
            goto label_3085d8;
        }
    }
    ctx->pc = 0x3085BCu;
label_3085bc:
    // 0x3085bc: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x3085bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_3085c0:
    // 0x3085c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3085c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3085c4:
    // 0x3085c4: 0xc0c9d42  jal         func_327508
label_3085c8:
    if (ctx->pc == 0x3085C8u) {
        ctx->pc = 0x3085C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085C4u;
        // 0x3085c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3085CCu;
        goto label_3085cc;
    }
    ctx->pc = 0x3085C4u;
    SET_GPR_U32(ctx, 31, 0x3085CCu);
    ctx->pc = 0x3085C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3085C4u;
    // 0x3085c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3085C4u, 0x3085CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3085CCu;
label_3085cc:
    // 0x3085cc: 0x5630fffc  bnel        $s1, $s0, . + 4 + (-0x4 << 2)
label_3085d0:
    if (ctx->pc == 0x3085D0u) {
        ctx->pc = 0x3085D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085CCu;
        // 0x3085d0: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3085D4u;
        goto label_3085d4;
    }
    ctx->pc = 0x3085CCu;
    {
        const bool branch_taken_0x3085cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x3085cc) {
            ctx->pc = 0x3085D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3085CCu;
            // 0x3085d0: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3085C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3085c0;
        }
    }
    ctx->pc = 0x3085D4u;
label_3085d4:
    // 0x3085d4: 0x8fa60164  lw          $a2, 0x164($sp)
    ctx->pc = 0x3085d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_3085d8:
    // 0x3085d8: 0x58c000ef  blezl       $a2, . + 4 + (0xEF << 2)
label_3085dc:
    if (ctx->pc == 0x3085DCu) {
        ctx->pc = 0x3085DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085D8u;
        // 0x3085dc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3085E0u;
        goto label_3085e0;
    }
    ctx->pc = 0x3085D8u;
    {
        const bool branch_taken_0x3085d8 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x3085d8) {
            ctx->pc = 0x3085DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3085D8u;
            // 0x3085dc: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308998u;
            goto label_308998;
        }
    }
    ctx->pc = 0x3085E0u;
label_3085e0:
    // 0x3085e0: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x3085e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_3085e4:
    // 0x3085e4: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x3085e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_3085e8:
    // 0x3085e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3085e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3085ec:
    // 0x3085ec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3085ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3085f0:
    // 0x3085f0: 0x248b0010  addiu       $t3, $a0, 0x10
    ctx->pc = 0x3085f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3085f4:
    // 0x3085f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3085f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3085f8:
    // 0x3085f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3085f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_3085fc:
    // 0x3085fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3085fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_308600:
    // 0x308600: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x308600u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_308604:
    // 0x308604: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x308604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_308608:
    // 0x308608: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x308608u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_30860c:
    // 0x30860c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_308610:
    // 0x308610: 0x0  nop
    ctx->pc = 0x308610u;
    // NOP
label_308614:
    // 0x308614: 0x0  nop
    ctx->pc = 0x308614u;
    // NOP
label_308618:
    // 0x308618: 0x0  nop
    ctx->pc = 0x308618u;
    // NOP
label_30861c:
    // 0x30861c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_308620:
    if (ctx->pc == 0x308620u) {
        ctx->pc = 0x308620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30861Cu;
        // 0x308620: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308624u;
        goto label_308624;
    }
    ctx->pc = 0x30861Cu;
    {
        const bool branch_taken_0x30861c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x308620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30861Cu;
        // 0x308620: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30861c) {
            ctx->pc = 0x308608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308608;
        }
    }
    ctx->pc = 0x308624u;
label_308624:
    // 0x308624: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x308624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_308628:
    // 0x308628: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x308628u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30862c:
    // 0x30862c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x30862cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_308630:
    // 0x308630: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x308630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_308634:
    // 0x308634: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x308634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_308638:
    // 0x308638: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x308638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_30863c:
    // 0x30863c: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x30863cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_308640:
    // 0x308640: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x308640u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_308644:
    // 0x308644: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x308644u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_308648:
    // 0x308648: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x308648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_30864c:
    // 0x30864c: 0x1031026  xor         $v0, $t0, $v1
    ctx->pc = 0x30864cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 3));
label_308650:
    // 0x308650: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x308650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_308654:
    // 0x308654: 0x12b1826  xor         $v1, $t1, $t3
    ctx->pc = 0x308654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 11));
label_308658:
    // 0x308658: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x308658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_30865c:
    // 0x30865c: 0x2c4a0001  sltiu       $t2, $v0, 0x1
    ctx->pc = 0x30865cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_308660:
    // 0x308660: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x308660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_308664:
    // 0x308664: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x308664u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_308668:
    // 0x308668: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x308668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_30866c:
    // 0x30866c: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
label_308670:
    if (ctx->pc == 0x308670u) {
        ctx->pc = 0x308670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30866Cu;
        // 0x308670: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308674u;
        goto label_308674;
    }
    ctx->pc = 0x30866Cu;
    {
        const bool branch_taken_0x30866c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x308670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30866Cu;
        // 0x308670: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30866c) {
            ctx->pc = 0x30867Cu;
            goto label_30867c;
        }
    }
    ctx->pc = 0x308674u;
label_308674:
    // 0x308674: 0x10000003  b           . + 4 + (0x3 << 2)
label_308678:
    if (ctx->pc == 0x308678u) {
        ctx->pc = 0x308678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308674u;
        // 0x308678: 0xac8b0008  sw          $t3, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30867Cu;
        goto label_30867c;
    }
    ctx->pc = 0x308674u;
    {
        const bool branch_taken_0x308674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308674u;
        // 0x308678: 0xac8b0008  sw          $t3, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308674) {
            ctx->pc = 0x308684u;
            goto label_308684;
        }
    }
    ctx->pc = 0x30867Cu;
label_30867c:
    // 0x30867c: 0x8fa6016c  lw          $a2, 0x16C($sp)
    ctx->pc = 0x30867cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_308680:
    // 0x308680: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x308680u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
label_308684:
    // 0x308684: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_308688:
    if (ctx->pc == 0x308688u) {
        ctx->pc = 0x308688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308684u;
        // 0x308688: 0x24e2000c  addiu       $v0, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30868Cu;
        goto label_30868c;
    }
    ctx->pc = 0x308684u;
    {
        const bool branch_taken_0x308684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x308688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308684u;
        // 0x308688: 0x24e2000c  addiu       $v0, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308684) {
            ctx->pc = 0x308694u;
            goto label_308694;
        }
    }
    ctx->pc = 0x30868Cu;
label_30868c:
    // 0x30868c: 0x10000002  b           . + 4 + (0x2 << 2)
label_308690:
    if (ctx->pc == 0x308690u) {
        ctx->pc = 0x308690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30868Cu;
        // 0x308690: 0xace20008  sw          $v0, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308694u;
        goto label_308694;
    }
    ctx->pc = 0x30868Cu;
    {
        const bool branch_taken_0x30868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30868Cu;
        // 0x308690: 0xace20008  sw          $v0, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30868c) {
            ctx->pc = 0x308698u;
            goto label_308698;
        }
    }
    ctx->pc = 0x308694u;
label_308694:
    // 0x308694: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x308694u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
label_308698:
    // 0x308698: 0x15400003  bnez        $t2, . + 4 + (0x3 << 2)
label_30869c:
    if (ctx->pc == 0x30869Cu) {
        ctx->pc = 0x30869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308698u;
        // 0x30869c: 0x8fa2016c  lw          $v0, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3086A0u;
        goto label_3086a0;
    }
    ctx->pc = 0x308698u;
    {
        const bool branch_taken_0x308698 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x30869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308698u;
        // 0x30869c: 0x8fa2016c  lw          $v0, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308698) {
            ctx->pc = 0x3086A8u;
            goto label_3086a8;
        }
    }
    ctx->pc = 0x3086A0u;
label_3086a0:
    // 0x3086a0: 0x50600085  beql        $v1, $zero, . + 4 + (0x85 << 2)
label_3086a4:
    if (ctx->pc == 0x3086A4u) {
        ctx->pc = 0x3086A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086A0u;
        // 0x3086a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3086A8u;
        goto label_3086a8;
    }
    ctx->pc = 0x3086A0u;
    {
        const bool branch_taken_0x3086a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3086a0) {
            ctx->pc = 0x3086A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3086A0u;
            // 0x3086a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3088B8u;
            goto label_3088b8;
        }
    }
    ctx->pc = 0x3086A8u;
label_3086a8:
    // 0x3086a8: 0x24e30014  addiu       $v1, $a3, 0x14
    ctx->pc = 0x3086a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
label_3086ac:
    // 0x3086ac: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x3086acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_3086b0:
    // 0x3086b0: 0x24f7000c  addiu       $s7, $a3, 0xC
    ctx->pc = 0x3086b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
label_3086b4:
    // 0x3086b4: 0x24560014  addiu       $s6, $v0, 0x14
    ctx->pc = 0x3086b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_3086b8:
    // 0x3086b8: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x3086b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
label_3086bc:
    // 0x3086bc: 0x2495000c  addiu       $s5, $a0, 0xC
    ctx->pc = 0x3086bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3086c0:
    // 0x3086c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3086c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3086c4:
    // 0x3086c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3086c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3086c8:
    // 0x3086c8: 0x27be0028  addiu       $fp, $sp, 0x28
    ctx->pc = 0x3086c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_3086cc:
    // 0x3086cc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3086ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3086d0:
    // 0x3086d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x3086d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_3086d4:
    // 0x3086d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3086d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3086d8:
    // 0x3086d8: 0x0  nop
    ctx->pc = 0x3086d8u;
    // NOP
label_3086dc:
    // 0x3086dc: 0x0  nop
    ctx->pc = 0x3086dcu;
    // NOP
label_3086e0:
    // 0x3086e0: 0x0  nop
    ctx->pc = 0x3086e0u;
    // NOP
label_3086e4:
    // 0x3086e4: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
label_3086e8:
    if (ctx->pc == 0x3086E8u) {
        ctx->pc = 0x3086E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086E4u;
        // 0x3086e8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3086ECu;
        goto label_3086ec;
    }
    ctx->pc = 0x3086E4u;
    {
        const bool branch_taken_0x3086e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3086E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086E4u;
        // 0x3086e8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3086e4) {
            ctx->pc = 0x3086D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3086d0;
        }
    }
    ctx->pc = 0x3086ECu;
label_3086ec:
    // 0x3086ec: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x3086ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3086f0:
    // 0x3086f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_3086f4:
    if (ctx->pc == 0x3086F4u) {
        ctx->pc = 0x3086F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086F0u;
        // 0x3086f4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3086F8u;
        goto label_3086f8;
    }
    ctx->pc = 0x3086F0u;
    {
        const bool branch_taken_0x3086f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3086F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086F0u;
        // 0x3086f4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3086f0) {
            ctx->pc = 0x308710u;
            goto label_308710;
        }
    }
    ctx->pc = 0x3086F8u;
label_3086f8:
    // 0x3086f8: 0xc0c26ee  jal         func_309BB8
label_3086fc:
    if (ctx->pc == 0x3086FCu) {
        ctx->pc = 0x308700u;
        goto label_308700;
    }
    ctx->pc = 0x3086F8u;
    SET_GPR_U32(ctx, 31, 0x308700u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3086F8u, 0x308700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308700u;
label_308700:
    // 0x308700: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_308704:
    if (ctx->pc == 0x308704u) {
        ctx->pc = 0x308704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308700u;
        // 0x308704: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308708u;
        goto label_308708;
    }
    ctx->pc = 0x308700u;
    {
        const bool branch_taken_0x308700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x308704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308700u;
        // 0x308704: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308700) {
            ctx->pc = 0x308714u;
            goto label_308714;
        }
    }
    ctx->pc = 0x308708u;
label_308708:
    // 0x308708: 0xc0c26f2  jal         func_309BC8
label_30870c:
    if (ctx->pc == 0x30870Cu) {
        ctx->pc = 0x30870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308708u;
        // 0x30870c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308710u;
        goto label_308710;
    }
    ctx->pc = 0x308708u;
    SET_GPR_U32(ctx, 31, 0x308710u);
    ctx->pc = 0x30870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308708u;
    // 0x30870c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308708u, 0x308710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308710u;
label_308710:
    // 0x308710: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x308710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_308714:
    // 0x308714: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308718:
    if (ctx->pc == 0x308718u) {
        ctx->pc = 0x308718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308714u;
        // 0x308718: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30871Cu;
        goto label_30871c;
    }
    ctx->pc = 0x308714u;
    {
        const bool branch_taken_0x308714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308714u;
        // 0x308718: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308714) {
            ctx->pc = 0x308724u;
            goto label_308724;
        }
    }
    ctx->pc = 0x30871Cu;
label_30871c:
    // 0x30871c: 0xc0c26ea  jal         func_309BA8
label_308720:
    if (ctx->pc == 0x308720u) {
        ctx->pc = 0x308724u;
        goto label_308724;
    }
    ctx->pc = 0x30871Cu;
    SET_GPR_U32(ctx, 31, 0x308724u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x30871Cu, 0x308724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308724u;
label_308724:
    // 0x308724: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x308724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_308728:
    // 0x308728: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_30872c:
    if (ctx->pc == 0x30872Cu) {
        ctx->pc = 0x30872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308728u;
        // 0x30872c: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308730u;
        goto label_308730;
    }
    ctx->pc = 0x308728u;
    {
        const bool branch_taken_0x308728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308728u;
        // 0x30872c: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308728) {
            ctx->pc = 0x30874Cu;
            goto label_30874c;
        }
    }
    ctx->pc = 0x308730u;
label_308730:
    // 0x308730: 0xc0c26ee  jal         func_309BB8
label_308734:
    if (ctx->pc == 0x308734u) {
        ctx->pc = 0x308738u;
        goto label_308738;
    }
    ctx->pc = 0x308730u;
    SET_GPR_U32(ctx, 31, 0x308738u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308730u, 0x308738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308738u;
label_308738:
    // 0x308738: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_30873c:
    if (ctx->pc == 0x30873Cu) {
        ctx->pc = 0x308740u;
        goto label_308740;
    }
    ctx->pc = 0x308738u;
    {
        const bool branch_taken_0x308738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x308738) {
            ctx->pc = 0x30874Cu;
            goto label_30874c;
        }
    }
    ctx->pc = 0x308740u;
label_308740:
    // 0x308740: 0xc0c26f2  jal         func_309BC8
label_308744:
    if (ctx->pc == 0x308744u) {
        ctx->pc = 0x308744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308740u;
        // 0x308744: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308748u;
        goto label_308748;
    }
    ctx->pc = 0x308740u;
    SET_GPR_U32(ctx, 31, 0x308748u);
    ctx->pc = 0x308744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308740u;
    // 0x308744: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308740u, 0x308748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308748u;
label_308748:
    // 0x308748: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x308748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_30874c:
    // 0x30874c: 0x12b60016  beq         $s5, $s6, . + 4 + (0x16 << 2)
label_308750:
    if (ctx->pc == 0x308750u) {
        ctx->pc = 0x308750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30874Cu;
        // 0x308750: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308754u;
        goto label_308754;
    }
    ctx->pc = 0x30874Cu;
    {
        const bool branch_taken_0x30874c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        ctx->pc = 0x308750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30874Cu;
        // 0x308750: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30874c) {
            ctx->pc = 0x3087A8u;
            goto label_3087a8;
        }
    }
    ctx->pc = 0x308754u;
label_308754:
    // 0x308754: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x308754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308758:
    // 0x308758: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x308758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30875c:
    // 0x30875c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x30875cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308760:
    // 0x308760: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_308764:
    if (ctx->pc == 0x308764u) {
        ctx->pc = 0x308764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308760u;
        // 0x308764: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308768u;
        goto label_308768;
    }
    ctx->pc = 0x308760u;
    {
        const bool branch_taken_0x308760 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x308764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308760u;
        // 0x308764: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308760) {
            ctx->pc = 0x3087A0u;
            goto label_3087a0;
        }
    }
    ctx->pc = 0x308768u;
label_308768:
    // 0x308768: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30876c:
    // 0x30876c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308770:
    if (ctx->pc == 0x308770u) {
        ctx->pc = 0x308770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30876Cu;
        // 0x308770: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308774u;
        goto label_308774;
    }
    ctx->pc = 0x30876Cu;
    {
        const bool branch_taken_0x30876c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30876c) {
            ctx->pc = 0x308770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30876Cu;
            // 0x308770: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308790u;
            goto label_308790;
        }
    }
    ctx->pc = 0x308774u;
label_308774:
    // 0x308774: 0xc0c26ee  jal         func_309BB8
label_308778:
    if (ctx->pc == 0x308778u) {
        ctx->pc = 0x30877Cu;
        goto label_30877c;
    }
    ctx->pc = 0x308774u;
    SET_GPR_U32(ctx, 31, 0x30877Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308774u, 0x30877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30877Cu;
label_30877c:
    // 0x30877c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308780:
    if (ctx->pc == 0x308780u) {
        ctx->pc = 0x308780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30877Cu;
        // 0x308780: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308784u;
        goto label_308784;
    }
    ctx->pc = 0x30877Cu;
    {
        const bool branch_taken_0x30877c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30877c) {
            ctx->pc = 0x308780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30877Cu;
            // 0x308780: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308790u;
            goto label_308790;
        }
    }
    ctx->pc = 0x308784u;
label_308784:
    // 0x308784: 0xc0c26f2  jal         func_309BC8
label_308788:
    if (ctx->pc == 0x308788u) {
        ctx->pc = 0x308788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308784u;
        // 0x308788: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30878Cu;
        goto label_30878c;
    }
    ctx->pc = 0x308784u;
    SET_GPR_U32(ctx, 31, 0x30878Cu);
    ctx->pc = 0x308788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308784u;
    // 0x308788: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308784u, 0x30878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30878Cu;
label_30878c:
    // 0x30878c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x30878cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_308790:
    // 0x308790: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308794:
    if (ctx->pc == 0x308794u) {
        ctx->pc = 0x308794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308790u;
        // 0x308794: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308798u;
        goto label_308798;
    }
    ctx->pc = 0x308790u;
    {
        const bool branch_taken_0x308790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308790u;
        // 0x308794: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308790) {
            ctx->pc = 0x3087A0u;
            goto label_3087a0;
        }
    }
    ctx->pc = 0x308798u;
label_308798:
    // 0x308798: 0xc0c26ea  jal         func_309BA8
label_30879c:
    if (ctx->pc == 0x30879Cu) {
        ctx->pc = 0x3087A0u;
        goto label_3087a0;
    }
    ctx->pc = 0x308798u;
    SET_GPR_U32(ctx, 31, 0x3087A0u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308798u, 0x3087A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3087A0u;
label_3087a0:
    // 0x3087a0: 0x5636ffed  bnel        $s1, $s6, . + 4 + (-0x13 << 2)
label_3087a4:
    if (ctx->pc == 0x3087A4u) {
        ctx->pc = 0x3087A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087A0u;
        // 0x3087a4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087A8u;
        goto label_3087a8;
    }
    ctx->pc = 0x3087A0u;
    {
        const bool branch_taken_0x3087a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 22));
        if (branch_taken_0x3087a0) {
            ctx->pc = 0x3087A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3087A0u;
            // 0x3087a4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308758;
        }
    }
    ctx->pc = 0x3087A8u;
label_3087a8:
    // 0x3087a8: 0x8fa60170  lw          $a2, 0x170($sp)
    ctx->pc = 0x3087a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_3087ac:
    // 0x3087ac: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x3087acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3087b0:
    // 0x3087b0: 0x12e60018  beq         $s7, $a2, . + 4 + (0x18 << 2)
label_3087b4:
    if (ctx->pc == 0x3087B4u) {
        ctx->pc = 0x3087B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087B0u;
        // 0x3087b4: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087B8u;
        goto label_3087b8;
    }
    ctx->pc = 0x3087B0u;
    {
        const bool branch_taken_0x3087b0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 6));
        ctx->pc = 0x3087B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087B0u;
        // 0x3087b4: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087b0) {
            ctx->pc = 0x308814u;
            goto label_308814;
        }
    }
    ctx->pc = 0x3087B8u;
label_3087b8:
    // 0x3087b8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x3087b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3087bc:
    // 0x3087bc: 0x0  nop
    ctx->pc = 0x3087bcu;
    // NOP
label_3087c0:
    // 0x3087c0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3087c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3087c4:
    // 0x3087c4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3087c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3087c8:
    // 0x3087c8: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_3087cc:
    if (ctx->pc == 0x3087CCu) {
        ctx->pc = 0x3087CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087C8u;
        // 0x3087cc: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087D0u;
        goto label_3087d0;
    }
    ctx->pc = 0x3087C8u;
    {
        const bool branch_taken_0x3087c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x3087CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087C8u;
        // 0x3087cc: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087c8) {
            ctx->pc = 0x308808u;
            goto label_308808;
        }
    }
    ctx->pc = 0x3087D0u;
label_3087d0:
    // 0x3087d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3087d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3087d4:
    // 0x3087d4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_3087d8:
    if (ctx->pc == 0x3087D8u) {
        ctx->pc = 0x3087D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087D4u;
        // 0x3087d8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087DCu;
        goto label_3087dc;
    }
    ctx->pc = 0x3087D4u;
    {
        const bool branch_taken_0x3087d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3087d4) {
            ctx->pc = 0x3087D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3087D4u;
            // 0x3087d8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3087F8u;
            goto label_3087f8;
        }
    }
    ctx->pc = 0x3087DCu;
label_3087dc:
    // 0x3087dc: 0xc0c26ee  jal         func_309BB8
label_3087e0:
    if (ctx->pc == 0x3087E0u) {
        ctx->pc = 0x3087E4u;
        goto label_3087e4;
    }
    ctx->pc = 0x3087DCu;
    SET_GPR_U32(ctx, 31, 0x3087E4u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3087DCu, 0x3087E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3087E4u;
label_3087e4:
    // 0x3087e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3087e8:
    if (ctx->pc == 0x3087E8u) {
        ctx->pc = 0x3087E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087E4u;
        // 0x3087e8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087ECu;
        goto label_3087ec;
    }
    ctx->pc = 0x3087E4u;
    {
        const bool branch_taken_0x3087e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3087e4) {
            ctx->pc = 0x3087E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3087E4u;
            // 0x3087e8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3087F8u;
            goto label_3087f8;
        }
    }
    ctx->pc = 0x3087ECu;
label_3087ec:
    // 0x3087ec: 0xc0c26f2  jal         func_309BC8
label_3087f0:
    if (ctx->pc == 0x3087F0u) {
        ctx->pc = 0x3087F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087ECu;
        // 0x3087f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3087F4u;
        goto label_3087f4;
    }
    ctx->pc = 0x3087ECu;
    SET_GPR_U32(ctx, 31, 0x3087F4u);
    ctx->pc = 0x3087F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3087ECu;
    // 0x3087f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3087ECu, 0x3087F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3087F4u;
label_3087f4:
    // 0x3087f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3087f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3087f8:
    // 0x3087f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3087fc:
    if (ctx->pc == 0x3087FCu) {
        ctx->pc = 0x3087FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087F8u;
        // 0x3087fc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308800u;
        goto label_308800;
    }
    ctx->pc = 0x3087F8u;
    {
        const bool branch_taken_0x3087f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3087FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087F8u;
        // 0x3087fc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087f8) {
            ctx->pc = 0x308808u;
            goto label_308808;
        }
    }
    ctx->pc = 0x308800u;
label_308800:
    // 0x308800: 0xc0c26ea  jal         func_309BA8
label_308804:
    if (ctx->pc == 0x308804u) {
        ctx->pc = 0x308808u;
        goto label_308808;
    }
    ctx->pc = 0x308800u;
    SET_GPR_U32(ctx, 31, 0x308808u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308800u, 0x308808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308808u;
label_308808:
    // 0x308808: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x308808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_30880c:
    // 0x30880c: 0x1622ffec  bne         $s1, $v0, . + 4 + (-0x14 << 2)
label_308810:
    if (ctx->pc == 0x308810u) {
        ctx->pc = 0x308810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30880Cu;
        // 0x308810: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308814u;
        goto label_308814;
    }
    ctx->pc = 0x30880Cu;
    {
        const bool branch_taken_0x30880c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x308810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30880Cu;
        // 0x308810: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30880c) {
            ctx->pc = 0x3087C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3087c0;
        }
    }
    ctx->pc = 0x308814u;
label_308814:
    // 0x308814: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x308814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_308818:
    // 0x308818: 0x129e0017  beq         $s4, $fp, . + 4 + (0x17 << 2)
label_30881c:
    if (ctx->pc == 0x30881Cu) {
        ctx->pc = 0x30881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308818u;
        // 0x30881c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308820u;
        goto label_308820;
    }
    ctx->pc = 0x308818u;
    {
        const bool branch_taken_0x308818 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 30));
        ctx->pc = 0x30881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308818u;
        // 0x30881c: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308818) {
            ctx->pc = 0x308878u;
            goto label_308878;
        }
    }
    ctx->pc = 0x308820u;
label_308820:
    // 0x308820: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x308820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_308824:
    // 0x308824: 0x0  nop
    ctx->pc = 0x308824u;
    // NOP
label_308828:
    // 0x308828: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x308828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30882c:
    // 0x30882c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x30882cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_308830:
    // 0x308830: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
label_308834:
    if (ctx->pc == 0x308834u) {
        ctx->pc = 0x308834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308830u;
        // 0x308834: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308838u;
        goto label_308838;
    }
    ctx->pc = 0x308830u;
    {
        const bool branch_taken_0x308830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x308834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308830u;
        // 0x308834: 0x26130004  addiu       $s3, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308830) {
            ctx->pc = 0x308870u;
            goto label_308870;
        }
    }
    ctx->pc = 0x308838u;
label_308838:
    // 0x308838: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30883c:
    // 0x30883c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_308840:
    if (ctx->pc == 0x308840u) {
        ctx->pc = 0x308840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30883Cu;
        // 0x308840: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308844u;
        goto label_308844;
    }
    ctx->pc = 0x30883Cu;
    {
        const bool branch_taken_0x30883c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30883c) {
            ctx->pc = 0x308840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30883Cu;
            // 0x308840: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308860u;
            goto label_308860;
        }
    }
    ctx->pc = 0x308844u;
label_308844:
    // 0x308844: 0xc0c26ee  jal         func_309BB8
label_308848:
    if (ctx->pc == 0x308848u) {
        ctx->pc = 0x30884Cu;
        goto label_30884c;
    }
    ctx->pc = 0x308844u;
    SET_GPR_U32(ctx, 31, 0x30884Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308844u, 0x30884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30884Cu;
label_30884c:
    // 0x30884c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_308850:
    if (ctx->pc == 0x308850u) {
        ctx->pc = 0x308850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30884Cu;
        // 0x308850: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308854u;
        goto label_308854;
    }
    ctx->pc = 0x30884Cu;
    {
        const bool branch_taken_0x30884c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30884c) {
            ctx->pc = 0x308850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30884Cu;
            // 0x308850: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308860u;
            goto label_308860;
        }
    }
    ctx->pc = 0x308854u;
label_308854:
    // 0x308854: 0xc0c26f2  jal         func_309BC8
label_308858:
    if (ctx->pc == 0x308858u) {
        ctx->pc = 0x308858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308854u;
        // 0x308858: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30885Cu;
        goto label_30885c;
    }
    ctx->pc = 0x308854u;
    SET_GPR_U32(ctx, 31, 0x30885Cu);
    ctx->pc = 0x308858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308854u;
    // 0x308858: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308854u, 0x30885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30885Cu;
label_30885c:
    // 0x30885c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x30885cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_308860:
    // 0x308860: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_308864:
    if (ctx->pc == 0x308864u) {
        ctx->pc = 0x308864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308860u;
        // 0x308864: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308868u;
        goto label_308868;
    }
    ctx->pc = 0x308860u;
    {
        const bool branch_taken_0x308860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x308864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308860u;
        // 0x308864: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308860) {
            ctx->pc = 0x308870u;
            goto label_308870;
        }
    }
    ctx->pc = 0x308868u;
label_308868:
    // 0x308868: 0xc0c26ea  jal         func_309BA8
label_30886c:
    if (ctx->pc == 0x30886Cu) {
        ctx->pc = 0x308870u;
        goto label_308870;
    }
    ctx->pc = 0x308868u;
    SET_GPR_U32(ctx, 31, 0x308870u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x308868u, 0x308870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308870u;
label_308870:
    // 0x308870: 0x163effed  bne         $s1, $fp, . + 4 + (-0x13 << 2)
label_308874:
    if (ctx->pc == 0x308874u) {
        ctx->pc = 0x308874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308870u;
        // 0x308874: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308878u;
        goto label_308878;
    }
    ctx->pc = 0x308870u;
    {
        const bool branch_taken_0x308870 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 30));
        ctx->pc = 0x308874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308870u;
        // 0x308874: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308870) {
            ctx->pc = 0x308828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308828;
        }
    }
    ctx->pc = 0x308878u;
label_308878:
    // 0x308878: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x308878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_30887c:
    // 0x30887c: 0x1290000e  beq         $s4, $s0, . + 4 + (0xE << 2)
label_308880:
    if (ctx->pc == 0x308880u) {
        ctx->pc = 0x308880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30887Cu;
        // 0x308880: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308884u;
        goto label_308884;
    }
    ctx->pc = 0x30887Cu;
    {
        const bool branch_taken_0x30887c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x308880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30887Cu;
        // 0x308880: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30887c) {
            ctx->pc = 0x3088B8u;
            goto label_3088b8;
        }
    }
    ctx->pc = 0x308884u;
label_308884:
    // 0x308884: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x308884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_308888:
    // 0x308888: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30888c:
    // 0x30888c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_308890:
    if (ctx->pc == 0x308890u) {
        ctx->pc = 0x308894u;
        goto label_308894;
    }
    ctx->pc = 0x30888Cu;
    {
        const bool branch_taken_0x30888c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30888c) {
            ctx->pc = 0x3088ACu;
            goto label_3088ac;
        }
    }
    ctx->pc = 0x308894u;
label_308894:
    // 0x308894: 0xc0c26ee  jal         func_309BB8
label_308898:
    if (ctx->pc == 0x308898u) {
        ctx->pc = 0x30889Cu;
        goto label_30889c;
    }
    ctx->pc = 0x308894u;
    SET_GPR_U32(ctx, 31, 0x30889Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308894u, 0x30889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30889Cu;
label_30889c:
    // 0x30889c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3088a0:
    if (ctx->pc == 0x3088A0u) {
        ctx->pc = 0x3088A4u;
        goto label_3088a4;
    }
    ctx->pc = 0x30889Cu;
    {
        const bool branch_taken_0x30889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30889c) {
            ctx->pc = 0x3088ACu;
            goto label_3088ac;
        }
    }
    ctx->pc = 0x3088A4u;
label_3088a4:
    // 0x3088a4: 0xc0c26f2  jal         func_309BC8
label_3088a8:
    if (ctx->pc == 0x3088A8u) {
        ctx->pc = 0x3088A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088A4u;
        // 0x3088a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088ACu;
        goto label_3088ac;
    }
    ctx->pc = 0x3088A4u;
    SET_GPR_U32(ctx, 31, 0x3088ACu);
    ctx->pc = 0x3088A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3088A4u;
    // 0x3088a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3088A4u, 0x3088ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3088ACu;
label_3088ac:
    // 0x3088ac: 0x5690fff6  bnel        $s4, $s0, . + 4 + (-0xA << 2)
label_3088b0:
    if (ctx->pc == 0x3088B0u) {
        ctx->pc = 0x3088B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088ACu;
        // 0x3088b0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088B4u;
        goto label_3088b4;
    }
    ctx->pc = 0x3088ACu;
    {
        const bool branch_taken_0x3088ac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x3088ac) {
            ctx->pc = 0x3088B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3088ACu;
            // 0x3088b0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308888;
        }
    }
    ctx->pc = 0x3088B4u;
label_3088b4:
    // 0x3088b4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3088b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3088b8:
    // 0x3088b8: 0xc0bbd24  jal         func_2EF490
label_3088bc:
    if (ctx->pc == 0x3088BCu) {
        ctx->pc = 0x3088BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088B8u;
        // 0x3088bc: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088C0u;
        goto label_3088c0;
    }
    ctx->pc = 0x3088B8u;
    SET_GPR_U32(ctx, 31, 0x3088C0u);
    ctx->pc = 0x3088BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3088B8u;
    // 0x3088bc: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF490u, 0x3088B8u, 0x3088C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3088C0u;
label_3088c0:
    // 0x3088c0: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x3088c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3088c4:
    // 0x3088c4: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x3088c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_3088c8:
    // 0x3088c8: 0x1223001f  beq         $s1, $v1, . + 4 + (0x1F << 2)
label_3088cc:
    if (ctx->pc == 0x3088CCu) {
        ctx->pc = 0x3088CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088C8u;
        // 0x3088cc: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088D0u;
        goto label_3088d0;
    }
    ctx->pc = 0x3088C8u;
    {
        const bool branch_taken_0x3088c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x3088CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088C8u;
        // 0x3088cc: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3088c8) {
            ctx->pc = 0x308948u;
            goto label_308948;
        }
    }
    ctx->pc = 0x3088D0u;
label_3088d0:
    // 0x3088d0: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
label_3088d4:
    if (ctx->pc == 0x3088D4u) {
        ctx->pc = 0x3088D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088D0u;
        // 0x3088d4: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088D8u;
        goto label_3088d8;
    }
    ctx->pc = 0x3088D0u;
    {
        const bool branch_taken_0x3088d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3088d0) {
            ctx->pc = 0x3088D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3088D0u;
            // 0x3088d4: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3088F0u;
            goto label_3088f0;
        }
    }
    ctx->pc = 0x3088D8u;
label_3088d8:
    // 0x3088d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3088d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3088dc:
    // 0x3088dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3088dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3088e0:
    // 0x3088e0: 0x40f809  jalr        $v0
label_3088e4:
    if (ctx->pc == 0x3088E4u) {
        ctx->pc = 0x3088E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088E0u;
        // 0x3088e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088E8u;
        goto label_3088e8;
    }
    ctx->pc = 0x3088E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3088E8u);
        ctx->pc = 0x3088E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088E0u;
        // 0x3088e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3088E0u, 0x3088E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3088E8u;
label_3088e8:
    // 0x3088e8: 0x10000017  b           . + 4 + (0x17 << 2)
label_3088ec:
    if (ctx->pc == 0x3088ECu) {
        ctx->pc = 0x3088ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088E8u;
        // 0x3088ec: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3088F0u;
        goto label_3088f0;
    }
    ctx->pc = 0x3088E8u;
    {
        const bool branch_taken_0x3088e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3088ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088E8u;
        // 0x3088ec: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3088e8) {
            ctx->pc = 0x308948u;
            goto label_308948;
        }
    }
    ctx->pc = 0x3088F0u;
label_3088f0:
    // 0x3088f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3088f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3088f4:
    // 0x3088f4: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3088f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3088f8:
    // 0x3088f8: 0x1230000e  beq         $s1, $s0, . + 4 + (0xE << 2)
label_3088fc:
    if (ctx->pc == 0x3088FCu) {
        ctx->pc = 0x3088FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088F8u;
        // 0x3088fc: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308900u;
        goto label_308900;
    }
    ctx->pc = 0x3088F8u;
    {
        const bool branch_taken_0x3088f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x3088FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088F8u;
        // 0x3088fc: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3088f8) {
            ctx->pc = 0x308934u;
            goto label_308934;
        }
    }
    ctx->pc = 0x308900u;
label_308900:
    // 0x308900: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x308900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_308904:
    // 0x308904: 0x0  nop
    ctx->pc = 0x308904u;
    // NOP
label_308908:
    // 0x308908: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30890c:
    // 0x30890c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_308910:
    if (ctx->pc == 0x308910u) {
        ctx->pc = 0x308914u;
        goto label_308914;
    }
    ctx->pc = 0x30890Cu;
    {
        const bool branch_taken_0x30890c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30890c) {
            ctx->pc = 0x30892Cu;
            goto label_30892c;
        }
    }
    ctx->pc = 0x308914u;
label_308914:
    // 0x308914: 0xc0c26ee  jal         func_309BB8
label_308918:
    if (ctx->pc == 0x308918u) {
        ctx->pc = 0x30891Cu;
        goto label_30891c;
    }
    ctx->pc = 0x308914u;
    SET_GPR_U32(ctx, 31, 0x30891Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308914u, 0x30891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30891Cu;
label_30891c:
    // 0x30891c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_308920:
    if (ctx->pc == 0x308920u) {
        ctx->pc = 0x308924u;
        goto label_308924;
    }
    ctx->pc = 0x30891Cu;
    {
        const bool branch_taken_0x30891c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30891c) {
            ctx->pc = 0x30892Cu;
            goto label_30892c;
        }
    }
    ctx->pc = 0x308924u;
label_308924:
    // 0x308924: 0xc0c26f2  jal         func_309BC8
label_308928:
    if (ctx->pc == 0x308928u) {
        ctx->pc = 0x308928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308924u;
        // 0x308928: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30892Cu;
        goto label_30892c;
    }
    ctx->pc = 0x308924u;
    SET_GPR_U32(ctx, 31, 0x30892Cu);
    ctx->pc = 0x308928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308924u;
    // 0x308928: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308924u, 0x30892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30892Cu;
label_30892c:
    // 0x30892c: 0x1630fff6  bne         $s1, $s0, . + 4 + (-0xA << 2)
label_308930:
    if (ctx->pc == 0x308930u) {
        ctx->pc = 0x308930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30892Cu;
        // 0x308930: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308934u;
        goto label_308934;
    }
    ctx->pc = 0x30892Cu;
    {
        const bool branch_taken_0x30892c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x308930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30892Cu;
        // 0x308930: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30892c) {
            ctx->pc = 0x308908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308908;
        }
    }
    ctx->pc = 0x308934u;
label_308934:
    // 0x308934: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x308934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_308938:
    // 0x308938: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x308938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_30893c:
    // 0x30893c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x30893cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_308940:
    // 0x308940: 0x60f809  jalr        $v1
label_308944:
    if (ctx->pc == 0x308944u) {
        ctx->pc = 0x308944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308940u;
        // 0x308944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308948u;
        goto label_308948;
    }
    ctx->pc = 0x308940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x308948u);
        ctx->pc = 0x308944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308940u;
        // 0x308944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308940u, 0x308948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x308948u;
label_308948:
    // 0x308948: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x308948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_30894c:
    // 0x30894c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_308950:
    if (ctx->pc == 0x308950u) {
        ctx->pc = 0x308950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30894Cu;
        // 0x308950: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308954u;
        goto label_308954;
    }
    ctx->pc = 0x30894Cu;
    {
        const bool branch_taken_0x30894c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x308950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30894Cu;
        // 0x308950: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30894c) {
            ctx->pc = 0x308998u;
            goto label_308998;
        }
    }
    ctx->pc = 0x308954u;
label_308954:
    // 0x308954: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x308954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_308958:
    // 0x308958: 0x5230000f  beql        $s1, $s0, . + 4 + (0xF << 2)
label_30895c:
    if (ctx->pc == 0x30895Cu) {
        ctx->pc = 0x30895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308958u;
        // 0x30895c: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308960u;
        goto label_308960;
    }
    ctx->pc = 0x308958u;
    {
        const bool branch_taken_0x308958 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x308958) {
            ctx->pc = 0x30895Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308958u;
            // 0x30895c: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308998u;
            goto label_308998;
        }
    }
    ctx->pc = 0x308960u;
label_308960:
    // 0x308960: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x308960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_308964:
    // 0x308964: 0x0  nop
    ctx->pc = 0x308964u;
    // NOP
label_308968:
    // 0x308968: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x308968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30896c:
    // 0x30896c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_308970:
    if (ctx->pc == 0x308970u) {
        ctx->pc = 0x308974u;
        goto label_308974;
    }
    ctx->pc = 0x30896Cu;
    {
        const bool branch_taken_0x30896c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30896c) {
            ctx->pc = 0x30898Cu;
            goto label_30898c;
        }
    }
    ctx->pc = 0x308974u;
label_308974:
    // 0x308974: 0xc0c26ee  jal         func_309BB8
label_308978:
    if (ctx->pc == 0x308978u) {
        ctx->pc = 0x30897Cu;
        goto label_30897c;
    }
    ctx->pc = 0x308974u;
    SET_GPR_U32(ctx, 31, 0x30897Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x308974u, 0x30897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30897Cu;
label_30897c:
    // 0x30897c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_308980:
    if (ctx->pc == 0x308980u) {
        ctx->pc = 0x308984u;
        goto label_308984;
    }
    ctx->pc = 0x30897Cu;
    {
        const bool branch_taken_0x30897c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30897c) {
            ctx->pc = 0x30898Cu;
            goto label_30898c;
        }
    }
    ctx->pc = 0x308984u;
label_308984:
    // 0x308984: 0xc0c26f2  jal         func_309BC8
label_308988:
    if (ctx->pc == 0x308988u) {
        ctx->pc = 0x308988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308984u;
        // 0x308988: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30898Cu;
        goto label_30898c;
    }
    ctx->pc = 0x308984u;
    SET_GPR_U32(ctx, 31, 0x30898Cu);
    ctx->pc = 0x308988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308984u;
    // 0x308988: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x308984u, 0x30898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30898Cu;
label_30898c:
    // 0x30898c: 0x1630fff6  bne         $s1, $s0, . + 4 + (-0xA << 2)
label_308990:
    if (ctx->pc == 0x308990u) {
        ctx->pc = 0x308990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30898Cu;
        // 0x308990: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x308994u;
        goto label_308994;
    }
    ctx->pc = 0x30898Cu;
    {
        const bool branch_taken_0x30898c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x308990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30898Cu;
        // 0x308990: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30898c) {
            ctx->pc = 0x308968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_308968;
        }
    }
    ctx->pc = 0x308994u;
label_308994:
    // 0x308994: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x308994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_308998:
    // 0x308998: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x308998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_30899c:
    // 0x30899c: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x30899cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_3089a0:
    // 0x3089a0: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x3089a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3089a4:
    // 0x3089a4: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x3089a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_3089a8:
    // 0x3089a8: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x3089a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3089ac:
    // 0x3089ac: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x3089acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3089b0:
    // 0x3089b0: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x3089b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_3089b4:
    // 0x3089b4: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x3089b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_3089b8:
    // 0x3089b8: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x3089b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_3089bc:
    // 0x3089bc: 0x3e00008  jr          $ra
label_3089c0:
    if (ctx->pc == 0x3089C0u) {
        ctx->pc = 0x3089C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3089BCu;
        // 0x3089c0: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3089C4u;
        goto label_3089c4;
    }
    ctx->pc = 0x3089BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3089C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3089BCu;
        // 0x3089c0: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3089BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3089C4u;
label_3089c4:
    // 0x3089c4: 0x0  nop
    ctx->pc = 0x3089c4u;
    // NOP
}
