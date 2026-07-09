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

// Function: sub_007D8130
// Address: 0x7d8130 - 0x7d8770
void sub_007D8130_0x7d8130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8130_0x7d8130");
#endif

    switch (ctx->pc) {
        case 0x7d8130u: goto label_7d8130;
        case 0x7d8134u: goto label_7d8134;
        case 0x7d8138u: goto label_7d8138;
        case 0x7d813cu: goto label_7d813c;
        case 0x7d8140u: goto label_7d8140;
        case 0x7d8144u: goto label_7d8144;
        case 0x7d8148u: goto label_7d8148;
        case 0x7d814cu: goto label_7d814c;
        case 0x7d8150u: goto label_7d8150;
        case 0x7d8154u: goto label_7d8154;
        case 0x7d8158u: goto label_7d8158;
        case 0x7d815cu: goto label_7d815c;
        case 0x7d8160u: goto label_7d8160;
        case 0x7d8164u: goto label_7d8164;
        case 0x7d8168u: goto label_7d8168;
        case 0x7d816cu: goto label_7d816c;
        case 0x7d8170u: goto label_7d8170;
        case 0x7d8174u: goto label_7d8174;
        case 0x7d8178u: goto label_7d8178;
        case 0x7d817cu: goto label_7d817c;
        case 0x7d8180u: goto label_7d8180;
        case 0x7d8184u: goto label_7d8184;
        case 0x7d8188u: goto label_7d8188;
        case 0x7d818cu: goto label_7d818c;
        case 0x7d8190u: goto label_7d8190;
        case 0x7d8194u: goto label_7d8194;
        case 0x7d8198u: goto label_7d8198;
        case 0x7d819cu: goto label_7d819c;
        case 0x7d81a0u: goto label_7d81a0;
        case 0x7d81a4u: goto label_7d81a4;
        case 0x7d81a8u: goto label_7d81a8;
        case 0x7d81acu: goto label_7d81ac;
        case 0x7d81b0u: goto label_7d81b0;
        case 0x7d81b4u: goto label_7d81b4;
        case 0x7d81b8u: goto label_7d81b8;
        case 0x7d81bcu: goto label_7d81bc;
        case 0x7d81c0u: goto label_7d81c0;
        case 0x7d81c4u: goto label_7d81c4;
        case 0x7d81c8u: goto label_7d81c8;
        case 0x7d81ccu: goto label_7d81cc;
        case 0x7d81d0u: goto label_7d81d0;
        case 0x7d81d4u: goto label_7d81d4;
        case 0x7d81d8u: goto label_7d81d8;
        case 0x7d81dcu: goto label_7d81dc;
        case 0x7d81e0u: goto label_7d81e0;
        case 0x7d81e4u: goto label_7d81e4;
        case 0x7d81e8u: goto label_7d81e8;
        case 0x7d81ecu: goto label_7d81ec;
        case 0x7d81f0u: goto label_7d81f0;
        case 0x7d81f4u: goto label_7d81f4;
        case 0x7d81f8u: goto label_7d81f8;
        case 0x7d81fcu: goto label_7d81fc;
        case 0x7d8200u: goto label_7d8200;
        case 0x7d8204u: goto label_7d8204;
        case 0x7d8208u: goto label_7d8208;
        case 0x7d820cu: goto label_7d820c;
        case 0x7d8210u: goto label_7d8210;
        case 0x7d8214u: goto label_7d8214;
        case 0x7d8218u: goto label_7d8218;
        case 0x7d821cu: goto label_7d821c;
        case 0x7d8220u: goto label_7d8220;
        case 0x7d8224u: goto label_7d8224;
        case 0x7d8228u: goto label_7d8228;
        case 0x7d822cu: goto label_7d822c;
        case 0x7d8230u: goto label_7d8230;
        case 0x7d8234u: goto label_7d8234;
        case 0x7d8238u: goto label_7d8238;
        case 0x7d823cu: goto label_7d823c;
        case 0x7d8240u: goto label_7d8240;
        case 0x7d8244u: goto label_7d8244;
        case 0x7d8248u: goto label_7d8248;
        case 0x7d824cu: goto label_7d824c;
        case 0x7d8250u: goto label_7d8250;
        case 0x7d8254u: goto label_7d8254;
        case 0x7d8258u: goto label_7d8258;
        case 0x7d825cu: goto label_7d825c;
        case 0x7d8260u: goto label_7d8260;
        case 0x7d8264u: goto label_7d8264;
        case 0x7d8268u: goto label_7d8268;
        case 0x7d826cu: goto label_7d826c;
        case 0x7d8270u: goto label_7d8270;
        case 0x7d8274u: goto label_7d8274;
        case 0x7d8278u: goto label_7d8278;
        case 0x7d827cu: goto label_7d827c;
        case 0x7d8280u: goto label_7d8280;
        case 0x7d8284u: goto label_7d8284;
        case 0x7d8288u: goto label_7d8288;
        case 0x7d828cu: goto label_7d828c;
        case 0x7d8290u: goto label_7d8290;
        case 0x7d8294u: goto label_7d8294;
        case 0x7d8298u: goto label_7d8298;
        case 0x7d829cu: goto label_7d829c;
        case 0x7d82a0u: goto label_7d82a0;
        case 0x7d82a4u: goto label_7d82a4;
        case 0x7d82a8u: goto label_7d82a8;
        case 0x7d82acu: goto label_7d82ac;
        case 0x7d82b0u: goto label_7d82b0;
        case 0x7d82b4u: goto label_7d82b4;
        case 0x7d82b8u: goto label_7d82b8;
        case 0x7d82bcu: goto label_7d82bc;
        case 0x7d82c0u: goto label_7d82c0;
        case 0x7d82c4u: goto label_7d82c4;
        case 0x7d82c8u: goto label_7d82c8;
        case 0x7d82ccu: goto label_7d82cc;
        case 0x7d82d0u: goto label_7d82d0;
        case 0x7d82d4u: goto label_7d82d4;
        case 0x7d82d8u: goto label_7d82d8;
        case 0x7d82dcu: goto label_7d82dc;
        case 0x7d82e0u: goto label_7d82e0;
        case 0x7d82e4u: goto label_7d82e4;
        case 0x7d82e8u: goto label_7d82e8;
        case 0x7d82ecu: goto label_7d82ec;
        case 0x7d82f0u: goto label_7d82f0;
        case 0x7d82f4u: goto label_7d82f4;
        case 0x7d82f8u: goto label_7d82f8;
        case 0x7d82fcu: goto label_7d82fc;
        case 0x7d8300u: goto label_7d8300;
        case 0x7d8304u: goto label_7d8304;
        case 0x7d8308u: goto label_7d8308;
        case 0x7d830cu: goto label_7d830c;
        case 0x7d8310u: goto label_7d8310;
        case 0x7d8314u: goto label_7d8314;
        case 0x7d8318u: goto label_7d8318;
        case 0x7d831cu: goto label_7d831c;
        case 0x7d8320u: goto label_7d8320;
        case 0x7d8324u: goto label_7d8324;
        case 0x7d8328u: goto label_7d8328;
        case 0x7d832cu: goto label_7d832c;
        case 0x7d8330u: goto label_7d8330;
        case 0x7d8334u: goto label_7d8334;
        case 0x7d8338u: goto label_7d8338;
        case 0x7d833cu: goto label_7d833c;
        case 0x7d8340u: goto label_7d8340;
        case 0x7d8344u: goto label_7d8344;
        case 0x7d8348u: goto label_7d8348;
        case 0x7d834cu: goto label_7d834c;
        case 0x7d8350u: goto label_7d8350;
        case 0x7d8354u: goto label_7d8354;
        case 0x7d8358u: goto label_7d8358;
        case 0x7d835cu: goto label_7d835c;
        case 0x7d8360u: goto label_7d8360;
        case 0x7d8364u: goto label_7d8364;
        case 0x7d8368u: goto label_7d8368;
        case 0x7d836cu: goto label_7d836c;
        case 0x7d8370u: goto label_7d8370;
        case 0x7d8374u: goto label_7d8374;
        case 0x7d8378u: goto label_7d8378;
        case 0x7d837cu: goto label_7d837c;
        case 0x7d8380u: goto label_7d8380;
        case 0x7d8384u: goto label_7d8384;
        case 0x7d8388u: goto label_7d8388;
        case 0x7d838cu: goto label_7d838c;
        case 0x7d8390u: goto label_7d8390;
        case 0x7d8394u: goto label_7d8394;
        case 0x7d8398u: goto label_7d8398;
        case 0x7d839cu: goto label_7d839c;
        case 0x7d83a0u: goto label_7d83a0;
        case 0x7d83a4u: goto label_7d83a4;
        case 0x7d83a8u: goto label_7d83a8;
        case 0x7d83acu: goto label_7d83ac;
        case 0x7d83b0u: goto label_7d83b0;
        case 0x7d83b4u: goto label_7d83b4;
        case 0x7d83b8u: goto label_7d83b8;
        case 0x7d83bcu: goto label_7d83bc;
        case 0x7d83c0u: goto label_7d83c0;
        case 0x7d83c4u: goto label_7d83c4;
        case 0x7d83c8u: goto label_7d83c8;
        case 0x7d83ccu: goto label_7d83cc;
        case 0x7d83d0u: goto label_7d83d0;
        case 0x7d83d4u: goto label_7d83d4;
        case 0x7d83d8u: goto label_7d83d8;
        case 0x7d83dcu: goto label_7d83dc;
        case 0x7d83e0u: goto label_7d83e0;
        case 0x7d83e4u: goto label_7d83e4;
        case 0x7d83e8u: goto label_7d83e8;
        case 0x7d83ecu: goto label_7d83ec;
        case 0x7d83f0u: goto label_7d83f0;
        case 0x7d83f4u: goto label_7d83f4;
        case 0x7d83f8u: goto label_7d83f8;
        case 0x7d83fcu: goto label_7d83fc;
        case 0x7d8400u: goto label_7d8400;
        case 0x7d8404u: goto label_7d8404;
        case 0x7d8408u: goto label_7d8408;
        case 0x7d840cu: goto label_7d840c;
        case 0x7d8410u: goto label_7d8410;
        case 0x7d8414u: goto label_7d8414;
        case 0x7d8418u: goto label_7d8418;
        case 0x7d841cu: goto label_7d841c;
        case 0x7d8420u: goto label_7d8420;
        case 0x7d8424u: goto label_7d8424;
        case 0x7d8428u: goto label_7d8428;
        case 0x7d842cu: goto label_7d842c;
        case 0x7d8430u: goto label_7d8430;
        case 0x7d8434u: goto label_7d8434;
        case 0x7d8438u: goto label_7d8438;
        case 0x7d843cu: goto label_7d843c;
        case 0x7d8440u: goto label_7d8440;
        case 0x7d8444u: goto label_7d8444;
        case 0x7d8448u: goto label_7d8448;
        case 0x7d844cu: goto label_7d844c;
        case 0x7d8450u: goto label_7d8450;
        case 0x7d8454u: goto label_7d8454;
        case 0x7d8458u: goto label_7d8458;
        case 0x7d845cu: goto label_7d845c;
        case 0x7d8460u: goto label_7d8460;
        case 0x7d8464u: goto label_7d8464;
        case 0x7d8468u: goto label_7d8468;
        case 0x7d846cu: goto label_7d846c;
        case 0x7d8470u: goto label_7d8470;
        case 0x7d8474u: goto label_7d8474;
        case 0x7d8478u: goto label_7d8478;
        case 0x7d847cu: goto label_7d847c;
        case 0x7d8480u: goto label_7d8480;
        case 0x7d8484u: goto label_7d8484;
        case 0x7d8488u: goto label_7d8488;
        case 0x7d848cu: goto label_7d848c;
        case 0x7d8490u: goto label_7d8490;
        case 0x7d8494u: goto label_7d8494;
        case 0x7d8498u: goto label_7d8498;
        case 0x7d849cu: goto label_7d849c;
        case 0x7d84a0u: goto label_7d84a0;
        case 0x7d84a4u: goto label_7d84a4;
        case 0x7d84a8u: goto label_7d84a8;
        case 0x7d84acu: goto label_7d84ac;
        case 0x7d84b0u: goto label_7d84b0;
        case 0x7d84b4u: goto label_7d84b4;
        case 0x7d84b8u: goto label_7d84b8;
        case 0x7d84bcu: goto label_7d84bc;
        case 0x7d84c0u: goto label_7d84c0;
        case 0x7d84c4u: goto label_7d84c4;
        case 0x7d84c8u: goto label_7d84c8;
        case 0x7d84ccu: goto label_7d84cc;
        case 0x7d84d0u: goto label_7d84d0;
        case 0x7d84d4u: goto label_7d84d4;
        case 0x7d84d8u: goto label_7d84d8;
        case 0x7d84dcu: goto label_7d84dc;
        case 0x7d84e0u: goto label_7d84e0;
        case 0x7d84e4u: goto label_7d84e4;
        case 0x7d84e8u: goto label_7d84e8;
        case 0x7d84ecu: goto label_7d84ec;
        case 0x7d84f0u: goto label_7d84f0;
        case 0x7d84f4u: goto label_7d84f4;
        case 0x7d84f8u: goto label_7d84f8;
        case 0x7d84fcu: goto label_7d84fc;
        case 0x7d8500u: goto label_7d8500;
        case 0x7d8504u: goto label_7d8504;
        case 0x7d8508u: goto label_7d8508;
        case 0x7d850cu: goto label_7d850c;
        case 0x7d8510u: goto label_7d8510;
        case 0x7d8514u: goto label_7d8514;
        case 0x7d8518u: goto label_7d8518;
        case 0x7d851cu: goto label_7d851c;
        case 0x7d8520u: goto label_7d8520;
        case 0x7d8524u: goto label_7d8524;
        case 0x7d8528u: goto label_7d8528;
        case 0x7d852cu: goto label_7d852c;
        case 0x7d8530u: goto label_7d8530;
        case 0x7d8534u: goto label_7d8534;
        case 0x7d8538u: goto label_7d8538;
        case 0x7d853cu: goto label_7d853c;
        case 0x7d8540u: goto label_7d8540;
        case 0x7d8544u: goto label_7d8544;
        case 0x7d8548u: goto label_7d8548;
        case 0x7d854cu: goto label_7d854c;
        case 0x7d8550u: goto label_7d8550;
        case 0x7d8554u: goto label_7d8554;
        case 0x7d8558u: goto label_7d8558;
        case 0x7d855cu: goto label_7d855c;
        case 0x7d8560u: goto label_7d8560;
        case 0x7d8564u: goto label_7d8564;
        case 0x7d8568u: goto label_7d8568;
        case 0x7d856cu: goto label_7d856c;
        case 0x7d8570u: goto label_7d8570;
        case 0x7d8574u: goto label_7d8574;
        case 0x7d8578u: goto label_7d8578;
        case 0x7d857cu: goto label_7d857c;
        case 0x7d8580u: goto label_7d8580;
        case 0x7d8584u: goto label_7d8584;
        case 0x7d8588u: goto label_7d8588;
        case 0x7d858cu: goto label_7d858c;
        case 0x7d8590u: goto label_7d8590;
        case 0x7d8594u: goto label_7d8594;
        case 0x7d8598u: goto label_7d8598;
        case 0x7d859cu: goto label_7d859c;
        case 0x7d85a0u: goto label_7d85a0;
        case 0x7d85a4u: goto label_7d85a4;
        case 0x7d85a8u: goto label_7d85a8;
        case 0x7d85acu: goto label_7d85ac;
        case 0x7d85b0u: goto label_7d85b0;
        case 0x7d85b4u: goto label_7d85b4;
        case 0x7d85b8u: goto label_7d85b8;
        case 0x7d85bcu: goto label_7d85bc;
        case 0x7d85c0u: goto label_7d85c0;
        case 0x7d85c4u: goto label_7d85c4;
        case 0x7d85c8u: goto label_7d85c8;
        case 0x7d85ccu: goto label_7d85cc;
        case 0x7d85d0u: goto label_7d85d0;
        case 0x7d85d4u: goto label_7d85d4;
        case 0x7d85d8u: goto label_7d85d8;
        case 0x7d85dcu: goto label_7d85dc;
        case 0x7d85e0u: goto label_7d85e0;
        case 0x7d85e4u: goto label_7d85e4;
        case 0x7d85e8u: goto label_7d85e8;
        case 0x7d85ecu: goto label_7d85ec;
        case 0x7d85f0u: goto label_7d85f0;
        case 0x7d85f4u: goto label_7d85f4;
        case 0x7d85f8u: goto label_7d85f8;
        case 0x7d85fcu: goto label_7d85fc;
        case 0x7d8600u: goto label_7d8600;
        case 0x7d8604u: goto label_7d8604;
        case 0x7d8608u: goto label_7d8608;
        case 0x7d860cu: goto label_7d860c;
        case 0x7d8610u: goto label_7d8610;
        case 0x7d8614u: goto label_7d8614;
        case 0x7d8618u: goto label_7d8618;
        case 0x7d861cu: goto label_7d861c;
        case 0x7d8620u: goto label_7d8620;
        case 0x7d8624u: goto label_7d8624;
        case 0x7d8628u: goto label_7d8628;
        case 0x7d862cu: goto label_7d862c;
        case 0x7d8630u: goto label_7d8630;
        case 0x7d8634u: goto label_7d8634;
        case 0x7d8638u: goto label_7d8638;
        case 0x7d863cu: goto label_7d863c;
        case 0x7d8640u: goto label_7d8640;
        case 0x7d8644u: goto label_7d8644;
        case 0x7d8648u: goto label_7d8648;
        case 0x7d864cu: goto label_7d864c;
        case 0x7d8650u: goto label_7d8650;
        case 0x7d8654u: goto label_7d8654;
        case 0x7d8658u: goto label_7d8658;
        case 0x7d865cu: goto label_7d865c;
        case 0x7d8660u: goto label_7d8660;
        case 0x7d8664u: goto label_7d8664;
        case 0x7d8668u: goto label_7d8668;
        case 0x7d866cu: goto label_7d866c;
        case 0x7d8670u: goto label_7d8670;
        case 0x7d8674u: goto label_7d8674;
        case 0x7d8678u: goto label_7d8678;
        case 0x7d867cu: goto label_7d867c;
        case 0x7d8680u: goto label_7d8680;
        case 0x7d8684u: goto label_7d8684;
        case 0x7d8688u: goto label_7d8688;
        case 0x7d868cu: goto label_7d868c;
        case 0x7d8690u: goto label_7d8690;
        case 0x7d8694u: goto label_7d8694;
        case 0x7d8698u: goto label_7d8698;
        case 0x7d869cu: goto label_7d869c;
        case 0x7d86a0u: goto label_7d86a0;
        case 0x7d86a4u: goto label_7d86a4;
        case 0x7d86a8u: goto label_7d86a8;
        case 0x7d86acu: goto label_7d86ac;
        case 0x7d86b0u: goto label_7d86b0;
        case 0x7d86b4u: goto label_7d86b4;
        case 0x7d86b8u: goto label_7d86b8;
        case 0x7d86bcu: goto label_7d86bc;
        case 0x7d86c0u: goto label_7d86c0;
        case 0x7d86c4u: goto label_7d86c4;
        case 0x7d86c8u: goto label_7d86c8;
        case 0x7d86ccu: goto label_7d86cc;
        case 0x7d86d0u: goto label_7d86d0;
        case 0x7d86d4u: goto label_7d86d4;
        case 0x7d86d8u: goto label_7d86d8;
        case 0x7d86dcu: goto label_7d86dc;
        case 0x7d86e0u: goto label_7d86e0;
        case 0x7d86e4u: goto label_7d86e4;
        case 0x7d86e8u: goto label_7d86e8;
        case 0x7d86ecu: goto label_7d86ec;
        case 0x7d86f0u: goto label_7d86f0;
        case 0x7d86f4u: goto label_7d86f4;
        case 0x7d86f8u: goto label_7d86f8;
        case 0x7d86fcu: goto label_7d86fc;
        case 0x7d8700u: goto label_7d8700;
        case 0x7d8704u: goto label_7d8704;
        case 0x7d8708u: goto label_7d8708;
        case 0x7d870cu: goto label_7d870c;
        case 0x7d8710u: goto label_7d8710;
        case 0x7d8714u: goto label_7d8714;
        case 0x7d8718u: goto label_7d8718;
        case 0x7d871cu: goto label_7d871c;
        case 0x7d8720u: goto label_7d8720;
        case 0x7d8724u: goto label_7d8724;
        case 0x7d8728u: goto label_7d8728;
        case 0x7d872cu: goto label_7d872c;
        case 0x7d8730u: goto label_7d8730;
        case 0x7d8734u: goto label_7d8734;
        case 0x7d8738u: goto label_7d8738;
        case 0x7d873cu: goto label_7d873c;
        case 0x7d8740u: goto label_7d8740;
        case 0x7d8744u: goto label_7d8744;
        case 0x7d8748u: goto label_7d8748;
        case 0x7d874cu: goto label_7d874c;
        case 0x7d8750u: goto label_7d8750;
        case 0x7d8754u: goto label_7d8754;
        case 0x7d8758u: goto label_7d8758;
        case 0x7d875cu: goto label_7d875c;
        case 0x7d8760u: goto label_7d8760;
        case 0x7d8764u: goto label_7d8764;
        case 0x7d8768u: goto label_7d8768;
        case 0x7d876cu: goto label_7d876c;
        default: break;
    }

    ctx->pc = 0x7d8130u;

