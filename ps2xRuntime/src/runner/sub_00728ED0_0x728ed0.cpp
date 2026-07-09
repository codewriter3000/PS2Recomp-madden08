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

// Function: sub_00728ED0
// Address: 0x728ed0 - 0x7296a8
void sub_00728ED0_0x728ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00728ED0_0x728ed0");
#endif

    switch (ctx->pc) {
        case 0x728ed0u: goto label_728ed0;
        case 0x728ed4u: goto label_728ed4;
        case 0x728ed8u: goto label_728ed8;
        case 0x728edcu: goto label_728edc;
        case 0x728ee0u: goto label_728ee0;
        case 0x728ee4u: goto label_728ee4;
        case 0x728ee8u: goto label_728ee8;
        case 0x728eecu: goto label_728eec;
        case 0x728ef0u: goto label_728ef0;
        case 0x728ef4u: goto label_728ef4;
        case 0x728ef8u: goto label_728ef8;
        case 0x728efcu: goto label_728efc;
        case 0x728f00u: goto label_728f00;
        case 0x728f04u: goto label_728f04;
        case 0x728f08u: goto label_728f08;
        case 0x728f0cu: goto label_728f0c;
        case 0x728f10u: goto label_728f10;
        case 0x728f14u: goto label_728f14;
        case 0x728f18u: goto label_728f18;
        case 0x728f1cu: goto label_728f1c;
        case 0x728f20u: goto label_728f20;
        case 0x728f24u: goto label_728f24;
        case 0x728f28u: goto label_728f28;
        case 0x728f2cu: goto label_728f2c;
        case 0x728f30u: goto label_728f30;
        case 0x728f34u: goto label_728f34;
        case 0x728f38u: goto label_728f38;
        case 0x728f3cu: goto label_728f3c;
        case 0x728f40u: goto label_728f40;
        case 0x728f44u: goto label_728f44;
        case 0x728f48u: goto label_728f48;
        case 0x728f4cu: goto label_728f4c;
        case 0x728f50u: goto label_728f50;
        case 0x728f54u: goto label_728f54;
        case 0x728f58u: goto label_728f58;
        case 0x728f5cu: goto label_728f5c;
        case 0x728f60u: goto label_728f60;
        case 0x728f64u: goto label_728f64;
        case 0x728f68u: goto label_728f68;
        case 0x728f6cu: goto label_728f6c;
        case 0x728f70u: goto label_728f70;
        case 0x728f74u: goto label_728f74;
        case 0x728f78u: goto label_728f78;
        case 0x728f7cu: goto label_728f7c;
        case 0x728f80u: goto label_728f80;
        case 0x728f84u: goto label_728f84;
        case 0x728f88u: goto label_728f88;
        case 0x728f8cu: goto label_728f8c;
        case 0x728f90u: goto label_728f90;
        case 0x728f94u: goto label_728f94;
        case 0x728f98u: goto label_728f98;
        case 0x728f9cu: goto label_728f9c;
        case 0x728fa0u: goto label_728fa0;
        case 0x728fa4u: goto label_728fa4;
        case 0x728fa8u: goto label_728fa8;
        case 0x728facu: goto label_728fac;
        case 0x728fb0u: goto label_728fb0;
        case 0x728fb4u: goto label_728fb4;
        case 0x728fb8u: goto label_728fb8;
        case 0x728fbcu: goto label_728fbc;
        case 0x728fc0u: goto label_728fc0;
        case 0x728fc4u: goto label_728fc4;
        case 0x728fc8u: goto label_728fc8;
        case 0x728fccu: goto label_728fcc;
        case 0x728fd0u: goto label_728fd0;
        case 0x728fd4u: goto label_728fd4;
        case 0x728fd8u: goto label_728fd8;
        case 0x728fdcu: goto label_728fdc;
        case 0x728fe0u: goto label_728fe0;
        case 0x728fe4u: goto label_728fe4;
        case 0x728fe8u: goto label_728fe8;
        case 0x728fecu: goto label_728fec;
        case 0x728ff0u: goto label_728ff0;
        case 0x728ff4u: goto label_728ff4;
        case 0x728ff8u: goto label_728ff8;
        case 0x728ffcu: goto label_728ffc;
        case 0x729000u: goto label_729000;
        case 0x729004u: goto label_729004;
        case 0x729008u: goto label_729008;
        case 0x72900cu: goto label_72900c;
        case 0x729010u: goto label_729010;
        case 0x729014u: goto label_729014;
        case 0x729018u: goto label_729018;
        case 0x72901cu: goto label_72901c;
        case 0x729020u: goto label_729020;
        case 0x729024u: goto label_729024;
        case 0x729028u: goto label_729028;
        case 0x72902cu: goto label_72902c;
        case 0x729030u: goto label_729030;
        case 0x729034u: goto label_729034;
        case 0x729038u: goto label_729038;
        case 0x72903cu: goto label_72903c;
        case 0x729040u: goto label_729040;
        case 0x729044u: goto label_729044;
        case 0x729048u: goto label_729048;
        case 0x72904cu: goto label_72904c;
        case 0x729050u: goto label_729050;
        case 0x729054u: goto label_729054;
        case 0x729058u: goto label_729058;
        case 0x72905cu: goto label_72905c;
        case 0x729060u: goto label_729060;
        case 0x729064u: goto label_729064;
        case 0x729068u: goto label_729068;
        case 0x72906cu: goto label_72906c;
        case 0x729070u: goto label_729070;
        case 0x729074u: goto label_729074;
        case 0x729078u: goto label_729078;
        case 0x72907cu: goto label_72907c;
        case 0x729080u: goto label_729080;
        case 0x729084u: goto label_729084;
        case 0x729088u: goto label_729088;
        case 0x72908cu: goto label_72908c;
        case 0x729090u: goto label_729090;
        case 0x729094u: goto label_729094;
        case 0x729098u: goto label_729098;
        case 0x72909cu: goto label_72909c;
        case 0x7290a0u: goto label_7290a0;
        case 0x7290a4u: goto label_7290a4;
        case 0x7290a8u: goto label_7290a8;
        case 0x7290acu: goto label_7290ac;
        case 0x7290b0u: goto label_7290b0;
        case 0x7290b4u: goto label_7290b4;
        case 0x7290b8u: goto label_7290b8;
        case 0x7290bcu: goto label_7290bc;
        case 0x7290c0u: goto label_7290c0;
        case 0x7290c4u: goto label_7290c4;
        case 0x7290c8u: goto label_7290c8;
        case 0x7290ccu: goto label_7290cc;
        case 0x7290d0u: goto label_7290d0;
        case 0x7290d4u: goto label_7290d4;
        case 0x7290d8u: goto label_7290d8;
        case 0x7290dcu: goto label_7290dc;
        case 0x7290e0u: goto label_7290e0;
        case 0x7290e4u: goto label_7290e4;
        case 0x7290e8u: goto label_7290e8;
        case 0x7290ecu: goto label_7290ec;
        case 0x7290f0u: goto label_7290f0;
        case 0x7290f4u: goto label_7290f4;
        case 0x7290f8u: goto label_7290f8;
        case 0x7290fcu: goto label_7290fc;
        case 0x729100u: goto label_729100;
        case 0x729104u: goto label_729104;
        case 0x729108u: goto label_729108;
        case 0x72910cu: goto label_72910c;
        case 0x729110u: goto label_729110;
        case 0x729114u: goto label_729114;
        case 0x729118u: goto label_729118;
        case 0x72911cu: goto label_72911c;
        case 0x729120u: goto label_729120;
        case 0x729124u: goto label_729124;
        case 0x729128u: goto label_729128;
        case 0x72912cu: goto label_72912c;
        case 0x729130u: goto label_729130;
        case 0x729134u: goto label_729134;
        case 0x729138u: goto label_729138;
        case 0x72913cu: goto label_72913c;
        case 0x729140u: goto label_729140;
        case 0x729144u: goto label_729144;
        case 0x729148u: goto label_729148;
        case 0x72914cu: goto label_72914c;
        case 0x729150u: goto label_729150;
        case 0x729154u: goto label_729154;
        case 0x729158u: goto label_729158;
        case 0x72915cu: goto label_72915c;
        case 0x729160u: goto label_729160;
        case 0x729164u: goto label_729164;
        case 0x729168u: goto label_729168;
        case 0x72916cu: goto label_72916c;
        case 0x729170u: goto label_729170;
        case 0x729174u: goto label_729174;
        case 0x729178u: goto label_729178;
        case 0x72917cu: goto label_72917c;
        case 0x729180u: goto label_729180;
        case 0x729184u: goto label_729184;
        case 0x729188u: goto label_729188;
        case 0x72918cu: goto label_72918c;
        case 0x729190u: goto label_729190;
        case 0x729194u: goto label_729194;
        case 0x729198u: goto label_729198;
        case 0x72919cu: goto label_72919c;
        case 0x7291a0u: goto label_7291a0;
        case 0x7291a4u: goto label_7291a4;
        case 0x7291a8u: goto label_7291a8;
        case 0x7291acu: goto label_7291ac;
        case 0x7291b0u: goto label_7291b0;
        case 0x7291b4u: goto label_7291b4;
        case 0x7291b8u: goto label_7291b8;
        case 0x7291bcu: goto label_7291bc;
        case 0x7291c0u: goto label_7291c0;
        case 0x7291c4u: goto label_7291c4;
        case 0x7291c8u: goto label_7291c8;
        case 0x7291ccu: goto label_7291cc;
        case 0x7291d0u: goto label_7291d0;
        case 0x7291d4u: goto label_7291d4;
        case 0x7291d8u: goto label_7291d8;
        case 0x7291dcu: goto label_7291dc;
        case 0x7291e0u: goto label_7291e0;
        case 0x7291e4u: goto label_7291e4;
        case 0x7291e8u: goto label_7291e8;
        case 0x7291ecu: goto label_7291ec;
        case 0x7291f0u: goto label_7291f0;
        case 0x7291f4u: goto label_7291f4;
        case 0x7291f8u: goto label_7291f8;
        case 0x7291fcu: goto label_7291fc;
        case 0x729200u: goto label_729200;
        case 0x729204u: goto label_729204;
        case 0x729208u: goto label_729208;
        case 0x72920cu: goto label_72920c;
        case 0x729210u: goto label_729210;
        case 0x729214u: goto label_729214;
        case 0x729218u: goto label_729218;
        case 0x72921cu: goto label_72921c;
        case 0x729220u: goto label_729220;
        case 0x729224u: goto label_729224;
        case 0x729228u: goto label_729228;
        case 0x72922cu: goto label_72922c;
        case 0x729230u: goto label_729230;
        case 0x729234u: goto label_729234;
        case 0x729238u: goto label_729238;
        case 0x72923cu: goto label_72923c;
        case 0x729240u: goto label_729240;
        case 0x729244u: goto label_729244;
        case 0x729248u: goto label_729248;
        case 0x72924cu: goto label_72924c;
        case 0x729250u: goto label_729250;
        case 0x729254u: goto label_729254;
        case 0x729258u: goto label_729258;
        case 0x72925cu: goto label_72925c;
        case 0x729260u: goto label_729260;
        case 0x729264u: goto label_729264;
        case 0x729268u: goto label_729268;
        case 0x72926cu: goto label_72926c;
        case 0x729270u: goto label_729270;
        case 0x729274u: goto label_729274;
        case 0x729278u: goto label_729278;
        case 0x72927cu: goto label_72927c;
        case 0x729280u: goto label_729280;
        case 0x729284u: goto label_729284;
        case 0x729288u: goto label_729288;
        case 0x72928cu: goto label_72928c;
        case 0x729290u: goto label_729290;
        case 0x729294u: goto label_729294;
        case 0x729298u: goto label_729298;
        case 0x72929cu: goto label_72929c;
        case 0x7292a0u: goto label_7292a0;
        case 0x7292a4u: goto label_7292a4;
        case 0x7292a8u: goto label_7292a8;
        case 0x7292acu: goto label_7292ac;
        case 0x7292b0u: goto label_7292b0;
        case 0x7292b4u: goto label_7292b4;
        case 0x7292b8u: goto label_7292b8;
        case 0x7292bcu: goto label_7292bc;
        case 0x7292c0u: goto label_7292c0;
        case 0x7292c4u: goto label_7292c4;
        case 0x7292c8u: goto label_7292c8;
        case 0x7292ccu: goto label_7292cc;
        case 0x7292d0u: goto label_7292d0;
        case 0x7292d4u: goto label_7292d4;
        case 0x7292d8u: goto label_7292d8;
        case 0x7292dcu: goto label_7292dc;
        case 0x7292e0u: goto label_7292e0;
        case 0x7292e4u: goto label_7292e4;
        case 0x7292e8u: goto label_7292e8;
        case 0x7292ecu: goto label_7292ec;
        case 0x7292f0u: goto label_7292f0;
        case 0x7292f4u: goto label_7292f4;
        case 0x7292f8u: goto label_7292f8;
        case 0x7292fcu: goto label_7292fc;
        case 0x729300u: goto label_729300;
        case 0x729304u: goto label_729304;
        case 0x729308u: goto label_729308;
        case 0x72930cu: goto label_72930c;
        case 0x729310u: goto label_729310;
        case 0x729314u: goto label_729314;
        case 0x729318u: goto label_729318;
        case 0x72931cu: goto label_72931c;
        case 0x729320u: goto label_729320;
        case 0x729324u: goto label_729324;
        case 0x729328u: goto label_729328;
        case 0x72932cu: goto label_72932c;
        case 0x729330u: goto label_729330;
        case 0x729334u: goto label_729334;
        case 0x729338u: goto label_729338;
        case 0x72933cu: goto label_72933c;
        case 0x729340u: goto label_729340;
        case 0x729344u: goto label_729344;
        case 0x729348u: goto label_729348;
        case 0x72934cu: goto label_72934c;
        case 0x729350u: goto label_729350;
        case 0x729354u: goto label_729354;
        case 0x729358u: goto label_729358;
        case 0x72935cu: goto label_72935c;
        case 0x729360u: goto label_729360;
        case 0x729364u: goto label_729364;
        case 0x729368u: goto label_729368;
        case 0x72936cu: goto label_72936c;
        case 0x729370u: goto label_729370;
        case 0x729374u: goto label_729374;
        case 0x729378u: goto label_729378;
        case 0x72937cu: goto label_72937c;
        case 0x729380u: goto label_729380;
        case 0x729384u: goto label_729384;
        case 0x729388u: goto label_729388;
        case 0x72938cu: goto label_72938c;
        case 0x729390u: goto label_729390;
        case 0x729394u: goto label_729394;
        case 0x729398u: goto label_729398;
        case 0x72939cu: goto label_72939c;
        case 0x7293a0u: goto label_7293a0;
        case 0x7293a4u: goto label_7293a4;
        case 0x7293a8u: goto label_7293a8;
        case 0x7293acu: goto label_7293ac;
        case 0x7293b0u: goto label_7293b0;
        case 0x7293b4u: goto label_7293b4;
        case 0x7293b8u: goto label_7293b8;
        case 0x7293bcu: goto label_7293bc;
        case 0x7293c0u: goto label_7293c0;
        case 0x7293c4u: goto label_7293c4;
        case 0x7293c8u: goto label_7293c8;
        case 0x7293ccu: goto label_7293cc;
        case 0x7293d0u: goto label_7293d0;
        case 0x7293d4u: goto label_7293d4;
        case 0x7293d8u: goto label_7293d8;
        case 0x7293dcu: goto label_7293dc;
        case 0x7293e0u: goto label_7293e0;
        case 0x7293e4u: goto label_7293e4;
        case 0x7293e8u: goto label_7293e8;
        case 0x7293ecu: goto label_7293ec;
        case 0x7293f0u: goto label_7293f0;
        case 0x7293f4u: goto label_7293f4;
        case 0x7293f8u: goto label_7293f8;
        case 0x7293fcu: goto label_7293fc;
        case 0x729400u: goto label_729400;
        case 0x729404u: goto label_729404;
        case 0x729408u: goto label_729408;
        case 0x72940cu: goto label_72940c;
        case 0x729410u: goto label_729410;
        case 0x729414u: goto label_729414;
        case 0x729418u: goto label_729418;
        case 0x72941cu: goto label_72941c;
        case 0x729420u: goto label_729420;
        case 0x729424u: goto label_729424;
        case 0x729428u: goto label_729428;
        case 0x72942cu: goto label_72942c;
        case 0x729430u: goto label_729430;
        case 0x729434u: goto label_729434;
        case 0x729438u: goto label_729438;
        case 0x72943cu: goto label_72943c;
        case 0x729440u: goto label_729440;
        case 0x729444u: goto label_729444;
        case 0x729448u: goto label_729448;
        case 0x72944cu: goto label_72944c;
        case 0x729450u: goto label_729450;
        case 0x729454u: goto label_729454;
        case 0x729458u: goto label_729458;
        case 0x72945cu: goto label_72945c;
        case 0x729460u: goto label_729460;
        case 0x729464u: goto label_729464;
        case 0x729468u: goto label_729468;
        case 0x72946cu: goto label_72946c;
        case 0x729470u: goto label_729470;
        case 0x729474u: goto label_729474;
        case 0x729478u: goto label_729478;
        case 0x72947cu: goto label_72947c;
        case 0x729480u: goto label_729480;
        case 0x729484u: goto label_729484;
        case 0x729488u: goto label_729488;
        case 0x72948cu: goto label_72948c;
        case 0x729490u: goto label_729490;
        case 0x729494u: goto label_729494;
        case 0x729498u: goto label_729498;
        case 0x72949cu: goto label_72949c;
        case 0x7294a0u: goto label_7294a0;
        case 0x7294a4u: goto label_7294a4;
        case 0x7294a8u: goto label_7294a8;
        case 0x7294acu: goto label_7294ac;
        case 0x7294b0u: goto label_7294b0;
        case 0x7294b4u: goto label_7294b4;
        case 0x7294b8u: goto label_7294b8;
        case 0x7294bcu: goto label_7294bc;
        case 0x7294c0u: goto label_7294c0;
        case 0x7294c4u: goto label_7294c4;
        case 0x7294c8u: goto label_7294c8;
        case 0x7294ccu: goto label_7294cc;
        case 0x7294d0u: goto label_7294d0;
        case 0x7294d4u: goto label_7294d4;
        case 0x7294d8u: goto label_7294d8;
        case 0x7294dcu: goto label_7294dc;
        case 0x7294e0u: goto label_7294e0;
        case 0x7294e4u: goto label_7294e4;
        case 0x7294e8u: goto label_7294e8;
        case 0x7294ecu: goto label_7294ec;
        case 0x7294f0u: goto label_7294f0;
        case 0x7294f4u: goto label_7294f4;
        case 0x7294f8u: goto label_7294f8;
        case 0x7294fcu: goto label_7294fc;
        case 0x729500u: goto label_729500;
        case 0x729504u: goto label_729504;
        case 0x729508u: goto label_729508;
        case 0x72950cu: goto label_72950c;
        case 0x729510u: goto label_729510;
        case 0x729514u: goto label_729514;
        case 0x729518u: goto label_729518;
        case 0x72951cu: goto label_72951c;
        case 0x729520u: goto label_729520;
        case 0x729524u: goto label_729524;
        case 0x729528u: goto label_729528;
        case 0x72952cu: goto label_72952c;
        case 0x729530u: goto label_729530;
        case 0x729534u: goto label_729534;
        case 0x729538u: goto label_729538;
        case 0x72953cu: goto label_72953c;
        case 0x729540u: goto label_729540;
        case 0x729544u: goto label_729544;
        case 0x729548u: goto label_729548;
        case 0x72954cu: goto label_72954c;
        case 0x729550u: goto label_729550;
        case 0x729554u: goto label_729554;
        case 0x729558u: goto label_729558;
        case 0x72955cu: goto label_72955c;
        case 0x729560u: goto label_729560;
        case 0x729564u: goto label_729564;
        case 0x729568u: goto label_729568;
        case 0x72956cu: goto label_72956c;
        case 0x729570u: goto label_729570;
        case 0x729574u: goto label_729574;
        case 0x729578u: goto label_729578;
        case 0x72957cu: goto label_72957c;
        case 0x729580u: goto label_729580;
        case 0x729584u: goto label_729584;
        case 0x729588u: goto label_729588;
        case 0x72958cu: goto label_72958c;
        case 0x729590u: goto label_729590;
        case 0x729594u: goto label_729594;
        case 0x729598u: goto label_729598;
        case 0x72959cu: goto label_72959c;
        case 0x7295a0u: goto label_7295a0;
        case 0x7295a4u: goto label_7295a4;
        case 0x7295a8u: goto label_7295a8;
        case 0x7295acu: goto label_7295ac;
        case 0x7295b0u: goto label_7295b0;
        case 0x7295b4u: goto label_7295b4;
        case 0x7295b8u: goto label_7295b8;
        case 0x7295bcu: goto label_7295bc;
        case 0x7295c0u: goto label_7295c0;
        case 0x7295c4u: goto label_7295c4;
        case 0x7295c8u: goto label_7295c8;
        case 0x7295ccu: goto label_7295cc;
        case 0x7295d0u: goto label_7295d0;
        case 0x7295d4u: goto label_7295d4;
        case 0x7295d8u: goto label_7295d8;
        case 0x7295dcu: goto label_7295dc;
        case 0x7295e0u: goto label_7295e0;
        case 0x7295e4u: goto label_7295e4;
        case 0x7295e8u: goto label_7295e8;
        case 0x7295ecu: goto label_7295ec;
        case 0x7295f0u: goto label_7295f0;
        case 0x7295f4u: goto label_7295f4;
        case 0x7295f8u: goto label_7295f8;
        case 0x7295fcu: goto label_7295fc;
        case 0x729600u: goto label_729600;
        case 0x729604u: goto label_729604;
        case 0x729608u: goto label_729608;
        case 0x72960cu: goto label_72960c;
        case 0x729610u: goto label_729610;
        case 0x729614u: goto label_729614;
        case 0x729618u: goto label_729618;
        case 0x72961cu: goto label_72961c;
        case 0x729620u: goto label_729620;
        case 0x729624u: goto label_729624;
        case 0x729628u: goto label_729628;
        case 0x72962cu: goto label_72962c;
        case 0x729630u: goto label_729630;
        case 0x729634u: goto label_729634;
        case 0x729638u: goto label_729638;
        case 0x72963cu: goto label_72963c;
        case 0x729640u: goto label_729640;
        case 0x729644u: goto label_729644;
        case 0x729648u: goto label_729648;
        case 0x72964cu: goto label_72964c;
        case 0x729650u: goto label_729650;
        case 0x729654u: goto label_729654;
        case 0x729658u: goto label_729658;
        case 0x72965cu: goto label_72965c;
        case 0x729660u: goto label_729660;
        case 0x729664u: goto label_729664;
        case 0x729668u: goto label_729668;
        case 0x72966cu: goto label_72966c;
        case 0x729670u: goto label_729670;
        case 0x729674u: goto label_729674;
        case 0x729678u: goto label_729678;
        case 0x72967cu: goto label_72967c;
        case 0x729680u: goto label_729680;
        case 0x729684u: goto label_729684;
        case 0x729688u: goto label_729688;
        case 0x72968cu: goto label_72968c;
        case 0x729690u: goto label_729690;
        case 0x729694u: goto label_729694;
        case 0x729698u: goto label_729698;
        case 0x72969cu: goto label_72969c;
        case 0x7296a0u: goto label_7296a0;
        case 0x7296a4u: goto label_7296a4;
        default: break;
    }

    ctx->pc = 0x728ed0u;

