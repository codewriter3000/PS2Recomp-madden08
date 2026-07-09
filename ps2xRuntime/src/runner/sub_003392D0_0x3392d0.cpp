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

// Function: sub_003392D0
// Address: 0x3392d0 - 0x33a160
void sub_003392D0_0x3392d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003392D0_0x3392d0");
#endif

    switch (ctx->pc) {
        case 0x3392d0u: goto label_3392d0;
        case 0x3392d4u: goto label_3392d4;
        case 0x3392d8u: goto label_3392d8;
        case 0x3392dcu: goto label_3392dc;
        case 0x3392e0u: goto label_3392e0;
        case 0x3392e4u: goto label_3392e4;
        case 0x3392e8u: goto label_3392e8;
        case 0x3392ecu: goto label_3392ec;
        case 0x3392f0u: goto label_3392f0;
        case 0x3392f4u: goto label_3392f4;
        case 0x3392f8u: goto label_3392f8;
        case 0x3392fcu: goto label_3392fc;
        case 0x339300u: goto label_339300;
        case 0x339304u: goto label_339304;
        case 0x339308u: goto label_339308;
        case 0x33930cu: goto label_33930c;
        case 0x339310u: goto label_339310;
        case 0x339314u: goto label_339314;
        case 0x339318u: goto label_339318;
        case 0x33931cu: goto label_33931c;
        case 0x339320u: goto label_339320;
        case 0x339324u: goto label_339324;
        case 0x339328u: goto label_339328;
        case 0x33932cu: goto label_33932c;
        case 0x339330u: goto label_339330;
        case 0x339334u: goto label_339334;
        case 0x339338u: goto label_339338;
        case 0x33933cu: goto label_33933c;
        case 0x339340u: goto label_339340;
        case 0x339344u: goto label_339344;
        case 0x339348u: goto label_339348;
        case 0x33934cu: goto label_33934c;
        case 0x339350u: goto label_339350;
        case 0x339354u: goto label_339354;
        case 0x339358u: goto label_339358;
        case 0x33935cu: goto label_33935c;
        case 0x339360u: goto label_339360;
        case 0x339364u: goto label_339364;
        case 0x339368u: goto label_339368;
        case 0x33936cu: goto label_33936c;
        case 0x339370u: goto label_339370;
        case 0x339374u: goto label_339374;
        case 0x339378u: goto label_339378;
        case 0x33937cu: goto label_33937c;
        case 0x339380u: goto label_339380;
        case 0x339384u: goto label_339384;
        case 0x339388u: goto label_339388;
        case 0x33938cu: goto label_33938c;
        case 0x339390u: goto label_339390;
        case 0x339394u: goto label_339394;
        case 0x339398u: goto label_339398;
        case 0x33939cu: goto label_33939c;
        case 0x3393a0u: goto label_3393a0;
        case 0x3393a4u: goto label_3393a4;
        case 0x3393a8u: goto label_3393a8;
        case 0x3393acu: goto label_3393ac;
        case 0x3393b0u: goto label_3393b0;
        case 0x3393b4u: goto label_3393b4;
        case 0x3393b8u: goto label_3393b8;
        case 0x3393bcu: goto label_3393bc;
        case 0x3393c0u: goto label_3393c0;
        case 0x3393c4u: goto label_3393c4;
        case 0x3393c8u: goto label_3393c8;
        case 0x3393ccu: goto label_3393cc;
        case 0x3393d0u: goto label_3393d0;
        case 0x3393d4u: goto label_3393d4;
        case 0x3393d8u: goto label_3393d8;
        case 0x3393dcu: goto label_3393dc;
        case 0x3393e0u: goto label_3393e0;
        case 0x3393e4u: goto label_3393e4;
        case 0x3393e8u: goto label_3393e8;
        case 0x3393ecu: goto label_3393ec;
        case 0x3393f0u: goto label_3393f0;
        case 0x3393f4u: goto label_3393f4;
        case 0x3393f8u: goto label_3393f8;
        case 0x3393fcu: goto label_3393fc;
        case 0x339400u: goto label_339400;
        case 0x339404u: goto label_339404;
        case 0x339408u: goto label_339408;
        case 0x33940cu: goto label_33940c;
        case 0x339410u: goto label_339410;
        case 0x339414u: goto label_339414;
        case 0x339418u: goto label_339418;
        case 0x33941cu: goto label_33941c;
        case 0x339420u: goto label_339420;
        case 0x339424u: goto label_339424;
        case 0x339428u: goto label_339428;
        case 0x33942cu: goto label_33942c;
        case 0x339430u: goto label_339430;
        case 0x339434u: goto label_339434;
        case 0x339438u: goto label_339438;
        case 0x33943cu: goto label_33943c;
        case 0x339440u: goto label_339440;
        case 0x339444u: goto label_339444;
        case 0x339448u: goto label_339448;
        case 0x33944cu: goto label_33944c;
        case 0x339450u: goto label_339450;
        case 0x339454u: goto label_339454;
        case 0x339458u: goto label_339458;
        case 0x33945cu: goto label_33945c;
        case 0x339460u: goto label_339460;
        case 0x339464u: goto label_339464;
        case 0x339468u: goto label_339468;
        case 0x33946cu: goto label_33946c;
        case 0x339470u: goto label_339470;
        case 0x339474u: goto label_339474;
        case 0x339478u: goto label_339478;
        case 0x33947cu: goto label_33947c;
        case 0x339480u: goto label_339480;
        case 0x339484u: goto label_339484;
        case 0x339488u: goto label_339488;
        case 0x33948cu: goto label_33948c;
        case 0x339490u: goto label_339490;
        case 0x339494u: goto label_339494;
        case 0x339498u: goto label_339498;
        case 0x33949cu: goto label_33949c;
        case 0x3394a0u: goto label_3394a0;
        case 0x3394a4u: goto label_3394a4;
        case 0x3394a8u: goto label_3394a8;
        case 0x3394acu: goto label_3394ac;
        case 0x3394b0u: goto label_3394b0;
        case 0x3394b4u: goto label_3394b4;
        case 0x3394b8u: goto label_3394b8;
        case 0x3394bcu: goto label_3394bc;
        case 0x3394c0u: goto label_3394c0;
        case 0x3394c4u: goto label_3394c4;
        case 0x3394c8u: goto label_3394c8;
        case 0x3394ccu: goto label_3394cc;
        case 0x3394d0u: goto label_3394d0;
        case 0x3394d4u: goto label_3394d4;
        case 0x3394d8u: goto label_3394d8;
        case 0x3394dcu: goto label_3394dc;
        case 0x3394e0u: goto label_3394e0;
        case 0x3394e4u: goto label_3394e4;
        case 0x3394e8u: goto label_3394e8;
        case 0x3394ecu: goto label_3394ec;
        case 0x3394f0u: goto label_3394f0;
        case 0x3394f4u: goto label_3394f4;
        case 0x3394f8u: goto label_3394f8;
        case 0x3394fcu: goto label_3394fc;
        case 0x339500u: goto label_339500;
        case 0x339504u: goto label_339504;
        case 0x339508u: goto label_339508;
        case 0x33950cu: goto label_33950c;
        case 0x339510u: goto label_339510;
        case 0x339514u: goto label_339514;
        case 0x339518u: goto label_339518;
        case 0x33951cu: goto label_33951c;
        case 0x339520u: goto label_339520;
        case 0x339524u: goto label_339524;
        case 0x339528u: goto label_339528;
        case 0x33952cu: goto label_33952c;
        case 0x339530u: goto label_339530;
        case 0x339534u: goto label_339534;
        case 0x339538u: goto label_339538;
        case 0x33953cu: goto label_33953c;
        case 0x339540u: goto label_339540;
        case 0x339544u: goto label_339544;
        case 0x339548u: goto label_339548;
        case 0x33954cu: goto label_33954c;
        case 0x339550u: goto label_339550;
        case 0x339554u: goto label_339554;
        case 0x339558u: goto label_339558;
        case 0x33955cu: goto label_33955c;
        case 0x339560u: goto label_339560;
        case 0x339564u: goto label_339564;
        case 0x339568u: goto label_339568;
        case 0x33956cu: goto label_33956c;
        case 0x339570u: goto label_339570;
        case 0x339574u: goto label_339574;
        case 0x339578u: goto label_339578;
        case 0x33957cu: goto label_33957c;
        case 0x339580u: goto label_339580;
        case 0x339584u: goto label_339584;
        case 0x339588u: goto label_339588;
        case 0x33958cu: goto label_33958c;
        case 0x339590u: goto label_339590;
        case 0x339594u: goto label_339594;
        case 0x339598u: goto label_339598;
        case 0x33959cu: goto label_33959c;
        case 0x3395a0u: goto label_3395a0;
        case 0x3395a4u: goto label_3395a4;
        case 0x3395a8u: goto label_3395a8;
        case 0x3395acu: goto label_3395ac;
        case 0x3395b0u: goto label_3395b0;
        case 0x3395b4u: goto label_3395b4;
        case 0x3395b8u: goto label_3395b8;
        case 0x3395bcu: goto label_3395bc;
        case 0x3395c0u: goto label_3395c0;
        case 0x3395c4u: goto label_3395c4;
        case 0x3395c8u: goto label_3395c8;
        case 0x3395ccu: goto label_3395cc;
        case 0x3395d0u: goto label_3395d0;
        case 0x3395d4u: goto label_3395d4;
        case 0x3395d8u: goto label_3395d8;
        case 0x3395dcu: goto label_3395dc;
        case 0x3395e0u: goto label_3395e0;
        case 0x3395e4u: goto label_3395e4;
        case 0x3395e8u: goto label_3395e8;
        case 0x3395ecu: goto label_3395ec;
        case 0x3395f0u: goto label_3395f0;
        case 0x3395f4u: goto label_3395f4;
        case 0x3395f8u: goto label_3395f8;
        case 0x3395fcu: goto label_3395fc;
        case 0x339600u: goto label_339600;
        case 0x339604u: goto label_339604;
        case 0x339608u: goto label_339608;
        case 0x33960cu: goto label_33960c;
        case 0x339610u: goto label_339610;
        case 0x339614u: goto label_339614;
        case 0x339618u: goto label_339618;
        case 0x33961cu: goto label_33961c;
        case 0x339620u: goto label_339620;
        case 0x339624u: goto label_339624;
        case 0x339628u: goto label_339628;
        case 0x33962cu: goto label_33962c;
        case 0x339630u: goto label_339630;
        case 0x339634u: goto label_339634;
        case 0x339638u: goto label_339638;
        case 0x33963cu: goto label_33963c;
        case 0x339640u: goto label_339640;
        case 0x339644u: goto label_339644;
        case 0x339648u: goto label_339648;
        case 0x33964cu: goto label_33964c;
        case 0x339650u: goto label_339650;
        case 0x339654u: goto label_339654;
        case 0x339658u: goto label_339658;
        case 0x33965cu: goto label_33965c;
        case 0x339660u: goto label_339660;
        case 0x339664u: goto label_339664;
        case 0x339668u: goto label_339668;
        case 0x33966cu: goto label_33966c;
        case 0x339670u: goto label_339670;
        case 0x339674u: goto label_339674;
        case 0x339678u: goto label_339678;
        case 0x33967cu: goto label_33967c;
        case 0x339680u: goto label_339680;
        case 0x339684u: goto label_339684;
        case 0x339688u: goto label_339688;
        case 0x33968cu: goto label_33968c;
        case 0x339690u: goto label_339690;
        case 0x339694u: goto label_339694;
        case 0x339698u: goto label_339698;
        case 0x33969cu: goto label_33969c;
        case 0x3396a0u: goto label_3396a0;
        case 0x3396a4u: goto label_3396a4;
        case 0x3396a8u: goto label_3396a8;
        case 0x3396acu: goto label_3396ac;
        case 0x3396b0u: goto label_3396b0;
        case 0x3396b4u: goto label_3396b4;
        case 0x3396b8u: goto label_3396b8;
        case 0x3396bcu: goto label_3396bc;
        case 0x3396c0u: goto label_3396c0;
        case 0x3396c4u: goto label_3396c4;
        case 0x3396c8u: goto label_3396c8;
        case 0x3396ccu: goto label_3396cc;
        case 0x3396d0u: goto label_3396d0;
        case 0x3396d4u: goto label_3396d4;
        case 0x3396d8u: goto label_3396d8;
        case 0x3396dcu: goto label_3396dc;
        case 0x3396e0u: goto label_3396e0;
        case 0x3396e4u: goto label_3396e4;
        case 0x3396e8u: goto label_3396e8;
        case 0x3396ecu: goto label_3396ec;
        case 0x3396f0u: goto label_3396f0;
        case 0x3396f4u: goto label_3396f4;
        case 0x3396f8u: goto label_3396f8;
        case 0x3396fcu: goto label_3396fc;
        case 0x339700u: goto label_339700;
        case 0x339704u: goto label_339704;
        case 0x339708u: goto label_339708;
        case 0x33970cu: goto label_33970c;
        case 0x339710u: goto label_339710;
        case 0x339714u: goto label_339714;
        case 0x339718u: goto label_339718;
        case 0x33971cu: goto label_33971c;
        case 0x339720u: goto label_339720;
        case 0x339724u: goto label_339724;
        case 0x339728u: goto label_339728;
        case 0x33972cu: goto label_33972c;
        case 0x339730u: goto label_339730;
        case 0x339734u: goto label_339734;
        case 0x339738u: goto label_339738;
        case 0x33973cu: goto label_33973c;
        case 0x339740u: goto label_339740;
        case 0x339744u: goto label_339744;
        case 0x339748u: goto label_339748;
        case 0x33974cu: goto label_33974c;
        case 0x339750u: goto label_339750;
        case 0x339754u: goto label_339754;
        case 0x339758u: goto label_339758;
        case 0x33975cu: goto label_33975c;
        case 0x339760u: goto label_339760;
        case 0x339764u: goto label_339764;
        case 0x339768u: goto label_339768;
        case 0x33976cu: goto label_33976c;
        case 0x339770u: goto label_339770;
        case 0x339774u: goto label_339774;
        case 0x339778u: goto label_339778;
        case 0x33977cu: goto label_33977c;
        case 0x339780u: goto label_339780;
        case 0x339784u: goto label_339784;
        case 0x339788u: goto label_339788;
        case 0x33978cu: goto label_33978c;
        case 0x339790u: goto label_339790;
        case 0x339794u: goto label_339794;
        case 0x339798u: goto label_339798;
        case 0x33979cu: goto label_33979c;
        case 0x3397a0u: goto label_3397a0;
        case 0x3397a4u: goto label_3397a4;
        case 0x3397a8u: goto label_3397a8;
        case 0x3397acu: goto label_3397ac;
        case 0x3397b0u: goto label_3397b0;
        case 0x3397b4u: goto label_3397b4;
        case 0x3397b8u: goto label_3397b8;
        case 0x3397bcu: goto label_3397bc;
        case 0x3397c0u: goto label_3397c0;
        case 0x3397c4u: goto label_3397c4;
        case 0x3397c8u: goto label_3397c8;
        case 0x3397ccu: goto label_3397cc;
        case 0x3397d0u: goto label_3397d0;
        case 0x3397d4u: goto label_3397d4;
        case 0x3397d8u: goto label_3397d8;
        case 0x3397dcu: goto label_3397dc;
        case 0x3397e0u: goto label_3397e0;
        case 0x3397e4u: goto label_3397e4;
        case 0x3397e8u: goto label_3397e8;
        case 0x3397ecu: goto label_3397ec;
        case 0x3397f0u: goto label_3397f0;
        case 0x3397f4u: goto label_3397f4;
        case 0x3397f8u: goto label_3397f8;
        case 0x3397fcu: goto label_3397fc;
        case 0x339800u: goto label_339800;
        case 0x339804u: goto label_339804;
        case 0x339808u: goto label_339808;
        case 0x33980cu: goto label_33980c;
        case 0x339810u: goto label_339810;
        case 0x339814u: goto label_339814;
        case 0x339818u: goto label_339818;
        case 0x33981cu: goto label_33981c;
        case 0x339820u: goto label_339820;
        case 0x339824u: goto label_339824;
        case 0x339828u: goto label_339828;
        case 0x33982cu: goto label_33982c;
        case 0x339830u: goto label_339830;
        case 0x339834u: goto label_339834;
        case 0x339838u: goto label_339838;
        case 0x33983cu: goto label_33983c;
        case 0x339840u: goto label_339840;
        case 0x339844u: goto label_339844;
        case 0x339848u: goto label_339848;
        case 0x33984cu: goto label_33984c;
        case 0x339850u: goto label_339850;
        case 0x339854u: goto label_339854;
        case 0x339858u: goto label_339858;
        case 0x33985cu: goto label_33985c;
        case 0x339860u: goto label_339860;
        case 0x339864u: goto label_339864;
        case 0x339868u: goto label_339868;
        case 0x33986cu: goto label_33986c;
        case 0x339870u: goto label_339870;
        case 0x339874u: goto label_339874;
        case 0x339878u: goto label_339878;
        case 0x33987cu: goto label_33987c;
        case 0x339880u: goto label_339880;
        case 0x339884u: goto label_339884;
        case 0x339888u: goto label_339888;
        case 0x33988cu: goto label_33988c;
        case 0x339890u: goto label_339890;
        case 0x339894u: goto label_339894;
        case 0x339898u: goto label_339898;
        case 0x33989cu: goto label_33989c;
        case 0x3398a0u: goto label_3398a0;
        case 0x3398a4u: goto label_3398a4;
        case 0x3398a8u: goto label_3398a8;
        case 0x3398acu: goto label_3398ac;
        case 0x3398b0u: goto label_3398b0;
        case 0x3398b4u: goto label_3398b4;
        case 0x3398b8u: goto label_3398b8;
        case 0x3398bcu: goto label_3398bc;
        case 0x3398c0u: goto label_3398c0;
        case 0x3398c4u: goto label_3398c4;
        case 0x3398c8u: goto label_3398c8;
        case 0x3398ccu: goto label_3398cc;
        case 0x3398d0u: goto label_3398d0;
        case 0x3398d4u: goto label_3398d4;
        case 0x3398d8u: goto label_3398d8;
        case 0x3398dcu: goto label_3398dc;
        case 0x3398e0u: goto label_3398e0;
        case 0x3398e4u: goto label_3398e4;
        case 0x3398e8u: goto label_3398e8;
        case 0x3398ecu: goto label_3398ec;
        case 0x3398f0u: goto label_3398f0;
        case 0x3398f4u: goto label_3398f4;
        case 0x3398f8u: goto label_3398f8;
        case 0x3398fcu: goto label_3398fc;
        case 0x339900u: goto label_339900;
        case 0x339904u: goto label_339904;
        case 0x339908u: goto label_339908;
        case 0x33990cu: goto label_33990c;
        case 0x339910u: goto label_339910;
        case 0x339914u: goto label_339914;
        case 0x339918u: goto label_339918;
        case 0x33991cu: goto label_33991c;
        case 0x339920u: goto label_339920;
        case 0x339924u: goto label_339924;
        case 0x339928u: goto label_339928;
        case 0x33992cu: goto label_33992c;
        case 0x339930u: goto label_339930;
        case 0x339934u: goto label_339934;
        case 0x339938u: goto label_339938;
        case 0x33993cu: goto label_33993c;
        case 0x339940u: goto label_339940;
        case 0x339944u: goto label_339944;
        case 0x339948u: goto label_339948;
        case 0x33994cu: goto label_33994c;
        case 0x339950u: goto label_339950;
        case 0x339954u: goto label_339954;
        case 0x339958u: goto label_339958;
        case 0x33995cu: goto label_33995c;
        case 0x339960u: goto label_339960;
        case 0x339964u: goto label_339964;
        case 0x339968u: goto label_339968;
        case 0x33996cu: goto label_33996c;
        case 0x339970u: goto label_339970;
        case 0x339974u: goto label_339974;
        case 0x339978u: goto label_339978;
        case 0x33997cu: goto label_33997c;
        case 0x339980u: goto label_339980;
        case 0x339984u: goto label_339984;
        case 0x339988u: goto label_339988;
        case 0x33998cu: goto label_33998c;
        case 0x339990u: goto label_339990;
        case 0x339994u: goto label_339994;
        case 0x339998u: goto label_339998;
        case 0x33999cu: goto label_33999c;
        case 0x3399a0u: goto label_3399a0;
        case 0x3399a4u: goto label_3399a4;
        case 0x3399a8u: goto label_3399a8;
        case 0x3399acu: goto label_3399ac;
        case 0x3399b0u: goto label_3399b0;
        case 0x3399b4u: goto label_3399b4;
        case 0x3399b8u: goto label_3399b8;
        case 0x3399bcu: goto label_3399bc;
        case 0x3399c0u: goto label_3399c0;
        case 0x3399c4u: goto label_3399c4;
        case 0x3399c8u: goto label_3399c8;
        case 0x3399ccu: goto label_3399cc;
        case 0x3399d0u: goto label_3399d0;
        case 0x3399d4u: goto label_3399d4;
        case 0x3399d8u: goto label_3399d8;
        case 0x3399dcu: goto label_3399dc;
        case 0x3399e0u: goto label_3399e0;
        case 0x3399e4u: goto label_3399e4;
        case 0x3399e8u: goto label_3399e8;
        case 0x3399ecu: goto label_3399ec;
        case 0x3399f0u: goto label_3399f0;
        case 0x3399f4u: goto label_3399f4;
        case 0x3399f8u: goto label_3399f8;
        case 0x3399fcu: goto label_3399fc;
        case 0x339a00u: goto label_339a00;
        case 0x339a04u: goto label_339a04;
        case 0x339a08u: goto label_339a08;
        case 0x339a0cu: goto label_339a0c;
        case 0x339a10u: goto label_339a10;
        case 0x339a14u: goto label_339a14;
        case 0x339a18u: goto label_339a18;
        case 0x339a1cu: goto label_339a1c;
        case 0x339a20u: goto label_339a20;
        case 0x339a24u: goto label_339a24;
        case 0x339a28u: goto label_339a28;
        case 0x339a2cu: goto label_339a2c;
        case 0x339a30u: goto label_339a30;
        case 0x339a34u: goto label_339a34;
        case 0x339a38u: goto label_339a38;
        case 0x339a3cu: goto label_339a3c;
        case 0x339a40u: goto label_339a40;
        case 0x339a44u: goto label_339a44;
        case 0x339a48u: goto label_339a48;
        case 0x339a4cu: goto label_339a4c;
        case 0x339a50u: goto label_339a50;
        case 0x339a54u: goto label_339a54;
        case 0x339a58u: goto label_339a58;
        case 0x339a5cu: goto label_339a5c;
        case 0x339a60u: goto label_339a60;
        case 0x339a64u: goto label_339a64;
        case 0x339a68u: goto label_339a68;
        case 0x339a6cu: goto label_339a6c;
        case 0x339a70u: goto label_339a70;
        case 0x339a74u: goto label_339a74;
        case 0x339a78u: goto label_339a78;
        case 0x339a7cu: goto label_339a7c;
        case 0x339a80u: goto label_339a80;
        case 0x339a84u: goto label_339a84;
        case 0x339a88u: goto label_339a88;
        case 0x339a8cu: goto label_339a8c;
        case 0x339a90u: goto label_339a90;
        case 0x339a94u: goto label_339a94;
        case 0x339a98u: goto label_339a98;
        case 0x339a9cu: goto label_339a9c;
        case 0x339aa0u: goto label_339aa0;
        case 0x339aa4u: goto label_339aa4;
        case 0x339aa8u: goto label_339aa8;
        case 0x339aacu: goto label_339aac;
        case 0x339ab0u: goto label_339ab0;
        case 0x339ab4u: goto label_339ab4;
        case 0x339ab8u: goto label_339ab8;
        case 0x339abcu: goto label_339abc;
        case 0x339ac0u: goto label_339ac0;
        case 0x339ac4u: goto label_339ac4;
        case 0x339ac8u: goto label_339ac8;
        case 0x339accu: goto label_339acc;
        case 0x339ad0u: goto label_339ad0;
        case 0x339ad4u: goto label_339ad4;
        case 0x339ad8u: goto label_339ad8;
        case 0x339adcu: goto label_339adc;
        case 0x339ae0u: goto label_339ae0;
        case 0x339ae4u: goto label_339ae4;
        case 0x339ae8u: goto label_339ae8;
        case 0x339aecu: goto label_339aec;
        case 0x339af0u: goto label_339af0;
        case 0x339af4u: goto label_339af4;
        case 0x339af8u: goto label_339af8;
        case 0x339afcu: goto label_339afc;
        case 0x339b00u: goto label_339b00;
        case 0x339b04u: goto label_339b04;
        case 0x339b08u: goto label_339b08;
        case 0x339b0cu: goto label_339b0c;
        case 0x339b10u: goto label_339b10;
        case 0x339b14u: goto label_339b14;
        case 0x339b18u: goto label_339b18;
        case 0x339b1cu: goto label_339b1c;
        case 0x339b20u: goto label_339b20;
        case 0x339b24u: goto label_339b24;
        case 0x339b28u: goto label_339b28;
        case 0x339b2cu: goto label_339b2c;
        case 0x339b30u: goto label_339b30;
        case 0x339b34u: goto label_339b34;
        case 0x339b38u: goto label_339b38;
        case 0x339b3cu: goto label_339b3c;
        case 0x339b40u: goto label_339b40;
        case 0x339b44u: goto label_339b44;
        case 0x339b48u: goto label_339b48;
        case 0x339b4cu: goto label_339b4c;
        case 0x339b50u: goto label_339b50;
        case 0x339b54u: goto label_339b54;
        case 0x339b58u: goto label_339b58;
        case 0x339b5cu: goto label_339b5c;
        case 0x339b60u: goto label_339b60;
        case 0x339b64u: goto label_339b64;
        case 0x339b68u: goto label_339b68;
        case 0x339b6cu: goto label_339b6c;
        case 0x339b70u: goto label_339b70;
        case 0x339b74u: goto label_339b74;
        case 0x339b78u: goto label_339b78;
        case 0x339b7cu: goto label_339b7c;
        case 0x339b80u: goto label_339b80;
        case 0x339b84u: goto label_339b84;
        case 0x339b88u: goto label_339b88;
        case 0x339b8cu: goto label_339b8c;
        case 0x339b90u: goto label_339b90;
        case 0x339b94u: goto label_339b94;
        case 0x339b98u: goto label_339b98;
        case 0x339b9cu: goto label_339b9c;
        case 0x339ba0u: goto label_339ba0;
        case 0x339ba4u: goto label_339ba4;
        case 0x339ba8u: goto label_339ba8;
        case 0x339bacu: goto label_339bac;
        case 0x339bb0u: goto label_339bb0;
        case 0x339bb4u: goto label_339bb4;
        case 0x339bb8u: goto label_339bb8;
        case 0x339bbcu: goto label_339bbc;
        case 0x339bc0u: goto label_339bc0;
        case 0x339bc4u: goto label_339bc4;
        case 0x339bc8u: goto label_339bc8;
        case 0x339bccu: goto label_339bcc;
        case 0x339bd0u: goto label_339bd0;
        case 0x339bd4u: goto label_339bd4;
        case 0x339bd8u: goto label_339bd8;
        case 0x339bdcu: goto label_339bdc;
        case 0x339be0u: goto label_339be0;
        case 0x339be4u: goto label_339be4;
        case 0x339be8u: goto label_339be8;
        case 0x339becu: goto label_339bec;
        case 0x339bf0u: goto label_339bf0;
        case 0x339bf4u: goto label_339bf4;
        case 0x339bf8u: goto label_339bf8;
        case 0x339bfcu: goto label_339bfc;
        case 0x339c00u: goto label_339c00;
        case 0x339c04u: goto label_339c04;
        case 0x339c08u: goto label_339c08;
        case 0x339c0cu: goto label_339c0c;
        case 0x339c10u: goto label_339c10;
        case 0x339c14u: goto label_339c14;
        case 0x339c18u: goto label_339c18;
        case 0x339c1cu: goto label_339c1c;
        case 0x339c20u: goto label_339c20;
        case 0x339c24u: goto label_339c24;
        case 0x339c28u: goto label_339c28;
        case 0x339c2cu: goto label_339c2c;
        case 0x339c30u: goto label_339c30;
        case 0x339c34u: goto label_339c34;
        case 0x339c38u: goto label_339c38;
        case 0x339c3cu: goto label_339c3c;
        case 0x339c40u: goto label_339c40;
        case 0x339c44u: goto label_339c44;
        case 0x339c48u: goto label_339c48;
        case 0x339c4cu: goto label_339c4c;
        case 0x339c50u: goto label_339c50;
        case 0x339c54u: goto label_339c54;
        case 0x339c58u: goto label_339c58;
        case 0x339c5cu: goto label_339c5c;
        case 0x339c60u: goto label_339c60;
        case 0x339c64u: goto label_339c64;
        case 0x339c68u: goto label_339c68;
        case 0x339c6cu: goto label_339c6c;
        case 0x339c70u: goto label_339c70;
        case 0x339c74u: goto label_339c74;
        case 0x339c78u: goto label_339c78;
        case 0x339c7cu: goto label_339c7c;
        case 0x339c80u: goto label_339c80;
        case 0x339c84u: goto label_339c84;
        case 0x339c88u: goto label_339c88;
        case 0x339c8cu: goto label_339c8c;
        case 0x339c90u: goto label_339c90;
        case 0x339c94u: goto label_339c94;
        case 0x339c98u: goto label_339c98;
        case 0x339c9cu: goto label_339c9c;
        case 0x339ca0u: goto label_339ca0;
        case 0x339ca4u: goto label_339ca4;
        case 0x339ca8u: goto label_339ca8;
        case 0x339cacu: goto label_339cac;
        case 0x339cb0u: goto label_339cb0;
        case 0x339cb4u: goto label_339cb4;
        case 0x339cb8u: goto label_339cb8;
        case 0x339cbcu: goto label_339cbc;
        case 0x339cc0u: goto label_339cc0;
        case 0x339cc4u: goto label_339cc4;
        case 0x339cc8u: goto label_339cc8;
        case 0x339cccu: goto label_339ccc;
        case 0x339cd0u: goto label_339cd0;
        case 0x339cd4u: goto label_339cd4;
        case 0x339cd8u: goto label_339cd8;
        case 0x339cdcu: goto label_339cdc;
        case 0x339ce0u: goto label_339ce0;
        case 0x339ce4u: goto label_339ce4;
        case 0x339ce8u: goto label_339ce8;
        case 0x339cecu: goto label_339cec;
        case 0x339cf0u: goto label_339cf0;
        case 0x339cf4u: goto label_339cf4;
        case 0x339cf8u: goto label_339cf8;
        case 0x339cfcu: goto label_339cfc;
        case 0x339d00u: goto label_339d00;
        case 0x339d04u: goto label_339d04;
        case 0x339d08u: goto label_339d08;
        case 0x339d0cu: goto label_339d0c;
        case 0x339d10u: goto label_339d10;
        case 0x339d14u: goto label_339d14;
        case 0x339d18u: goto label_339d18;
        case 0x339d1cu: goto label_339d1c;
        case 0x339d20u: goto label_339d20;
        case 0x339d24u: goto label_339d24;
        case 0x339d28u: goto label_339d28;
        case 0x339d2cu: goto label_339d2c;
        case 0x339d30u: goto label_339d30;
        case 0x339d34u: goto label_339d34;
        case 0x339d38u: goto label_339d38;
        case 0x339d3cu: goto label_339d3c;
        case 0x339d40u: goto label_339d40;
        case 0x339d44u: goto label_339d44;
        case 0x339d48u: goto label_339d48;
        case 0x339d4cu: goto label_339d4c;
        case 0x339d50u: goto label_339d50;
        case 0x339d54u: goto label_339d54;
        case 0x339d58u: goto label_339d58;
        case 0x339d5cu: goto label_339d5c;
        case 0x339d60u: goto label_339d60;
        case 0x339d64u: goto label_339d64;
        case 0x339d68u: goto label_339d68;
        case 0x339d6cu: goto label_339d6c;
        case 0x339d70u: goto label_339d70;
        case 0x339d74u: goto label_339d74;
        case 0x339d78u: goto label_339d78;
        case 0x339d7cu: goto label_339d7c;
        case 0x339d80u: goto label_339d80;
        case 0x339d84u: goto label_339d84;
        case 0x339d88u: goto label_339d88;
        case 0x339d8cu: goto label_339d8c;
        case 0x339d90u: goto label_339d90;
        case 0x339d94u: goto label_339d94;
        case 0x339d98u: goto label_339d98;
        case 0x339d9cu: goto label_339d9c;
        case 0x339da0u: goto label_339da0;
        case 0x339da4u: goto label_339da4;
        case 0x339da8u: goto label_339da8;
        case 0x339dacu: goto label_339dac;
        case 0x339db0u: goto label_339db0;
        case 0x339db4u: goto label_339db4;
        case 0x339db8u: goto label_339db8;
        case 0x339dbcu: goto label_339dbc;
        case 0x339dc0u: goto label_339dc0;
        case 0x339dc4u: goto label_339dc4;
        case 0x339dc8u: goto label_339dc8;
        case 0x339dccu: goto label_339dcc;
        case 0x339dd0u: goto label_339dd0;
        case 0x339dd4u: goto label_339dd4;
        case 0x339dd8u: goto label_339dd8;
        case 0x339ddcu: goto label_339ddc;
        case 0x339de0u: goto label_339de0;
        case 0x339de4u: goto label_339de4;
        case 0x339de8u: goto label_339de8;
        case 0x339decu: goto label_339dec;
        case 0x339df0u: goto label_339df0;
        case 0x339df4u: goto label_339df4;
        case 0x339df8u: goto label_339df8;
        case 0x339dfcu: goto label_339dfc;
        case 0x339e00u: goto label_339e00;
        case 0x339e04u: goto label_339e04;
        case 0x339e08u: goto label_339e08;
        case 0x339e0cu: goto label_339e0c;
        case 0x339e10u: goto label_339e10;
        case 0x339e14u: goto label_339e14;
        case 0x339e18u: goto label_339e18;
        case 0x339e1cu: goto label_339e1c;
        case 0x339e20u: goto label_339e20;
        case 0x339e24u: goto label_339e24;
        case 0x339e28u: goto label_339e28;
        case 0x339e2cu: goto label_339e2c;
        case 0x339e30u: goto label_339e30;
        case 0x339e34u: goto label_339e34;
        case 0x339e38u: goto label_339e38;
        case 0x339e3cu: goto label_339e3c;
        case 0x339e40u: goto label_339e40;
        case 0x339e44u: goto label_339e44;
        case 0x339e48u: goto label_339e48;
        case 0x339e4cu: goto label_339e4c;
        case 0x339e50u: goto label_339e50;
        case 0x339e54u: goto label_339e54;
        case 0x339e58u: goto label_339e58;
        case 0x339e5cu: goto label_339e5c;
        case 0x339e60u: goto label_339e60;
        case 0x339e64u: goto label_339e64;
        case 0x339e68u: goto label_339e68;
        case 0x339e6cu: goto label_339e6c;
        case 0x339e70u: goto label_339e70;
        case 0x339e74u: goto label_339e74;
        case 0x339e78u: goto label_339e78;
        case 0x339e7cu: goto label_339e7c;
        case 0x339e80u: goto label_339e80;
        case 0x339e84u: goto label_339e84;
        case 0x339e88u: goto label_339e88;
        case 0x339e8cu: goto label_339e8c;
        case 0x339e90u: goto label_339e90;
        case 0x339e94u: goto label_339e94;
        case 0x339e98u: goto label_339e98;
        case 0x339e9cu: goto label_339e9c;
        case 0x339ea0u: goto label_339ea0;
        case 0x339ea4u: goto label_339ea4;
        case 0x339ea8u: goto label_339ea8;
        case 0x339eacu: goto label_339eac;
        case 0x339eb0u: goto label_339eb0;
        case 0x339eb4u: goto label_339eb4;
        case 0x339eb8u: goto label_339eb8;
        case 0x339ebcu: goto label_339ebc;
        case 0x339ec0u: goto label_339ec0;
        case 0x339ec4u: goto label_339ec4;
        case 0x339ec8u: goto label_339ec8;
        case 0x339eccu: goto label_339ecc;
        case 0x339ed0u: goto label_339ed0;
        case 0x339ed4u: goto label_339ed4;
        case 0x339ed8u: goto label_339ed8;
        case 0x339edcu: goto label_339edc;
        case 0x339ee0u: goto label_339ee0;
        case 0x339ee4u: goto label_339ee4;
        case 0x339ee8u: goto label_339ee8;
        case 0x339eecu: goto label_339eec;
        case 0x339ef0u: goto label_339ef0;
        case 0x339ef4u: goto label_339ef4;
        case 0x339ef8u: goto label_339ef8;
        case 0x339efcu: goto label_339efc;
        case 0x339f00u: goto label_339f00;
        case 0x339f04u: goto label_339f04;
        case 0x339f08u: goto label_339f08;
        case 0x339f0cu: goto label_339f0c;
        case 0x339f10u: goto label_339f10;
        case 0x339f14u: goto label_339f14;
        case 0x339f18u: goto label_339f18;
        case 0x339f1cu: goto label_339f1c;
        case 0x339f20u: goto label_339f20;
        case 0x339f24u: goto label_339f24;
        case 0x339f28u: goto label_339f28;
        case 0x339f2cu: goto label_339f2c;
        case 0x339f30u: goto label_339f30;
        case 0x339f34u: goto label_339f34;
        case 0x339f38u: goto label_339f38;
        case 0x339f3cu: goto label_339f3c;
        case 0x339f40u: goto label_339f40;
        case 0x339f44u: goto label_339f44;
        case 0x339f48u: goto label_339f48;
        case 0x339f4cu: goto label_339f4c;
        case 0x339f50u: goto label_339f50;
        case 0x339f54u: goto label_339f54;
        case 0x339f58u: goto label_339f58;
        case 0x339f5cu: goto label_339f5c;
        case 0x339f60u: goto label_339f60;
        case 0x339f64u: goto label_339f64;
        case 0x339f68u: goto label_339f68;
        case 0x339f6cu: goto label_339f6c;
        case 0x339f70u: goto label_339f70;
        case 0x339f74u: goto label_339f74;
        case 0x339f78u: goto label_339f78;
        case 0x339f7cu: goto label_339f7c;
        case 0x339f80u: goto label_339f80;
        case 0x339f84u: goto label_339f84;
        case 0x339f88u: goto label_339f88;
        case 0x339f8cu: goto label_339f8c;
        case 0x339f90u: goto label_339f90;
        case 0x339f94u: goto label_339f94;
        case 0x339f98u: goto label_339f98;
        case 0x339f9cu: goto label_339f9c;
        case 0x339fa0u: goto label_339fa0;
        case 0x339fa4u: goto label_339fa4;
        case 0x339fa8u: goto label_339fa8;
        case 0x339facu: goto label_339fac;
        case 0x339fb0u: goto label_339fb0;
        case 0x339fb4u: goto label_339fb4;
        case 0x339fb8u: goto label_339fb8;
        case 0x339fbcu: goto label_339fbc;
        case 0x339fc0u: goto label_339fc0;
        case 0x339fc4u: goto label_339fc4;
        case 0x339fc8u: goto label_339fc8;
        case 0x339fccu: goto label_339fcc;
        case 0x339fd0u: goto label_339fd0;
        case 0x339fd4u: goto label_339fd4;
        case 0x339fd8u: goto label_339fd8;
        case 0x339fdcu: goto label_339fdc;
        case 0x339fe0u: goto label_339fe0;
        case 0x339fe4u: goto label_339fe4;
        case 0x339fe8u: goto label_339fe8;
        case 0x339fecu: goto label_339fec;
        case 0x339ff0u: goto label_339ff0;
        case 0x339ff4u: goto label_339ff4;
        case 0x339ff8u: goto label_339ff8;
        case 0x339ffcu: goto label_339ffc;
        case 0x33a000u: goto label_33a000;
        case 0x33a004u: goto label_33a004;
        case 0x33a008u: goto label_33a008;
        case 0x33a00cu: goto label_33a00c;
        case 0x33a010u: goto label_33a010;
        case 0x33a014u: goto label_33a014;
        case 0x33a018u: goto label_33a018;
        case 0x33a01cu: goto label_33a01c;
        case 0x33a020u: goto label_33a020;
        case 0x33a024u: goto label_33a024;
        case 0x33a028u: goto label_33a028;
        case 0x33a02cu: goto label_33a02c;
        case 0x33a030u: goto label_33a030;
        case 0x33a034u: goto label_33a034;
        case 0x33a038u: goto label_33a038;
        case 0x33a03cu: goto label_33a03c;
        case 0x33a040u: goto label_33a040;
        case 0x33a044u: goto label_33a044;
        case 0x33a048u: goto label_33a048;
        case 0x33a04cu: goto label_33a04c;
        case 0x33a050u: goto label_33a050;
        case 0x33a054u: goto label_33a054;
        case 0x33a058u: goto label_33a058;
        case 0x33a05cu: goto label_33a05c;
        case 0x33a060u: goto label_33a060;
        case 0x33a064u: goto label_33a064;
        case 0x33a068u: goto label_33a068;
        case 0x33a06cu: goto label_33a06c;
        case 0x33a070u: goto label_33a070;
        case 0x33a074u: goto label_33a074;
        case 0x33a078u: goto label_33a078;
        case 0x33a07cu: goto label_33a07c;
        case 0x33a080u: goto label_33a080;
        case 0x33a084u: goto label_33a084;
        case 0x33a088u: goto label_33a088;
        case 0x33a08cu: goto label_33a08c;
        case 0x33a090u: goto label_33a090;
        case 0x33a094u: goto label_33a094;
        case 0x33a098u: goto label_33a098;
        case 0x33a09cu: goto label_33a09c;
        case 0x33a0a0u: goto label_33a0a0;
        case 0x33a0a4u: goto label_33a0a4;
        case 0x33a0a8u: goto label_33a0a8;
        case 0x33a0acu: goto label_33a0ac;
        case 0x33a0b0u: goto label_33a0b0;
        case 0x33a0b4u: goto label_33a0b4;
        case 0x33a0b8u: goto label_33a0b8;
        case 0x33a0bcu: goto label_33a0bc;
        case 0x33a0c0u: goto label_33a0c0;
        case 0x33a0c4u: goto label_33a0c4;
        case 0x33a0c8u: goto label_33a0c8;
        case 0x33a0ccu: goto label_33a0cc;
        case 0x33a0d0u: goto label_33a0d0;
        case 0x33a0d4u: goto label_33a0d4;
        case 0x33a0d8u: goto label_33a0d8;
        case 0x33a0dcu: goto label_33a0dc;
        case 0x33a0e0u: goto label_33a0e0;
        case 0x33a0e4u: goto label_33a0e4;
        case 0x33a0e8u: goto label_33a0e8;
        case 0x33a0ecu: goto label_33a0ec;
        case 0x33a0f0u: goto label_33a0f0;
        case 0x33a0f4u: goto label_33a0f4;
        case 0x33a0f8u: goto label_33a0f8;
        case 0x33a0fcu: goto label_33a0fc;
        case 0x33a100u: goto label_33a100;
        case 0x33a104u: goto label_33a104;
        case 0x33a108u: goto label_33a108;
        case 0x33a10cu: goto label_33a10c;
        case 0x33a110u: goto label_33a110;
        case 0x33a114u: goto label_33a114;
        case 0x33a118u: goto label_33a118;
        case 0x33a11cu: goto label_33a11c;
        case 0x33a120u: goto label_33a120;
        case 0x33a124u: goto label_33a124;
        case 0x33a128u: goto label_33a128;
        case 0x33a12cu: goto label_33a12c;
        case 0x33a130u: goto label_33a130;
        case 0x33a134u: goto label_33a134;
        case 0x33a138u: goto label_33a138;
        case 0x33a13cu: goto label_33a13c;
        case 0x33a140u: goto label_33a140;
        case 0x33a144u: goto label_33a144;
        case 0x33a148u: goto label_33a148;
        case 0x33a14cu: goto label_33a14c;
        case 0x33a150u: goto label_33a150;
        case 0x33a154u: goto label_33a154;
        case 0x33a158u: goto label_33a158;
        case 0x33a15cu: goto label_33a15c;
        default: break;
    }

    ctx->pc = 0x3392d0u;