label_7d8130:
    // 0x7d8130: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x7d8130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_7d8134:
    // 0x7d8134: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7d8134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_7d8138:
    // 0x7d8138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d813c:
    // 0x7d813c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7d813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_7d8140:
    // 0x7d8140: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7d8140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_7d8144:
    // 0x7d8144: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d8144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d8148:
    // 0x7d8148: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7d8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_7d814c:
    // 0x7d814c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7d814cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d8150:
    // 0x7d8150: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7d8150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_7d8154:
    // 0x7d8154: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x7d8154u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7d8158:
    // 0x7d8158: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7d8158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_7d815c:
    // 0x7d815c: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d815cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
label_7d8160:
    // 0x7d8160: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7d8160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_7d8164:
    // 0x7d8164: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7d8164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_7d8168:
    // 0x7d8168: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7d8168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_7d816c:
    // 0x7d816c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7d816cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_7d8170:
    // 0x7d8170: 0xc1f824e  jal         func_7E0938
label_7d8174:
    if (ctx->pc == 0x7D8174u) {
        ctx->pc = 0x7D8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8170u;
        // 0x7d8174: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8178u;
        goto label_7d8178;
    }
    ctx->pc = 0x7D8170u;
    SET_GPR_U32(ctx, 31, 0x7D8178u);
    ctx->pc = 0x7D8174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8170u;
    // 0x7d8174: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D8170u, 0x7D8178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8178u;