label_728ed0:
    // 0x728ed0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x728ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_728ed4:
    // 0x728ed4: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x728ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_728ed8:
    // 0x728ed8: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x728ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_728edc:
    // 0x728edc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x728edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_728ee0:
    // 0x728ee0: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x728ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_728ee4:
    // 0x728ee4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x728ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_728ee8:
    // 0x728ee8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x728ee8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728eec:
    // 0x728eec: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x728eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_728ef0:
    // 0x728ef0: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x728ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_728ef4:
    // 0x728ef4: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x728ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_728ef8:
    // 0x728ef8: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x728ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_728efc:
    // 0x728efc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x728efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_728f00:
    // 0x728f00: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x728f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_728f04:
    // 0x728f04: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x728f04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_728f08:
    // 0x728f08: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x728f08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_728f0c:
    // 0x728f0c: 0xc147480  jal         func_51D200
label_728f10:
    if (ctx->pc == 0x728F10u) {
        ctx->pc = 0x728F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F0Cu;
        // 0x728f10: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F14u;
        goto label_728f14;
    }
    ctx->pc = 0x728F0Cu;
    SET_GPR_U32(ctx, 31, 0x728F14u);
    ctx->pc = 0x728F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728F0Cu;
    // 0x728f10: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x728F0Cu, 0x728F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728F14u;
label_728f14:
    // 0x728f14: 0x96430020  lhu         $v1, 0x20($s2)
    ctx->pc = 0x728f14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
label_728f18:
    // 0x728f18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x728f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728f1c:
    // 0x728f1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x728f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_728f20:
    // 0x728f20: 0x2c6200b0  sltiu       $v0, $v1, 0xB0
    ctx->pc = 0x728f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)176) ? 1 : 0);
label_728f24:
    // 0x728f24: 0x104001d1  beqz        $v0, . + 4 + (0x1D1 << 2)
label_728f28:
    if (ctx->pc == 0x728F28u) {
        ctx->pc = 0x728F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F24u;
        // 0x728f28: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F2Cu;
        goto label_728f2c;
    }
    ctx->pc = 0x728F24u;
    {
        const bool branch_taken_0x728f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F24u;
        // 0x728f28: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f24) {
            ctx->pc = 0x72966Cu;
            goto label_72966c;
        }
    }
    ctx->pc = 0x728F2Cu;