label_3392d0:
    // 0x3392d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3392d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3392d4:
    // 0x3392d4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3392d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3392d8:
    // 0x3392d8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3392d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3392dc:
    // 0x3392dc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3392dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3392e0:
    // 0x3392e0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3392e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3392e4:
    // 0x3392e4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3392e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3392e8:
    // 0x3392e8: 0x27d1006c  addiu       $s1, $fp, 0x6C
    ctx->pc = 0x3392e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 108));
label_3392ec:
    // 0x3392ec: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3392ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3392f0:
    // 0x3392f0: 0x27d200b8  addiu       $s2, $fp, 0xB8
    ctx->pc = 0x3392f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 184));
label_3392f4:
    // 0x3392f4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3392f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3392f8:
    // 0x3392f8: 0x27d300e0  addiu       $s3, $fp, 0xE0
    ctx->pc = 0x3392f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 224));
label_3392fc:
    // 0x3392fc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3392fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_339300:
    // 0x339300: 0x27d40120  addiu       $s4, $fp, 0x120
    ctx->pc = 0x339300u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 288));
label_339304:
    // 0x339304: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x339304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_339308:
    // 0x339308: 0x27d5055c  addiu       $s5, $fp, 0x55C
    ctx->pc = 0x339308u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 1372));
label_33930c:
    // 0x33930c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x33930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_339310:
    // 0x339310: 0x27d60520  addiu       $s6, $fp, 0x520
    ctx->pc = 0x339310u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1312));