label_7d8178:
    // 0x7d8178: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d817c:
    // 0x7d817c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d8180:
    if (ctx->pc == 0x7D8180u) {
        ctx->pc = 0x7D8184u;
        goto label_7d8184;
    }
    ctx->pc = 0x7D817Cu;
    {
        const bool branch_taken_0x7d817c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d817c) {
            ctx->pc = 0x7D8190u;
            goto label_7d8190;
        }
    }
    ctx->pc = 0x7D8184u;
label_7d8184:
    // 0x7d8184: 0x3c1e000f  lui         $fp, 0xF
    ctx->pc = 0x7d8184u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)15 << 16));
label_7d8188:
    // 0x7d8188: 0x10000166  b           . + 4 + (0x166 << 2)
label_7d818c:
    if (ctx->pc == 0x7D818Cu) {
        ctx->pc = 0x7D818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8188u;
        // 0x7d818c: 0x37de0002  ori         $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8190u;
        goto label_7d8190;
    }
    ctx->pc = 0x7D8188u;
    {
        const bool branch_taken_0x7d8188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8188u;
        // 0x7d818c: 0x37de0002  ori         $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8188) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D8190u;
label_7d8190:
    // 0x7d8190: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_7d8194:
    if (ctx->pc == 0x7D8194u) {
        ctx->pc = 0x7D8198u;
        goto label_7d8198;
    }
    ctx->pc = 0x7D8190u;
    {
        const bool branch_taken_0x7d8190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8190) {
            ctx->pc = 0x7D81ACu;
            goto label_7d81ac;
        }
    }
    ctx->pc = 0x7D8198u;
label_7d8198:
    // 0x7d8198: 0x3c1e000f  lui         $fp, 0xF
    ctx->pc = 0x7d8198u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)15 << 16));
label_7d819c:
    // 0x7d819c: 0x10000161  b           . + 4 + (0x161 << 2)
label_7d81a0:
    if (ctx->pc == 0x7D81A0u) {
        ctx->pc = 0x7D81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D819Cu;
        // 0x7d81a0: 0x37de0005  ori         $fp, $fp, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81A4u;
        goto label_7d81a4;
    }
    ctx->pc = 0x7D819Cu;
    {
        const bool branch_taken_0x7d819c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D819Cu;
        // 0x7d81a0: 0x37de0005  ori         $fp, $fp, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d819c) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D81A4u;
label_7d81a4:
    // 0x7d81a4: 0x10000037  b           . + 4 + (0x37 << 2)
label_7d81a8:
    if (ctx->pc == 0x7D81A8u) {
        ctx->pc = 0x7D81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81A4u;
        // 0x7d81a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81ACu;
        goto label_7d81ac;
    }
    ctx->pc = 0x7D81A4u;
    {
        const bool branch_taken_0x7d81a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81A4u;
        // 0x7d81a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d81a4) {
            ctx->pc = 0x7D8284u;
            goto label_7d8284;
        }
    }
    ctx->pc = 0x7D81ACu;
label_7d81ac:
    // 0x7d81ac: 0x12600038  beqz        $s3, . + 4 + (0x38 << 2)
label_7d81b0:
    if (ctx->pc == 0x7D81B0u) {
        ctx->pc = 0x7D81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81ACu;
        // 0x7d81b0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81B4u;
        goto label_7d81b4;
    }
    ctx->pc = 0x7D81ACu;
    {
        const bool branch_taken_0x7d81ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81ACu;
        // 0x7d81b0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d81ac) {
            ctx->pc = 0x7D8290u;
            goto label_7d8290;
        }
    }
    ctx->pc = 0x7D81B4u;
label_7d81b4:
    // 0x7d81b4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_7d81b8:
    if (ctx->pc == 0x7D81B8u) {
        ctx->pc = 0x7D81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81B4u;
        // 0x7d81b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81BCu;
        goto label_7d81bc;
    }
    ctx->pc = 0x7D81B4u;
    {
        const bool branch_taken_0x7d81b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81B4u;
        // 0x7d81b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d81b4) {
            ctx->pc = 0x7D8284u;
            goto label_7d8284;
        }
    }
    ctx->pc = 0x7D81BCu;
label_7d81bc:
    // 0x7d81bc: 0x0  nop
    ctx->pc = 0x7d81bcu;
    // NOP
label_7d81c0:
    // 0x7d81c0: 0x52200020  beql        $s1, $zero, . + 4 + (0x20 << 2)
label_7d81c4:
    if (ctx->pc == 0x7D81C4u) {
        ctx->pc = 0x7D81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81C0u;
        // 0x7d81c4: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81C8u;
        goto label_7d81c8;
    }
    ctx->pc = 0x7D81C0u;
    {
        const bool branch_taken_0x7d81c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d81c0) {
            ctx->pc = 0x7D81C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D81C0u;
            // 0x7d81c4: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8244u;
            goto label_7d8244;
        }
    }
    ctx->pc = 0x7D81C8u;
label_7d81c8:
    // 0x7d81c8: 0xc1f802c  jal         func_7E00B0
label_7d81cc:
    if (ctx->pc == 0x7D81CCu) {
        ctx->pc = 0x7D81D0u;
        goto label_7d81d0;
    }
    ctx->pc = 0x7D81C8u;
    SET_GPR_U32(ctx, 31, 0x7D81D0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D81C8u, 0x7D81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D81D0u;
label_7d81d0:
    // 0x7d81d0: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d81d4:
    if (ctx->pc == 0x7D81D4u) {
        ctx->pc = 0x7D81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81D0u;
        // 0x7d81d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81D8u;
        goto label_7d81d8;
    }
    ctx->pc = 0x7D81D0u;
    {
        const bool branch_taken_0x7d81d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81D0u;
        // 0x7d81d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d81d0) {
            ctx->pc = 0x7D8228u;
            goto label_7d8228;
        }
    }
    ctx->pc = 0x7D81D8u;
label_7d81d8:
    // 0x7d81d8: 0xc1f802c  jal         func_7E00B0
label_7d81dc:
    if (ctx->pc == 0x7D81DCu) {
        ctx->pc = 0x7D81E0u;
        goto label_7d81e0;
    }
    ctx->pc = 0x7D81D8u;
    SET_GPR_U32(ctx, 31, 0x7D81E0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D81D8u, 0x7D81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D81E0u;
label_7d81e0:
    // 0x7d81e0: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d81e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d81e4:
    // 0x7d81e4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d81e8:
    if (ctx->pc == 0x7D81E8u) {
        ctx->pc = 0x7D81E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81E4u;
        // 0x7d81e8: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D81ECu;
        goto label_7d81ec;
    }
    ctx->pc = 0x7D81E4u;
    {
        const bool branch_taken_0x7d81e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D81E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81E4u;
        // 0x7d81e8: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d81e4) {
            ctx->pc = 0x7D8200u;
            goto label_7d8200;
        }
    }
    ctx->pc = 0x7D81ECu;
label_7d81ec:
    // 0x7d81ec: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d81ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d81f0:
    // 0x7d81f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d81f4:
    if (ctx->pc == 0x7D81F4u) {
        ctx->pc = 0x7D81F8u;
        goto label_7d81f8;
    }
    ctx->pc = 0x7D81F0u;
    {
        const bool branch_taken_0x7d81f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d81f0) {
            ctx->pc = 0x7D8200u;
            goto label_7d8200;
        }
    }
    ctx->pc = 0x7D81F8u;
label_7d81f8:
    // 0x7d81f8: 0x60f809  jalr        $v1
label_7d81fc:
    if (ctx->pc == 0x7D81FCu) {
        ctx->pc = 0x7D81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81F8u;
        // 0x7d81fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8200u;
        goto label_7d8200;
    }
    ctx->pc = 0x7D81F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D8200u);
        ctx->pc = 0x7D81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D81F8u;
        // 0x7d81fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D81F8u, 0x7D8200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D8200u;
label_7d8200:
    // 0x7d8200: 0xc1ee066  jal         func_7B8198
label_7d8204:
    if (ctx->pc == 0x7D8204u) {
        ctx->pc = 0x7D8208u;
        goto label_7d8208;
    }
    ctx->pc = 0x7D8200u;
    SET_GPR_U32(ctx, 31, 0x7D8208u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D8200u, 0x7D8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8208u;
label_7d8208:
    // 0x7d8208: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d820c:
    if (ctx->pc == 0x7D820Cu) {
        ctx->pc = 0x7D8210u;
        goto label_7d8210;
    }
    ctx->pc = 0x7D8208u;
    {
        const bool branch_taken_0x7d8208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8208) {
            ctx->pc = 0x7D8220u;
            goto label_7d8220;
        }
    }
    ctx->pc = 0x7D8210u;