label_728f2c:
    // 0x728f2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x728f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_728f30:
    // 0x728f30: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x728f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
label_728f34:
    // 0x728f34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x728f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_728f38:
    // 0x728f38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x728f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_728f3c:
    // 0x728f3c: 0x800008  jr          $a0
label_728f40:
    if (ctx->pc == 0x728F40u) {
        ctx->pc = 0x728F44u;
        goto label_728f44;
    }
    ctx->pc = 0x728F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x728F44u: goto label_728f44;
            case 0x728F4Cu: goto label_728f4c;
            case 0x728F80u: goto label_728f80;
            case 0x729438u: goto label_729438;
            case 0x729530u: goto label_729530;
            case 0x729540u: goto label_729540;
            case 0x729560u: goto label_729560;
            case 0x729570u: goto label_729570;
            case 0x72959Cu: goto label_72959c;
            case 0x7295A8u: goto label_7295a8;
            case 0x7295B8u: goto label_7295b8;
            case 0x7295C8u: goto label_7295c8;
            case 0x7295D8u: goto label_7295d8;
            case 0x729664u: goto label_729664;
            case 0x72966Cu: goto label_72966c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728F3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x728F44u;
label_728f44:
    // 0x728f44: 0x100001c9  b           . + 4 + (0x1C9 << 2)
label_728f48:
    if (ctx->pc == 0x728F48u) {
        ctx->pc = 0x728F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F44u;
        // 0x728f48: 0xa380cc74  sb          $zero, -0x338C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954100), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F4Cu;
        goto label_728f4c;
    }
    ctx->pc = 0x728F44u;
    {
        const bool branch_taken_0x728f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F44u;
        // 0x728f48: 0xa380cc74  sb          $zero, -0x338C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954100), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f44) {
            ctx->pc = 0x72966Cu;
            goto label_72966c;
        }
    }
    ctx->pc = 0x728F4Cu;
label_728f4c:
    // 0x728f4c: 0x126001c8  beqz        $s3, . + 4 + (0x1C8 << 2)
label_728f50:
    if (ctx->pc == 0x728F50u) {
        ctx->pc = 0x728F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F4Cu;
        // 0x728f50: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F54u;
        goto label_728f54;
    }
    ctx->pc = 0x728F4Cu;
    {
        const bool branch_taken_0x728f4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x728F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F4Cu;
        // 0x728f50: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f4c) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x728F54u;
label_728f54:
    // 0x728f54: 0xc1c597c  jal         func_7165F0
label_728f58:
    if (ctx->pc == 0x728F58u) {
        ctx->pc = 0x728F5Cu;
        goto label_728f5c;
    }
    ctx->pc = 0x728F54u;
    SET_GPR_U32(ctx, 31, 0x728F5Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x728F54u, 0x728F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728F5Cu;
label_728f5c:
    // 0x728f5c: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x728f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728f60:
    // 0x728f60: 0xc1c597c  jal         func_7165F0
label_728f64:
    if (ctx->pc == 0x728F64u) {
        ctx->pc = 0x728F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F60u;
        // 0x728f64: 0xe4400094  swc1        $f0, 0x94($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 148), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F68u;
        goto label_728f68;
    }
    ctx->pc = 0x728F60u;
    SET_GPR_U32(ctx, 31, 0x728F68u);
    ctx->pc = 0x728F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728F60u;
    // 0x728f64: 0xe4400094  swc1        $f0, 0x94($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 148), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x728F60u, 0x728F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728F68u;
label_728f68:
    // 0x728f68: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x728f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728f6c:
    // 0x728f6c: 0xc1c597c  jal         func_7165F0
label_728f70:
    if (ctx->pc == 0x728F70u) {
        ctx->pc = 0x728F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F6Cu;
        // 0x728f70: 0xe4400098  swc1        $f0, 0x98($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F74u;
        goto label_728f74;
    }
    ctx->pc = 0x728F6Cu;
    SET_GPR_U32(ctx, 31, 0x728F74u);
    ctx->pc = 0x728F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728F6Cu;
    // 0x728f70: 0xe4400098  swc1        $f0, 0x98($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x728F6Cu, 0x728F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728F74u;
label_728f74:
    // 0x728f74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x728f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728f78:
    // 0x728f78: 0x100001bc  b           . + 4 + (0x1BC << 2)
label_728f7c:
    if (ctx->pc == 0x728F7Cu) {
        ctx->pc = 0x728F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F78u;
        // 0x728f7c: 0xa0430001  sb          $v1, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F80u;
        goto label_728f80;
    }
    ctx->pc = 0x728F78u;
    {
        const bool branch_taken_0x728f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F78u;
        // 0x728f7c: 0xa0430001  sb          $v1, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f78) {
            ctx->pc = 0x72966Cu;
            goto label_72966c;
        }
    }
    ctx->pc = 0x728F80u;
label_728f80:
    // 0x728f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x728f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728f84:
    // 0x728f84: 0x9383cc72  lbu         $v1, -0x338E($gp)
    ctx->pc = 0x728f84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
label_728f88:
    // 0x728f88: 0xa382cc74  sb          $v0, -0x338C($gp)
    ctx->pc = 0x728f88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954100), (uint8_t)GPR_U32(ctx, 2));
label_728f8c:
    // 0x728f8c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_728f90:
    if (ctx->pc == 0x728F90u) {
        ctx->pc = 0x728F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F8Cu;
        // 0x728f90: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728F94u;
        goto label_728f94;
    }
    ctx->pc = 0x728F8Cu;
    {
        const bool branch_taken_0x728f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x728F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F8Cu;
        // 0x728f90: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f8c) {
            ctx->pc = 0x728FB8u;
            goto label_728fb8;
        }
    }
    ctx->pc = 0x728F94u;
label_728f94:
    // 0x728f94: 0xc187750  jal         func_61DD40
label_728f98:
    if (ctx->pc == 0x728F98u) {
        ctx->pc = 0x728F9Cu;
        goto label_728f9c;
    }
    ctx->pc = 0x728F94u;
    SET_GPR_U32(ctx, 31, 0x728F9Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x728F94u, 0x728F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728F9Cu;
label_728f9c:
    // 0x728f9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_728fa0:
    if (ctx->pc == 0x728FA0u) {
        ctx->pc = 0x728FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F9Cu;
        // 0x728fa0: 0x24150801  addiu       $s5, $zero, 0x801 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728FA4u;
        goto label_728fa4;
    }
    ctx->pc = 0x728F9Cu;
    {
        const bool branch_taken_0x728f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x728FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728F9Cu;
        // 0x728fa0: 0x24150801  addiu       $s5, $zero, 0x801 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728f9c) {
            ctx->pc = 0x728FB8u;
            goto label_728fb8;
        }
    }
    ctx->pc = 0x728FA4u;
label_728fa4:
    // 0x728fa4: 0xc1782c2  jal         func_5E0B08
label_728fa8:
    if (ctx->pc == 0x728FA8u) {
        ctx->pc = 0x728FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FA4u;
        // 0x728fa8: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728FACu;
        goto label_728fac;
    }
    ctx->pc = 0x728FA4u;
    SET_GPR_U32(ctx, 31, 0x728FACu);
    ctx->pc = 0x728FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728FA4u;
    // 0x728fa8: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x728FA4u, 0x728FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728FACu;
label_728fac:
    // 0x728fac: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_728fb0:
    if (ctx->pc == 0x728FB0u) {
        ctx->pc = 0x728FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FACu;
        // 0x728fb0: 0x24150201  addiu       $s5, $zero, 0x201 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728FB4u;
        goto label_728fb4;
    }
    ctx->pc = 0x728FACu;
    {
        const bool branch_taken_0x728fac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x728FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FACu;
        // 0x728fb0: 0x24150201  addiu       $s5, $zero, 0x201 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728fac) {
            ctx->pc = 0x728FB8u;
            goto label_728fb8;
        }
    }
    ctx->pc = 0x728FB4u;
label_728fb4:
    // 0x728fb4: 0x24150101  addiu       $s5, $zero, 0x101
    ctx->pc = 0x728fb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
label_728fb8:
    // 0x728fb8: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x728fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_728fbc:
    // 0x728fbc: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x728fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
label_728fc0:
    // 0x728fc0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728fc4:
    // 0x728fc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728fc8:
    // 0x728fc8: 0x0  nop
    ctx->pc = 0x728fc8u;
    // NOP
label_728fcc:
    // 0x728fcc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x728fccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728fd0:
    // 0x728fd0: 0x0  nop
    ctx->pc = 0x728fd0u;
    // NOP
label_728fd4:
    // 0x728fd4: 0x450101a6  bc1t        . + 4 + (0x1A6 << 2)
label_728fd8:
    if (ctx->pc == 0x728FD8u) {
        ctx->pc = 0x728FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FD4u;
        // 0x728fd8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728FDCu;
        goto label_728fdc;
    }
    ctx->pc = 0x728FD4u;
    {
        const bool branch_taken_0x728fd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x728FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FD4u;
        // 0x728fd8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728fd4) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x728FDCu;
label_728fdc:
    // 0x728fdc: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x728fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_728fe0:
    // 0x728fe0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728fe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728fe4:
    // 0x728fe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728fe8:
    // 0x728fe8: 0x0  nop
    ctx->pc = 0x728fe8u;
    // NOP
label_728fec:
    // 0x728fec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x728fecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728ff0:
    // 0x728ff0: 0x0  nop
    ctx->pc = 0x728ff0u;
    // NOP
label_728ff4:
    // 0x728ff4: 0x4501019f  bc1t        . + 4 + (0x19F << 2)
label_728ff8:
    if (ctx->pc == 0x728FF8u) {
        ctx->pc = 0x728FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FF4u;
        // 0x728ff8: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728FFCu;
        goto label_728ffc;
    }
    ctx->pc = 0x728FF4u;
    {
        const bool branch_taken_0x728ff4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x728FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728FF4u;
        // 0x728ff8: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728ff4) {
            ctx->pc = 0x729674u;
            goto label_729674;
        }
    }
    ctx->pc = 0x728FFCu;
label_728ffc:
    // 0x728ffc: 0xc178176  jal         func_5E05D8
label_729000:
    if (ctx->pc == 0x729000u) {
        ctx->pc = 0x729004u;
        goto label_729004;
    }
    ctx->pc = 0x728FFCu;
    SET_GPR_U32(ctx, 31, 0x729004u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x728FFCu, 0x729004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729004u;
label_729004:
    // 0x729004: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x729004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_729008:
    // 0x729008: 0x50430199  beql        $v0, $v1, . + 4 + (0x199 << 2)
label_72900c:
    if (ctx->pc == 0x72900Cu) {
        ctx->pc = 0x72900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729008u;
        // 0x72900c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729010u;
        goto label_729010;
    }
    ctx->pc = 0x729008u;
    {
        const bool branch_taken_0x729008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x729008) {
            ctx->pc = 0x72900Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729008u;
            // 0x72900c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729010u;
label_729010:
    // 0x729010: 0xc1782b0  jal         func_5E0AC0
label_729014:
    if (ctx->pc == 0x729014u) {
        ctx->pc = 0x729014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729010u;
        // 0x729014: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729018u;
        goto label_729018;
    }
    ctx->pc = 0x729010u;
    SET_GPR_U32(ctx, 31, 0x729018u);
    ctx->pc = 0x729014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729010u;
    // 0x729014: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x729010u, 0x729018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729018u;
label_729018:
    // 0x729018: 0xc1c8b24  jal         func_722C90
label_72901c:
    if (ctx->pc == 0x72901Cu) {
        ctx->pc = 0x72901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729018u;
        // 0x72901c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729020u;
        goto label_729020;
    }
    ctx->pc = 0x729018u;
    SET_GPR_U32(ctx, 31, 0x729020u);
    ctx->pc = 0x72901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729018u;
    // 0x72901c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x729018u, 0x729020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729020u;
label_729020:
    // 0x729020: 0xc1782b0  jal         func_5E0AC0
label_729024:
    if (ctx->pc == 0x729024u) {
        ctx->pc = 0x729024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729020u;
        // 0x729024: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729028u;
        goto label_729028;
    }
    ctx->pc = 0x729020u;
    SET_GPR_U32(ctx, 31, 0x729028u);
    ctx->pc = 0x729024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729020u;
    // 0x729024: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x729020u, 0x729028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729028u;
label_729028:
    // 0x729028: 0xc1c8b2c  jal         func_722CB0
label_72902c:
    if (ctx->pc == 0x72902Cu) {
        ctx->pc = 0x72902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729028u;
        // 0x72902c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729030u;
        goto label_729030;
    }
    ctx->pc = 0x729028u;
    SET_GPR_U32(ctx, 31, 0x729030u);
    ctx->pc = 0x72902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729028u;
    // 0x72902c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x729028u, 0x729030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729030u;
label_729030:
    // 0x729030: 0xc1782b0  jal         func_5E0AC0
label_729034:
    if (ctx->pc == 0x729034u) {
        ctx->pc = 0x729034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729030u;
        // 0x729034: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729038u;
        goto label_729038;
    }
    ctx->pc = 0x729030u;
    SET_GPR_U32(ctx, 31, 0x729038u);
    ctx->pc = 0x729034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729030u;
    // 0x729034: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x729030u, 0x729038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729038u;
label_729038:
    // 0x729038: 0xc1c3d60  jal         func_70F580
label_72903c:
    if (ctx->pc == 0x72903Cu) {
        ctx->pc = 0x72903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729038u;
        // 0x72903c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729040u;
        goto label_729040;
    }
    ctx->pc = 0x729038u;
    SET_GPR_U32(ctx, 31, 0x729040u);
    ctx->pc = 0x72903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729038u;
    // 0x72903c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x729038u, 0x729040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729040u;
label_729040:
    // 0x729040: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_729044:
    if (ctx->pc == 0x729044u) {
        ctx->pc = 0x729044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729040u;
        // 0x729044: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729048u;
        goto label_729048;
    }
    ctx->pc = 0x729040u;
    {
        const bool branch_taken_0x729040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729040) {
            ctx->pc = 0x729044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729040u;
            // 0x729044: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729048u;
            goto label_729048;
        }
    }
    ctx->pc = 0x729048u;
label_729048:
    // 0x729048: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_72904c:
    if (ctx->pc == 0x72904Cu) {
        ctx->pc = 0x72904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729048u;
        // 0x72904c: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729050u;
        goto label_729050;
    }
    ctx->pc = 0x729048u;
    {
        const bool branch_taken_0x729048 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x72904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729048u;
        // 0x72904c: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729048) {
            ctx->pc = 0x7290D0u;
            goto label_7290d0;
        }
    }
    ctx->pc = 0x729050u;