label_339314:
    // 0x339314: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x339314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_339318:
    // 0x339318: 0xc0d0eb0  jal         func_343AC0
label_33931c:
    if (ctx->pc == 0x33931Cu) {
        ctx->pc = 0x33931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339318u;
        // 0x33931c: 0x27d7001c  addiu       $s7, $fp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339320u;
        goto label_339320;
    }
    ctx->pc = 0x339318u;
    SET_GPR_U32(ctx, 31, 0x339320u);
    ctx->pc = 0x33931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339318u;
    // 0x33931c: 0x27d7001c  addiu       $s7, $fp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343AC0u, 0x339318u, 0x339320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339320u;
label_339320:
    // 0x339320: 0x27d006a8  addiu       $s0, $fp, 0x6A8
    ctx->pc = 0x339320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 1704));
label_339324:
    // 0x339324: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339328:
    // 0x339328: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33932c:
    // 0x33932c: 0x2442da78  addiu       $v0, $v0, -0x2588
    ctx->pc = 0x33932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957688));
label_339330:
    // 0x339330: 0x2463d908  addiu       $v1, $v1, -0x26F8
    ctx->pc = 0x339330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957320));
label_339334:
    // 0x339334: 0xaee2004c  sw          $v0, 0x4C($s7)
    ctx->pc = 0x339334u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 76), GPR_U32(ctx, 2));
label_339338:
    // 0x339338: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_33933c:
    // 0x33933c: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x33933cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
label_339340:
    // 0x339340: 0x2484d930  addiu       $a0, $a0, -0x26D0
    ctx->pc = 0x339340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957360));
label_339344:
    // 0x339344: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x339344u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_339348:
    // 0x339348: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33934c:
    // 0x33934c: 0xaee00048  sw          $zero, 0x48($s7)
    ctx->pc = 0x33934cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 72), GPR_U32(ctx, 0));
label_339350:
    // 0x339350: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x339350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_339354:
    // 0x339354: 0xafc30068  sw          $v1, 0x68($fp)
    ctx->pc = 0x339354u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 3));
label_339358:
    // 0x339358: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339358u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_33935c:
    // 0x33935c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x33935cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_339360:
    // 0x339360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x339360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_339364:
    // 0x339364: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x339364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_339368:
    // 0x339368: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_33936c:
    // 0x33936c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x33936cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_339370:
    // 0x339370: 0x27c205a0  addiu       $v0, $fp, 0x5A0
    ctx->pc = 0x339370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1440));
label_339374:
    // 0x339374: 0xafd7006c  sw          $s7, 0x6C($fp)
    ctx->pc = 0x339374u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 23));
label_339378:
    // 0x339378: 0x27c305c4  addiu       $v1, $fp, 0x5C4
    ctx->pc = 0x339378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1476));
label_33937c:
    // 0x33937c: 0xae260010  sw          $a2, 0x10($s1)
    ctx->pc = 0x33937cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 6));
label_339380:
    // 0x339380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_339384:
    // 0x339384: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x339384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_339388:
    // 0x339388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33938c:
    // 0x33938c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x33938cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_339390:
    // 0x339390: 0xa7c00080  sh          $zero, 0x80($fp)
    ctx->pc = 0x339390u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 128), (uint16_t)GPR_U32(ctx, 0));
label_339394:
    // 0x339394: 0xa7c00082  sh          $zero, 0x82($fp)
    ctx->pc = 0x339394u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 130), (uint16_t)GPR_U32(ctx, 0));
label_339398:
    // 0x339398: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x339398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_33939c:
    // 0x33939c: 0xc0cebdc  jal         func_33AF70
label_3393a0:
    if (ctx->pc == 0x3393A0u) {
        ctx->pc = 0x3393A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33939Cu;
        // 0x3393a0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3393A4u;
        goto label_3393a4;
    }
    ctx->pc = 0x33939Cu;
    SET_GPR_U32(ctx, 31, 0x3393A4u);
    ctx->pc = 0x3393A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33939Cu;
    // 0x3393a0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x33939Cu, 0x3393A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3393A4u;
label_3393a4:
    // 0x3393a4: 0x27c40638  addiu       $a0, $fp, 0x638
    ctx->pc = 0x3393a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1592));
label_3393a8:
    // 0x3393a8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3393a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3393ac:
    // 0x3393ac: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x3393acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_3393b0:
    // 0x3393b0: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x3393b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_3393b4:
    // 0x3393b4: 0xae260010  sw          $a2, 0x10($s1)
    ctx->pc = 0x3393b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 6));
label_3393b8:
    // 0x3393b8: 0x27c20090  addiu       $v0, $fp, 0x90
    ctx->pc = 0x3393b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_3393bc:
    // 0x3393bc: 0xafc00090  sw          $zero, 0x90($fp)
    ctx->pc = 0x3393bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 144), GPR_U32(ctx, 0));
label_3393c0:
    // 0x3393c0: 0x27c306e4  addiu       $v1, $fp, 0x6E4
    ctx->pc = 0x3393c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1764));
label_3393c4:
    // 0x3393c4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3393c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3393c8:
    // 0x3393c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3393c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3393cc:
    // 0x3393cc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3393ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_3393d0:
    // 0x3393d0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3393d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3393d4:
    // 0x3393d4: 0xa7c000a0  sh          $zero, 0xA0($fp)
    ctx->pc = 0x3393d4u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 160), (uint16_t)GPR_U32(ctx, 0));
label_3393d8:
    // 0x3393d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3393d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3393dc:
    // 0x3393dc: 0xa7c000a2  sh          $zero, 0xA2($fp)
    ctx->pc = 0x3393dcu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 162), (uint16_t)GPR_U32(ctx, 0));
label_3393e0:
    // 0x3393e0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x3393e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_3393e4:
    // 0x3393e4: 0x27c3072c  addiu       $v1, $fp, 0x72C
    ctx->pc = 0x3393e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1836));
label_3393e8:
    // 0x3393e8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x3393e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_3393ec:
    // 0x3393ec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x3393ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_3393f0:
    // 0x3393f0: 0x27c30774  addiu       $v1, $fp, 0x774
    ctx->pc = 0x3393f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1908));
label_3393f4:
    // 0x3393f4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x3393f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_3393f8:
    // 0x3393f8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x3393f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
label_3393fc:
    // 0x3393fc: 0x27c307ec  addiu       $v1, $fp, 0x7EC
    ctx->pc = 0x3393fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2028));
label_339400:
    // 0x339400: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x339400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_339404:
    // 0x339404: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x339404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_339408:
    // 0x339408: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x339408u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_33940c:
    // 0x33940c: 0x27c20814  addiu       $v0, $fp, 0x814
    ctx->pc = 0x33940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 2068));
label_339410:
    // 0x339410: 0xc1eb53a  jal         func_7AD4E8
label_339414:
    if (ctx->pc == 0x339414u) {
        ctx->pc = 0x339414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339410u;
        // 0x339414: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339418u;
        goto label_339418;
    }
    ctx->pc = 0x339410u;
    SET_GPR_U32(ctx, 31, 0x339418u);
    ctx->pc = 0x339414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339410u;
    // 0x339414: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339410u, 0x339418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339418u;
label_339418:
    // 0x339418: 0x27c3088c  addiu       $v1, $fp, 0x88C
    ctx->pc = 0x339418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2188));
label_33941c:
    // 0x33941c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x33941cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339420:
    // 0x339420: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x339420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_339424:
    // 0x339424: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x339424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_339428:
    // 0x339428: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x339428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
label_33942c:
    // 0x33942c: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x33942cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339430:
    // 0x339430: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x339430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_339434:
    // 0x339434: 0x27c30924  addiu       $v1, $fp, 0x924
    ctx->pc = 0x339434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2340));
label_339438:
    // 0x339438: 0xae460010  sw          $a2, 0x10($s2)
    ctx->pc = 0x339438u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 6));
label_33943c:
    // 0x33943c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_339440:
    // 0x339440: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x339440u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_339444:
    // 0x339444: 0x27c6094c  addiu       $a2, $fp, 0x94C
    ctx->pc = 0x339444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 2380));
label_339448:
    // 0x339448: 0x27c208f0  addiu       $v0, $fp, 0x8F0
    ctx->pc = 0x339448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 2288));
label_33944c:
    // 0x33944c: 0xafd700b8  sw          $s7, 0xB8($fp)
    ctx->pc = 0x33944cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 184), GPR_U32(ctx, 23));
label_339450:
    // 0x339450: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x339450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_339454:
    // 0x339454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339458:
    // 0x339458: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x339458u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_33945c:
    // 0x33945c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33945cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339460:
    // 0x339460: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x339460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_339464:
    // 0x339464: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339468:
    // 0x339468: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x339468u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_33946c:
    // 0x33946c: 0x27c309bc  addiu       $v1, $fp, 0x9BC
    ctx->pc = 0x33946cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2492));
label_339470:
    // 0x339470: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x339470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
label_339474:
    // 0x339474: 0x27d108bc  addiu       $s1, $fp, 0x8BC
    ctx->pc = 0x339474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 2236));
label_339478:
    // 0x339478: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x339478u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_33947c:
    // 0x33947c: 0x27c60a7c  addiu       $a2, $fp, 0xA7C
    ctx->pc = 0x33947cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 2684));
label_339480:
    // 0x339480: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x339480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_339484:
    // 0x339484: 0x27c20aa0  addiu       $v0, $fp, 0xAA0
    ctx->pc = 0x339484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 2720));