label_7d8210:
    // 0x7d8210: 0xc1edfd8  jal         func_7B7F60
label_7d8214:
    if (ctx->pc == 0x7D8214u) {
        ctx->pc = 0x7D8214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8210u;
        // 0x7d8214: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8218u;
        goto label_7d8218;
    }
    ctx->pc = 0x7D8210u;
    SET_GPR_U32(ctx, 31, 0x7D8218u);
    ctx->pc = 0x7D8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8210u;
    // 0x7d8214: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D8210u, 0x7D8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8218u;
label_7d8218:
    // 0x7d8218: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d821c:
    if (ctx->pc == 0x7D821Cu) {
        ctx->pc = 0x7D821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8218u;
        // 0x7d821c: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8220u;
        goto label_7d8220;
    }
    ctx->pc = 0x7D8218u;
    {
        const bool branch_taken_0x7d8218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8218u;
        // 0x7d821c: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8218) {
            ctx->pc = 0x7D822Cu;
            goto label_7d822c;
        }
    }
    ctx->pc = 0x7D8220u;
label_7d8220:
    // 0x7d8220: 0xc1f82bc  jal         func_7E0AF0
label_7d8224:
    if (ctx->pc == 0x7D8224u) {
        ctx->pc = 0x7D8228u;
        goto label_7d8228;
    }
    ctx->pc = 0x7D8220u;
    SET_GPR_U32(ctx, 31, 0x7D8228u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D8220u, 0x7D8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8228u;
label_7d8228:
    // 0x7d8228: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d8228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d822c:
    // 0x7d822c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d8230:
    // 0x7d8230: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8230u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d8234:
    // 0x7d8234: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d8234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d8238:
    // 0x7d8238: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d823c:
    if (ctx->pc == 0x7D823Cu) {
        ctx->pc = 0x7D8240u;
        goto label_7d8240;
    }
    ctx->pc = 0x7D8238u;
    {
        const bool branch_taken_0x7d8238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8238) {
            ctx->pc = 0x7D81D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d81d8;
        }
    }
    ctx->pc = 0x7D8240u;
label_7d8240:
    // 0x7d8240: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d8240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d8244:
    // 0x7d8244: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d8244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d8248:
    // 0x7d8248: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d824c:
    // 0x7d824c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d824cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d8250:
    // 0x7d8250: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
label_7d8254:
    if (ctx->pc == 0x7D8254u) {
        ctx->pc = 0x7D8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8250u;
        // 0x7d8254: 0x93821e3c  lbu         $v0, 0x1E3C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8258u;
        goto label_7d8258;
    }
    ctx->pc = 0x7D8250u;
    {
        const bool branch_taken_0x7d8250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8250u;
        // 0x7d8254: 0x93821e3c  lbu         $v0, 0x1E3C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8250) {
            ctx->pc = 0x7D81A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d81a4;
        }
    }
    ctx->pc = 0x7D8258u;
label_7d8258:
    // 0x7d8258: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d825c:
    if (ctx->pc == 0x7D825Cu) {
        ctx->pc = 0x7D825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8258u;
        // 0x7d825c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8260u;
        goto label_7d8260;
    }
    ctx->pc = 0x7D8258u;
    {
        const bool branch_taken_0x7d8258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8258u;
        // 0x7d825c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8258) {
            ctx->pc = 0x7D8270u;
            goto label_7d8270;
        }
    }
    ctx->pc = 0x7D8260u;
label_7d8260:
    // 0x7d8260: 0xc1f6b00  jal         func_7DAC00
label_7d8264:
    if (ctx->pc == 0x7D8264u) {
        ctx->pc = 0x7D8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8260u;
        // 0x7d8264: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8268u;
        goto label_7d8268;
    }
    ctx->pc = 0x7D8260u;
    SET_GPR_U32(ctx, 31, 0x7D8268u);
    ctx->pc = 0x7D8264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8260u;
    // 0x7d8264: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAC00u, 0x7D8260u, 0x7D8268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8268u;
label_7d8268:
    // 0x7d8268: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_7d826c:
    if (ctx->pc == 0x7D826Cu) {
        ctx->pc = 0x7D826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8268u;
        // 0x7d826c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8270u;
        goto label_7d8270;
    }
    ctx->pc = 0x7D8268u;
    {
        const bool branch_taken_0x7d8268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8268) {
            ctx->pc = 0x7D826Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8268u;
            // 0x7d826c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8284u;
            goto label_7d8284;
        }
    }
    ctx->pc = 0x7D8270u;
label_7d8270:
    // 0x7d8270: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d8270u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8274:
    // 0x7d8274: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d8274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d8278:
    // 0x7d8278: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d827c:
    // 0x7d827c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_7d8280:
    if (ctx->pc == 0x7D8280u) {
        ctx->pc = 0x7D8284u;
        goto label_7d8284;
    }
    ctx->pc = 0x7D827Cu;
    {
        const bool branch_taken_0x7d827c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d827c) {
            ctx->pc = 0x7D81C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d81c0;
        }
    }
    ctx->pc = 0x7D8284u;
label_7d8284:
    // 0x7d8284: 0x56600022  bnel        $s3, $zero, . + 4 + (0x22 << 2)
label_7d8288:
    if (ctx->pc == 0x7D8288u) {
        ctx->pc = 0x7D8288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8284u;
        // 0x7d8288: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D828Cu;
        goto label_7d828c;
    }
    ctx->pc = 0x7D8284u;
    {
        const bool branch_taken_0x7d8284 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8284) {
            ctx->pc = 0x7D8288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8284u;
            // 0x7d8288: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8310u;
            goto label_7d8310;
        }
    }
    ctx->pc = 0x7D828Cu;
label_7d828c:
    // 0x7d828c: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d828cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8290:
    // 0x7d8290: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_7d8294:
    if (ctx->pc == 0x7D8294u) {
        ctx->pc = 0x7D8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8290u;
        // 0x7d8294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8298u;
        goto label_7d8298;
    }
    ctx->pc = 0x7D8290u;
    {
        const bool branch_taken_0x7d8290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8290u;
        // 0x7d8294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8290) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D8298u;
label_7d8298:
    // 0x7d8298: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x7d8298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7d829c:
    // 0x7d829c: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d829cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d82a0:
    // 0x7d82a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d82a4:
    // 0x7d82a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d82a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d82a8:
    // 0x7d82a8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d82a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d82ac:
    // 0x7d82ac: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
label_7d82b0:
    if (ctx->pc == 0x7D82B0u) {
        ctx->pc = 0x7D82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D82ACu;
        // 0x7d82b0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D82B4u;
        goto label_7d82b4;
    }
    ctx->pc = 0x7D82ACu;
    {
        const bool branch_taken_0x7d82ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d82ac) {
            ctx->pc = 0x7D82B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D82ACu;
            // 0x7d82b0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D82F8u;
            goto label_7d82f8;
        }
    }
    ctx->pc = 0x7D82B4u;
label_7d82b4:
    // 0x7d82b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d82b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d82b8:
    // 0x7d82b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d82b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d82bc:
    // 0x7d82bc: 0xc1f5c16  jal         func_7D7058
label_7d82c0:
    if (ctx->pc == 0x7D82C0u) {
        ctx->pc = 0x7D82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D82BCu;
        // 0x7d82c0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D82C4u;
        goto label_7d82c4;
    }
    ctx->pc = 0x7D82BCu;
    SET_GPR_U32(ctx, 31, 0x7D82C4u);
    ctx->pc = 0x7D82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D82BCu;
    // 0x7d82c0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7D82BCu, 0x7D82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D82C4u;
label_7d82c4:
    // 0x7d82c4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7d82c8:
    if (ctx->pc == 0x7D82C8u) {
        ctx->pc = 0x7D82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D82C4u;
        // 0x7d82c8: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D82CCu;
        goto label_7d82cc;
    }
    ctx->pc = 0x7D82C4u;
    {
        const bool branch_taken_0x7d82c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d82c4) {
            ctx->pc = 0x7D82C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D82C4u;
            // 0x7d82c8: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D82DCu;
            goto label_7d82dc;
        }
    }
    ctx->pc = 0x7D82CCu;
label_7d82cc:
    // 0x7d82cc: 0xc1f808e  jal         func_7E0238
label_7d82d0:
    if (ctx->pc == 0x7D82D0u) {
        ctx->pc = 0x7D82D4u;
        goto label_7d82d4;
    }
    ctx->pc = 0x7D82CCu;
    SET_GPR_U32(ctx, 31, 0x7D82D4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D82CCu, 0x7D82D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D82D4u;
label_7d82d4:
    // 0x7d82d4: 0x10000007  b           . + 4 + (0x7 << 2)
label_7d82d8:
    if (ctx->pc == 0x7D82D8u) {
        ctx->pc = 0x7D82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D82D4u;
        // 0x7d82d8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D82DCu;
        goto label_7d82dc;
    }
    ctx->pc = 0x7D82D4u;
    {
        const bool branch_taken_0x7d82d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D82D4u;
        // 0x7d82d8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d82d4) {
            ctx->pc = 0x7D82F4u;
            goto label_7d82f4;
        }
    }
    ctx->pc = 0x7D82DCu;
label_7d82dc:
    // 0x7d82dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d82dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d82e0:
    // 0x7d82e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d82e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d82e4:
    // 0x7d82e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d82e8:
    // 0x7d82e8: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x7d82e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_7d82ec:
    // 0x7d82ec: 0xc1f54e0  jal         func_7D5380
label_7d82f0:
    if (ctx->pc == 0x7D82F0u) {
        ctx->pc = 0x7D82F4u;
        goto label_7d82f4;
    }
    ctx->pc = 0x7D82ECu;
    SET_GPR_U32(ctx, 31, 0x7D82F4u);
    ctx->pc = 0x7D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5380u, 0x7D82ECu, 0x7D82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D82F4u;
label_7d82f4:
    // 0x7d82f4: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d82f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d82f8:
    // 0x7d82f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d82f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d82fc:
    // 0x7d82fc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d82fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d8300:
    // 0x7d8300: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_7d8304:
    if (ctx->pc == 0x7D8304u) {
        ctx->pc = 0x7D8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8300u;
        // 0x7d8304: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8308u;
        goto label_7d8308;
    }
    ctx->pc = 0x7D8300u;
    {
        const bool branch_taken_0x7d8300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8300) {
            ctx->pc = 0x7D8304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8300u;
            // 0x7d8304: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D82A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d82a0;
        }
    }
    ctx->pc = 0x7D8308u;