label_729050:
    // 0x729050: 0xc17819c  jal         func_5E0670
label_729054:
    if (ctx->pc == 0x729054u) {
        ctx->pc = 0x729058u;
        goto label_729058;
    }
    ctx->pc = 0x729050u;
    SET_GPR_U32(ctx, 31, 0x729058u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x729050u, 0x729058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729058u;
label_729058:
    // 0x729058: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x729058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_72905c:
    // 0x72905c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72905cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_729060:
    // 0x729060: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x729060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_729064:
    // 0x729064: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x729064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_729068:
    // 0x729068: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x729068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_72906c:
    // 0x72906c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x72906cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_729070:
    // 0x729070: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x729070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_729074:
    // 0x729074: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x729074u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_729078:
    // 0x729078: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x729078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_72907c:
    // 0x72907c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x72907cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_729080:
    // 0x729080: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x729080u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_729084:
    // 0x729084: 0x0  nop
    ctx->pc = 0x729084u;
    // NOP
label_729088:
    // 0x729088: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x729088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_72908c:
    // 0x72908c: 0xc1c597c  jal         func_7165F0
label_729090:
    if (ctx->pc == 0x729090u) {
        ctx->pc = 0x729094u;
        goto label_729094;
    }
    ctx->pc = 0x72908Cu;
    SET_GPR_U32(ctx, 31, 0x729094u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72908Cu, 0x729094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729094u;
label_729094:
    // 0x729094: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x729094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_729098:
    // 0x729098: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x729098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_72909c:
    // 0x72909c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x72909cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_7290a0:
    // 0x7290a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7290a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7290a4:
    // 0x7290a4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7290a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7290a8:
    // 0x7290a8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x7290a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7290ac:
    // 0x7290ac: 0x0  nop
    ctx->pc = 0x7290acu;
    // NOP
label_7290b0:
    // 0x7290b0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7290b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_7290b4:
    // 0x7290b4: 0xc1c8cc8  jal         func_723320
label_7290b8:
    if (ctx->pc == 0x7290B8u) {
        ctx->pc = 0x7290B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290B4u;
        // 0x7290b8: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7290BCu;
        goto label_7290bc;
    }
    ctx->pc = 0x7290B4u;
    SET_GPR_U32(ctx, 31, 0x7290BCu);
    ctx->pc = 0x7290B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7290B4u;
    // 0x7290b8: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x7290B4u, 0x7290BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7290BCu;
label_7290bc:
    // 0x7290bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7290bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7290c0:
    // 0x7290c0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7290c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_7290c4:
    // 0x7290c4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7290c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_7290c8:
    // 0x7290c8: 0xc1ca988  jal         func_72A620
label_7290cc:
    if (ctx->pc == 0x7290CCu) {
        ctx->pc = 0x7290CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290C8u;
        // 0x7290cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7290D0u;
        goto label_7290d0;
    }
    ctx->pc = 0x7290C8u;
    SET_GPR_U32(ctx, 31, 0x7290D0u);
    ctx->pc = 0x7290CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7290C8u;
    // 0x7290cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x7290C8u, 0x7290D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7290D0u;
label_7290d0:
    // 0x7290d0: 0xc1cab5e  jal         func_72AD78
label_7290d4:
    if (ctx->pc == 0x7290D4u) {
        ctx->pc = 0x7290D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290D0u;
        // 0x7290d4: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7290D8u;
        goto label_7290d8;
    }
    ctx->pc = 0x7290D0u;
    SET_GPR_U32(ctx, 31, 0x7290D8u);
    ctx->pc = 0x7290D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7290D0u;
    // 0x7290d4: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x7290D0u, 0x7290D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7290D8u;
label_7290d8:
    // 0x7290d8: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x7290d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_7290dc:
    // 0x7290dc: 0xc178416  jal         func_5E1058
label_7290e0:
    if (ctx->pc == 0x7290E0u) {
        ctx->pc = 0x7290E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290DCu;
        // 0x7290e0: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7290E4u;
        goto label_7290e4;
    }
    ctx->pc = 0x7290DCu;
    SET_GPR_U32(ctx, 31, 0x7290E4u);
    ctx->pc = 0x7290E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7290DCu;
    // 0x7290e0: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x7290DCu, 0x7290E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7290E4u;
label_7290e4:
    // 0x7290e4: 0xc1782b0  jal         func_5E0AC0
label_7290e8:
    if (ctx->pc == 0x7290E8u) {
        ctx->pc = 0x7290ECu;
        goto label_7290ec;
    }
    ctx->pc = 0x7290E4u;
    SET_GPR_U32(ctx, 31, 0x7290ECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7290E4u, 0x7290ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7290ECu;
label_7290ec:
    // 0x7290ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7290f0:
    if (ctx->pc == 0x7290F0u) {
        ctx->pc = 0x7290F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290ECu;
        // 0x7290f0: 0x8fb10078  lw          $s1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7290F4u;
        goto label_7290f4;
    }
    ctx->pc = 0x7290ECu;
    {
        const bool branch_taken_0x7290ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7290F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290ECu;
        // 0x7290f0: 0x8fb10078  lw          $s1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7290ec) {
            ctx->pc = 0x729100u;
            goto label_729100;
        }
    }
    ctx->pc = 0x7290F4u;
label_7290f4:
    // 0x7290f4: 0x8fb00078  lw          $s0, 0x78($sp)
    ctx->pc = 0x7290f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_7290f8:
    // 0x7290f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7290fc:
    if (ctx->pc == 0x7290FCu) {
        ctx->pc = 0x7290FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290F8u;
        // 0x7290fc: 0x8fb1007c  lw          $s1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729100u;
        goto label_729100;
    }
    ctx->pc = 0x7290F8u;
    {
        const bool branch_taken_0x7290f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7290FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7290F8u;
        // 0x7290fc: 0x8fb1007c  lw          $s1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7290f8) {
            ctx->pc = 0x729104u;
            goto label_729104;
        }
    }
    ctx->pc = 0x729100u;
label_729100:
    // 0x729100: 0x8fb0007c  lw          $s0, 0x7C($sp)
    ctx->pc = 0x729100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_729104:
    // 0x729104: 0x26100006  addiu       $s0, $s0, 0x6
    ctx->pc = 0x729104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
label_729108:
    // 0x729108: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x729108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_72910c:
    // 0x72910c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x72910cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_729110:
    // 0x729110: 0xc1ca958  jal         func_72A560
label_729114:
    if (ctx->pc == 0x729114u) {
        ctx->pc = 0x729114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729110u;
        // 0x729114: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729118u;
        goto label_729118;
    }
    ctx->pc = 0x729110u;
    SET_GPR_U32(ctx, 31, 0x729118u);
    ctx->pc = 0x729114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729110u;
    // 0x729114: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A560u, 0x729110u, 0x729118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729118u;
label_729118:
    // 0x729118: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x729118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_72911c:
    // 0x72911c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_729120:
    if (ctx->pc == 0x729120u) {
        ctx->pc = 0x729120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72911Cu;
        // 0x729120: 0x2602fffa  addiu       $v0, $s0, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729124u;
        goto label_729124;
    }
    ctx->pc = 0x72911Cu;
    {
        const bool branch_taken_0x72911c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72911Cu;
        // 0x729120: 0x2602fffa  addiu       $v0, $s0, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72911c) {
            ctx->pc = 0x72913Cu;
            goto label_72913c;
        }
    }
    ctx->pc = 0x729124u;
label_729124:
    // 0x729124: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x729124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_729128:
    // 0x729128: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_72912c:
    if (ctx->pc == 0x72912Cu) {
        ctx->pc = 0x72912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729128u;
        // 0x72912c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729130u;
        goto label_729130;
    }
    ctx->pc = 0x729128u;
    {
        const bool branch_taken_0x729128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729128u;
        // 0x72912c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729128) {
            ctx->pc = 0x729140u;
            goto label_729140;
        }
    }
    ctx->pc = 0x729130u;
label_729130:
    // 0x729130: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x729130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_729134:
    // 0x729134: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x729134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_729138:
    // 0x729138: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x729138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_72913c:
    // 0x72913c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72913cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_729140:
    // 0x729140: 0xc1caada  jal         func_72AB68
label_729144:
    if (ctx->pc == 0x729144u) {
        ctx->pc = 0x729144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729140u;
        // 0x729144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729148u;
        goto label_729148;
    }
    ctx->pc = 0x729140u;
    SET_GPR_U32(ctx, 31, 0x729148u);
    ctx->pc = 0x729144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729140u;
    // 0x729144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB68u, 0x729140u, 0x729148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729148u;
label_729148:
    // 0x729148: 0xc16da52  jal         func_5B6948
label_72914c:
    if (ctx->pc == 0x72914Cu) {
        ctx->pc = 0x72914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729148u;
        // 0x72914c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729150u;
        goto label_729150;
    }
    ctx->pc = 0x729148u;
    SET_GPR_U32(ctx, 31, 0x729150u);
    ctx->pc = 0x72914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729148u;
    // 0x72914c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x729148u, 0x729150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729150u;
label_729150:
    // 0x729150: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_729154:
    if (ctx->pc == 0x729154u) {
        ctx->pc = 0x729154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729150u;
        // 0x729154: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729158u;
        goto label_729158;
    }
    ctx->pc = 0x729150u;
    {
        const bool branch_taken_0x729150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729150u;
        // 0x729154: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729150) {
            ctx->pc = 0x72915Cu;
            goto label_72915c;
        }
    }
    ctx->pc = 0x729158u;
label_729158:
    // 0x729158: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x729158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_72915c:
    // 0x72915c: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x72915cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_729160:
    // 0x729160: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x729160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_729164:
    // 0x729164: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x729164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_729168:
    // 0x729168: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x729168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_72916c:
    // 0x72916c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
label_729170:
    if (ctx->pc == 0x729170u) {
        ctx->pc = 0x729170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72916Cu;
        // 0x729170: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729174u;
        goto label_729174;
    }
    ctx->pc = 0x72916Cu;
    {
        const bool branch_taken_0x72916c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x729170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72916Cu;
        // 0x729170: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72916c) {
            ctx->pc = 0x729178u;
            goto label_729178;
        }
    }
    ctx->pc = 0x729174u;
label_729174:
    // 0x729174: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x729174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_729178:
    // 0x729178: 0xc1caf56  jal         func_72BD58
label_72917c:
    if (ctx->pc == 0x72917Cu) {
        ctx->pc = 0x72917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729178u;
        // 0x72917c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729180u;
        goto label_729180;
    }
    ctx->pc = 0x729178u;
    SET_GPR_U32(ctx, 31, 0x729180u);
    ctx->pc = 0x72917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729178u;
    // 0x72917c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x729178u, 0x729180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729180u;
label_729180:
    // 0x729180: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x729180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_729184:
    // 0x729184: 0xc1caf7a  jal         func_72BDE8
label_729188:
    if (ctx->pc == 0x729188u) {
        ctx->pc = 0x729188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729184u;
        // 0x729188: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72918Cu;
        goto label_72918c;
    }
    ctx->pc = 0x729184u;
    SET_GPR_U32(ctx, 31, 0x72918Cu);
    ctx->pc = 0x729188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729184u;
    // 0x729188: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x729184u, 0x72918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72918Cu;
label_72918c:
    // 0x72918c: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x72918cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_729190:
    // 0x729190: 0xc1cad00  jal         func_72B400