label_339488:
    // 0x339488: 0xa7c000cc  sh          $zero, 0xCC($fp)
    ctx->pc = 0x339488u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 204), (uint16_t)GPR_U32(ctx, 0));
label_33948c:
    // 0x33948c: 0x27c30afc  addiu       $v1, $fp, 0xAFC
    ctx->pc = 0x33948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2812));
label_339490:
    // 0x339490: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x339490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_339494:
    // 0x339494: 0x27c60b78  addiu       $a2, $fp, 0xB78
    ctx->pc = 0x339494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 2936));
label_339498:
    // 0x339498: 0xa7c000ce  sh          $zero, 0xCE($fp)
    ctx->pc = 0x339498u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 206), (uint16_t)GPR_U32(ctx, 0));
label_33949c:
    // 0x33949c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x33949cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_3394a0:
    // 0x3394a0: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x3394a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_3394a4:
    // 0x3394a4: 0xc0cebdc  jal         func_33AF70
label_3394a8:
    if (ctx->pc == 0x3394A8u) {
        ctx->pc = 0x3394A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3394A4u;
        // 0x3394a8: 0xafa60050  sw          $a2, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3394ACu;
        goto label_3394ac;
    }
    ctx->pc = 0x3394A4u;
    SET_GPR_U32(ctx, 31, 0x3394ACu);
    ctx->pc = 0x3394A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3394A4u;
    // 0x3394a8: 0xafa60050  sw          $a2, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x3394A4u, 0x3394ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3394ACu;
label_3394ac:
    // 0x3394ac: 0x3c02524d  lui         $v0, 0x524D
    ctx->pc = 0x3394acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21069 << 16));
label_3394b0:
    // 0x3394b0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3394b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3394b4:
    // 0x3394b4: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3394b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3394b8:
    // 0x3394b8: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3394b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3394bc:
    // 0x3394bc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3394bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3394c0:
    // 0x3394c0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3394c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3394c4:
    // 0x3394c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3394c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3394c8:
    // 0x3394c8: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x3394c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_3394cc:
    // 0x3394cc: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x3394ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
label_3394d0:
    // 0x3394d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3394d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3394d4:
    // 0x3394d4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3394d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_3394d8:
    // 0x3394d8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3394d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3394dc:
    // 0x3394dc: 0xafd700e0  sw          $s7, 0xE0($fp)
    ctx->pc = 0x3394dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 224), GPR_U32(ctx, 23));
label_3394e0:
    // 0x3394e0: 0x27c20bc0  addiu       $v0, $fp, 0xBC0
    ctx->pc = 0x3394e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 3008));
label_3394e4:
    // 0x3394e4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x3394e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_3394e8:
    // 0x3394e8: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x3394e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_3394ec:
    // 0x3394ec: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x3394ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_3394f0:
    // 0x3394f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3394f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3394f4:
    // 0x3394f4: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x3394f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_3394f8:
    // 0x3394f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3394f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3394fc:
    // 0x3394fc: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x3394fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
label_339500:
    // 0x339500: 0x27d20bcc  addiu       $s2, $fp, 0xBCC
    ctx->pc = 0x339500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 3020));
label_339504:
    // 0x339504: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x339504u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_339508:
    // 0x339508: 0xa7c000f4  sh          $zero, 0xF4($fp)
    ctx->pc = 0x339508u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 244), (uint16_t)GPR_U32(ctx, 0));
label_33950c:
    // 0x33950c: 0xc0cebdc  jal         func_33AF70
label_339510:
    if (ctx->pc == 0x339510u) {
        ctx->pc = 0x339510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33950Cu;
        // 0x339510: 0xa7c000f6  sh          $zero, 0xF6($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 246), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339514u;
        goto label_339514;
    }
    ctx->pc = 0x33950Cu;
    SET_GPR_U32(ctx, 31, 0x339514u);
    ctx->pc = 0x339510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33950Cu;
    // 0x339510: 0xa7c000f6  sh          $zero, 0xF6($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 246), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x33950Cu, 0x339514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339514u;
label_339514:
    // 0x339514: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339518:
    // 0x339518: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x339518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33951c:
    // 0x33951c: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x33951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339520:
    // 0x339520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339524:
    // 0x339524: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x339524u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_339528:
    // 0x339528: 0xafc00104  sw          $zero, 0x104($fp)
    ctx->pc = 0x339528u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 260), GPR_U32(ctx, 0));
label_33952c:
    // 0x33952c: 0x27c20104  addiu       $v0, $fp, 0x104
    ctx->pc = 0x33952cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 260));
label_339530:
    // 0x339530: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x339530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_339534:
    // 0x339534: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x339534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_339538:
    // 0x339538: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x339538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_33953c:
    // 0x33953c: 0x34634306  ori         $v1, $v1, 0x4306
    ctx->pc = 0x33953cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17158);
label_339540:
    // 0x339540: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x339540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_339544:
    // 0x339544: 0xc1eb53a  jal         func_7AD4E8
label_339548:
    if (ctx->pc == 0x339548u) {
        ctx->pc = 0x339548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339544u;
        // 0x339548: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33954Cu;
        goto label_33954c;
    }
    ctx->pc = 0x339544u;
    SET_GPR_U32(ctx, 31, 0x33954Cu);
    ctx->pc = 0x339548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339544u;
    // 0x339548: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339544u, 0x33954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33954Cu;
label_33954c:
    // 0x33954c: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x33954cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
label_339550:
    // 0x339550: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x339550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_339554:
    // 0x339554: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x339554u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
label_339558:
    // 0x339558: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_33955c:
    // 0x33955c: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x33955cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
label_339560:
    // 0x339560: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339564:
    // 0x339564: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x339564u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
label_339568:
    // 0x339568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x339568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33956c:
    // 0x33956c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x33956cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_339570:
    // 0x339570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339574:
    // 0x339574: 0xae860010  sw          $a2, 0x10($s4)
    ctx->pc = 0x339574u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 6));
label_339578:
    // 0x339578: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33957c:
    // 0x33957c: 0xafd70120  sw          $s7, 0x120($fp)
    ctx->pc = 0x33957cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 288), GPR_U32(ctx, 23));
label_339580:
    // 0x339580: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339584:
    // 0x339584: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x339584u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_339588:
    // 0x339588: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x339588u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_33958c:
    // 0x33958c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x33958cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_339590:
    // 0x339590: 0xa7c00134  sh          $zero, 0x134($fp)
    ctx->pc = 0x339590u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 308), (uint16_t)GPR_U32(ctx, 0));
label_339594:
    // 0x339594: 0xc0cebdc  jal         func_33AF70
label_339598:
    if (ctx->pc == 0x339598u) {
        ctx->pc = 0x339598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339594u;
        // 0x339598: 0xa7c00136  sh          $zero, 0x136($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 310), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33959Cu;
        goto label_33959c;
    }
    ctx->pc = 0x339594u;
    SET_GPR_U32(ctx, 31, 0x33959Cu);
    ctx->pc = 0x339598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339594u;
    // 0x339598: 0xa7c00136  sh          $zero, 0x136($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 310), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339594u, 0x33959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33959Cu;
label_33959c:
    // 0x33959c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33959cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3395a0:
    // 0x3395a0: 0x27c20144  addiu       $v0, $fp, 0x144
    ctx->pc = 0x3395a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 324));
label_3395a4:
    // 0x3395a4: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3395a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3395a8:
    // 0x3395a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3395a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3395ac:
    // 0x3395ac: 0xae830010  sw          $v1, 0x10($s4)
    ctx->pc = 0x3395acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 3));
label_3395b0:
    // 0x3395b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3395b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3395b4:
    // 0x3395b4: 0xafc00144  sw          $zero, 0x144($fp)
    ctx->pc = 0x3395b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 324), GPR_U32(ctx, 0));
label_3395b8:
    // 0x3395b8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3395b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3395bc:
    // 0x3395bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3395bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3395c0:
    // 0x3395c0: 0xc1eb53a  jal         func_7AD4E8
label_3395c4:
    if (ctx->pc == 0x3395C4u) {
        ctx->pc = 0x3395C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3395C0u;
        // 0x3395c4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3395C8u;
        goto label_3395c8;
    }
    ctx->pc = 0x3395C0u;
    SET_GPR_U32(ctx, 31, 0x3395C8u);
    ctx->pc = 0x3395C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3395C0u;
    // 0x3395c4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3395C0u, 0x3395C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3395C8u;
label_3395c8:
    // 0x3395c8: 0x240603c4  addiu       $a2, $zero, 0x3C4
    ctx->pc = 0x3395c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_3395cc:
    // 0x3395cc: 0x27c40158  addiu       $a0, $fp, 0x158
    ctx->pc = 0x3395ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 344));
label_3395d0:
    // 0x3395d0: 0xc1eb53a  jal         func_7AD4E8
label_3395d4:
    if (ctx->pc == 0x3395D4u) {
        ctx->pc = 0x3395D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3395D0u;
        // 0x3395d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3395D8u;
        goto label_3395d8;
    }
    ctx->pc = 0x3395D0u;
    SET_GPR_U32(ctx, 31, 0x3395D8u);
    ctx->pc = 0x3395D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3395D0u;
    // 0x3395d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3395D0u, 0x3395D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3395D8u;
label_3395d8:
    // 0x3395d8: 0xae8003fc  sw          $zero, 0x3FC($s4)
    ctx->pc = 0x3395d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1020), GPR_U32(ctx, 0));
label_3395dc:
    // 0x3395dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3395dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3395e0:
    // 0x3395e0: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x3395e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
label_3395e4:
    // 0x3395e4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3395e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3395e8:
    // 0x3395e8: 0xae800034  sw          $zero, 0x34($s4)
    ctx->pc = 0x3395e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
label_3395ec:
    // 0x3395ec: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x3395ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_3395f0:
    // 0x3395f0: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x3395f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
label_3395f4:
    // 0x3395f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3395f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3395f8:
    // 0x3395f8: 0xaec60010  sw          $a2, 0x10($s6)
    ctx->pc = 0x3395f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 6));
label_3395fc:
    // 0x3395fc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3395fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339600:
    // 0x339600: 0xafd70520  sw          $s7, 0x520($fp)
    ctx->pc = 0x339600u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1312), GPR_U32(ctx, 23));
label_339604:
    // 0x339604: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339608:
    // 0x339608: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x339608u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
label_33960c:
    // 0x33960c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33960cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339610:
    // 0x339610: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x339610u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
label_339614:
    // 0x339614: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x339614u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_339618:
    // 0x339618: 0xa7c00534  sh          $zero, 0x534($fp)
    ctx->pc = 0x339618u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1332), (uint16_t)GPR_U32(ctx, 0));
label_33961c:
    // 0x33961c: 0xc0cebdc  jal         func_33AF70
label_339620:
    if (ctx->pc == 0x339620u) {
        ctx->pc = 0x339620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33961Cu;
        // 0x339620: 0xa7c00536  sh          $zero, 0x536($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1334), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339624u;
        goto label_339624;
    }
    ctx->pc = 0x33961Cu;
    SET_GPR_U32(ctx, 31, 0x339624u);
    ctx->pc = 0x339620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33961Cu;
    // 0x339620: 0xa7c00536  sh          $zero, 0x536($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1334), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x33961Cu, 0x339624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339624u;
label_339624:
    // 0x339624: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339628:
    // 0x339628: 0x27c20544  addiu       $v0, $fp, 0x544
    ctx->pc = 0x339628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1348));
label_33962c:
    // 0x33962c: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x33962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_339630:
    // 0x339630: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x339630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_339634:
    // 0x339634: 0xaec30010  sw          $v1, 0x10($s6)
    ctx->pc = 0x339634u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 3));
label_339638:
    // 0x339638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x339638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33963c:
    // 0x33963c: 0xafc00544  sw          $zero, 0x544($fp)
    ctx->pc = 0x33963cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1348), GPR_U32(ctx, 0));
label_339640:
    // 0x339640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339644:
    // 0x339644: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x339644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_339648:
    // 0x339648: 0xc1eb53a  jal         func_7AD4E8
label_33964c:
    if (ctx->pc == 0x33964Cu) {
        ctx->pc = 0x33964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339648u;
        // 0x33964c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339650u;
        goto label_339650;
    }
    ctx->pc = 0x339648u;
    SET_GPR_U32(ctx, 31, 0x339650u);
    ctx->pc = 0x33964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339648u;
    // 0x33964c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339648u, 0x339650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339650u;
label_339650:
    // 0x339650: 0xaec00038  sw          $zero, 0x38($s6)
    ctx->pc = 0x339650u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 0));
label_339654:
    // 0x339654: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x339654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_339658:
    // 0x339658: 0xaec00030  sw          $zero, 0x30($s6)
    ctx->pc = 0x339658u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 48), GPR_U32(ctx, 0));
label_33965c:
    // 0x33965c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x33965cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339660:
    // 0x339660: 0xaec00034  sw          $zero, 0x34($s6)
    ctx->pc = 0x339660u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 52), GPR_U32(ctx, 0));
label_339664:
    // 0x339664: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339668:
    // 0x339668: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x339668u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_33966c:
    // 0x33966c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33966cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_339670:
    // 0x339670: 0xaea60010  sw          $a2, 0x10($s5)
    ctx->pc = 0x339670u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 6));
label_339674:
    // 0x339674: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339678:
    // 0x339678: 0xafd7055c  sw          $s7, 0x55C($fp)
    ctx->pc = 0x339678u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1372), GPR_U32(ctx, 23));
label_33967c:
    // 0x33967c: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x33967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339680:
    // 0x339680: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x339680u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
label_339684:
    // 0x339684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339688:
    // 0x339688: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x339688u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
label_33968c:
    // 0x33968c: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x33968cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
label_339690:
    // 0x339690: 0xa7c00570  sh          $zero, 0x570($fp)
    ctx->pc = 0x339690u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1392), (uint16_t)GPR_U32(ctx, 0));
label_339694:
    // 0x339694: 0xc0cebdc  jal         func_33AF70
label_339698:
    if (ctx->pc == 0x339698u) {
        ctx->pc = 0x339698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339694u;
        // 0x339698: 0xa7c00572  sh          $zero, 0x572($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1394), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33969Cu;
        goto label_33969c;
    }
    ctx->pc = 0x339694u;
    SET_GPR_U32(ctx, 31, 0x33969Cu);
    ctx->pc = 0x339698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339694u;
    // 0x339698: 0xa7c00572  sh          $zero, 0x572($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1394), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339694u, 0x33969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33969Cu;
label_33969c:
    // 0x33969c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3396a0:
    // 0x3396a0: 0x27c20580  addiu       $v0, $fp, 0x580
    ctx->pc = 0x3396a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1408));
label_3396a4:
    // 0x3396a4: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3396a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3396a8:
    // 0x3396a8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3396a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3396ac:
    // 0x3396ac: 0xaea30010  sw          $v1, 0x10($s5)
    ctx->pc = 0x3396acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 3));
label_3396b0:
    // 0x3396b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3396b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3396b4:
    // 0x3396b4: 0xafc00580  sw          $zero, 0x580($fp)
    ctx->pc = 0x3396b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1408), GPR_U32(ctx, 0));
label_3396b8:
    // 0x3396b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3396b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3396bc:
    // 0x3396bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3396bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3396c0:
    // 0x3396c0: 0xc1eb53a  jal         func_7AD4E8
label_3396c4:
    if (ctx->pc == 0x3396C4u) {
        ctx->pc = 0x3396C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3396C0u;
        // 0x3396c4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3396C8u;
        goto label_3396c8;
    }
    ctx->pc = 0x3396C0u;
    SET_GPR_U32(ctx, 31, 0x3396C8u);
    ctx->pc = 0x3396C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3396C0u;
    // 0x3396c4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3396C0u, 0x3396C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3396C8u;
label_3396c8:
    // 0x3396c8: 0xaea00040  sw          $zero, 0x40($s5)
    ctx->pc = 0x3396c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 0));
label_3396cc:
    // 0x3396cc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3396ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3396d0:
    // 0x3396d0: 0xaea00030  sw          $zero, 0x30($s5)
    ctx->pc = 0x3396d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 0));
label_3396d4:
    // 0x3396d4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3396d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3396d8:
    // 0x3396d8: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3396d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3396dc:
    // 0x3396dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3396dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3396e0:
    // 0x3396e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3396e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3396e4:
    // 0x3396e4: 0xaea00034  sw          $zero, 0x34($s5)
    ctx->pc = 0x3396e4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 0));
label_3396e8:
    // 0x3396e8: 0xaea00038  sw          $zero, 0x38($s5)
    ctx->pc = 0x3396e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 56), GPR_U32(ctx, 0));
label_3396ec:
    // 0x3396ec: 0xaea0003c  sw          $zero, 0x3C($s5)
    ctx->pc = 0x3396ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 0));
label_3396f0:
    // 0x3396f0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x3396f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3396f4:
    // 0x3396f4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x3396f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_3396f8:
    // 0x3396f8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3396f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3396fc:
    // 0x3396fc: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x3396fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_339700:
    // 0x339700: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x339700u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_339704:
    // 0x339704: 0xafd705a0  sw          $s7, 0x5A0($fp)
    ctx->pc = 0x339704u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1440), GPR_U32(ctx, 23));
label_339708:
    // 0x339708: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x339708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_33970c:
    // 0x33970c: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x33970cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_339710:
    // 0x339710: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x339710u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_339714:
    // 0x339714: 0xa7c005b4  sh          $zero, 0x5B4($fp)
    ctx->pc = 0x339714u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1460), (uint16_t)GPR_U32(ctx, 0));
label_339718:
    // 0x339718: 0xc0cebdc  jal         func_33AF70
label_33971c:
    if (ctx->pc == 0x33971Cu) {
        ctx->pc = 0x33971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339718u;
        // 0x33971c: 0xa7c005b6  sh          $zero, 0x5B6($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1462), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339720u;
        goto label_339720;
    }
    ctx->pc = 0x339718u;
    SET_GPR_U32(ctx, 31, 0x339720u);
    ctx->pc = 0x33971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339718u;
    // 0x33971c: 0xa7c005b6  sh          $zero, 0x5B6($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1462), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339718u, 0x339720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339720u;
label_339720:
    // 0x339720: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x339720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_339724:
    // 0x339724: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339728:
    // 0x339728: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_33972c:
    // 0x33972c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33972cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_339730:
    // 0x339730: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339730u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339734:
    // 0x339734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339738:
    // 0x339738: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_33973c:
    // 0x33973c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x33973cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_339740:
    // 0x339740: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339744:
    // 0x339744: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x339744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_339748:
    // 0x339748: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33974c:
    // 0x33974c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x33974cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_339750:
    // 0x339750: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339754:
    // 0x339754: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x339754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_339758:
    // 0x339758: 0xafd705c4  sw          $s7, 0x5C4($fp)
    ctx->pc = 0x339758u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1476), GPR_U32(ctx, 23));