label_7d8308:
    // 0x7d8308: 0x10000107  b           . + 4 + (0x107 << 2)
label_7d830c:
    if (ctx->pc == 0x7D830Cu) {
        ctx->pc = 0x7D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8308u;
        // 0x7d830c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8310u;
        goto label_7d8310;
    }
    ctx->pc = 0x7D8308u;
    {
        const bool branch_taken_0x7d8308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8308u;
        // 0x7d830c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8308) {
            ctx->pc = 0x7D8728u;
            goto label_7d8728;
        }
    }
    ctx->pc = 0x7D8310u;
label_7d8310:
    // 0x7d8310: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x7d8310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7d8314:
    // 0x7d8314: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7d8318:
    if (ctx->pc == 0x7D8318u) {
        ctx->pc = 0x7D8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8314u;
        // 0x7d8318: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D831Cu;
        goto label_7d831c;
    }
    ctx->pc = 0x7D8314u;
    {
        const bool branch_taken_0x7d8314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8314u;
        // 0x7d8318: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8314) {
            ctx->pc = 0x7D832Cu;
            goto label_7d832c;
        }
    }
    ctx->pc = 0x7D831Cu;
label_7d831c:
    // 0x7d831c: 0xc1f1cd8  jal         func_7C7360
label_7d8320:
    if (ctx->pc == 0x7D8320u) {
        ctx->pc = 0x7D8324u;
        goto label_7d8324;
    }
    ctx->pc = 0x7D831Cu;
    SET_GPR_U32(ctx, 31, 0x7D8324u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D831Cu, 0x7D8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8324u;
label_7d8324:
    // 0x7d8324: 0xae200070  sw          $zero, 0x70($s1)
    ctx->pc = 0x7d8324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
label_7d8328:
    // 0x7d8328: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7d8328u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d832c:
    // 0x7d832c: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x7d832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7d8330:
    // 0x7d8330: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_7d8334:
    if (ctx->pc == 0x7D8334u) {
        ctx->pc = 0x7D8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8330u;
        // 0x7d8334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8338u;
        goto label_7d8338;
    }
    ctx->pc = 0x7D8330u;
    {
        const bool branch_taken_0x7d8330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8330u;
        // 0x7d8334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8330) {
            ctx->pc = 0x7D839Cu;
            goto label_7d839c;
        }
    }
    ctx->pc = 0x7D8338u;
label_7d8338:
    // 0x7d8338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d8338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d833c:
    // 0x7d833c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x7d833cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_7d8340:
    // 0x7d8340: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x7d8340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_7d8344:
    // 0x7d8344: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x7d8344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_7d8348:
    // 0x7d8348: 0xc1f4f80  jal         func_7D3E00
label_7d834c:
    if (ctx->pc == 0x7D834Cu) {
        ctx->pc = 0x7D834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8348u;
        // 0x7d834c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8350u;
        goto label_7d8350;
    }
    ctx->pc = 0x7D8348u;
    SET_GPR_U32(ctx, 31, 0x7D8350u);
    ctx->pc = 0x7D834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8348u;
    // 0x7d834c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D8348u, 0x7D8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8350u;
label_7d8350:
    // 0x7d8350: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d8350u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8354:
    // 0x7d8354: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7d8358:
    if (ctx->pc == 0x7D8358u) {
        ctx->pc = 0x7D8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8354u;
        // 0x7d8358: 0x8fb00060  lw          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D835Cu;
        goto label_7d835c;
    }
    ctx->pc = 0x7D8354u;
    {
        const bool branch_taken_0x7d8354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8354u;
        // 0x7d8358: 0x8fb00060  lw          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8354) {
            ctx->pc = 0x7D83A0u;
            goto label_7d83a0;
        }
    }
    ctx->pc = 0x7D835Cu;
label_7d835c:
    // 0x7d835c: 0x0  nop
    ctx->pc = 0x7d835cu;
    // NOP
label_7d8360:
    // 0x7d8360: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x7d8360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_7d8364:
    // 0x7d8364: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x7d8364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7d8368:
    // 0x7d8368: 0x96250016  lhu         $a1, 0x16($s1)
    ctx->pc = 0x7d8368u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
label_7d836c:
    // 0x7d836c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d836cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d8370:
    // 0x7d8370: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7d8370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7d8374:
    // 0x7d8374: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d8374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d8378:
    // 0x7d8378: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7d8378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7d837c:
    // 0x7d837c: 0xc1f506e  jal         func_7D41B8
label_7d8380:
    if (ctx->pc == 0x7D8380u) {
        ctx->pc = 0x7D8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D837Cu;
        // 0x7d8380: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8384u;
        goto label_7d8384;
    }
    ctx->pc = 0x7D837Cu;
    SET_GPR_U32(ctx, 31, 0x7D8384u);
    ctx->pc = 0x7D8380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D837Cu;
    // 0x7d8380: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D41B8u, 0x7D837Cu, 0x7D8384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8384u;
label_7d8384:
    // 0x7d8384: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x7d8384u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8388:
    // 0x7d8388: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x7d8388u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d838c:
    // 0x7d838c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_7d8390:
    if (ctx->pc == 0x7D8390u) {
        ctx->pc = 0x7D8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D838Cu;
        // 0x7d8390: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8394u;
        goto label_7d8394;
    }
    ctx->pc = 0x7D838Cu;
    {
        const bool branch_taken_0x7d838c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D838Cu;
        // 0x7d8390: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d838c) {
            ctx->pc = 0x7D8360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d8360;
        }
    }
    ctx->pc = 0x7D8394u;
label_7d8394:
    // 0x7d8394: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d8398:
    if (ctx->pc == 0x7D8398u) {
        ctx->pc = 0x7D8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8394u;
        // 0x7d8398: 0x8f861e40  lw          $a2, 0x1E40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D839Cu;
        goto label_7d839c;
    }
    ctx->pc = 0x7D8394u;
    {
        const bool branch_taken_0x7d8394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8394u;
        // 0x7d8398: 0x8f861e40  lw          $a2, 0x1E40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8394) {
            ctx->pc = 0x7D83A4u;
            goto label_7d83a4;
        }
    }
    ctx->pc = 0x7D839Cu;
label_7d839c:
    // 0x7d839c: 0x8e300068  lw          $s0, 0x68($s1)
    ctx->pc = 0x7d839cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_7d83a0:
    // 0x7d83a0: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d83a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
label_7d83a4:
    // 0x7d83a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d83a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d83a8:
    // 0x7d83a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d83a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d83ac:
    // 0x7d83ac: 0xc1f1cd0  jal         func_7C7340
label_7d83b0:
    if (ctx->pc == 0x7D83B0u) {
        ctx->pc = 0x7D83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D83ACu;
        // 0x7d83b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D83B4u;
        goto label_7d83b4;
    }
    ctx->pc = 0x7D83ACu;
    SET_GPR_U32(ctx, 31, 0x7D83B4u);
    ctx->pc = 0x7D83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D83ACu;
    // 0x7d83b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D83ACu, 0x7D83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D83B4u;
label_7d83b4:
    // 0x7d83b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7d83b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d83b8:
    // 0x7d83b8: 0x56a00005  bnel        $s5, $zero, . + 4 + (0x5 << 2)
label_7d83bc:
    if (ctx->pc == 0x7D83BCu) {
        ctx->pc = 0x7D83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D83B8u;
        // 0x7d83bc: 0x8e23003c  lw          $v1, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D83C0u;
        goto label_7d83c0;
    }
    ctx->pc = 0x7D83B8u;
    {
        const bool branch_taken_0x7d83b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d83b8) {
            ctx->pc = 0x7D83BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D83B8u;
            // 0x7d83bc: 0x8e23003c  lw          $v1, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D83D0u;
            goto label_7d83d0;
        }
    }
    ctx->pc = 0x7D83C0u;
label_7d83c0:
    // 0x7d83c0: 0xc1f808e  jal         func_7E0238
label_7d83c4:
    if (ctx->pc == 0x7D83C4u) {
        ctx->pc = 0x7D83C8u;
        goto label_7d83c8;
    }
    ctx->pc = 0x7D83C0u;
    SET_GPR_U32(ctx, 31, 0x7D83C8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D83C0u, 0x7D83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D83C8u;
label_7d83c8:
    // 0x7d83c8: 0x100000d6  b           . + 4 + (0xD6 << 2)
label_7d83cc:
    if (ctx->pc == 0x7D83CCu) {
        ctx->pc = 0x7D83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D83C8u;
        // 0x7d83cc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D83D0u;
        goto label_7d83d0;
    }
    ctx->pc = 0x7D83C8u;
    {
        const bool branch_taken_0x7d83c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D83C8u;
        // 0x7d83cc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d83c8) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D83D0u;
label_7d83d0:
    // 0x7d83d0: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x7d83d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_7d83d4:
    // 0x7d83d4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7d83d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d83d8:
    // 0x7d83d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d83dc:
    // 0x7d83dc: 0xae350070  sw          $s5, 0x70($s1)
    ctx->pc = 0x7d83dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 21));
label_7d83e0:
    // 0x7d83e0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7d83e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7d83e4:
    // 0x7d83e4: 0xae34006c  sw          $s4, 0x6C($s1)
    ctx->pc = 0x7d83e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 20));
label_7d83e8:
    // 0x7d83e8: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x7d83e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_7d83ec:
    // 0x7d83ec: 0xa6200066  sh          $zero, 0x66($s1)
    ctx->pc = 0x7d83ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 102), (uint16_t)GPR_U32(ctx, 0));
label_7d83f0:
    // 0x7d83f0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7d83f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7d83f4:
    // 0x7d83f4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x7d83f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_7d83f8:
    // 0x7d83f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7d83f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d83fc:
    // 0x7d83fc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7d83fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7d8400:
    // 0x7d8400: 0xc1f6968  jal         func_7DA5A0
label_7d8404:
    if (ctx->pc == 0x7D8404u) {
        ctx->pc = 0x7D8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8400u;
        // 0x7d8404: 0xa6220064  sh          $v0, 0x64($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 100), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8408u;
        goto label_7d8408;
    }
    ctx->pc = 0x7D8400u;
    SET_GPR_U32(ctx, 31, 0x7D8408u);
    ctx->pc = 0x7D8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8400u;
    // 0x7d8404: 0xa6220064  sh          $v0, 0x64($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 100), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA5A0u, 0x7D8400u, 0x7D8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8408u;