label_729194:
    if (ctx->pc == 0x729194u) {
        ctx->pc = 0x729194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729190u;
        // 0x729194: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729198u;
        goto label_729198;
    }
    ctx->pc = 0x729190u;
    SET_GPR_U32(ctx, 31, 0x729198u);
    ctx->pc = 0x729194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729190u;
    // 0x729194: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x729190u, 0x729198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729198u;
label_729198:
    // 0x729198: 0xc1ca36c  jal         func_728DB0
label_72919c:
    if (ctx->pc == 0x72919Cu) {
        ctx->pc = 0x72919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729198u;
        // 0x72919c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7291A0u;
        goto label_7291a0;
    }
    ctx->pc = 0x729198u;
    SET_GPR_U32(ctx, 31, 0x7291A0u);
    ctx->pc = 0x72919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729198u;
    // 0x72919c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x729198u, 0x7291A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7291A0u;
label_7291a0:
    // 0x7291a0: 0xc17819c  jal         func_5E0670
label_7291a4:
    if (ctx->pc == 0x7291A4u) {
        ctx->pc = 0x7291A8u;
        goto label_7291a8;
    }
    ctx->pc = 0x7291A0u;
    SET_GPR_U32(ctx, 31, 0x7291A8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7291A0u, 0x7291A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7291A8u;
label_7291a8:
    // 0x7291a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7291a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7291ac:
    // 0x7291ac: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x7291acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7291b0:
    // 0x7291b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7291b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7291b4:
    // 0x7291b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7291b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7291b8:
    // 0x7291b8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x7291b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_7291bc:
    // 0x7291bc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7291bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_7291c0:
    // 0x7291c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7291c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7291c4:
    // 0x7291c4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x7291c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7291c8:
    // 0x7291c8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7291c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7291cc:
    // 0x7291cc: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x7291ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7291d0:
    // 0x7291d0: 0x0  nop
    ctx->pc = 0x7291d0u;
    // NOP
label_7291d4:
    // 0x7291d4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
label_7291d8:
    if (ctx->pc == 0x7291D8u) {
        ctx->pc = 0x7291DCu;
        goto label_7291dc;
    }
    ctx->pc = 0x7291D4u;
    {
        const bool branch_taken_0x7291d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7291d4) {
            ctx->pc = 0x729214u;
            goto label_729214;
        }
    }
    ctx->pc = 0x7291DCu;
label_7291dc:
    // 0x7291dc: 0xc17819c  jal         func_5E0670
label_7291e0:
    if (ctx->pc == 0x7291E0u) {
        ctx->pc = 0x7291E4u;
        goto label_7291e4;
    }
    ctx->pc = 0x7291DCu;
    SET_GPR_U32(ctx, 31, 0x7291E4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7291DCu, 0x7291E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7291E4u;
label_7291e4:
    // 0x7291e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7291e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7291e8:
    // 0x7291e8: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x7291e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7291ec:
    // 0x7291ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7291ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7291f0:
    // 0x7291f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7291f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7291f4:
    // 0x7291f4: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x7291f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_7291f8:
    // 0x7291f8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x7291f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_7291fc:
    // 0x7291fc: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x7291fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_729200:
    // 0x729200: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x729200u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_729204:
    // 0x729204: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x729204u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_729208:
    // 0x729208: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x729208u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_72920c:
    // 0x72920c: 0x1000000d  b           . + 4 + (0xD << 2)
label_729210:
    if (ctx->pc == 0x729210u) {
        ctx->pc = 0x729214u;
        goto label_729214;
    }
    ctx->pc = 0x72920Cu;
    {
        const bool branch_taken_0x72920c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72920c) {
            ctx->pc = 0x729244u;
            goto label_729244;
        }
    }
    ctx->pc = 0x729214u;
label_729214:
    // 0x729214: 0xc17819c  jal         func_5E0670
label_729218:
    if (ctx->pc == 0x729218u) {
        ctx->pc = 0x72921Cu;
        goto label_72921c;
    }
    ctx->pc = 0x729214u;
    SET_GPR_U32(ctx, 31, 0x72921Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x729214u, 0x72921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72921Cu;
label_72921c:
    // 0x72921c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72921cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_729220:
    // 0x729220: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x729220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_729224:
    // 0x729224: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x729224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_729228:
    // 0x729228: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x729228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_72922c:
    // 0x72922c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x72922cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_729230:
    // 0x729230: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x729230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_729234:
    // 0x729234: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x729234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_729238:
    // 0x729238: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x729238u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_72923c:
    // 0x72923c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72923cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_729240:
    // 0x729240: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x729240u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_729244:
    // 0x729244: 0xc1782c2  jal         func_5E0B08
label_729248:
    if (ctx->pc == 0x729248u) {
        ctx->pc = 0x72924Cu;
        goto label_72924c;
    }
    ctx->pc = 0x729244u;
    SET_GPR_U32(ctx, 31, 0x72924Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x729244u, 0x72924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72924Cu;
label_72924c:
    // 0x72924c: 0xc16a4b4  jal         func_5A92D0
label_729250:
    if (ctx->pc == 0x729250u) {
        ctx->pc = 0x729250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72924Cu;
        // 0x729250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729254u;
        goto label_729254;
    }
    ctx->pc = 0x72924Cu;
    SET_GPR_U32(ctx, 31, 0x729254u);
    ctx->pc = 0x729250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72924Cu;
    // 0x729250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x72924Cu, 0x729254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729254u;
label_729254:
    // 0x729254: 0xc16887e  jal         func_5A21F8
label_729258:
    if (ctx->pc == 0x729258u) {
        ctx->pc = 0x729258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729254u;
        // 0x729258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72925Cu;
        goto label_72925c;
    }
    ctx->pc = 0x729254u;
    SET_GPR_U32(ctx, 31, 0x72925Cu);
    ctx->pc = 0x729258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729254u;
    // 0x729258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x729254u, 0x72925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72925Cu;
label_72925c:
    // 0x72925c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_729260:
    if (ctx->pc == 0x729260u) {
        ctx->pc = 0x729260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72925Cu;
        // 0x729260: 0x2602ffdc  addiu       $v0, $s0, -0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729264u;
        goto label_729264;
    }
    ctx->pc = 0x72925Cu;
    {
        const bool branch_taken_0x72925c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72925Cu;
        // 0x729260: 0x2602ffdc  addiu       $v0, $s0, -0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72925c) {
            ctx->pc = 0x7292C4u;
            goto label_7292c4;
        }
    }
    ctx->pc = 0x729264u;
label_729264:
    // 0x729264: 0xc1780d0  jal         func_5E0340
label_729268:
    if (ctx->pc == 0x729268u) {
        ctx->pc = 0x72926Cu;
        goto label_72926c;
    }
    ctx->pc = 0x729264u;
    SET_GPR_U32(ctx, 31, 0x72926Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x729264u, 0x72926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72926Cu;
label_72926c:
    // 0x72926c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_729270:
    if (ctx->pc == 0x729270u) {
        ctx->pc = 0x729270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72926Cu;
        // 0x729270: 0x2602ffdc  addiu       $v0, $s0, -0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729274u;
        goto label_729274;
    }
    ctx->pc = 0x72926Cu;
    {
        const bool branch_taken_0x72926c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72926Cu;
        // 0x729270: 0x2602ffdc  addiu       $v0, $s0, -0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72926c) {
            ctx->pc = 0x7292C4u;
            goto label_7292c4;
        }
    }
    ctx->pc = 0x729274u;
label_729274:
    // 0x729274: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x729274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_729278:
    // 0x729278: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x729278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_72927c:
    // 0x72927c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_729280:
    if (ctx->pc == 0x729280u) {
        ctx->pc = 0x729280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72927Cu;
        // 0x729280: 0x2a020032  slti        $v0, $s0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x729284u;
        goto label_729284;
    }
    ctx->pc = 0x72927Cu;
    {
        const bool branch_taken_0x72927c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72927Cu;
        // 0x729280: 0x2a020032  slti        $v0, $s0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72927c) {
            ctx->pc = 0x72928Cu;
            goto label_72928c;
        }
    }
    ctx->pc = 0x729284u;
label_729284:
    // 0x729284: 0x10000003  b           . + 4 + (0x3 << 2)
label_729288:
    if (ctx->pc == 0x729288u) {
        ctx->pc = 0x729288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729284u;
        // 0x729288: 0x24140100  addiu       $s4, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72928Cu;
        goto label_72928c;
    }
    ctx->pc = 0x729284u;
    {
        const bool branch_taken_0x729284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729284u;
        // 0x729288: 0x24140100  addiu       $s4, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729284) {
            ctx->pc = 0x729294u;
            goto label_729294;
        }
    }
    ctx->pc = 0x72928Cu;
label_72928c:
    // 0x72928c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_729290:
    if (ctx->pc == 0x729290u) {
        ctx->pc = 0x729290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72928Cu;
        // 0x729290: 0x24140200  addiu       $s4, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729294u;
        goto label_729294;
    }
    ctx->pc = 0x72928Cu;
    {
        const bool branch_taken_0x72928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72928c) {
            ctx->pc = 0x729290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72928Cu;
            // 0x729290: 0x24140200  addiu       $s4, $zero, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729294u;
            goto label_729294;
        }
    }
    ctx->pc = 0x729294u;
label_729294:
    // 0x729294: 0xc14748a  jal         func_51D228
label_729298:
    if (ctx->pc == 0x729298u) {
        ctx->pc = 0x72929Cu;
        goto label_72929c;
    }
    ctx->pc = 0x729294u;
    SET_GPR_U32(ctx, 31, 0x72929Cu);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x729294u, 0x72929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72929Cu;
label_72929c:
    // 0x72929c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x72929cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7292a0:
    // 0x7292a0: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
label_7292a4:
    if (ctx->pc == 0x7292A4u) {
        ctx->pc = 0x7292A8u;
        goto label_7292a8;
    }
    ctx->pc = 0x7292A0u;
    {
        const bool branch_taken_0x7292a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7292a0) {
            ctx->pc = 0x7292E4u;
            goto label_7292e4;
        }
    }
    ctx->pc = 0x7292A8u;
label_7292a8:
    // 0x7292a8: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x7292a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
label_7292ac:
    // 0x7292ac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_7292b0:
    if (ctx->pc == 0x7292B0u) {
        ctx->pc = 0x7292B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292ACu;
        // 0x7292b0: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292B4u;
        goto label_7292b4;
    }
    ctx->pc = 0x7292ACu;
    {
        const bool branch_taken_0x7292ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7292B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292ACu;
        // 0x7292b0: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292ac) {
            ctx->pc = 0x7292E4u;
            goto label_7292e4;
        }
    }
    ctx->pc = 0x7292B4u;
label_7292b4:
    // 0x7292b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_7292b8:
    if (ctx->pc == 0x7292B8u) {
        ctx->pc = 0x7292B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292B4u;
        // 0x7292b8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292BCu;
        goto label_7292bc;
    }
    ctx->pc = 0x7292B4u;
    {
        const bool branch_taken_0x7292b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7292B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292B4u;
        // 0x7292b8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292b4) {
            ctx->pc = 0x7292D0u;
            goto label_7292d0;
        }
    }
    ctx->pc = 0x7292BCu;
label_7292bc:
    // 0x7292bc: 0x10000007  b           . + 4 + (0x7 << 2)
label_7292c0:
    if (ctx->pc == 0x7292C0u) {
        ctx->pc = 0x7292C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292BCu;
        // 0x7292c0: 0x2a020032  slti        $v0, $s0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292C4u;
        goto label_7292c4;
    }
    ctx->pc = 0x7292BCu;
    {
        const bool branch_taken_0x7292bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7292C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292BCu;
        // 0x7292c0: 0x2a020032  slti        $v0, $s0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292bc) {
            ctx->pc = 0x7292DCu;
            goto label_7292dc;
        }
    }
    ctx->pc = 0x7292C4u;
label_7292c4:
    // 0x7292c4: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x7292c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_7292c8:
    // 0x7292c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7292cc:
    if (ctx->pc == 0x7292CCu) {
        ctx->pc = 0x7292CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292C8u;
        // 0x7292cc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292D0u;
        goto label_7292d0;
    }
    ctx->pc = 0x7292C8u;
    {
        const bool branch_taken_0x7292c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7292CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292C8u;
        // 0x7292cc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292c8) {
            ctx->pc = 0x7292D8u;
            goto label_7292d8;
        }
    }
    ctx->pc = 0x7292D0u;
label_7292d0:
    // 0x7292d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7292d4:
    if (ctx->pc == 0x7292D4u) {
        ctx->pc = 0x7292D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292D0u;
        // 0x7292d4: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292D8u;
        goto label_7292d8;
    }
    ctx->pc = 0x7292D0u;
    {
        const bool branch_taken_0x7292d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7292D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292D0u;
        // 0x7292d4: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292d0) {
            ctx->pc = 0x7292E4u;
            goto label_7292e4;
        }
    }
    ctx->pc = 0x7292D8u;
label_7292d8:
    // 0x7292d8: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x7292d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