label_33975c:
    // 0x33975c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x33975cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_339760:
    // 0x339760: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x339760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_339764:
    // 0x339764: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x339764u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_339768:
    // 0x339768: 0xa7c005d8  sh          $zero, 0x5D8($fp)
    ctx->pc = 0x339768u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1496), (uint16_t)GPR_U32(ctx, 0));
label_33976c:
    // 0x33976c: 0xc0cebdc  jal         func_33AF70
label_339770:
    if (ctx->pc == 0x339770u) {
        ctx->pc = 0x339770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33976Cu;
        // 0x339770: 0xa7c005da  sh          $zero, 0x5DA($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1498), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339774u;
        goto label_339774;
    }
    ctx->pc = 0x33976Cu;
    SET_GPR_U32(ctx, 31, 0x339774u);
    ctx->pc = 0x339770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33976Cu;
    // 0x339770: 0xa7c005da  sh          $zero, 0x5DA($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1498), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x33976Cu, 0x339774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339774u;
label_339774:
    // 0x339774: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x339774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_339778:
    // 0x339778: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_33977c:
    // 0x33977c: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x33977cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339780:
    // 0x339780: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x339780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_339784:
    // 0x339784: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x339784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_339788:
    // 0x339788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33978c:
    // 0x33978c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x33978cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339790:
    // 0x339790: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x339790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_339794:
    // 0x339794: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339798:
    // 0x339798: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x339798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_33979c:
    // 0x33979c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x33979cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_3397a0:
    // 0x3397a0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3397a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3397a4:
    // 0x3397a4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x3397a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3397a8:
    // 0x3397a8: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x3397a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_3397ac:
    // 0x3397ac: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x3397acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_3397b0:
    // 0x3397b0: 0xafd70638  sw          $s7, 0x638($fp)
    ctx->pc = 0x3397b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1592), GPR_U32(ctx, 23));
label_3397b4:
    // 0x3397b4: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x3397b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_3397b8:
    // 0x3397b8: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x3397b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_3397bc:
    // 0x3397bc: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x3397bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_3397c0:
    // 0x3397c0: 0xa7c0064c  sh          $zero, 0x64C($fp)
    ctx->pc = 0x3397c0u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1612), (uint16_t)GPR_U32(ctx, 0));
label_3397c4:
    // 0x3397c4: 0xc0cebdc  jal         func_33AF70
label_3397c8:
    if (ctx->pc == 0x3397C8u) {
        ctx->pc = 0x3397C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3397C4u;
        // 0x3397c8: 0xa7c0064e  sh          $zero, 0x64E($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1614), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3397CCu;
        goto label_3397cc;
    }
    ctx->pc = 0x3397C4u;
    SET_GPR_U32(ctx, 31, 0x3397CCu);
    ctx->pc = 0x3397C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3397C4u;
    // 0x3397c8: 0xa7c0064e  sh          $zero, 0x64E($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1614), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x3397C4u, 0x3397CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3397CCu;
label_3397cc:
    // 0x3397cc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x3397ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3397d0:
    // 0x3397d0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3397d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3397d4:
    // 0x3397d4: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x3397d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_3397d8:
    // 0x3397d8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x3397d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_3397dc:
    // 0x3397dc: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x3397dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_3397e0:
    // 0x3397e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3397e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3397e4:
    // 0x3397e4: 0xa7c006a4  sh          $zero, 0x6A4($fp)
    ctx->pc = 0x3397e4u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1700), (uint16_t)GPR_U32(ctx, 0));
label_3397e8:
    // 0x3397e8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3397e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3397ec:
    // 0x3397ec: 0xa7c006a6  sh          $zero, 0x6A6($fp)
    ctx->pc = 0x3397ecu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1702), (uint16_t)GPR_U32(ctx, 0));
label_3397f0:
    // 0x3397f0: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x3397f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_3397f4:
    // 0x3397f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3397f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3397f8:
    // 0x3397f8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x3397f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_3397fc:
    // 0x3397fc: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x3397fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
label_339800:
    // 0x339800: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x339800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_339804:
    // 0x339804: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x339804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_339808:
    // 0x339808: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x339808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
label_33980c:
    // 0x33980c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33980cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339810:
    // 0x339810: 0xafd706a8  sw          $s7, 0x6A8($fp)
    ctx->pc = 0x339810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1704), GPR_U32(ctx, 23));
label_339814:
    // 0x339814: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339818:
    // 0x339818: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x339818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33981c:
    // 0x33981c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33981cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_339820:
    // 0x339820: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x339820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_339824:
    // 0x339824: 0xa7c006bc  sh          $zero, 0x6BC($fp)
    ctx->pc = 0x339824u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1724), (uint16_t)GPR_U32(ctx, 0));
label_339828:
    // 0x339828: 0xc0cebdc  jal         func_33AF70
label_33982c:
    if (ctx->pc == 0x33982Cu) {
        ctx->pc = 0x33982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339828u;
        // 0x33982c: 0xa7c006be  sh          $zero, 0x6BE($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1726), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339830u;
        goto label_339830;
    }
    ctx->pc = 0x339828u;
    SET_GPR_U32(ctx, 31, 0x339830u);
    ctx->pc = 0x33982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339828u;
    // 0x33982c: 0xa7c006be  sh          $zero, 0x6BE($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1726), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339828u, 0x339830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339830u;
label_339830:
    // 0x339830: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339834:
    // 0x339834: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x339834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_339838:
    // 0x339838: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x339838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_33983c:
    // 0x33983c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x33983cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_339840:
    // 0x339840: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x339840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_339844:
    // 0x339844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339848:
    // 0x339848: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x339848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_33984c:
    // 0x33984c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x33984cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_339850:
    // 0x339850: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x339850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_339854:
    // 0x339854: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x339854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_339858:
    // 0x339858: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x339858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_33985c:
    // 0x33985c: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x33985cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_339860:
    // 0x339860: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x339860u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_339864:
    // 0x339864: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339868:
    // 0x339868: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x339868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_33986c:
    // 0x33986c: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x33986cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_339870:
    // 0x339870: 0xafd706e4  sw          $s7, 0x6E4($fp)
    ctx->pc = 0x339870u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1764), GPR_U32(ctx, 23));
label_339874:
    // 0x339874: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x339874u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_339878:
    // 0x339878: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x339878u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_33987c:
    // 0x33987c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x33987cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_339880:
    // 0x339880: 0xa7c006f8  sh          $zero, 0x6F8($fp)
    ctx->pc = 0x339880u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1784), (uint16_t)GPR_U32(ctx, 0));
label_339884:
    // 0x339884: 0xc0cebdc  jal         func_33AF70
label_339888:
    if (ctx->pc == 0x339888u) {
        ctx->pc = 0x339888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339884u;
        // 0x339888: 0xa7c006fa  sh          $zero, 0x6FA($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1786), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33988Cu;
        goto label_33988c;
    }
    ctx->pc = 0x339884u;
    SET_GPR_U32(ctx, 31, 0x33988Cu);
    ctx->pc = 0x339888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339884u;
    // 0x339888: 0xa7c006fa  sh          $zero, 0x6FA($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1786), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339884u, 0x33988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33988Cu;
label_33988c:
    // 0x33988c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x33988cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_339890:
    // 0x339890: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339894:
    // 0x339894: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339898:
    // 0x339898: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_33989c:
    // 0x33989c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x33989cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_3398a0:
    // 0x3398a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3398a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3398a4:
    // 0x3398a4: 0xc1eb53a  jal         func_7AD4E8
label_3398a8:
    if (ctx->pc == 0x3398A8u) {
        ctx->pc = 0x3398A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3398A4u;
        // 0x3398a8: 0x27c40708  addiu       $a0, $fp, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3398ACu;
        goto label_3398ac;
    }
    ctx->pc = 0x3398A4u;
    SET_GPR_U32(ctx, 31, 0x3398ACu);
    ctx->pc = 0x3398A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398A4u;
    // 0x3398a8: 0x27c40708  addiu       $a0, $fp, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3398A4u, 0x3398ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3398ACu;
label_3398ac:
    // 0x3398ac: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x3398acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3398b0:
    // 0x3398b0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3398b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3398b4:
    // 0x3398b4: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x3398b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_3398b8:
    // 0x3398b8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x3398b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3398bc:
    // 0x3398bc: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x3398bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_3398c0:
    // 0x3398c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3398c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3398c4:
    // 0x3398c4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x3398c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_3398c8:
    // 0x3398c8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3398c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3398cc:
    // 0x3398cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3398ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3398d0:
    // 0x3398d0: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3398d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3398d4:
    // 0x3398d4: 0xafd7072c  sw          $s7, 0x72C($fp)
    ctx->pc = 0x3398d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1836), GPR_U32(ctx, 23));
label_3398d8:
    // 0x3398d8: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x3398d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_3398dc:
    // 0x3398dc: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x3398dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_3398e0:
    // 0x3398e0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x3398e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_3398e4:
    // 0x3398e4: 0xa7c00740  sh          $zero, 0x740($fp)
    ctx->pc = 0x3398e4u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1856), (uint16_t)GPR_U32(ctx, 0));
label_3398e8:
    // 0x3398e8: 0xc0cebdc  jal         func_33AF70
label_3398ec:
    if (ctx->pc == 0x3398ECu) {
        ctx->pc = 0x3398ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3398E8u;
        // 0x3398ec: 0xa7c00742  sh          $zero, 0x742($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1858), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3398F0u;
        goto label_3398f0;
    }
    ctx->pc = 0x3398E8u;
    SET_GPR_U32(ctx, 31, 0x3398F0u);
    ctx->pc = 0x3398ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398E8u;
    // 0x3398ec: 0xa7c00742  sh          $zero, 0x742($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1858), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x3398E8u, 0x3398F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3398F0u;
label_3398f0:
    // 0x3398f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3398f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3398f4:
    // 0x3398f4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3398f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3398f8:
    // 0x3398f8: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x3398f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_3398fc:
    // 0x3398fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3398fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339900:
    // 0x339900: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339904:
    // 0x339904: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339908:
    // 0x339908: 0xc1eb53a  jal         func_7AD4E8
label_33990c:
    if (ctx->pc == 0x33990Cu) {
        ctx->pc = 0x33990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339908u;
        // 0x33990c: 0x27c40750  addiu       $a0, $fp, 0x750 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339910u;
        goto label_339910;
    }
    ctx->pc = 0x339908u;
    SET_GPR_U32(ctx, 31, 0x339910u);
    ctx->pc = 0x33990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339908u;
    // 0x33990c: 0x27c40750  addiu       $a0, $fp, 0x750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339908u, 0x339910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339910u;
label_339910:
    // 0x339910: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x339910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_339914:
    // 0x339914: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x339914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_339918:
    // 0x339918: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_33991c:
    // 0x33991c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x33991cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339920:
    // 0x339920: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x339920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_339924:
    // 0x339924: 0x2484daa0  addiu       $a0, $a0, -0x2560
    ctx->pc = 0x339924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957728));
label_339928:
    // 0x339928: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x339928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
label_33992c:
    // 0x33992c: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x33992cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_339930:
    // 0x339930: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x339930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_339934:
    // 0x339934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339938:
    // 0x339938: 0xafd70774  sw          $s7, 0x774($fp)
    ctx->pc = 0x339938u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1908), GPR_U32(ctx, 23));
label_33993c:
    // 0x33993c: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x33993cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_339940:
    // 0x339940: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339944:
    // 0x339944: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x339944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_339948:
    // 0x339948: 0xa7c00788  sh          $zero, 0x788($fp)
    ctx->pc = 0x339948u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 1928), (uint16_t)GPR_U32(ctx, 0));
label_33994c:
    // 0x33994c: 0xc0cebdc  jal         func_33AF70
label_339950:
    if (ctx->pc == 0x339950u) {
        ctx->pc = 0x339950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33994Cu;
        // 0x339950: 0xa7c0078a  sh          $zero, 0x78A($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 1930), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339954u;
        goto label_339954;
    }
    ctx->pc = 0x33994Cu;
    SET_GPR_U32(ctx, 31, 0x339954u);
    ctx->pc = 0x339950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33994Cu;
    // 0x339950: 0xa7c0078a  sh          $zero, 0x78A($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 1930), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x33994Cu, 0x339954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339954u;
label_339954:
    // 0x339954: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x339954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_339958:
    // 0x339958: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33995c:
    // 0x33995c: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x33995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_339960:
    // 0x339960: 0x27c40798  addiu       $a0, $fp, 0x798
    ctx->pc = 0x339960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1944));
label_339964:
    // 0x339964: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339964u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339968:
    // 0x339968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33996c:
    // 0x33996c: 0xc1eb53a  jal         func_7AD4E8
label_339970:
    if (ctx->pc == 0x339970u) {
        ctx->pc = 0x339970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33996Cu;
        // 0x339970: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339974u;
        goto label_339974;
    }
    ctx->pc = 0x33996Cu;
    SET_GPR_U32(ctx, 31, 0x339974u);
    ctx->pc = 0x339970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33996Cu;
    // 0x339970: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33996Cu, 0x339974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339974u;
label_339974:
    // 0x339974: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339978:
    // 0x339978: 0x27c407bc  addiu       $a0, $fp, 0x7BC
    ctx->pc = 0x339978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1980));
label_33997c:
    // 0x33997c: 0xc1eb53a  jal         func_7AD4E8
label_339980:
    if (ctx->pc == 0x339980u) {
        ctx->pc = 0x339980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33997Cu;
        // 0x339980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339984u;
        goto label_339984;
    }
    ctx->pc = 0x33997Cu;
    SET_GPR_U32(ctx, 31, 0x339984u);
    ctx->pc = 0x339980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33997Cu;
    // 0x339980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33997Cu, 0x339984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339984u;
label_339984:
    // 0x339984: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x339984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_339988:
    // 0x339988: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x339988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33998c:
    // 0x33998c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x33998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_339990:
    // 0x339990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339994:
    // 0x339994: 0xac86006c  sw          $a2, 0x6C($a0)
    ctx->pc = 0x339994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 6));
label_339998:
    // 0x339998: 0xac800074  sw          $zero, 0x74($a0)
    ctx->pc = 0x339998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 0));
label_33999c:
    // 0x33999c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x33999cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_3399a0:
    // 0x3399a0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x3399a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3399a4:
    // 0x3399a4: 0xac600070  sw          $zero, 0x70($v1)
    ctx->pc = 0x3399a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 0));
label_3399a8:
    // 0x3399a8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3399a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3399ac:
    // 0x3399ac: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x3399acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_3399b0:
    // 0x3399b0: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x3399b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_3399b4:
    // 0x3399b4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x3399b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_3399b8:
    // 0x3399b8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3399b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3399bc:
    // 0x3399bc: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x3399bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_3399c0:
    // 0x3399c0: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x3399c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_3399c4:
    // 0x3399c4: 0xafd707ec  sw          $s7, 0x7EC($fp)
    ctx->pc = 0x3399c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2028), GPR_U32(ctx, 23));
label_3399c8:
    // 0x3399c8: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x3399c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_3399cc:
    // 0x3399cc: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x3399ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_3399d0:
    // 0x3399d0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x3399d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_3399d4:
    // 0x3399d4: 0xa7c00800  sh          $zero, 0x800($fp)
    ctx->pc = 0x3399d4u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2048), (uint16_t)GPR_U32(ctx, 0));
label_3399d8:
    // 0x3399d8: 0xc0cebdc  jal         func_33AF70
label_3399dc:
    if (ctx->pc == 0x3399DCu) {
        ctx->pc = 0x3399DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3399D8u;
        // 0x3399dc: 0xa7c00802  sh          $zero, 0x802($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2050), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3399E0u;
        goto label_3399e0;
    }
    ctx->pc = 0x3399D8u;
    SET_GPR_U32(ctx, 31, 0x3399E0u);
    ctx->pc = 0x3399DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3399D8u;
    // 0x3399dc: 0xa7c00802  sh          $zero, 0x802($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2050), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x3399D8u, 0x3399E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3399E0u;
label_3399e0:
    // 0x3399e0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x3399e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_3399e4:
    // 0x3399e4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3399e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3399e8:
    // 0x3399e8: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x3399e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_3399ec:
    // 0x3399ec: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x3399ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_3399f0:
    // 0x3399f0: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x3399f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_3399f4:
    // 0x3399f4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3399f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3399f8:
    // 0x3399f8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x3399f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_3399fc:
    // 0x3399fc: 0x2463daa0  addiu       $v1, $v1, -0x2560
    ctx->pc = 0x3399fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957728));
label_339a00:
    // 0x339a00: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x339a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_339a04:
    // 0x339a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339a08:
    // 0x339a08: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x339a08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_339a0c:
    // 0x339a0c: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x339a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_339a10:
    // 0x339a10: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339a14:
    // 0x339a14: 0xafd70814  sw          $s7, 0x814($fp)
    ctx->pc = 0x339a14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2068), GPR_U32(ctx, 23));
label_339a18:
    // 0x339a18: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x339a18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_339a1c:
    // 0x339a1c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339a20:
    // 0x339a20: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x339a20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_339a24:
    // 0x339a24: 0xa7c00828  sh          $zero, 0x828($fp)
    ctx->pc = 0x339a24u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2088), (uint16_t)GPR_U32(ctx, 0));
label_339a28:
    // 0x339a28: 0xc0cebdc  jal         func_33AF70
label_339a2c:
    if (ctx->pc == 0x339A2Cu) {
        ctx->pc = 0x339A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A28u;
        // 0x339a2c: 0xa7c0082a  sh          $zero, 0x82A($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2090), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339A30u;
        goto label_339a30;
    }
    ctx->pc = 0x339A28u;
    SET_GPR_U32(ctx, 31, 0x339A30u);
    ctx->pc = 0x339A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A28u;
    // 0x339a2c: 0xa7c0082a  sh          $zero, 0x82A($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2090), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339A28u, 0x339A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A30u;
label_339a30:
    // 0x339a30: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x339a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_339a34:
    // 0x339a34: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339a34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339a38:
    // 0x339a38: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_339a3c:
    // 0x339a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339a40:
    // 0x339a40: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339a44:
    // 0x339a44: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x339a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_339a48:
    // 0x339a48: 0xc1eb53a  jal         func_7AD4E8