label_7d8408:
    // 0x7d8408: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x7d8408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_7d840c:
    // 0x7d840c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d840cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d8410:
    // 0x7d8410: 0xc1edb4a  jal         func_7B6D28
label_7d8414:
    if (ctx->pc == 0x7D8414u) {
        ctx->pc = 0x7D8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8410u;
        // 0x7d8414: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8418u;
        goto label_7d8418;
    }
    ctx->pc = 0x7D8410u;
    SET_GPR_U32(ctx, 31, 0x7D8418u);
    ctx->pc = 0x7D8414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8410u;
    // 0x7d8414: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D8410u, 0x7D8418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8418u;
label_7d8418:
    // 0x7d8418: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x7d8418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_7d841c:
    // 0x7d841c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7d841cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7d8420:
    // 0x7d8420: 0x8e260068  lw          $a2, 0x68($s1)
    ctx->pc = 0x7d8420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_7d8424:
    // 0x7d8424: 0xc1edb98  jal         func_7B6E60
label_7d8428:
    if (ctx->pc == 0x7D8428u) {
        ctx->pc = 0x7D8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8424u;
        // 0x7d8428: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D842Cu;
        goto label_7d842c;
    }
    ctx->pc = 0x7D8424u;
    SET_GPR_U32(ctx, 31, 0x7D842Cu);
    ctx->pc = 0x7D8428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8424u;
    // 0x7d8428: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D8424u, 0x7D842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D842Cu;
label_7d842c:
    // 0x7d842c: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x7d842cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_7d8430:
    // 0x7d8430: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7d8430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7d8434:
    // 0x7d8434: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_7d8438:
    if (ctx->pc == 0x7D8438u) {
        ctx->pc = 0x7D8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8434u;
        // 0x7d8438: 0x96250014  lhu         $a1, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D843Cu;
        goto label_7d843c;
    }
    ctx->pc = 0x7D8434u;
    {
        const bool branch_taken_0x7d8434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8434) {
            ctx->pc = 0x7D8438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8434u;
            // 0x7d8438: 0x96250014  lhu         $a1, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8458u;
            goto label_7d8458;
        }
    }
    ctx->pc = 0x7D843Cu;
label_7d843c:
    // 0x7d843c: 0xc1f808e  jal         func_7E0238
label_7d8440:
    if (ctx->pc == 0x7D8440u) {
        ctx->pc = 0x7D8444u;
        goto label_7d8444;
    }
    ctx->pc = 0x7D843Cu;
    SET_GPR_U32(ctx, 31, 0x7D8444u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D843Cu, 0x7D8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8444u;
label_7d8444:
    // 0x7d8444: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7d8444u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d8448:
    // 0x7d8448: 0xc1f1cd8  jal         func_7C7360
label_7d844c:
    if (ctx->pc == 0x7D844Cu) {
        ctx->pc = 0x7D844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8448u;
        // 0x7d844c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8450u;
        goto label_7d8450;
    }
    ctx->pc = 0x7D8448u;
    SET_GPR_U32(ctx, 31, 0x7D8450u);
    ctx->pc = 0x7D844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8448u;
    // 0x7d844c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D8448u, 0x7D8450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8450u;
label_7d8450:
    // 0x7d8450: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_7d8454:
    if (ctx->pc == 0x7D8454u) {
        ctx->pc = 0x7D8454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8450u;
        // 0x7d8454: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8458u;
        goto label_7d8458;
    }
    ctx->pc = 0x7D8450u;
    {
        const bool branch_taken_0x7d8450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8450u;
        // 0x7d8454: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8450) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D8458u;
label_7d8458:
    // 0x7d8458: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d8458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d845c:
    // 0x7d845c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d845cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
label_7d8460:
    // 0x7d8460: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d8460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d8464:
    // 0x7d8464: 0xc1f1cd0  jal         func_7C7340
label_7d8468:
    if (ctx->pc == 0x7D8468u) {
        ctx->pc = 0x7D8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8464u;
        // 0x7d8468: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D846Cu;
        goto label_7d846c;
    }
    ctx->pc = 0x7D8464u;
    SET_GPR_U32(ctx, 31, 0x7D846Cu);
    ctx->pc = 0x7D8468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8464u;
    // 0x7d8468: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D8464u, 0x7D846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D846Cu;
label_7d846c:
    // 0x7d846c: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x7d846cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8470:
    // 0x7d8470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d8470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d8474:
    // 0x7d8474: 0xae220074  sw          $v0, 0x74($s1)
    ctx->pc = 0x7d8474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
label_7d8478:
    // 0x7d8478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d8478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d847c:
    // 0x7d847c: 0xc1eb53a  jal         func_7AD4E8
label_7d8480:
    if (ctx->pc == 0x7D8480u) {
        ctx->pc = 0x7D8480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D847Cu;
        // 0x7d8480: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8484u;
        goto label_7d8484;
    }
    ctx->pc = 0x7D847Cu;
    SET_GPR_U32(ctx, 31, 0x7D8484u);
    ctx->pc = 0x7D8480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D847Cu;
    // 0x7d8480: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D847Cu, 0x7D8484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8484u;
label_7d8484:
    // 0x7d8484: 0x8e230060  lw          $v1, 0x60($s1)
    ctx->pc = 0x7d8484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7d8488:
    // 0x7d8488: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
label_7d848c:
    if (ctx->pc == 0x7D848Cu) {
        ctx->pc = 0x7D848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8488u;
        // 0x7d848c: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8490u;
        goto label_7d8490;
    }
    ctx->pc = 0x7D8488u;
    {
        const bool branch_taken_0x7d8488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8488u;
        // 0x7d848c: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8488) {
            ctx->pc = 0x7D853Cu;
            goto label_7d853c;
        }
    }
    ctx->pc = 0x7D8490u;
label_7d8490:
    // 0x7d8490: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x7d8490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_7d8494:
    // 0x7d8494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d8494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d8498:
    // 0x7d8498: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7d8498u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7d849c:
    // 0x7d849c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7d849cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7d84a0:
    // 0x7d84a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d84a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d84a4:
    // 0x7d84a4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7d84a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d84a8:
    // 0x7d84a8: 0xc1f4f80  jal         func_7D3E00
label_7d84ac:
    if (ctx->pc == 0x7D84ACu) {
        ctx->pc = 0x7D84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D84A8u;
        // 0x7d84ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D84B0u;
        goto label_7d84b0;
    }
    ctx->pc = 0x7D84A8u;
    SET_GPR_U32(ctx, 31, 0x7D84B0u);
    ctx->pc = 0x7D84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D84A8u;
    // 0x7d84ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D84A8u, 0x7D84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D84B0u;
label_7d84b0:
    // 0x7d84b0: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d84b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d84b4:
    // 0x7d84b4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x7d84b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_7d84b8:
    // 0x7d84b8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7d84b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_7d84bc:
    // 0x7d84bc: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d84bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d84c0:
    // 0x7d84c0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d84c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d84c4:
    // 0x7d84c4: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
label_7d84c8:
    if (ctx->pc == 0x7D84C8u) {
        ctx->pc = 0x7D84C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D84C4u;
        // 0x7d84c8: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D84CCu;
        goto label_7d84cc;
    }
    ctx->pc = 0x7D84C4u;
    {
        const bool branch_taken_0x7d84c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d84c4) {
            ctx->pc = 0x7D84C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D84C4u;
            // 0x7d84c8: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8590u;
            goto label_7d8590;
        }
    }
    ctx->pc = 0x7D84CCu;
label_7d84cc:
    // 0x7d84cc: 0x2645ffff  addiu       $a1, $s2, -0x1
    ctx->pc = 0x7d84ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_7d84d0:
    // 0x7d84d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d84d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d84d4:
    // 0x7d84d4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7d84d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d84d8:
    // 0x7d84d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7d84d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d84dc:
    // 0x7d84dc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7d84dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d84e0:
    // 0x7d84e0: 0xc1f4f80  jal         func_7D3E00
label_7d84e4:
    if (ctx->pc == 0x7D84E4u) {
        ctx->pc = 0x7D84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D84E0u;
        // 0x7d84e4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D84E8u;
        goto label_7d84e8;
    }
    ctx->pc = 0x7D84E0u;
    SET_GPR_U32(ctx, 31, 0x7D84E8u);
    ctx->pc = 0x7D84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D84E0u;
    // 0x7d84e4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D84E0u, 0x7D84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D84E8u;
label_7d84e8:
    // 0x7d84e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d84e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d84ec:
    // 0x7d84ec: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x7d84ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d84f0:
    // 0x7d84f0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x7d84f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_7d84f4:
    // 0x7d84f4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7d84f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7d84f8:
    // 0x7d84f8: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x7d84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7d84fc:
    // 0x7d84fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7d84fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7d8500:
    // 0x7d8500: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7d8500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7d8504:
    // 0x7d8504: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x7d8504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_7d8508:
    // 0x7d8508: 0xc1f506e  jal         func_7D41B8
label_7d850c:
    if (ctx->pc == 0x7D850Cu) {
        ctx->pc = 0x7D850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8508u;
        // 0x7d850c: 0x96250016  lhu         $a1, 0x16($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8510u;
        goto label_7d8510;
    }
    ctx->pc = 0x7D8508u;
    SET_GPR_U32(ctx, 31, 0x7D8510u);
    ctx->pc = 0x7D850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8508u;
    // 0x7d850c: 0x96250016  lhu         $a1, 0x16($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D41B8u, 0x7D8508u, 0x7D8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8510u;
label_7d8510:
    // 0x7d8510: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d8510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d8514:
    // 0x7d8514: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x7d8514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_7d8518:
    // 0x7d8518: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7d8518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7d851c:
    // 0x7d851c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d8520:
    // 0x7d8520: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7d8520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7d8524:
    // 0x7d8524: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d8524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8528:
    // 0x7d8528: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d852c:
    // 0x7d852c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_7d8530:
    if (ctx->pc == 0x7D8530u) {
        ctx->pc = 0x7D8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D852Cu;
        // 0x7d8530: 0x2645ffff  addiu       $a1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8534u;
        goto label_7d8534;
    }
    ctx->pc = 0x7D852Cu;
    {
        const bool branch_taken_0x7d852c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D852Cu;
        // 0x7d8530: 0x2645ffff  addiu       $a1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d852c) {
            ctx->pc = 0x7D84D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d84d0;
        }
    }
    ctx->pc = 0x7D8534u;