label_7292dc:
    // 0x7292dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7292e0:
    if (ctx->pc == 0x7292E0u) {
        ctx->pc = 0x7292E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292DCu;
        // 0x7292e0: 0x24140011  addiu       $s4, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292E4u;
        goto label_7292e4;
    }
    ctx->pc = 0x7292DCu;
    {
        const bool branch_taken_0x7292dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7292dc) {
            ctx->pc = 0x7292E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7292DCu;
            // 0x7292e0: 0x24140011  addiu       $s4, $zero, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7292E4u;
            goto label_7292e4;
        }
    }
    ctx->pc = 0x7292E4u;
label_7292e4:
    // 0x7292e4: 0xc16c4aa  jal         func_5B12A8
label_7292e8:
    if (ctx->pc == 0x7292E8u) {
        ctx->pc = 0x7292E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292E4u;
        // 0x7292e8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292ECu;
        goto label_7292ec;
    }
    ctx->pc = 0x7292E4u;
    SET_GPR_U32(ctx, 31, 0x7292ECu);
    ctx->pc = 0x7292E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7292E4u;
    // 0x7292e8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12A8u, 0x7292E4u, 0x7292ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7292ECu;
label_7292ec:
    // 0x7292ec: 0x144000e0  bnez        $v0, . + 4 + (0xE0 << 2)
label_7292f0:
    if (ctx->pc == 0x7292F0u) {
        ctx->pc = 0x7292F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292ECu;
        // 0x7292f0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7292F4u;
        goto label_7292f4;
    }
    ctx->pc = 0x7292ECu;
    {
        const bool branch_taken_0x7292ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7292F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7292ECu;
        // 0x7292f0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7292ec) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x7292F4u;
label_7292f4:
    // 0x7292f4: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x7292f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7292f8:
    // 0x7292f8: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x7292f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_7292fc:
    // 0x7292fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7292fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_729300:
    // 0x729300: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x729300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_729304:
    // 0x729304: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x729304u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_729308:
    // 0x729308: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x729308u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_72930c:
    // 0x72930c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x72930cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_729310:
    // 0x729310: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x729310u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_729314:
    // 0x729314: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x729314u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_729318:
    // 0x729318: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x729318u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_72931c:
    // 0x72931c: 0x0  nop
    ctx->pc = 0x72931cu;
    // NOP
label_729320:
    // 0x729320: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x729320u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_729324:
    // 0x729324: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x729324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_729328:
    // 0x729328: 0x0  nop
    ctx->pc = 0x729328u;
    // NOP
label_72932c:
    // 0x72932c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_729330:
    if (ctx->pc == 0x729330u) {
        ctx->pc = 0x729334u;
        goto label_729334;
    }
    ctx->pc = 0x72932Cu;
    {
        const bool branch_taken_0x72932c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72932c) {
            ctx->pc = 0x729354u;
            goto label_729354;
        }
    }
    ctx->pc = 0x729334u;
label_729334:
    // 0x729334: 0xc178176  jal         func_5E05D8
label_729338:
    if (ctx->pc == 0x729338u) {
        ctx->pc = 0x72933Cu;
        goto label_72933c;
    }
    ctx->pc = 0x729334u;
    SET_GPR_U32(ctx, 31, 0x72933Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x729334u, 0x72933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72933Cu;
label_72933c:
    // 0x72933c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x72933cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_729340:
    // 0x729340: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x729340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_729344:
    // 0x729344: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x729344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_729348:
    // 0x729348: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_72934c:
    if (ctx->pc == 0x72934Cu) {
        ctx->pc = 0x72934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729348u;
        // 0x72934c: 0x3c042800  lui         $a0, 0x2800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10240 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729350u;
        goto label_729350;
    }
    ctx->pc = 0x729348u;
    {
        const bool branch_taken_0x729348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x72934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729348u;
        // 0x72934c: 0x3c042800  lui         $a0, 0x2800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10240 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729348) {
            ctx->pc = 0x729354u;
            goto label_729354;
        }
    }
    ctx->pc = 0x729350u;
label_729350:
    // 0x729350: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x729350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
label_729354:
    // 0x729354: 0xc1cc5ba  jal         func_7316E8
label_729358:
    if (ctx->pc == 0x729358u) {
        ctx->pc = 0x72935Cu;
        goto label_72935c;
    }
    ctx->pc = 0x729354u;
    SET_GPR_U32(ctx, 31, 0x72935Cu);
    ctx->pc = 0x7316E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7316E8u, 0x729354u, 0x72935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72935Cu;
label_72935c:
    // 0x72935c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_729360:
    if (ctx->pc == 0x729360u) {
        ctx->pc = 0x729360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72935Cu;
        // 0x729360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729364u;
        goto label_729364;
    }
    ctx->pc = 0x72935Cu;
    {
        const bool branch_taken_0x72935c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72935Cu;
        // 0x729360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72935c) {
            ctx->pc = 0x7293C0u;
            goto label_7293c0;
        }
    }
    ctx->pc = 0x729364u;
label_729364:
    // 0x729364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x729364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_729368:
    // 0x729368: 0xc1e84ae  jal         func_7A12B8
label_72936c:
    if (ctx->pc == 0x72936Cu) {
        ctx->pc = 0x72936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729368u;
        // 0x72936c: 0x24060162  addiu       $a2, $zero, 0x162 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 354));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729370u;
        goto label_729370;
    }
    ctx->pc = 0x729368u;
    SET_GPR_U32(ctx, 31, 0x729370u);
    ctx->pc = 0x72936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729368u;
    // 0x72936c: 0x24060162  addiu       $a2, $zero, 0x162 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 354));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x729368u, 0x729370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729370u;
label_729370:
    // 0x729370: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x729370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_729374:
    // 0x729374: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x729374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_729378:
    // 0x729378: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x729378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_72937c:
    // 0x72937c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x72937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_729380:
    // 0x729380: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x729380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_729384:
    // 0x729384: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x729384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_729388:
    // 0x729388: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x729388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_72938c:
    // 0x72938c: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x72938cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_729390:
    // 0x729390: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x729390u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_729394:
    // 0x729394: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x729394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_729398:
    // 0x729398: 0x8fa90070  lw          $t1, 0x70($sp)
    ctx->pc = 0x729398u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_72939c:
    // 0x72939c: 0x8faa0074  lw          $t2, 0x74($sp)
    ctx->pc = 0x72939cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_7293a0:
    // 0x7293a0: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x7293a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_7293a4:
    // 0x7293a4: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x7293a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_7293a8:
    // 0x7293a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7293a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_7293ac:
    // 0x7293ac: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x7293acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_7293b0:
    // 0x7293b0: 0x40f809  jalr        $v0
label_7293b4:
    if (ctx->pc == 0x7293B4u) {
        ctx->pc = 0x7293B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7293B0u;
        // 0x7293b4: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7293B8u;
        goto label_7293b8;
    }
    ctx->pc = 0x7293B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7293B8u);
        ctx->pc = 0x7293B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7293B0u;
        // 0x7293b4: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7293B0u, 0x7293B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7293B8u;
label_7293b8:
    // 0x7293b8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7293bc:
    if (ctx->pc == 0x7293BCu) {
        ctx->pc = 0x7293C0u;
        goto label_7293c0;
    }
    ctx->pc = 0x7293B8u;
    {
        const bool branch_taken_0x7293b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7293b8) {
            ctx->pc = 0x729428u;
            goto label_729428;
        }
    }
    ctx->pc = 0x7293C0u;
label_7293c0:
    // 0x7293c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7293c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7293c4:
    // 0x7293c4: 0xc1e84ae  jal         func_7A12B8
label_7293c8:
    if (ctx->pc == 0x7293C8u) {
        ctx->pc = 0x7293C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7293C4u;
        // 0x7293c8: 0x2406009d  addiu       $a2, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7293CCu;
        goto label_7293cc;
    }
    ctx->pc = 0x7293C4u;
    SET_GPR_U32(ctx, 31, 0x7293CCu);
    ctx->pc = 0x7293C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7293C4u;
    // 0x7293c8: 0x2406009d  addiu       $a2, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7293C4u, 0x7293CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7293CCu;
label_7293cc:
    // 0x7293cc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x7293ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_7293d0:
    // 0x7293d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7293d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7293d4:
    // 0x7293d4: 0x8fac0074  lw          $t4, 0x74($sp)
    ctx->pc = 0x7293d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_7293d8:
    // 0x7293d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7293d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7293dc:
    // 0x7293dc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7293dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_7293e0:
    // 0x7293e0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7293e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7293e4:
    // 0x7293e4: 0x8fad0084  lw          $t5, 0x84($sp)
    ctx->pc = 0x7293e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_7293e8:
    // 0x7293e8: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x7293e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7293ec:
    // 0x7293ec: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x7293ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_7293f0:
    // 0x7293f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7293f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7293f4:
    // 0x7293f4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7293f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7293f8:
    // 0x7293f8: 0x8fa80090  lw          $t0, 0x90($sp)
    ctx->pc = 0x7293f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7293fc:
    // 0x7293fc: 0x8faa0070  lw          $t2, 0x70($sp)
    ctx->pc = 0x7293fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_729400:
    // 0x729400: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x729400u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_729404:
    // 0x729404: 0x8fab0088  lw          $t3, 0x88($sp)
    ctx->pc = 0x729404u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_729408:
    // 0x729408: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x729408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_72940c:
    // 0x72940c: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x72940cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
label_729410:
    // 0x729410: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x729410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
label_729414:
    // 0x729414: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x729414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_729418:
    // 0x729418: 0xafb60028  sw          $s6, 0x28($sp)
    ctx->pc = 0x729418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
label_72941c:
    // 0x72941c: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x72941cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_729420:
    // 0x729420: 0x40f809  jalr        $v0
label_729424:
    if (ctx->pc == 0x729424u) {
        ctx->pc = 0x729424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729420u;
        // 0x729424: 0xafb40038  sw          $s4, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729428u;
        goto label_729428;
    }
    ctx->pc = 0x729420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x729428u);
        ctx->pc = 0x729424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729420u;
        // 0x729424: 0xafb40038  sw          $s4, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729420u, 0x729428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x729428u;
label_729428:
    // 0x729428: 0xc16c4ae  jal         func_5B12B8
label_72942c:
    if (ctx->pc == 0x72942Cu) {
        ctx->pc = 0x72942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729428u;
        // 0x72942c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729430u;
        goto label_729430;
    }
    ctx->pc = 0x729428u;
    SET_GPR_U32(ctx, 31, 0x729430u);
    ctx->pc = 0x72942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729428u;
    // 0x72942c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12B8u, 0x729428u, 0x729430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729430u;
label_729430:
    // 0x729430: 0x1000008f  b           . + 4 + (0x8F << 2)
label_729434:
    if (ctx->pc == 0x729434u) {
        ctx->pc = 0x729434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729430u;
        // 0x729434: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729438u;
        goto label_729438;
    }
    ctx->pc = 0x729430u;
    {
        const bool branch_taken_0x729430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729430u;
        // 0x729434: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729430) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729438u;
label_729438:
    // 0x729438: 0xc1782b0  jal         func_5E0AC0
label_72943c:
    if (ctx->pc == 0x72943Cu) {
        ctx->pc = 0x729440u;
        goto label_729440;
    }
    ctx->pc = 0x729438u;
    SET_GPR_U32(ctx, 31, 0x729440u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x729438u, 0x729440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729440u;
label_729440:
    // 0x729440: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x729440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_729444:
    // 0x729444: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x729444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_729448:
    // 0x729448: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_72944c:
    // 0x72944c: 0xac222ca8  sw          $v0, 0x2CA8($at)
    ctx->pc = 0x72944cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11432), GPR_U32(ctx, 2));
label_729450:
    // 0x729450: 0xa380cc6d  sb          $zero, -0x3393($gp)
    ctx->pc = 0x729450u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954093), (uint8_t)GPR_U32(ctx, 0));
label_729454:
    // 0x729454: 0xa380cc6e  sb          $zero, -0x3392($gp)
    ctx->pc = 0x729454u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954094), (uint8_t)GPR_U32(ctx, 0));
label_729458:
    // 0x729458: 0xa380cc6f  sb          $zero, -0x3391($gp)
    ctx->pc = 0x729458u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954095), (uint8_t)GPR_U32(ctx, 0));
label_72945c:
    // 0x72945c: 0xa380cc70  sb          $zero, -0x3390($gp)
    ctx->pc = 0x72945cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954096), (uint8_t)GPR_U32(ctx, 0));
label_729460:
    // 0x729460: 0xa380cc71  sb          $zero, -0x338F($gp)
    ctx->pc = 0x729460u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954097), (uint8_t)GPR_U32(ctx, 0));
label_729464:
    // 0x729464: 0xa380cc72  sb          $zero, -0x338E($gp)
    ctx->pc = 0x729464u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954098), (uint8_t)GPR_U32(ctx, 0));
label_729468:
    // 0x729468: 0xa380cc73  sb          $zero, -0x338D($gp)
    ctx->pc = 0x729468u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954099), (uint8_t)GPR_U32(ctx, 0));