label_339a4c:
    if (ctx->pc == 0x339A4Cu) {
        ctx->pc = 0x339A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A48u;
        // 0x339a4c: 0x27c40838  addiu       $a0, $fp, 0x838 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339A50u;
        goto label_339a50;
    }
    ctx->pc = 0x339A48u;
    SET_GPR_U32(ctx, 31, 0x339A50u);
    ctx->pc = 0x339A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A48u;
    // 0x339a4c: 0x27c40838  addiu       $a0, $fp, 0x838 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339A48u, 0x339A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A50u;
label_339a50:
    // 0x339a50: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x339a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_339a54:
    // 0x339a54: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339a54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339a58:
    // 0x339a58: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339a5c:
    // 0x339a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339a60:
    // 0x339a60: 0xac400074  sw          $zero, 0x74($v0)
    ctx->pc = 0x339a60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
label_339a64:
    // 0x339a64: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x339a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_339a68:
    // 0x339a68: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x339a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_339a6c:
    // 0x339a6c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x339a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_339a70:
    // 0x339a70: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339a74:
    // 0x339a74: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x339a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_339a78:
    // 0x339a78: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339a7c:
    // 0x339a7c: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x339a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_339a80:
    // 0x339a80: 0xafd7088c  sw          $s7, 0x88C($fp)
    ctx->pc = 0x339a80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2188), GPR_U32(ctx, 23));
label_339a84:
    // 0x339a84: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x339a84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_339a88:
    // 0x339a88: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x339a88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_339a8c:
    // 0x339a8c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x339a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_339a90:
    // 0x339a90: 0xa7c008a0  sh          $zero, 0x8A0($fp)
    ctx->pc = 0x339a90u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2208), (uint16_t)GPR_U32(ctx, 0));
label_339a94:
    // 0x339a94: 0xc0cebdc  jal         func_33AF70
label_339a98:
    if (ctx->pc == 0x339A98u) {
        ctx->pc = 0x339A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A94u;
        // 0x339a98: 0xa7c008a2  sh          $zero, 0x8A2($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2210), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339A9Cu;
        goto label_339a9c;
    }
    ctx->pc = 0x339A94u;
    SET_GPR_U32(ctx, 31, 0x339A9Cu);
    ctx->pc = 0x339A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A94u;
    // 0x339a98: 0xa7c008a2  sh          $zero, 0x8A2($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2210), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339A94u, 0x339A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A9Cu;
label_339a9c:
    // 0x339a9c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x339a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_339aa0:
    // 0x339aa0: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339aa4:
    // 0x339aa4: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339aa8:
    // 0x339aa8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x339aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_339aac:
    // 0x339aac: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339aacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339ab0:
    // 0x339ab0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339ab4:
    // 0x339ab4: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x339ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_339ab8:
    // 0x339ab8: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339abc:
    // 0x339abc: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x339abcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_339ac0:
    // 0x339ac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_339ac4:
    // 0x339ac4: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x339ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
label_339ac8:
    // 0x339ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339acc:
    // 0x339acc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x339accu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_339ad0:
    // 0x339ad0: 0xae260010  sw          $a2, 0x10($s1)
    ctx->pc = 0x339ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 6));
label_339ad4:
    // 0x339ad4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339ad8:
    // 0x339ad8: 0xafd708bc  sw          $s7, 0x8BC($fp)
    ctx->pc = 0x339ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2236), GPR_U32(ctx, 23));
label_339adc:
    // 0x339adc: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339ae0:
    // 0x339ae0: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x339ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_339ae4:
    // 0x339ae4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x339ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_339ae8:
    // 0x339ae8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x339ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_339aec:
    // 0x339aec: 0xa7c008d0  sh          $zero, 0x8D0($fp)
    ctx->pc = 0x339aecu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2256), (uint16_t)GPR_U32(ctx, 0));
label_339af0:
    // 0x339af0: 0xc0cebdc  jal         func_33AF70
label_339af4:
    if (ctx->pc == 0x339AF4u) {
        ctx->pc = 0x339AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339AF0u;
        // 0x339af4: 0xa7c008d2  sh          $zero, 0x8D2($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2258), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339AF8u;
        goto label_339af8;
    }
    ctx->pc = 0x339AF0u;
    SET_GPR_U32(ctx, 31, 0x339AF8u);
    ctx->pc = 0x339AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339AF0u;
    // 0x339af4: 0xa7c008d2  sh          $zero, 0x8D2($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2258), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339AF0u, 0x339AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339AF8u;
label_339af8:
    // 0x339af8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339afc:
    // 0x339afc: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x339afcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_339b00:
    // 0x339b00: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x339b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_339b04:
    // 0x339b04: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x339b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_339b08:
    // 0x339b08: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x339b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_339b0c:
    // 0x339b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339b10:
    // 0x339b10: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x339b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_339b14:
    // 0x339b14: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x339b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_339b18:
    // 0x339b18: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x339b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_339b1c:
    // 0x339b1c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x339b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_339b20:
    // 0x339b20: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x339b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_339b24:
    // 0x339b24: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x339b24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_339b28:
    // 0x339b28: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339b2c:
    // 0x339b2c: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x339b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_339b30:
    // 0x339b30: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x339b30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_339b34:
    // 0x339b34: 0xafd708f0  sw          $s7, 0x8F0($fp)
    ctx->pc = 0x339b34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2288), GPR_U32(ctx, 23));
label_339b38:
    // 0x339b38: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x339b38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_339b3c:
    // 0x339b3c: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x339b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_339b40:
    // 0x339b40: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x339b40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_339b44:
    // 0x339b44: 0xa7c00904  sh          $zero, 0x904($fp)
    ctx->pc = 0x339b44u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2308), (uint16_t)GPR_U32(ctx, 0));
label_339b48:
    // 0x339b48: 0xc0cebdc  jal         func_33AF70
label_339b4c:
    if (ctx->pc == 0x339B4Cu) {
        ctx->pc = 0x339B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339B48u;
        // 0x339b4c: 0xa7c00906  sh          $zero, 0x906($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2310), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339B50u;
        goto label_339b50;
    }
    ctx->pc = 0x339B48u;
    SET_GPR_U32(ctx, 31, 0x339B50u);
    ctx->pc = 0x339B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339B48u;
    // 0x339b4c: 0xa7c00906  sh          $zero, 0x906($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2310), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339B48u, 0x339B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339B50u;
label_339b50:
    // 0x339b50: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x339b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_339b54:
    // 0x339b54: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339b58:
    // 0x339b58: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339b5c:
    // 0x339b5c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x339b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_339b60:
    // 0x339b60: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x339b60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_339b64:
    // 0x339b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339b68:
    // 0x339b68: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339b68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339b6c:
    // 0x339b6c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x339b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_339b70:
    // 0x339b70: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x339b70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_339b74:
    // 0x339b74: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x339b74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
label_339b78:
    // 0x339b78: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x339b78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_339b7c:
    // 0x339b7c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339b80:
    // 0x339b80: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x339b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_339b84:
    // 0x339b84: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x339b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_339b88:
    // 0x339b88: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x339b88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_339b8c:
    // 0x339b8c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339b90:
    // 0x339b90: 0x2442daa0  addiu       $v0, $v0, -0x2560
    ctx->pc = 0x339b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
label_339b94:
    // 0x339b94: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x339b94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_339b98:
    // 0x339b98: 0xafd70924  sw          $s7, 0x924($fp)
    ctx->pc = 0x339b98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2340), GPR_U32(ctx, 23));
label_339b9c:
    // 0x339b9c: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x339b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_339ba0:
    // 0x339ba0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x339ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_339ba4:
    // 0x339ba4: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x339ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_339ba8:
    // 0x339ba8: 0xa7c00938  sh          $zero, 0x938($fp)
    ctx->pc = 0x339ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2360), (uint16_t)GPR_U32(ctx, 0));
label_339bac:
    // 0x339bac: 0xc0cebdc  jal         func_33AF70
label_339bb0:
    if (ctx->pc == 0x339BB0u) {
        ctx->pc = 0x339BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339BACu;
        // 0x339bb0: 0xa7c0093a  sh          $zero, 0x93A($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2362), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339BB4u;
        goto label_339bb4;
    }
    ctx->pc = 0x339BACu;
    SET_GPR_U32(ctx, 31, 0x339BB4u);
    ctx->pc = 0x339BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339BACu;
    // 0x339bb0: 0xa7c0093a  sh          $zero, 0x93A($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2362), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339BACu, 0x339BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339BB4u;
label_339bb4:
    // 0x339bb4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x339bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_339bb8:
    // 0x339bb8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339bbc:
    // 0x339bbc: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_339bc0:
    // 0x339bc0: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x339bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_339bc4:
    // 0x339bc4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339bc8:
    // 0x339bc8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339bcc:
    // 0x339bcc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x339bccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_339bd0:
    // 0x339bd0: 0x2463daa0  addiu       $v1, $v1, -0x2560
    ctx->pc = 0x339bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957728));
label_339bd4:
    // 0x339bd4: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x339bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_339bd8:
    // 0x339bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339bdc:
    // 0x339bdc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x339bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_339be0:
    // 0x339be0: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x339be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_339be4:
    // 0x339be4: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339be4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339be8:
    // 0x339be8: 0xafd7094c  sw          $s7, 0x94C($fp)
    ctx->pc = 0x339be8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2380), GPR_U32(ctx, 23));
label_339bec:
    // 0x339bec: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x339becu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_339bf0:
    // 0x339bf0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339bf4:
    // 0x339bf4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x339bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_339bf8:
    // 0x339bf8: 0xa7c00960  sh          $zero, 0x960($fp)
    ctx->pc = 0x339bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2400), (uint16_t)GPR_U32(ctx, 0));
label_339bfc:
    // 0x339bfc: 0xc0cebdc  jal         func_33AF70
label_339c00:
    if (ctx->pc == 0x339C00u) {
        ctx->pc = 0x339C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339BFCu;
        // 0x339c00: 0xa7c00962  sh          $zero, 0x962($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2402), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339C04u;
        goto label_339c04;
    }
    ctx->pc = 0x339BFCu;
    SET_GPR_U32(ctx, 31, 0x339C04u);
    ctx->pc = 0x339C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339BFCu;
    // 0x339c00: 0xa7c00962  sh          $zero, 0x962($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2402), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339BFCu, 0x339C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C04u;
label_339c04:
    // 0x339c04: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x339c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_339c08:
    // 0x339c08: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339c08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339c0c:
    // 0x339c0c: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_339c10:
    // 0x339c10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339c14:
    // 0x339c14: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339c14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339c18:
    // 0x339c18: 0x27c40970  addiu       $a0, $fp, 0x970
    ctx->pc = 0x339c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2416));
label_339c1c:
    // 0x339c1c: 0xc1eb53a  jal         func_7AD4E8
label_339c20:
    if (ctx->pc == 0x339C20u) {
        ctx->pc = 0x339C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C1Cu;
        // 0x339c20: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339C24u;
        goto label_339c24;
    }
    ctx->pc = 0x339C1Cu;
    SET_GPR_U32(ctx, 31, 0x339C24u);
    ctx->pc = 0x339C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C1Cu;
    // 0x339c20: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339C1Cu, 0x339C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C24u;
label_339c24:
    // 0x339c24: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339c28:
    // 0x339c28: 0x27c40994  addiu       $a0, $fp, 0x994
    ctx->pc = 0x339c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2452));
label_339c2c:
    // 0x339c2c: 0xc1eb53a  jal         func_7AD4E8
label_339c30:
    if (ctx->pc == 0x339C30u) {
        ctx->pc = 0x339C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C2Cu;
        // 0x339c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339C34u;
        goto label_339c34;
    }
    ctx->pc = 0x339C2Cu;
    SET_GPR_U32(ctx, 31, 0x339C34u);
    ctx->pc = 0x339C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C2Cu;
    // 0x339c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339C2Cu, 0x339C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C34u;
label_339c34:
    // 0x339c34: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x339c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_339c38:
    // 0x339c38: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339c38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339c3c:
    // 0x339c3c: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339c40:
    // 0x339c40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339c44:
    // 0x339c44: 0xac40006c  sw          $zero, 0x6C($v0)
    ctx->pc = 0x339c44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 0));
label_339c48:
    // 0x339c48: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x339c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_339c4c:
    // 0x339c4c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x339c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_339c50:
    // 0x339c50: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x339c50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_339c54:
    // 0x339c54: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339c58:
    // 0x339c58: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x339c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_339c5c:
    // 0x339c5c: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339c60:
    // 0x339c60: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x339c60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_339c64:
    // 0x339c64: 0xafd709bc  sw          $s7, 0x9BC($fp)
    ctx->pc = 0x339c64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2492), GPR_U32(ctx, 23));
label_339c68:
    // 0x339c68: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x339c68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_339c6c:
    // 0x339c6c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x339c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_339c70:
    // 0x339c70: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x339c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_339c74:
    // 0x339c74: 0xa7c009d0  sh          $zero, 0x9D0($fp)
    ctx->pc = 0x339c74u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2512), (uint16_t)GPR_U32(ctx, 0));
label_339c78:
    // 0x339c78: 0xc0cebdc  jal         func_33AF70
label_339c7c:
    if (ctx->pc == 0x339C7Cu) {
        ctx->pc = 0x339C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C78u;
        // 0x339c7c: 0xa7c009d2  sh          $zero, 0x9D2($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2514), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339C80u;
        goto label_339c80;
    }
    ctx->pc = 0x339C78u;
    SET_GPR_U32(ctx, 31, 0x339C80u);
    ctx->pc = 0x339C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C78u;
    // 0x339c7c: 0xa7c009d2  sh          $zero, 0x9D2($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2514), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339C78u, 0x339C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339C80u;
label_339c80:
    // 0x339c80: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x339c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_339c84:
    // 0x339c84: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339c88:
    // 0x339c88: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339c8c:
    // 0x339c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339c90:
    // 0x339c90: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339c90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339c94:
    // 0x339c94: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339c98:
    // 0x339c98: 0xc1eb53a  jal         func_7AD4E8
label_339c9c:
    if (ctx->pc == 0x339C9Cu) {
        ctx->pc = 0x339C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339C98u;
        // 0x339c9c: 0x27c409e0  addiu       $a0, $fp, 0x9E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339CA0u;
        goto label_339ca0;
    }
    ctx->pc = 0x339C98u;
    SET_GPR_U32(ctx, 31, 0x339CA0u);
    ctx->pc = 0x339C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339C98u;
    // 0x339c9c: 0x27c409e0  addiu       $a0, $fp, 0x9E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339C98u, 0x339CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CA0u;
label_339ca0:
    // 0x339ca0: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339ca4:
    // 0x339ca4: 0x27c40a04  addiu       $a0, $fp, 0xA04
    ctx->pc = 0x339ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2564));
label_339ca8:
    // 0x339ca8: 0xc1eb53a  jal         func_7AD4E8
label_339cac:
    if (ctx->pc == 0x339CACu) {
        ctx->pc = 0x339CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339CA8u;
        // 0x339cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339CB0u;
        goto label_339cb0;
    }
    ctx->pc = 0x339CA8u;
    SET_GPR_U32(ctx, 31, 0x339CB0u);
    ctx->pc = 0x339CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CA8u;
    // 0x339cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339CA8u, 0x339CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339CB0u;
label_339cb0:
    // 0x339cb0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x339cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_339cb4:
    // 0x339cb4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x339cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_339cb8:
    // 0x339cb8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339cbc:
    // 0x339cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339cc0:
    // 0x339cc0: 0xacc000bc  sw          $zero, 0xBC($a2)
    ctx->pc = 0x339cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 188), GPR_U32(ctx, 0));
label_339cc4:
    // 0x339cc4: 0x2463daa0  addiu       $v1, $v1, -0x2560
    ctx->pc = 0x339cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957728));
label_339cc8:
    // 0x339cc8: 0xacc000b8  sw          $zero, 0xB8($a2)
    ctx->pc = 0x339cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 184), GPR_U32(ctx, 0));
label_339ccc:
    // 0x339ccc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339cccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339cd0:
    // 0x339cd0: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x339cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_339cd4:
    // 0x339cd4: 0x24c6da40  addiu       $a2, $a2, -0x25C0
    ctx->pc = 0x339cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957632));
label_339cd8:
    // 0x339cd8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x339cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_339cdc:
    // 0x339cdc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x339cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_339ce0:
    // 0x339ce0: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339ce4:
    // 0x339ce4: 0xafd70a7c  sw          $s7, 0xA7C($fp)
    ctx->pc = 0x339ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2684), GPR_U32(ctx, 23));
label_339ce8:
    // 0x339ce8: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x339ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_339cec:
    // 0x339cec: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339cecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339cf0:
    // 0x339cf0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x339cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_339cf4:
    // 0x339cf4: 0xa7c00a90  sh          $zero, 0xA90($fp)
    ctx->pc = 0x339cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2704), (uint16_t)GPR_U32(ctx, 0));
label_339cf8:
    // 0x339cf8: 0xc0cebdc  jal         func_33AF70
label_339cfc:
    if (ctx->pc == 0x339CFCu) {
        ctx->pc = 0x339CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339CF8u;
        // 0x339cfc: 0xa7c00a92  sh          $zero, 0xA92($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2706), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339D00u;
        goto label_339d00;
    }
    ctx->pc = 0x339CF8u;
    SET_GPR_U32(ctx, 31, 0x339D00u);
    ctx->pc = 0x339CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339CF8u;
    // 0x339cfc: 0xa7c00a92  sh          $zero, 0xA92($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2706), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339CF8u, 0x339D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D00u;
label_339d00:
    // 0x339d00: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x339d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_339d04:
    // 0x339d04: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339d08:
    // 0x339d08: 0x2463da40  addiu       $v1, $v1, -0x25C0
    ctx->pc = 0x339d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957632));
label_339d0c:
    // 0x339d0c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339d10:
    // 0x339d10: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339d10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339d14:
    // 0x339d14: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339d18:
    // 0x339d18: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x339d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_339d1c:
    // 0x339d1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339d20:
    // 0x339d20: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x339d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_339d24:
    // 0x339d24: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x339d24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_339d28:
    // 0x339d28: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x339d28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_339d2c:
    // 0x339d2c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x339d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_339d30:
    // 0x339d30: 0xafd70aa0  sw          $s7, 0xAA0($fp)
    ctx->pc = 0x339d30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2720), GPR_U32(ctx, 23));