label_7d8534:
    // 0x7d8534: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d8538:
    if (ctx->pc == 0x7D8538u) {
        ctx->pc = 0x7D8538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8534u;
        // 0x7d8538: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D853Cu;
        goto label_7d853c;
    }
    ctx->pc = 0x7D8534u;
    {
        const bool branch_taken_0x7d8534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8534u;
        // 0x7d8538: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8534) {
            ctx->pc = 0x7D8590u;
            goto label_7d8590;
        }
    }
    ctx->pc = 0x7D853Cu;
label_7d853c:
    // 0x7d853c: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d853cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8540:
    // 0x7d8540: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_7d8544:
    if (ctx->pc == 0x7D8544u) {
        ctx->pc = 0x7D8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8540u;
        // 0x7d8544: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8548u;
        goto label_7d8548;
    }
    ctx->pc = 0x7D8540u;
    {
        const bool branch_taken_0x7d8540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8540u;
        // 0x7d8544: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8540) {
            ctx->pc = 0x7D858Cu;
            goto label_7d858c;
        }
    }
    ctx->pc = 0x7D8548u;
label_7d8548:
    // 0x7d8548: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d8548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d854c:
    // 0x7d854c: 0x0  nop
    ctx->pc = 0x7d854cu;
    // NOP
label_7d8550:
    // 0x7d8550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d8550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d8554:
    // 0x7d8554: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7d8554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d8558:
    // 0x7d8558: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x7d8558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_7d855c:
    // 0x7d855c: 0xc1f4f80  jal         func_7D3E00
label_7d8560:
    if (ctx->pc == 0x7D8560u) {
        ctx->pc = 0x7D8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D855Cu;
        // 0x7d8560: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8564u;
        goto label_7d8564;
    }
    ctx->pc = 0x7D855Cu;
    SET_GPR_U32(ctx, 31, 0x7D8564u);
    ctx->pc = 0x7D8560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D855Cu;
    // 0x7d8560: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D855Cu, 0x7D8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8564u;
label_7d8564:
    // 0x7d8564: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x7d8564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d8568:
    // 0x7d8568: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7d8568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7d856c:
    // 0x7d856c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x7d856cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_7d8570:
    // 0x7d8570: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d8570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d8574:
    // 0x7d8574: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d8574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d8578:
    // 0x7d8578: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7d8578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7d857c:
    // 0x7d857c: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d857cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8580:
    // 0x7d8580: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d8584:
    // 0x7d8584: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_7d8588:
    if (ctx->pc == 0x7D8588u) {
        ctx->pc = 0x7D8588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8584u;
        // 0x7d8588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D858Cu;
        goto label_7d858c;
    }
    ctx->pc = 0x7D8584u;
    {
        const bool branch_taken_0x7d8584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8584u;
        // 0x7d8588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8584) {
            ctx->pc = 0x7D8550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d8550;
        }
    }
    ctx->pc = 0x7D858Cu;
label_7d858c:
    // 0x7d858c: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x7d858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7d8590:
    // 0x7d8590: 0x50400054  beql        $v0, $zero, . + 4 + (0x54 << 2)
label_7d8594:
    if (ctx->pc == 0x7D8594u) {
        ctx->pc = 0x7D8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8590u;
        // 0x7d8594: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8598u;
        goto label_7d8598;
    }
    ctx->pc = 0x7D8590u;
    {
        const bool branch_taken_0x7d8590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8590) {
            ctx->pc = 0x7D8594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8590u;
            // 0x7d8594: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D86E4u;
            goto label_7d86e4;
        }
    }
    ctx->pc = 0x7D8598u;
label_7d8598:
    // 0x7d8598: 0x96320014  lhu         $s2, 0x14($s1)
    ctx->pc = 0x7d8598u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d859c:
    // 0x7d859c: 0x52400051  beql        $s2, $zero, . + 4 + (0x51 << 2)
label_7d85a0:
    if (ctx->pc == 0x7D85A0u) {
        ctx->pc = 0x7D85A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D859Cu;
        // 0x7d85a0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D85A4u;
        goto label_7d85a4;
    }
    ctx->pc = 0x7D859Cu;
    {
        const bool branch_taken_0x7d859c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d859c) {
            ctx->pc = 0x7D85A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D859Cu;
            // 0x7d85a0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D86E4u;
            goto label_7d86e4;
        }
    }
    ctx->pc = 0x7D85A4u;
label_7d85a4:
    // 0x7d85a4: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x7d85a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7d85a8:
    // 0x7d85a8: 0x2645ffff  addiu       $a1, $s2, -0x1
    ctx->pc = 0x7d85a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_7d85ac:
    // 0x7d85ac: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7d85acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d85b0:
    // 0x7d85b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d85b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d85b4:
    // 0x7d85b4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7d85b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7d85b8:
    // 0x7d85b8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7d85b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d85bc:
    // 0x7d85bc: 0x9054ffff  lbu         $s4, -0x1($v0)
    ctx->pc = 0x7d85bcu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_7d85c0:
    // 0x7d85c0: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x7d85c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_7d85c4:
    // 0x7d85c4: 0xc1f4f80  jal         func_7D3E00
label_7d85c8:
    if (ctx->pc == 0x7D85C8u) {
        ctx->pc = 0x7D85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D85C4u;
        // 0x7d85c8: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D85CCu;
        goto label_7d85cc;
    }
    ctx->pc = 0x7D85C4u;
    SET_GPR_U32(ctx, 31, 0x7D85CCu);
    ctx->pc = 0x7D85C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D85C4u;
    // 0x7d85c8: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D85C4u, 0x7D85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D85CCu;
label_7d85cc:
    // 0x7d85cc: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d85d0:
    // 0x7d85d0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x7d85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7d85d4:
    // 0x7d85d4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x7d85d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_7d85d8:
    // 0x7d85d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7d85d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7d85dc:
    // 0x7d85dc: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x7d85dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7d85e0:
    // 0x7d85e0: 0x2a58021  addu        $s0, $s5, $a1
    ctx->pc = 0x7d85e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
label_7d85e4:
    // 0x7d85e4: 0x12800036  beqz        $s4, . + 4 + (0x36 << 2)
label_7d85e8:
    if (ctx->pc == 0x7D85E8u) {
        ctx->pc = 0x7D85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D85E4u;
        // 0x7d85e8: 0x2a39821  addu        $s3, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D85ECu;
        goto label_7d85ec;
    }
    ctx->pc = 0x7D85E4u;
    {
        const bool branch_taken_0x7d85e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D85E4u;
        // 0x7d85e8: 0x2a39821  addu        $s3, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d85e4) {
            ctx->pc = 0x7D86C0u;
            goto label_7d86c0;
        }
    }
    ctx->pc = 0x7D85ECu;
label_7d85ec:
    // 0x7d85ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d85ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d85f0:
    // 0x7d85f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d85f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d85f4:
    // 0x7d85f4: 0xc1eb53a  jal         func_7AD4E8
label_7d85f8:
    if (ctx->pc == 0x7D85F8u) {
        ctx->pc = 0x7D85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D85F4u;
        // 0x7d85f8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D85FCu;
        goto label_7d85fc;
    }
    ctx->pc = 0x7D85F4u;
    SET_GPR_U32(ctx, 31, 0x7D85FCu);
    ctx->pc = 0x7D85F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D85F4u;
    // 0x7d85f8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D85F4u, 0x7D85FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D85FCu;
label_7d85fc:
    // 0x7d85fc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7d85fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7d8600:
    // 0x7d8600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d8600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d8604:
    // 0x7d8604: 0xc1eb53a  jal         func_7AD4E8
label_7d8608:
    if (ctx->pc == 0x7D8608u) {
        ctx->pc = 0x7D8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8604u;
        // 0x7d8608: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D860Cu;
        goto label_7d860c;
    }
    ctx->pc = 0x7D8604u;
    SET_GPR_U32(ctx, 31, 0x7D860Cu);
    ctx->pc = 0x7D8608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8604u;
    // 0x7d8608: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D8604u, 0x7D860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D860Cu;
label_7d860c:
    // 0x7d860c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x7d860cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_7d8610:
    // 0x7d8610: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d8610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d8614:
    // 0x7d8614: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d8614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
label_7d8618:
    // 0x7d8618: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d8618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d861c:
    // 0x7d861c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7d861cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7d8620:
    // 0x7d8620: 0xc1f1cd0  jal         func_7C7340
label_7d8624:
    if (ctx->pc == 0x7D8624u) {
        ctx->pc = 0x7D8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8620u;
        // 0x7d8624: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8628u;
        goto label_7d8628;
    }
    ctx->pc = 0x7D8620u;
    SET_GPR_U32(ctx, 31, 0x7D8628u);
    ctx->pc = 0x7D8624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8620u;
    // 0x7d8624: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D8620u, 0x7D8628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8628u;
label_7d8628:
    // 0x7d8628: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x7d8628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7d862c:
    // 0x7d862c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d862cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d8630:
    // 0x7d8630: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d8630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d8634:
    // 0x7d8634: 0xc1eb55c  jal         func_7AD570
label_7d8638:
    if (ctx->pc == 0x7D8638u) {
        ctx->pc = 0x7D8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8634u;
        // 0x7d8638: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D863Cu;
        goto label_7d863c;
    }
    ctx->pc = 0x7D8634u;
    SET_GPR_U32(ctx, 31, 0x7D863Cu);
    ctx->pc = 0x7D8638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8634u;
    // 0x7d8638: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D8634u, 0x7D863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D863Cu;
label_7d863c:
    // 0x7d863c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x7d863cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_7d8640:
    // 0x7d8640: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7d8640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7d8644:
    // 0x7d8644: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x7d8644u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d8648:
    // 0x7d8648: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x7d8648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
label_7d864c:
    // 0x7d864c: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
label_7d8650:
    if (ctx->pc == 0x7D8650u) {
        ctx->pc = 0x7D8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D864Cu;
        // 0x7d8650: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8654u;
        goto label_7d8654;
    }
    ctx->pc = 0x7D864Cu;
    {
        const bool branch_taken_0x7d864c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D864Cu;
        // 0x7d8650: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d864c) {
            ctx->pc = 0x7D8670u;
            goto label_7d8670;
        }
    }
    ctx->pc = 0x7D8654u;