label_72946c:
    // 0x72946c: 0xa380cc74  sb          $zero, -0x338C($gp)
    ctx->pc = 0x72946cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954100), (uint8_t)GPR_U32(ctx, 0));
label_729470:
    // 0x729470: 0xa380cc75  sb          $zero, -0x338B($gp)
    ctx->pc = 0x729470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954101), (uint8_t)GPR_U32(ctx, 0));
label_729474:
    // 0x729474: 0xa380cc76  sb          $zero, -0x338A($gp)
    ctx->pc = 0x729474u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954102), (uint8_t)GPR_U32(ctx, 0));
label_729478:
    // 0x729478: 0xa380cc77  sb          $zero, -0x3389($gp)
    ctx->pc = 0x729478u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954103), (uint8_t)GPR_U32(ctx, 0));
label_72947c:
    // 0x72947c: 0xa380cc78  sb          $zero, -0x3388($gp)
    ctx->pc = 0x72947cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954104), (uint8_t)GPR_U32(ctx, 0));
label_729480:
    // 0x729480: 0xa380cc79  sb          $zero, -0x3387($gp)
    ctx->pc = 0x729480u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954105), (uint8_t)GPR_U32(ctx, 0));
label_729484:
    // 0x729484: 0xa380cc7a  sb          $zero, -0x3386($gp)
    ctx->pc = 0x729484u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954106), (uint8_t)GPR_U32(ctx, 0));
label_729488:
    // 0x729488: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_72948c:
    // 0x72948c: 0xac202cc0  sw          $zero, 0x2CC0($at)
    ctx->pc = 0x72948cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11456), GPR_U32(ctx, 0));
label_729490:
    // 0x729490: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_729494:
    // 0x729494: 0xac202cd8  sw          $zero, 0x2CD8($at)
    ctx->pc = 0x729494u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11480), GPR_U32(ctx, 0));
label_729498:
    // 0x729498: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_72949c:
    // 0x72949c: 0xac202ce0  sw          $zero, 0x2CE0($at)
    ctx->pc = 0x72949cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11488), GPR_U32(ctx, 0));
label_7294a0:
    // 0x7294a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7294a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7294a4:
    // 0x7294a4: 0xac202cb8  sw          $zero, 0x2CB8($at)
    ctx->pc = 0x7294a4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11448), GPR_U32(ctx, 0));
label_7294a8:
    // 0x7294a8: 0xc16c47c  jal         func_5B11F0
label_7294ac:
    if (ctx->pc == 0x7294ACu) {
        ctx->pc = 0x7294ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294A8u;
        // 0x7294ac: 0xaf80cc7c  sw          $zero, -0x3384($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294B0u;
        goto label_7294b0;
    }
    ctx->pc = 0x7294A8u;
    SET_GPR_U32(ctx, 31, 0x7294B0u);
    ctx->pc = 0x7294ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7294A8u;
    // 0x7294ac: 0xaf80cc7c  sw          $zero, -0x3384($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B11F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B11F0u, 0x7294A8u, 0x7294B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7294B0u;
label_7294b0:
    // 0x7294b0: 0xc175730  jal         func_5D5CC0
label_7294b4:
    if (ctx->pc == 0x7294B4u) {
        ctx->pc = 0x7294B8u;
        goto label_7294b8;
    }
    ctx->pc = 0x7294B0u;
    SET_GPR_U32(ctx, 31, 0x7294B8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7294B0u, 0x7294B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7294B8u;
label_7294b8:
    // 0x7294b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7294b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7294bc:
    // 0x7294bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7294bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7294c0:
    // 0x7294c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_7294c4:
    if (ctx->pc == 0x7294C4u) {
        ctx->pc = 0x7294C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294C0u;
        // 0x7294c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294C8u;
        goto label_7294c8;
    }
    ctx->pc = 0x7294C0u;
    {
        const bool branch_taken_0x7294c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7294C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294C0u;
        // 0x7294c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7294c0) {
            ctx->pc = 0x7294D8u;
            goto label_7294d8;
        }
    }
    ctx->pc = 0x7294C8u;
label_7294c8:
    // 0x7294c8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_7294cc:
    if (ctx->pc == 0x7294CCu) {
        ctx->pc = 0x7294CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294C8u;
        // 0x7294cc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294D0u;
        goto label_7294d0;
    }
    ctx->pc = 0x7294C8u;
    {
        const bool branch_taken_0x7294c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7294CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294C8u;
        // 0x7294cc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7294c8) {
            ctx->pc = 0x729504u;
            goto label_729504;
        }
    }
    ctx->pc = 0x7294D0u;
label_7294d0:
    // 0x7294d0: 0x10000068  b           . + 4 + (0x68 << 2)
label_7294d4:
    if (ctx->pc == 0x7294D4u) {
        ctx->pc = 0x7294D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294D0u;
        // 0x7294d4: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294D8u;
        goto label_7294d8;
    }
    ctx->pc = 0x7294D0u;
    {
        const bool branch_taken_0x7294d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7294D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294D0u;
        // 0x7294d4: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7294d0) {
            ctx->pc = 0x729674u;
            goto label_729674;
        }
    }
    ctx->pc = 0x7294D8u;
label_7294d8:
    // 0x7294d8: 0xc1c746c  jal         func_71D1B0