label_339d34:
    // 0x339d34: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x339d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_339d38:
    // 0x339d38: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x339d38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_339d3c:
    // 0x339d3c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339d40:
    // 0x339d40: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x339d40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_339d44:
    // 0x339d44: 0xa7c00ab4  sh          $zero, 0xAB4($fp)
    ctx->pc = 0x339d44u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2740), (uint16_t)GPR_U32(ctx, 0));
label_339d48:
    // 0x339d48: 0xc0cebdc  jal         func_33AF70
label_339d4c:
    if (ctx->pc == 0x339D4Cu) {
        ctx->pc = 0x339D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339D48u;
        // 0x339d4c: 0xa7c00ab6  sh          $zero, 0xAB6($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2742), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339D50u;
        goto label_339d50;
    }
    ctx->pc = 0x339D48u;
    SET_GPR_U32(ctx, 31, 0x339D50u);
    ctx->pc = 0x339D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D48u;
    // 0x339d4c: 0xa7c00ab6  sh          $zero, 0xAB6($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339D48u, 0x339D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D50u;
label_339d50:
    // 0x339d50: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x339d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_339d54:
    // 0x339d54: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339d54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339d58:
    // 0x339d58: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339d5c:
    // 0x339d5c: 0x27c20ac4  addiu       $v0, $fp, 0xAC4
    ctx->pc = 0x339d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 2756));
label_339d60:
    // 0x339d60: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339d60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339d64:
    // 0x339d64: 0xafc00ac4  sw          $zero, 0xAC4($fp)
    ctx->pc = 0x339d64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2756), GPR_U32(ctx, 0));
label_339d68:
    // 0x339d68: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x339d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_339d6c:
    // 0x339d6c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x339d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_339d70:
    // 0x339d70: 0xc0cebe6  jal         func_33AF98
label_339d74:
    if (ctx->pc == 0x339D74u) {
        ctx->pc = 0x339D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339D70u;
        // 0x339d74: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339D78u;
        goto label_339d78;
    }
    ctx->pc = 0x339D70u;
    SET_GPR_U32(ctx, 31, 0x339D78u);
    ctx->pc = 0x339D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339D70u;
    // 0x339d74: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF98u, 0x339D70u, 0x339D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339D78u;
label_339d78:
    // 0x339d78: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x339d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_339d7c:
    // 0x339d7c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339d80:
    // 0x339d80: 0x2463daa0  addiu       $v1, $v1, -0x2560
    ctx->pc = 0x339d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957728));
label_339d84:
    // 0x339d84: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x339d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_339d88:
    // 0x339d88: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x339d88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_339d8c:
    // 0x339d8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339d90:
    // 0x339d90: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x339d90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_339d94:
    // 0x339d94: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339d98:
    // 0x339d98: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x339d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_339d9c:
    // 0x339d9c: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339da0:
    // 0x339da0: 0xafd70afc  sw          $s7, 0xAFC($fp)
    ctx->pc = 0x339da0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2812), GPR_U32(ctx, 23));
label_339da4:
    // 0x339da4: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x339da4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
label_339da8:
    // 0x339da8: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x339da8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
label_339dac:
    // 0x339dac: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x339dacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_339db0:
    // 0x339db0: 0xa7c00b10  sh          $zero, 0xB10($fp)
    ctx->pc = 0x339db0u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2832), (uint16_t)GPR_U32(ctx, 0));
label_339db4:
    // 0x339db4: 0xc0cebdc  jal         func_33AF70
label_339db8:
    if (ctx->pc == 0x339DB8u) {
        ctx->pc = 0x339DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DB4u;
        // 0x339db8: 0xa7c00b12  sh          $zero, 0xB12($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2834), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339DBCu;
        goto label_339dbc;
    }
    ctx->pc = 0x339DB4u;
    SET_GPR_U32(ctx, 31, 0x339DBCu);
    ctx->pc = 0x339DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DB4u;
    // 0x339db8: 0xa7c00b12  sh          $zero, 0xB12($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2834), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339DB4u, 0x339DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DBCu;
label_339dbc:
    // 0x339dbc: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x339dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_339dc0:
    // 0x339dc0: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339dc4:
    // 0x339dc4: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339dc8:
    // 0x339dc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339dcc:
    // 0x339dcc: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339dccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339dd0:
    // 0x339dd0: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339dd4:
    // 0x339dd4: 0xc1eb53a  jal         func_7AD4E8
label_339dd8:
    if (ctx->pc == 0x339DD8u) {
        ctx->pc = 0x339DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DD4u;
        // 0x339dd8: 0x27c40b20  addiu       $a0, $fp, 0xB20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339DDCu;
        goto label_339ddc;
    }
    ctx->pc = 0x339DD4u;
    SET_GPR_U32(ctx, 31, 0x339DDCu);
    ctx->pc = 0x339DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DD4u;
    // 0x339dd8: 0x27c40b20  addiu       $a0, $fp, 0xB20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339DD4u, 0x339DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DDCu;
label_339ddc:
    // 0x339ddc: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339de0:
    // 0x339de0: 0x27c40b44  addiu       $a0, $fp, 0xB44
    ctx->pc = 0x339de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2884));
label_339de4:
    // 0x339de4: 0xc1eb53a  jal         func_7AD4E8
label_339de8:
    if (ctx->pc == 0x339DE8u) {
        ctx->pc = 0x339DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DE4u;
        // 0x339de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339DECu;
        goto label_339dec;
    }
    ctx->pc = 0x339DE4u;
    SET_GPR_U32(ctx, 31, 0x339DECu);
    ctx->pc = 0x339DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339DE4u;
    // 0x339de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339DE4u, 0x339DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339DECu;
label_339dec:
    // 0x339dec: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x339decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_339df0:
    // 0x339df0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x339df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_339df4:
    // 0x339df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339df8:
    // 0x339df8: 0xacc00078  sw          $zero, 0x78($a2)
    ctx->pc = 0x339df8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 120), GPR_U32(ctx, 0));
label_339dfc:
    // 0x339dfc: 0xacc0006c  sw          $zero, 0x6C($a2)
    ctx->pc = 0x339dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 108), GPR_U32(ctx, 0));
label_339e00:
    // 0x339e00: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x339e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_339e04:
    // 0x339e04: 0xacc00070  sw          $zero, 0x70($a2)
    ctx->pc = 0x339e04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 112), GPR_U32(ctx, 0));
label_339e08:
    // 0x339e08: 0xacc00074  sw          $zero, 0x74($a2)
    ctx->pc = 0x339e08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 116), GPR_U32(ctx, 0));
label_339e0c:
    // 0x339e0c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x339e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_339e10:
    // 0x339e10: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x339e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_339e14:
    // 0x339e14: 0x24c6daa0  addiu       $a2, $a2, -0x2560
    ctx->pc = 0x339e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957728));
label_339e18:
    // 0x339e18: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x339e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_339e1c:
    // 0x339e1c: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x339e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_339e20:
    // 0x339e20: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339e24:
    // 0x339e24: 0xafd70b78  sw          $s7, 0xB78($fp)
    ctx->pc = 0x339e24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 2936), GPR_U32(ctx, 23));
label_339e28:
    // 0x339e28: 0x2442da40  addiu       $v0, $v0, -0x25C0
    ctx->pc = 0x339e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957632));
label_339e2c:
    // 0x339e2c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x339e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_339e30:
    // 0x339e30: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x339e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_339e34:
    // 0x339e34: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x339e34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_339e38:
    // 0x339e38: 0xa7c00b8c  sh          $zero, 0xB8C($fp)
    ctx->pc = 0x339e38u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 2956), (uint16_t)GPR_U32(ctx, 0));
label_339e3c:
    // 0x339e3c: 0xc0cebdc  jal         func_33AF70
label_339e40:
    if (ctx->pc == 0x339E40u) {
        ctx->pc = 0x339E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339E3Cu;
        // 0x339e40: 0xa7c00b8e  sh          $zero, 0xB8E($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 2958), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339E44u;
        goto label_339e44;
    }
    ctx->pc = 0x339E3Cu;
    SET_GPR_U32(ctx, 31, 0x339E44u);
    ctx->pc = 0x339E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E3Cu;
    // 0x339e40: 0xa7c00b8e  sh          $zero, 0xB8E($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 2958), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF70u, 0x339E3Cu, 0x339E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E44u;
label_339e44:
    // 0x339e44: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x339e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_339e48:
    // 0x339e48: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x339e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_339e4c:
    // 0x339e4c: 0x2484da40  addiu       $a0, $a0, -0x25C0
    ctx->pc = 0x339e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957632));
label_339e50:
    // 0x339e50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339e54:
    // 0x339e54: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x339e54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_339e58:
    // 0x339e58: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x339e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_339e5c:
    // 0x339e5c: 0xc1eb53a  jal         func_7AD4E8
label_339e60:
    if (ctx->pc == 0x339E60u) {
        ctx->pc = 0x339E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339E5Cu;
        // 0x339e60: 0x27c40b9c  addiu       $a0, $fp, 0xB9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2972));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339E64u;
        goto label_339e64;
    }
    ctx->pc = 0x339E5Cu;
    SET_GPR_U32(ctx, 31, 0x339E64u);
    ctx->pc = 0x339E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339E5Cu;
    // 0x339e60: 0x27c40b9c  addiu       $a0, $fp, 0xB9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x339E5Cu, 0x339E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339E64u;
label_339e64:
    // 0x339e64: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x339e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_339e68:
    // 0x339e68: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x339e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_339e6c:
    // 0x339e6c: 0x2471dad0  addiu       $s1, $v1, -0x2530
    ctx->pc = 0x339e6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957776));
label_339e70:
    // 0x339e70: 0x2450da58  addiu       $s0, $v0, -0x25A8
    ctx->pc = 0x339e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957656));
label_339e74:
    // 0x339e74: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x339e74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
label_339e78:
    // 0x339e78: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x339e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_339e7c:
    // 0x339e7c: 0xa640fffc  sh          $zero, -0x4($s2)
    ctx->pc = 0x339e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4294967292), (uint16_t)GPR_U32(ctx, 0));
label_339e80:
    // 0x339e80: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x339e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_339e84:
    // 0x339e84: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x339e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_339e88:
    // 0x339e88: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x339e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
label_339e8c:
    // 0x339e8c: 0xa640fffe  sh          $zero, -0x2($s2)
    ctx->pc = 0x339e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4294967294), (uint16_t)GPR_U32(ctx, 0));
label_339e90:
    // 0x339e90: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x339e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_339e94:
    // 0x339e94: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x339e94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_339e98:
    // 0x339e98: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x339e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_339e9c:
    // 0x339e9c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x339e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_339ea0:
    // 0x339ea0: 0xc0ceb42  jal         func_33AD08
label_339ea4:
    if (ctx->pc == 0x339EA4u) {
        ctx->pc = 0x339EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339EA0u;
        // 0x339ea4: 0xae42fff8  sw          $v0, -0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294967288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339EA8u;
        goto label_339ea8;
    }
    ctx->pc = 0x339EA0u;
    SET_GPR_U32(ctx, 31, 0x339EA8u);
    ctx->pc = 0x339EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EA0u;
    // 0x339ea4: 0xae42fff8  sw          $v0, -0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294967288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AD08u, 0x339EA0u, 0x339EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EA8u;
label_339ea8:
    // 0x339ea8: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x339ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_339eac:
    // 0x339eac: 0x265200b8  addiu       $s2, $s2, 0xB8
    ctx->pc = 0x339eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 184));
label_339eb0:
    // 0x339eb0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x339eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_339eb4:
    // 0x339eb4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x339eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_339eb8:
    // 0x339eb8: 0x246300b8  addiu       $v1, $v1, 0xB8
    ctx->pc = 0x339eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
label_339ebc:
    // 0x339ebc: 0xc0ceba6  jal         func_33AE98
label_339ec0:
    if (ctx->pc == 0x339EC0u) {
        ctx->pc = 0x339EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339EBCu;
        // 0x339ec0: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339EC4u;
        goto label_339ec4;
    }
    ctx->pc = 0x339EBCu;
    SET_GPR_U32(ctx, 31, 0x339EC4u);
    ctx->pc = 0x339EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339EBCu;
    // 0x339ec0: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AE98u, 0x339EBCu, 0x339EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339EC4u;
label_339ec4:
    // 0x339ec4: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x339ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_339ec8:
    // 0x339ec8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x339ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_339ecc:
    // 0x339ecc: 0x5486ffea  bnel        $a0, $a2, . + 4 + (-0x16 << 2)
label_339ed0:
    if (ctx->pc == 0x339ED0u) {
        ctx->pc = 0x339ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339ECCu;
        // 0x339ed0: 0xae510014  sw          $s1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339ED4u;
        goto label_339ed4;
    }
    ctx->pc = 0x339ECCu;
    {
        const bool branch_taken_0x339ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x339ecc) {
            ctx->pc = 0x339ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339ECCu;
            // 0x339ed0: 0xae510014  sw          $s1, 0x14($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_339e78;
        }
    }
    ctx->pc = 0x339ED4u;
label_339ed4:
    // 0x339ed4: 0x27c20df4  addiu       $v0, $fp, 0xDF4
    ctx->pc = 0x339ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 3572));
label_339ed8:
    // 0x339ed8: 0xa7c00e2c  sh          $zero, 0xE2C($fp)
    ctx->pc = 0x339ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 3628), (uint16_t)GPR_U32(ctx, 0));
label_339edc:
    // 0x339edc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x339edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_339ee0:
    // 0x339ee0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x339ee0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_339ee4:
    // 0x339ee4: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x339ee4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_339ee8:
    // 0x339ee8: 0xa7c00e2e  sh          $zero, 0xE2E($fp)
    ctx->pc = 0x339ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 3630), (uint16_t)GPR_U32(ctx, 0));
label_339eec:
    // 0x339eec: 0xafc00df4  sw          $zero, 0xDF4($fp)
    ctx->pc = 0x339eecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3572), GPR_U32(ctx, 0));
label_339ef0:
    // 0x339ef0: 0x2673d6b8  addiu       $s3, $s3, -0x2948
    ctx->pc = 0x339ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294956728));
label_339ef4:
    // 0x339ef4: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x339ef4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_339ef8:
    // 0x339ef8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x339ef8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_339efc:
    // 0x339efc: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x339efcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_339f00:
    // 0x339f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x339f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_339f04:
    // 0x339f04: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x339f04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_339f08:
    // 0x339f08: 0x27d40ee0  addiu       $s4, $fp, 0xEE0
    ctx->pc = 0x339f08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 3808));
label_339f0c:
    // 0x339f0c: 0xac530070  sw          $s3, 0x70($v0)
    ctx->pc = 0x339f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 19));
label_339f10:
    // 0x339f10: 0x27d10f28  addiu       $s1, $fp, 0xF28
    ctx->pc = 0x339f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 3880));
label_339f14:
    // 0x339f14: 0x27c20e6c  addiu       $v0, $fp, 0xE6C
    ctx->pc = 0x339f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 3692));
label_339f18:
    // 0x339f18: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x339f18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_339f1c:
    // 0x339f1c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x339f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_339f20:
    // 0x339f20: 0xc0ce294  jal         func_338A50
label_339f24:
    if (ctx->pc == 0x339F24u) {
        ctx->pc = 0x339F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F20u;
        // 0x339f24: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339F28u;
        goto label_339f28;
    }
    ctx->pc = 0x339F20u;
    SET_GPR_U32(ctx, 31, 0x339F28u);
    ctx->pc = 0x339F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F20u;
    // 0x339f24: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A50u, 0x339F20u, 0x339F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F28u;
label_339f28:
    // 0x339f28: 0xafb40068  sw          $s4, 0x68($sp)
    ctx->pc = 0x339f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 20));
label_339f2c:
    // 0x339f2c: 0xafc00e68  sw          $zero, 0xE68($fp)
    ctx->pc = 0x339f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3688), GPR_U32(ctx, 0));
label_339f30:
    // 0x339f30: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x339f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_339f34:
    // 0x339f34: 0xa7c00ea4  sh          $zero, 0xEA4($fp)
    ctx->pc = 0x339f34u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 3748), (uint16_t)GPR_U32(ctx, 0));
label_339f38:
    // 0x339f38: 0xa7c00ea6  sh          $zero, 0xEA6($fp)
    ctx->pc = 0x339f38u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 3750), (uint16_t)GPR_U32(ctx, 0));
label_339f3c:
    // 0x339f3c: 0xafc00e6c  sw          $zero, 0xE6C($fp)
    ctx->pc = 0x339f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3692), GPR_U32(ctx, 0));
label_339f40:
    // 0x339f40: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x339f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_339f44:
    // 0x339f44: 0xac750004  sw          $s5, 0x4($v1)
    ctx->pc = 0x339f44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 21));
label_339f48:
    // 0x339f48: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x339f48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
label_339f4c:
    // 0x339f4c: 0xc0ce294  jal         func_338A50
label_339f50:
    if (ctx->pc == 0x339F50u) {
        ctx->pc = 0x339F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F4Cu;
        // 0x339f50: 0xac730070  sw          $s3, 0x70($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339F54u;
        goto label_339f54;
    }
    ctx->pc = 0x339F4Cu;
    SET_GPR_U32(ctx, 31, 0x339F54u);
    ctx->pc = 0x339F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F4Cu;
    // 0x339f50: 0xac730070  sw          $s3, 0x70($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A50u, 0x339F4Cu, 0x339F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F54u;
label_339f54:
    // 0x339f54: 0xc0d0f4a  jal         func_343D28
label_339f58:
    if (ctx->pc == 0x339F58u) {
        ctx->pc = 0x339F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F54u;
        // 0x339f58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339F5Cu;
        goto label_339f5c;
    }
    ctx->pc = 0x339F54u;
    SET_GPR_U32(ctx, 31, 0x339F5Cu);
    ctx->pc = 0x339F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F54u;
    // 0x339f58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343D28u, 0x339F54u, 0x339F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F5Cu;
label_339f5c:
    // 0x339f5c: 0xafc00f28  sw          $zero, 0xF28($fp)
    ctx->pc = 0x339f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3880), GPR_U32(ctx, 0));
label_339f60:
    // 0x339f60: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x339f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_339f64:
    // 0x339f64: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x339f64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_339f68:
    // 0x339f68: 0x24a5d750  addiu       $a1, $a1, -0x28B0
    ctx->pc = 0x339f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956880));
label_339f6c:
    // 0x339f6c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x339f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_339f70:
    // 0x339f70: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x339f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_339f74:
    // 0x339f74: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x339f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_339f78:
    // 0x339f78: 0xafc00f48  sw          $zero, 0xF48($fp)
    ctx->pc = 0x339f78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3912), GPR_U32(ctx, 0));