label_7d8654:
    // 0x7d8654: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7d8654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7d8658:
    // 0x7d8658: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x7d8658u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7d865c:
    // 0x7d865c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7d865cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7d8660:
    // 0x7d8660: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7d8660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d8664:
    // 0x7d8664: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7d8664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7d8668:
    // 0x7d8668: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d866c:
    if (ctx->pc == 0x7D866Cu) {
        ctx->pc = 0x7D866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8668u;
        // 0x7d866c: 0x24460fd8  addiu       $a2, $v0, 0xFD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8670u;
        goto label_7d8670;
    }
    ctx->pc = 0x7D8668u;
    {
        const bool branch_taken_0x7d8668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8668u;
        // 0x7d866c: 0x24460fd8  addiu       $a2, $v0, 0xFD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8668) {
            ctx->pc = 0x7D8684u;
            goto label_7d8684;
        }
    }
    ctx->pc = 0x7D8670u;
label_7d8670:
    // 0x7d8670: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7d8670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7d8674:
    // 0x7d8674: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7d8674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7d8678:
    // 0x7d8678: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7d8678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d867c:
    // 0x7d867c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7d867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7d8680:
    // 0x7d8680: 0x24460fe8  addiu       $a2, $v0, 0xFE8
    ctx->pc = 0x7d8680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4072));
label_7d8684:
    // 0x7d8684: 0xc1eb8ae  jal         func_7AE2B8
label_7d8688:
    if (ctx->pc == 0x7D8688u) {
        ctx->pc = 0x7D8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8684u;
        // 0x7d8688: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D868Cu;
        goto label_7d868c;
    }
    ctx->pc = 0x7D8684u;
    SET_GPR_U32(ctx, 31, 0x7D868Cu);
    ctx->pc = 0x7D8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8684u;
    // 0x7d8688: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7D8684u, 0x7D868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D868Cu;
label_7d868c:
    // 0x7d868c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7d868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7d8690:
    // 0x7d8690: 0xc20f5be  jal         func_83D6F8
label_7d8694:
    if (ctx->pc == 0x7D8694u) {
        ctx->pc = 0x7D8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8690u;
        // 0x7d8694: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8698u;
        goto label_7d8698;
    }
    ctx->pc = 0x7D8690u;
    SET_GPR_U32(ctx, 31, 0x7D8698u);
    ctx->pc = 0x7D8694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8690u;
    // 0x7d8694: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D8690u, 0x7D8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8698u;
label_7d8698:
    // 0x7d8698: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d8698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d869c:
    // 0x7d869c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d869cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d86a0:
    // 0x7d86a0: 0xc20f3d4  jal         func_83CF50
label_7d86a4:
    if (ctx->pc == 0x7D86A4u) {
        ctx->pc = 0x7D86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86A0u;
        // 0x7d86a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86A8u;
        goto label_7d86a8;
    }
    ctx->pc = 0x7D86A0u;
    SET_GPR_U32(ctx, 31, 0x7D86A8u);
    ctx->pc = 0x7D86A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D86A0u;
    // 0x7d86a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF50u, 0x7D86A0u, 0x7D86A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D86A8u;
label_7d86a8:
    // 0x7d86a8: 0xc20f5be  jal         func_83D6F8
label_7d86ac:
    if (ctx->pc == 0x7D86ACu) {
        ctx->pc = 0x7D86ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86A8u;
        // 0x7d86ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86B0u;
        goto label_7d86b0;
    }
    ctx->pc = 0x7D86A8u;
    SET_GPR_U32(ctx, 31, 0x7D86B0u);
    ctx->pc = 0x7D86ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D86A8u;
    // 0x7d86ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D86A8u, 0x7D86B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D86B0u;
label_7d86b0:
    // 0x7d86b0: 0xc1f1cd8  jal         func_7C7360
label_7d86b4:
    if (ctx->pc == 0x7D86B4u) {
        ctx->pc = 0x7D86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86B0u;
        // 0x7d86b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86B8u;
        goto label_7d86b8;
    }
    ctx->pc = 0x7D86B0u;
    SET_GPR_U32(ctx, 31, 0x7D86B8u);
    ctx->pc = 0x7D86B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D86B0u;
    // 0x7d86b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D86B0u, 0x7D86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D86B8u;
label_7d86b8:
    // 0x7d86b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_7d86bc:
    if (ctx->pc == 0x7D86BCu) {
        ctx->pc = 0x7D86C0u;
        goto label_7d86c0;
    }
    ctx->pc = 0x7D86B8u;
    {
        const bool branch_taken_0x7d86b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d86b8) {
            ctx->pc = 0x7D86D8u;
            goto label_7d86d8;
        }
    }
    ctx->pc = 0x7D86C0u;
label_7d86c0:
    // 0x7d86c0: 0x12130004  beq         $s0, $s3, . + 4 + (0x4 << 2)
label_7d86c4:
    if (ctx->pc == 0x7D86C4u) {
        ctx->pc = 0x7D86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86C0u;
        // 0x7d86c4: 0x8fa60068  lw          $a2, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86C8u;
        goto label_7d86c8;
    }
    ctx->pc = 0x7D86C0u;
    {
        const bool branch_taken_0x7d86c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x7D86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86C0u;
        // 0x7d86c4: 0x8fa60068  lw          $a2, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d86c0) {
            ctx->pc = 0x7D86D4u;
            goto label_7d86d4;
        }
    }
    ctx->pc = 0x7D86C8u;
label_7d86c8:
    // 0x7d86c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d86cc:
    // 0x7d86cc: 0xc1eb592  jal         func_7AD648
label_7d86d0:
    if (ctx->pc == 0x7D86D0u) {
        ctx->pc = 0x7D86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86CCu;
        // 0x7d86d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86D4u;
        goto label_7d86d4;
    }
    ctx->pc = 0x7D86CCu;
    SET_GPR_U32(ctx, 31, 0x7D86D4u);
    ctx->pc = 0x7D86D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D86CCu;
    // 0x7d86d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x7D86CCu, 0x7D86D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D86D4u;
label_7d86d4:
    // 0x7d86d4: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x7d86d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d86d8:
    // 0x7d86d8: 0x5640ffb3  bnel        $s2, $zero, . + 4 + (-0x4D << 2)
label_7d86dc:
    if (ctx->pc == 0x7D86DCu) {
        ctx->pc = 0x7D86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86D8u;
        // 0x7d86dc: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86E0u;
        goto label_7d86e0;
    }
    ctx->pc = 0x7D86D8u;
    {
        const bool branch_taken_0x7d86d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d86d8) {
            ctx->pc = 0x7D86DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D86D8u;
            // 0x7d86dc: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D85A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d85a8;
        }
    }
    ctx->pc = 0x7D86E0u;
label_7d86e0:
    // 0x7d86e0: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d86e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d86e4:
    // 0x7d86e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7d86e8:
    if (ctx->pc == 0x7D86E8u) {
        ctx->pc = 0x7D86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86E4u;
        // 0x7d86e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D86ECu;
        goto label_7d86ec;
    }
    ctx->pc = 0x7D86E4u;
    {
        const bool branch_taken_0x7d86e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D86E4u;
        // 0x7d86e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d86e4) {
            ctx->pc = 0x7D8724u;
            goto label_7d8724;
        }
    }
    ctx->pc = 0x7D86ECu;
label_7d86ec:
    // 0x7d86ec: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7d86ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_7d86f0:
    // 0x7d86f0: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d86f4:
    // 0x7d86f4: 0x0  nop
    ctx->pc = 0x7d86f4u;
    // NOP
label_7d86f8:
    // 0x7d86f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7d86f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7d86fc:
    // 0x7d86fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d8700:
    // 0x7d8700: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x7d8700u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_7d8704:
    // 0x7d8704: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d8704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7d8708:
    // 0x7d8708: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x7d8708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7d870c:
    // 0x7d870c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d870cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d8710:
    // 0x7d8710: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7d8710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7d8714:
    // 0x7d8714: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d8714u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d8718:
    // 0x7d8718: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d8718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d871c:
    // 0x7d871c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_7d8720:
    if (ctx->pc == 0x7D8720u) {
        ctx->pc = 0x7D8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D871Cu;
        // 0x7d8720: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8724u;
        goto label_7d8724;
    }
    ctx->pc = 0x7D871Cu;
    {
        const bool branch_taken_0x7d871c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d871c) {
            ctx->pc = 0x7D8720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D871Cu;
            // 0x7d8720: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D86F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d86f8;
        }
    }
    ctx->pc = 0x7D8724u;
label_7d8724:
    // 0x7d8724: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d8724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d8728:
    // 0x7d8728: 0xc1f8272  jal         func_7E09C8
label_7d872c:
    if (ctx->pc == 0x7D872Cu) {
        ctx->pc = 0x7D872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8728u;
        // 0x7d872c: 0x24449710  addiu       $a0, $v0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8730u;
        goto label_7d8730;
    }
    ctx->pc = 0x7D8728u;
    SET_GPR_U32(ctx, 31, 0x7D8730u);
    ctx->pc = 0x7D872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8728u;
    // 0x7d872c: 0x24449710  addiu       $a0, $v0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D8728u, 0x7D8730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8730u;
label_7d8730:
    // 0x7d8730: 0xc1f8062  jal         func_7E0188
label_7d8734:
    if (ctx->pc == 0x7D8734u) {
        ctx->pc = 0x7D8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8730u;
        // 0x7d8734: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8738u;
        goto label_7d8738;
    }
    ctx->pc = 0x7D8730u;
    SET_GPR_U32(ctx, 31, 0x7D8738u);
    ctx->pc = 0x7D8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8730u;
    // 0x7d8734: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8730u, 0x7D8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8738u;
label_7d8738:
    // 0x7d8738: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x7d8738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7d873c:
    // 0x7d873c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7d873cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7d8740:
    // 0x7d8740: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7d8740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7d8744:
    // 0x7d8744: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7d8744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_7d8748:
    // 0x7d8748: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7d8748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7d874c:
    // 0x7d874c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7d874cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7d8750:
    // 0x7d8750: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7d8750u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d8754:
    // 0x7d8754: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7d8754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d8758:
    // 0x7d8758: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7d8758u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d875c:
    // 0x7d875c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7d875cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d8760:
    // 0x7d8760: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7d8760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_7d8764:
    // 0x7d8764: 0x3e00008  jr          $ra
label_7d8768:
    if (ctx->pc == 0x7D8768u) {
        ctx->pc = 0x7D8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8764u;
        // 0x7d8768: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D876Cu;
        goto label_7d876c;
    }
    ctx->pc = 0x7D8764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8764u;
        // 0x7d8768: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D876Cu;
label_7d876c:
    // 0x7d876c: 0x0  nop
    ctx->pc = 0x7d876cu;
    // NOP
}