label_7294dc:
    if (ctx->pc == 0x7294DCu) {
        ctx->pc = 0x7294E0u;
        goto label_7294e0;
    }
    ctx->pc = 0x7294D8u;
    SET_GPR_U32(ctx, 31, 0x7294E0u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x7294D8u, 0x7294E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7294E0u;
label_7294e0:
    // 0x7294e0: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x7294e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_7294e4:
    // 0x7294e4: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
label_7294e8:
    if (ctx->pc == 0x7294E8u) {
        ctx->pc = 0x7294E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294E4u;
        // 0x7294e8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294ECu;
        goto label_7294ec;
    }
    ctx->pc = 0x7294E4u;
    {
        const bool branch_taken_0x7294e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7294E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294E4u;
        // 0x7294e8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7294e4) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x7294ECu;
label_7294ec:
    // 0x7294ec: 0xc175ef8  jal         func_5D7BE0
label_7294f0:
    if (ctx->pc == 0x7294F0u) {
        ctx->pc = 0x7294F4u;
        goto label_7294f4;
    }
    ctx->pc = 0x7294ECu;
    SET_GPR_U32(ctx, 31, 0x7294F4u);
    ctx->pc = 0x5D7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7BE0u, 0x7294ECu, 0x7294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7294F4u;
label_7294f4:
    // 0x7294f4: 0xc1c7462  jal         func_71D188
label_7294f8:
    if (ctx->pc == 0x7294F8u) {
        ctx->pc = 0x7294F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294F4u;
        // 0x7294f8: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7294FCu;
        goto label_7294fc;
    }
    ctx->pc = 0x7294F4u;
    SET_GPR_U32(ctx, 31, 0x7294FCu);
    ctx->pc = 0x7294F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7294F4u;
    // 0x7294f8: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x7294F4u, 0x7294FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7294FCu;
label_7294fc:
    // 0x7294fc: 0x1000005c  b           . + 4 + (0x5C << 2)
label_729500:
    if (ctx->pc == 0x729500u) {
        ctx->pc = 0x729500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294FCu;
        // 0x729500: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729504u;
        goto label_729504;
    }
    ctx->pc = 0x7294FCu;
    {
        const bool branch_taken_0x7294fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7294FCu;
        // 0x729500: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7294fc) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729504u;
label_729504:
    // 0x729504: 0xc1c746c  jal         func_71D1B0
label_729508:
    if (ctx->pc == 0x729508u) {
        ctx->pc = 0x72950Cu;
        goto label_72950c;
    }
    ctx->pc = 0x729504u;
    SET_GPR_U32(ctx, 31, 0x72950Cu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x729504u, 0x72950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72950Cu;
label_72950c:
    // 0x72950c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x72950cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
label_729510:
    // 0x729510: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_729514:
    if (ctx->pc == 0x729514u) {
        ctx->pc = 0x729514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729510u;
        // 0x729514: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729518u;
        goto label_729518;
    }
    ctx->pc = 0x729510u;
    {
        const bool branch_taken_0x729510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729510u;
        // 0x729514: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729510) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729518u;
label_729518:
    // 0x729518: 0xc175ef8  jal         func_5D7BE0
label_72951c:
    if (ctx->pc == 0x72951Cu) {
        ctx->pc = 0x729520u;
        goto label_729520;
    }
    ctx->pc = 0x729518u;
    SET_GPR_U32(ctx, 31, 0x729520u);
    ctx->pc = 0x5D7BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7BE0u, 0x729518u, 0x729520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729520u;
label_729520:
    // 0x729520: 0xc1c7462  jal         func_71D188
label_729524:
    if (ctx->pc == 0x729524u) {
        ctx->pc = 0x729524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729520u;
        // 0x729524: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729528u;
        goto label_729528;
    }
    ctx->pc = 0x729520u;
    SET_GPR_U32(ctx, 31, 0x729528u);
    ctx->pc = 0x729524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729520u;
    // 0x729524: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x729520u, 0x729528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729528u;
label_729528:
    // 0x729528: 0x10000051  b           . + 4 + (0x51 << 2)
label_72952c:
    if (ctx->pc == 0x72952Cu) {
        ctx->pc = 0x72952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729528u;
        // 0x72952c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729530u;
        goto label_729530;
    }
    ctx->pc = 0x729528u;
    {
        const bool branch_taken_0x729528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729528u;
        // 0x72952c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729528) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729530u;
label_729530:
    // 0x729530: 0xc1c8f40  jal         func_723D00
label_729534:
    if (ctx->pc == 0x729534u) {
        ctx->pc = 0x729534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729530u;
        // 0x729534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729538u;
        goto label_729538;
    }
    ctx->pc = 0x729530u;
    SET_GPR_U32(ctx, 31, 0x729538u);
    ctx->pc = 0x729534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729530u;
    // 0x729534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723D00u, 0x729530u, 0x729538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729538u;
label_729538:
    // 0x729538: 0x1000004d  b           . + 4 + (0x4D << 2)
label_72953c:
    if (ctx->pc == 0x72953Cu) {
        ctx->pc = 0x72953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729538u;
        // 0x72953c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729540u;
        goto label_729540;
    }
    ctx->pc = 0x729538u;
    {
        const bool branch_taken_0x729538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729538u;
        // 0x72953c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729538) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729540u;
label_729540:
    // 0x729540: 0xc178176  jal         func_5E05D8
label_729544:
    if (ctx->pc == 0x729544u) {
        ctx->pc = 0x729548u;
        goto label_729548;
    }
    ctx->pc = 0x729540u;
    SET_GPR_U32(ctx, 31, 0x729548u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x729540u, 0x729548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729548u;
label_729548:
    // 0x729548: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_72954c:
    if (ctx->pc == 0x72954Cu) {
        ctx->pc = 0x72954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729548u;
        // 0x72954c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729550u;
        goto label_729550;
    }
    ctx->pc = 0x729548u;
    {
        const bool branch_taken_0x729548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729548u;
        // 0x72954c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729548) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729550u;
label_729550:
    // 0x729550: 0xc1c90de  jal         func_724378
label_729554:
    if (ctx->pc == 0x729554u) {
        ctx->pc = 0x729554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729550u;
        // 0x729554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729558u;
        goto label_729558;
    }
    ctx->pc = 0x729550u;
    SET_GPR_U32(ctx, 31, 0x729558u);
    ctx->pc = 0x729554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729550u;
    // 0x729554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x724378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x724378u, 0x729550u, 0x729558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729558u;
label_729558:
    // 0x729558: 0x10000045  b           . + 4 + (0x45 << 2)
label_72955c:
    if (ctx->pc == 0x72955Cu) {
        ctx->pc = 0x72955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729558u;
        // 0x72955c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729560u;
        goto label_729560;
    }
    ctx->pc = 0x729558u;
    {
        const bool branch_taken_0x729558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729558u;
        // 0x72955c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729558) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729560u;
label_729560:
    // 0x729560: 0xc1ca218  jal         func_728860
label_729564:
    if (ctx->pc == 0x729564u) {
        ctx->pc = 0x729564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729560u;
        // 0x729564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729568u;
        goto label_729568;
    }
    ctx->pc = 0x729560u;
    SET_GPR_U32(ctx, 31, 0x729568u);
    ctx->pc = 0x729564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729560u;
    // 0x729564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728860u, 0x729560u, 0x729568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729568u;
label_729568:
    // 0x729568: 0x10000041  b           . + 4 + (0x41 << 2)
label_72956c:
    if (ctx->pc == 0x72956Cu) {
        ctx->pc = 0x72956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729568u;
        // 0x72956c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729570u;
        goto label_729570;
    }
    ctx->pc = 0x729568u;
    {
        const bool branch_taken_0x729568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729568u;
        // 0x72956c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729568) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729570u;
label_729570:
    // 0x729570: 0xc18777c  jal         func_61DDF0
label_729574:
    if (ctx->pc == 0x729574u) {
        ctx->pc = 0x729578u;
        goto label_729578;
    }
    ctx->pc = 0x729570u;
    SET_GPR_U32(ctx, 31, 0x729578u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x729570u, 0x729578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729578u;
label_729578:
    // 0x729578: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_72957c:
    if (ctx->pc == 0x72957Cu) {
        ctx->pc = 0x72957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729578u;
        // 0x72957c: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729580u;
        goto label_729580;
    }
    ctx->pc = 0x729578u;
    {
        const bool branch_taken_0x729578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729578u;
        // 0x72957c: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729578) {
            ctx->pc = 0x7295D8u;
            goto label_7295d8;
        }
    }
    ctx->pc = 0x729580u;
label_729580:
    // 0x729580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x729580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_729584:
    // 0x729584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x729584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_729588:
    // 0x729588: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x729588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72958c:
    // 0x72958c: 0xc1c3e2e  jal         func_70F8B8
label_729590:
    if (ctx->pc == 0x729590u) {
        ctx->pc = 0x729590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72958Cu;
        // 0x729590: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729594u;
        goto label_729594;
    }
    ctx->pc = 0x72958Cu;
    SET_GPR_U32(ctx, 31, 0x729594u);
    ctx->pc = 0x729590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72958Cu;
    // 0x729590: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x72958Cu, 0x729594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729594u;
label_729594:
    // 0x729594: 0x10000036  b           . + 4 + (0x36 << 2)
label_729598:
    if (ctx->pc == 0x729598u) {
        ctx->pc = 0x729598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729594u;
        // 0x729598: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72959Cu;
        goto label_72959c;
    }
    ctx->pc = 0x729594u;
    {
        const bool branch_taken_0x729594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729594u;
        // 0x729598: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729594) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x72959Cu;
label_72959c:
    // 0x72959c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x72959cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_7295a0:
    // 0x7295a0: 0xc186cf6  jal         func_61B3D8
label_7295a4:
    if (ctx->pc == 0x7295A4u) {
        ctx->pc = 0x7295A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295A0u;
        // 0x7295a4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295A8u;
        goto label_7295a8;
    }
    ctx->pc = 0x7295A0u;
    SET_GPR_U32(ctx, 31, 0x7295A8u);
    ctx->pc = 0x7295A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7295A0u;
    // 0x7295a4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x7295A0u, 0x7295A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7295A8u;
label_7295a8:
    // 0x7295a8: 0xc1c9ddc  jal         func_727770
label_7295ac:
    if (ctx->pc == 0x7295ACu) {
        ctx->pc = 0x7295ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295A8u;
        // 0x7295ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295B0u;
        goto label_7295b0;
    }
    ctx->pc = 0x7295A8u;
    SET_GPR_U32(ctx, 31, 0x7295B0u);
    ctx->pc = 0x7295ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7295A8u;
    // 0x7295ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x727770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x727770u, 0x7295A8u, 0x7295B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7295B0u;
label_7295b0:
    // 0x7295b0: 0x1000002f  b           . + 4 + (0x2F << 2)
label_7295b4:
    if (ctx->pc == 0x7295B4u) {
        ctx->pc = 0x7295B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295B0u;
        // 0x7295b4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295B8u;
        goto label_7295b8;
    }
    ctx->pc = 0x7295B0u;
    {
        const bool branch_taken_0x7295b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7295B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295B0u;
        // 0x7295b4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7295b0) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x7295B8u;
label_7295b8:
    // 0x7295b8: 0xc1c9c18  jal         func_727060
label_7295bc:
    if (ctx->pc == 0x7295BCu) {
        ctx->pc = 0x7295BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295B8u;
        // 0x7295bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295C0u;
        goto label_7295c0;
    }
    ctx->pc = 0x7295B8u;
    SET_GPR_U32(ctx, 31, 0x7295C0u);
    ctx->pc = 0x7295BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7295B8u;
    // 0x7295bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x727060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x727060u, 0x7295B8u, 0x7295C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7295C0u;
label_7295c0:
    // 0x7295c0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_7295c4:
    if (ctx->pc == 0x7295C4u) {
        ctx->pc = 0x7295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295C0u;
        // 0x7295c4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295C8u;
        goto label_7295c8;
    }
    ctx->pc = 0x7295C0u;
    {
        const bool branch_taken_0x7295c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295C0u;
        // 0x7295c4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7295c0) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x7295C8u;
label_7295c8:
    // 0x7295c8: 0xc187750  jal         func_61DD40
label_7295cc:
    if (ctx->pc == 0x7295CCu) {
        ctx->pc = 0x7295D0u;
        goto label_7295d0;
    }
    ctx->pc = 0x7295C8u;
    SET_GPR_U32(ctx, 31, 0x7295D0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7295C8u, 0x7295D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7295D0u;
label_7295d0:
    // 0x7295d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7295d4:
    if (ctx->pc == 0x7295D4u) {
        ctx->pc = 0x7295D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295D0u;
        // 0x7295d4: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295D8u;
        goto label_7295d8;
    }
    ctx->pc = 0x7295D0u;
    {
        const bool branch_taken_0x7295d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7295d0) {
            ctx->pc = 0x7295D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7295D0u;
            // 0x7295d4: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7295E8u;
            goto label_7295e8;
        }
    }
    ctx->pc = 0x7295D8u;
label_7295d8:
    // 0x7295d8: 0xc1c9808  jal         func_726020
label_7295dc:
    if (ctx->pc == 0x7295DCu) {
        ctx->pc = 0x7295DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295D8u;
        // 0x7295dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295E0u;
        goto label_7295e0;
    }
    ctx->pc = 0x7295D8u;
    SET_GPR_U32(ctx, 31, 0x7295E0u);
    ctx->pc = 0x7295DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7295D8u;
    // 0x7295dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x726020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x726020u, 0x7295D8u, 0x7295E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7295E0u;
label_7295e0:
    // 0x7295e0: 0x10000023  b           . + 4 + (0x23 << 2)
label_7295e4:
    if (ctx->pc == 0x7295E4u) {
        ctx->pc = 0x7295E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295E0u;
        // 0x7295e4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7295E8u;
        goto label_7295e8;
    }
    ctx->pc = 0x7295E0u;
    {
        const bool branch_taken_0x7295e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7295E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295E0u;
        // 0x7295e4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7295e0) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x7295E8u;
label_7295e8:
    // 0x7295e8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x7295e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
label_7295ec:
    // 0x7295ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7295ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7295f0:
    // 0x7295f0: 0x0  nop
    ctx->pc = 0x7295f0u;
    // NOP
label_7295f4:
    // 0x7295f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7295f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7295f8:
    // 0x7295f8: 0x0  nop
    ctx->pc = 0x7295f8u;
    // NOP
label_7295fc:
    // 0x7295fc: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
label_729600:
    if (ctx->pc == 0x729600u) {
        ctx->pc = 0x729600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295FCu;
        // 0x729600: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729604u;
        goto label_729604;
    }
    ctx->pc = 0x7295FCu;
    {
        const bool branch_taken_0x7295fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x729600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7295FCu;
        // 0x729600: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7295fc) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729604u;
label_729604:
    // 0x729604: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x729604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_729608:
    // 0x729608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x729608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_72960c:
    // 0x72960c: 0x0  nop
    ctx->pc = 0x72960cu;
    // NOP
label_729610:
    // 0x729610: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x729610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_729614:
    // 0x729614: 0x0  nop
    ctx->pc = 0x729614u;
    // NOP
label_729618:
    // 0x729618: 0x45000016  bc1f        . + 4 + (0x16 << 2)
label_72961c:
    if (ctx->pc == 0x72961Cu) {
        ctx->pc = 0x72961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729618u;
        // 0x72961c: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729620u;
        goto label_729620;
    }
    ctx->pc = 0x729618u;
    {
        const bool branch_taken_0x729618 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729618u;
        // 0x72961c: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729618) {
            ctx->pc = 0x729674u;
            goto label_729674;
        }
    }
    ctx->pc = 0x729620u;
label_729620:
    // 0x729620: 0xc178176  jal         func_5E05D8
label_729624:
    if (ctx->pc == 0x729624u) {
        ctx->pc = 0x729628u;
        goto label_729628;
    }
    ctx->pc = 0x729620u;
    SET_GPR_U32(ctx, 31, 0x729628u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x729620u, 0x729628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729628u;
label_729628:
    // 0x729628: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_72962c:
    if (ctx->pc == 0x72962Cu) {
        ctx->pc = 0x72962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729628u;
        // 0x72962c: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729630u;
        goto label_729630;
    }
    ctx->pc = 0x729628u;
    {
        const bool branch_taken_0x729628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729628u;
        // 0x72962c: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729628) {
            ctx->pc = 0x72966Cu;
            goto label_72966c;
        }
    }
    ctx->pc = 0x729630u;
label_729630:
    // 0x729630: 0x96430020  lhu         $v1, 0x20($s2)
    ctx->pc = 0x729630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
label_729634:
    // 0x729634: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
label_729638:
    if (ctx->pc == 0x729638u) {
        ctx->pc = 0x729638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729634u;
        // 0x729638: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72963Cu;
        goto label_72963c;
    }
    ctx->pc = 0x729634u;
    {
        const bool branch_taken_0x729634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729634) {
            ctx->pc = 0x729638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729634u;
            // 0x729638: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729654u;
            goto label_729654;
        }
    }
    ctx->pc = 0x72963Cu;
label_72963c:
    // 0x72963c: 0xc147480  jal         func_51D200
label_729640:
    if (ctx->pc == 0x729640u) {
        ctx->pc = 0x729644u;
        goto label_729644;
    }
    ctx->pc = 0x72963Cu;
    SET_GPR_U32(ctx, 31, 0x729644u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x72963Cu, 0x729644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729644u;
label_729644:
    // 0x729644: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_729648:
    if (ctx->pc == 0x729648u) {
        ctx->pc = 0x729648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729644u;
        // 0x729648: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72964Cu;
        goto label_72964c;
    }
    ctx->pc = 0x729644u;
    {
        const bool branch_taken_0x729644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729644) {
            ctx->pc = 0x729648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729644u;
            // 0x729648: 0xa380cc80  sb          $zero, -0x3380($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729654u;
            goto label_729654;
        }
    }
    ctx->pc = 0x72964Cu;
label_72964c:
    // 0x72964c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72964cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_729650:
    // 0x729650: 0xa382cc80  sb          $v0, -0x3380($gp)
    ctx->pc = 0x729650u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954112), (uint8_t)GPR_U32(ctx, 2));
label_729654:
    // 0x729654: 0xc1c9fd4  jal         func_727F50
label_729658:
    if (ctx->pc == 0x729658u) {
        ctx->pc = 0x729658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729654u;
        // 0x729658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72965Cu;
        goto label_72965c;
    }
    ctx->pc = 0x729654u;
    SET_GPR_U32(ctx, 31, 0x72965Cu);
    ctx->pc = 0x729658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729654u;
    // 0x729658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x727F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x727F50u, 0x729654u, 0x72965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72965Cu;
label_72965c:
    // 0x72965c: 0x10000004  b           . + 4 + (0x4 << 2)
label_729660:
    if (ctx->pc == 0x729660u) {
        ctx->pc = 0x729660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72965Cu;
        // 0x729660: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729664u;
        goto label_729664;
    }
    ctx->pc = 0x72965Cu;
    {
        const bool branch_taken_0x72965c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72965Cu;
        // 0x729660: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72965c) {
            ctx->pc = 0x729670u;
            goto label_729670;
        }
    }
    ctx->pc = 0x729664u;
label_729664:
    // 0x729664: 0xc1c9b02  jal         func_726C08
label_729668:
    if (ctx->pc == 0x729668u) {
        ctx->pc = 0x729668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729664u;
        // 0x729668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72966Cu;
        goto label_72966c;
    }
    ctx->pc = 0x729664u;
    SET_GPR_U32(ctx, 31, 0x72966Cu);
    ctx->pc = 0x729668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729664u;
    // 0x729668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x726C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x726C08u, 0x729664u, 0x72966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72966Cu;
label_72966c:
    // 0x72966c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x72966cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_729670:
    // 0x729670: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x729670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_729674:
    // 0x729674: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x729674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_729678:
    // 0x729678: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x729678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_72967c:
    // 0x72967c: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x72967cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_729680:
    // 0x729680: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x729680u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_729684:
    // 0x729684: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x729684u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_729688:
    // 0x729688: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x729688u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_72968c:
    // 0x72968c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x72968cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_729690:
    // 0x729690: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x729690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_729694:
    // 0x729694: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x729694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_729698:
    // 0x729698: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x729698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_72969c:
    // 0x72969c: 0x3e00008  jr          $ra
label_7296a0:
    if (ctx->pc == 0x7296A0u) {
        ctx->pc = 0x7296A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72969Cu;
        // 0x7296a0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7296A4u;
        goto label_7296a4;
    }
    ctx->pc = 0x72969Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7296A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72969Cu;
        // 0x7296a0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72969Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7296A4u;
label_7296a4:
    // 0x7296a4: 0x0  nop
    ctx->pc = 0x7296a4u;
    // NOP
}