label_339f7c:
    // 0x339f7c: 0xafc00f4c  sw          $zero, 0xF4C($fp)
    ctx->pc = 0x339f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3916), GPR_U32(ctx, 0));
label_339f80:
    // 0x339f80: 0xc0ce8b6  jal         func_33A2D8
label_339f84:
    if (ctx->pc == 0x339F84u) {
        ctx->pc = 0x339F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F80u;
        // 0x339f84: 0xafc00f50  sw          $zero, 0xF50($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 3920), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339F88u;
        goto label_339f88;
    }
    ctx->pc = 0x339F80u;
    SET_GPR_U32(ctx, 31, 0x339F88u);
    ctx->pc = 0x339F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F80u;
    // 0x339f84: 0xafc00f50  sw          $zero, 0xF50($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 3920), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A2D8u, 0x339F80u, 0x339F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F88u;
label_339f88:
    // 0x339f88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x339f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_339f8c:
    // 0x339f8c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x339f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_339f90:
    // 0x339f90: 0xc0ce8b6  jal         func_33A2D8
label_339f94:
    if (ctx->pc == 0x339F94u) {
        ctx->pc = 0x339F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F90u;
        // 0x339f94: 0x24a5d758  addiu       $a1, $a1, -0x28A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339F98u;
        goto label_339f98;
    }
    ctx->pc = 0x339F90u;
    SET_GPR_U32(ctx, 31, 0x339F98u);
    ctx->pc = 0x339F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339F90u;
    // 0x339f94: 0x24a5d758  addiu       $a1, $a1, -0x28A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A2D8u, 0x339F90u, 0x339F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339F98u;
label_339f98:
    // 0x339f98: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x339f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_339f9c:
    // 0x339f9c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x339f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_339fa0:
    // 0x339fa0: 0xc0ce8b6  jal         func_33A2D8
label_339fa4:
    if (ctx->pc == 0x339FA4u) {
        ctx->pc = 0x339FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FA0u;
        // 0x339fa4: 0x24a5d760  addiu       $a1, $a1, -0x28A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339FA8u;
        goto label_339fa8;
    }
    ctx->pc = 0x339FA0u;
    SET_GPR_U32(ctx, 31, 0x339FA8u);
    ctx->pc = 0x339FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FA0u;
    // 0x339fa4: 0x24a5d760  addiu       $a1, $a1, -0x28A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A2D8u, 0x339FA0u, 0x339FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FA8u;
label_339fa8:
    // 0x339fa8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x339fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_339fac:
    // 0x339fac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x339facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_339fb0:
    // 0x339fb0: 0xc0ce8b6  jal         func_33A2D8
label_339fb4:
    if (ctx->pc == 0x339FB4u) {
        ctx->pc = 0x339FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FB0u;
        // 0x339fb4: 0x24a5d768  addiu       $a1, $a1, -0x2898 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339FB8u;
        goto label_339fb8;
    }
    ctx->pc = 0x339FB0u;
    SET_GPR_U32(ctx, 31, 0x339FB8u);
    ctx->pc = 0x339FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FB0u;
    // 0x339fb4: 0x24a5d768  addiu       $a1, $a1, -0x2898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A2D8u, 0x339FB0u, 0x339FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FB8u;
label_339fb8:
    // 0x339fb8: 0xc209a88  jal         func_826A20
label_339fbc:
    if (ctx->pc == 0x339FBCu) {
        ctx->pc = 0x339FC0u;
        goto label_339fc0;
    }
    ctx->pc = 0x339FB8u;
    SET_GPR_U32(ctx, 31, 0x339FC0u);
    ctx->pc = 0x826A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826A20u, 0x339FB8u, 0x339FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FC0u;
label_339fc0:
    // 0x339fc0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x339fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_339fc4:
    // 0x339fc4: 0x8c8334d0  lw          $v1, 0x34D0($a0)
    ctx->pc = 0x339fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13520)));
label_339fc8:
    // 0x339fc8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_339fcc:
    if (ctx->pc == 0x339FCCu) {
        ctx->pc = 0x339FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FC8u;
        // 0x339fcc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339FD0u;
        goto label_339fd0;
    }
    ctx->pc = 0x339FC8u;
    {
        const bool branch_taken_0x339fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x339FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FC8u;
        // 0x339fcc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339fc8) {
            ctx->pc = 0x33A024u;
            goto label_33a024;
        }
    }
    ctx->pc = 0x339FD0u;
label_339fd0:
    // 0x339fd0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x339fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_339fd4:
    // 0x339fd4: 0xc0ce8b6  jal         func_33A2D8
label_339fd8:
    if (ctx->pc == 0x339FD8u) {
        ctx->pc = 0x339FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FD4u;
        // 0x339fd8: 0x24a5d770  addiu       $a1, $a1, -0x2890 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339FDCu;
        goto label_339fdc;
    }
    ctx->pc = 0x339FD4u;
    SET_GPR_U32(ctx, 31, 0x339FDCu);
    ctx->pc = 0x339FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339FD4u;
    // 0x339fd8: 0x24a5d770  addiu       $a1, $a1, -0x2890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A2D8u, 0x339FD4u, 0x339FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339FDCu;
label_339fdc:
    // 0x339fdc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x339fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_339fe0:
    // 0x339fe0: 0x8cc234d0  lw          $v0, 0x34D0($a2)
    ctx->pc = 0x339fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 13520)));
label_339fe4:
    // 0x339fe4: 0x40f809  jalr        $v0
label_339fe8:
    if (ctx->pc == 0x339FE8u) {
        ctx->pc = 0x339FECu;
        goto label_339fec;
    }
    ctx->pc = 0x339FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339FECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339FE4u, 0x339FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x339FECu;
label_339fec:
    // 0x339fec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x339fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_339ff0:
    // 0x339ff0: 0x8c6234e0  lw          $v0, 0x34E0($v1)
    ctx->pc = 0x339ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13536)));
label_339ff4:
    // 0x339ff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_339ff8:
    if (ctx->pc == 0x339FF8u) {
        ctx->pc = 0x339FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FF4u;
        // 0x339ff8: 0x247034e0  addiu       $s0, $v1, 0x34E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339FFCu;
        goto label_339ffc;
    }
    ctx->pc = 0x339FF4u;
    {
        const bool branch_taken_0x339ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339FF4u;
        // 0x339ff8: 0x247034e0  addiu       $s0, $v1, 0x34E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339ff4) {
            ctx->pc = 0x33A00Cu;
            goto label_33a00c;
        }
    }
    ctx->pc = 0x339FFCu;
label_339ffc:
    // 0x339ffc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x339ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_33a000:
    // 0x33a000: 0x8c6234d4  lw          $v0, 0x34D4($v1)
    ctx->pc = 0x33a000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13524)));
label_33a004:
    // 0x33a004: 0x40f809  jalr        $v0
label_33a008:
    if (ctx->pc == 0x33A008u) {
        ctx->pc = 0x33A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A004u;
        // 0x33a008: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A00Cu;
        goto label_33a00c;
    }
    ctx->pc = 0x33A004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A00Cu);
        ctx->pc = 0x33A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A004u;
        // 0x33a008: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A004u, 0x33A00Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A00Cu;
label_33a00c:
    // 0x33a00c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x33a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33a010:
    // 0x33a010: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33a014:
    if (ctx->pc == 0x33A014u) {
        ctx->pc = 0x33A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A010u;
        // 0x33a014: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A018u;
        goto label_33a018;
    }
    ctx->pc = 0x33A010u;
    {
        const bool branch_taken_0x33a010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A010u;
        // 0x33a014: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a010) {
            ctx->pc = 0x33A024u;
            goto label_33a024;
        }
    }
    ctx->pc = 0x33A018u;
label_33a018:
    // 0x33a018: 0x8c6234d4  lw          $v0, 0x34D4($v1)
    ctx->pc = 0x33a018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13524)));
label_33a01c:
    // 0x33a01c: 0x40f809  jalr        $v0
label_33a020:
    if (ctx->pc == 0x33A020u) {
        ctx->pc = 0x33A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A01Cu;
        // 0x33a020: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A024u;
        goto label_33a024;
    }
    ctx->pc = 0x33A01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A024u);
        ctx->pc = 0x33A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A01Cu;
        // 0x33a020: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A01Cu, 0x33A024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A024u;
label_33a024:
    // 0x33a024: 0xc0ce2c2  jal         func_338B08
label_33a028:
    if (ctx->pc == 0x33A028u) {
        ctx->pc = 0x33A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A024u;
        // 0x33a028: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A02Cu;
        goto label_33a02c;
    }
    ctx->pc = 0x33A024u;
    SET_GPR_U32(ctx, 31, 0x33A02Cu);
    ctx->pc = 0x33A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A024u;
    // 0x33a028: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338B08u, 0x33A024u, 0x33A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A02Cu;
label_33a02c:
    // 0x33a02c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x33a02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_33a030:
    // 0x33a030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a034:
    // 0x33a034: 0xc1eb53a  jal         func_7AD4E8
label_33a038:
    if (ctx->pc == 0x33A038u) {
        ctx->pc = 0x33A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A034u;
        // 0x33a038: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A03Cu;
        goto label_33a03c;
    }
    ctx->pc = 0x33A034u;
    SET_GPR_U32(ctx, 31, 0x33A03Cu);
    ctx->pc = 0x33A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A034u;
    // 0x33a038: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33A034u, 0x33A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A03Cu;
label_33a03c:
    // 0x33a03c: 0xafc00df0  sw          $zero, 0xDF0($fp)
    ctx->pc = 0x33a03cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3568), GPR_U32(ctx, 0));
label_33a040:
    // 0x33a040: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33a040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33a044:
    // 0x33a044: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33a044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33a048:
    // 0x33a048: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x33a048u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_33a04c:
    // 0x33a04c: 0x8c64d748  lw          $a0, -0x28B8($v1)
    ctx->pc = 0x33a04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956872)));
label_33a050:
    // 0x33a050: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x33a050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_33a054:
    // 0x33a054: 0xafc00f38  sw          $zero, 0xF38($fp)
    ctx->pc = 0x33a054u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3896), GPR_U32(ctx, 0));
label_33a058:
    // 0x33a058: 0xafc00f3c  sw          $zero, 0xF3C($fp)
    ctx->pc = 0x33a058u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3900), GPR_U32(ctx, 0));
label_33a05c:
    // 0x33a05c: 0xafc00f40  sw          $zero, 0xF40($fp)
    ctx->pc = 0x33a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3904), GPR_U32(ctx, 0));
label_33a060:
    // 0x33a060: 0xafc00de8  sw          $zero, 0xDE8($fp)
    ctx->pc = 0x33a060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3560), GPR_U32(ctx, 0));
label_33a064:
    // 0x33a064: 0xafc00f44  sw          $zero, 0xF44($fp)
    ctx->pc = 0x33a064u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3908), GPR_U32(ctx, 0));
label_33a068:
    // 0x33a068: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x33a068u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_33a06c:
    // 0x33a06c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x33a06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_33a070:
    // 0x33a070: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x33a070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_33a074:
    // 0x33a074: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x33a074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_33a078:
    // 0x33a078: 0xac640038  sw          $a0, 0x38($v1)
    ctx->pc = 0x33a078u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 4));
label_33a07c:
    // 0x33a07c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x33a07cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_33a080:
    // 0x33a080: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x33a080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_33a084:
    // 0x33a084: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x33a084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_33a088:
    // 0x33a088: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x33a088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_33a08c:
    // 0x33a08c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x33a08cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_33a090:
    // 0x33a090: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x33a090u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33a094:
    // 0x33a094: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33a094u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33a098:
    // 0x33a098: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x33a098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_33a09c:
    // 0x33a09c: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x33a09cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
label_33a0a0:
    // 0x33a0a0: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x33a0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
label_33a0a4:
    // 0x33a0a4: 0x3e00008  jr          $ra
label_33a0a8:
    if (ctx->pc == 0x33A0A8u) {
        ctx->pc = 0x33A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0A4u;
        // 0x33a0a8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A0ACu;
        goto label_33a0ac;
    }
    ctx->pc = 0x33A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0A4u;
        // 0x33a0a8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A0ACu;
label_33a0ac:
    // 0x33a0ac: 0x0  nop
    ctx->pc = 0x33a0acu;
    // NOP
label_33a0b0:
    // 0x33a0b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33a0b4:
    // 0x33a0b4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33a0b8:
    // 0x33a0b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33a0bc:
    // 0x33a0bc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33a0c0:
    // 0x33a0c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33a0c4:
    // 0x33a0c4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x33a0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_33a0c8:
    // 0x33a0c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33a0cc:
    // 0x33a0cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33a0d0:
    // 0x33a0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33a0d4:
    // 0x33a0d4: 0x2442d908  addiu       $v0, $v0, -0x26F8
    ctx->pc = 0x33a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957320));
label_33a0d8:
    // 0x33a0d8: 0x8e2634d8  lw          $a2, 0x34D8($s1)
    ctx->pc = 0x33a0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13528)));
label_33a0dc:
    // 0x33a0dc: 0x2463d930  addiu       $v1, $v1, -0x26D0
    ctx->pc = 0x33a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957360));
label_33a0e0:
    // 0x33a0e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33a0e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33a0e4:
    // 0x33a0e4: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x33a0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_33a0e8:
    // 0x33a0e8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_33a0ec:
    if (ctx->pc == 0x33A0ECu) {
        ctx->pc = 0x33A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0E8u;
        // 0x33a0ec: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A0F0u;
        goto label_33a0f0;
    }
    ctx->pc = 0x33A0E8u;
    {
        const bool branch_taken_0x33a0e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0E8u;
        // 0x33a0ec: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a0e8) {
            ctx->pc = 0x33A104u;
            goto label_33a104;
        }
    }
    ctx->pc = 0x33A0F0u;
label_33a0f0:
    // 0x33a0f0: 0xc0f809  jalr        $a2
label_33a0f4:
    if (ctx->pc == 0x33A0F4u) {
        ctx->pc = 0x33A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0F0u;
        // 0x33a0f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A0F8u;
        goto label_33a0f8;
    }
    ctx->pc = 0x33A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x33A0F8u);
        ctx->pc = 0x33A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0F0u;
        // 0x33a0f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0F0u, 0x33A0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A0F8u;
label_33a0f8:
    // 0x33a0f8: 0x8e2234d8  lw          $v0, 0x34D8($s1)
    ctx->pc = 0x33a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13528)));
label_33a0fc:
    // 0x33a0fc: 0x40f809  jalr        $v0
label_33a100:
    if (ctx->pc == 0x33A100u) {
        ctx->pc = 0x33A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0FCu;
        // 0x33a100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A104u;
        goto label_33a104;
    }
    ctx->pc = 0x33A0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A104u);
        ctx->pc = 0x33A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0FCu;
        // 0x33a100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0FCu, 0x33A104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A104u;
label_33a104:
    // 0x33a104: 0xc209b2e  jal         func_826CB8
label_33a108:
    if (ctx->pc == 0x33A108u) {
        ctx->pc = 0x33A10Cu;
        goto label_33a10c;
    }
    ctx->pc = 0x33A104u;
    SET_GPR_U32(ctx, 31, 0x33A10Cu);
    ctx->pc = 0x826CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826CB8u, 0x33A104u, 0x33A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A10Cu;
label_33a10c:
    // 0x33a10c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33a110:
    // 0x33a110: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33a110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33a114:
    // 0x33a114: 0x2442d6b8  addiu       $v0, $v0, -0x2948
    ctx->pc = 0x33a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956728));
label_33a118:
    // 0x33a118: 0x2463daf0  addiu       $v1, $v1, -0x2510
    ctx->pc = 0x33a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957808));
label_33a11c:
    // 0x33a11c: 0xae020e64  sw          $v0, 0xE64($s0)
    ctx->pc = 0x33a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3684), GPR_U32(ctx, 2));
label_33a120:
    // 0x33a120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33a124:
    // 0x33a124: 0xae020edc  sw          $v0, 0xEDC($s0)
    ctx->pc = 0x33a124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3804), GPR_U32(ctx, 2));
label_33a128:
    // 0x33a128: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a12c:
    // 0x33a12c: 0xc0d0ee2  jal         func_343B88
label_33a130:
    if (ctx->pc == 0x33A130u) {
        ctx->pc = 0x33A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A12Cu;
        // 0x33a130: 0xae030ee0  sw          $v1, 0xEE0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3808), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A134u;
        goto label_33a134;
    }
    ctx->pc = 0x33A12Cu;
    SET_GPR_U32(ctx, 31, 0x33A134u);
    ctx->pc = 0x33A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A12Cu;
    // 0x33a130: 0xae030ee0  sw          $v1, 0xEE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3808), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343B88u, 0x33A12Cu, 0x33A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A134u;
label_33a134:
    // 0x33a134: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x33a134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_33a138:
    // 0x33a138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33a13c:
    if (ctx->pc == 0x33A13Cu) {
        ctx->pc = 0x33A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A138u;
        // 0x33a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A140u;
        goto label_33a140;
    }
    ctx->pc = 0x33A138u;
    {
        const bool branch_taken_0x33a138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A138u;
        // 0x33a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a138) {
            ctx->pc = 0x33A148u;
            goto label_33a148;
        }
    }
    ctx->pc = 0x33A140u;
label_33a140:
    // 0x33a140: 0xc0cd060  jal         func_334180
label_33a144:
    if (ctx->pc == 0x33A144u) {
        ctx->pc = 0x33A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A140u;
        // 0x33a144: 0x24050f54  addiu       $a1, $zero, 0xF54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3924));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A148u;
        goto label_33a148;
    }
    ctx->pc = 0x33A140u;
    SET_GPR_U32(ctx, 31, 0x33A148u);
    ctx->pc = 0x33A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A140u;
    // 0x33a144: 0x24050f54  addiu       $a1, $zero, 0xF54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x33A140u, 0x33A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A148u;
label_33a148:
    // 0x33a148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33a148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33a14c:
    // 0x33a14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33a14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33a150:
    // 0x33a150: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33a150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33a154:
    // 0x33a154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33a158:
    // 0x33a158: 0x3e00008  jr          $ra
label_33a15c:
    if (ctx->pc == 0x33A15Cu) {
        ctx->pc = 0x33A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A158u;
        // 0x33a15c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A160u;
        goto label_fallthrough_0x33a158;
    }
    ctx->pc = 0x33A158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A158u;
        // 0x33a15c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33a158:
    ctx->pc = 0x33A160u;
}
