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

// Function: sub_007E5FD0
// Address: 0x7e5fd0 - 0x7e7f78
void sub_007E5FD0_0x7e5fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5FD0_0x7e5fd0");
#endif

    switch (ctx->pc) {
        case 0x7e5fd0u: goto label_7e5fd0;
        case 0x7e5fd4u: goto label_7e5fd4;
        case 0x7e5fd8u: goto label_7e5fd8;
        case 0x7e5fdcu: goto label_7e5fdc;
        case 0x7e5fe0u: goto label_7e5fe0;
        case 0x7e5fe4u: goto label_7e5fe4;
        case 0x7e5fe8u: goto label_7e5fe8;
        case 0x7e5fecu: goto label_7e5fec;
        case 0x7e5ff0u: goto label_7e5ff0;
        case 0x7e5ff4u: goto label_7e5ff4;
        case 0x7e5ff8u: goto label_7e5ff8;
        case 0x7e5ffcu: goto label_7e5ffc;
        case 0x7e6000u: goto label_7e6000;
        case 0x7e6004u: goto label_7e6004;
        case 0x7e6008u: goto label_7e6008;
        case 0x7e600cu: goto label_7e600c;
        case 0x7e6010u: goto label_7e6010;
        case 0x7e6014u: goto label_7e6014;
        case 0x7e6018u: goto label_7e6018;
        case 0x7e601cu: goto label_7e601c;
        case 0x7e6020u: goto label_7e6020;
        case 0x7e6024u: goto label_7e6024;
        case 0x7e6028u: goto label_7e6028;
        case 0x7e602cu: goto label_7e602c;
        case 0x7e6030u: goto label_7e6030;
        case 0x7e6034u: goto label_7e6034;
        case 0x7e6038u: goto label_7e6038;
        case 0x7e603cu: goto label_7e603c;
        case 0x7e6040u: goto label_7e6040;
        case 0x7e6044u: goto label_7e6044;
        case 0x7e6048u: goto label_7e6048;
        case 0x7e604cu: goto label_7e604c;
        case 0x7e6050u: goto label_7e6050;
        case 0x7e6054u: goto label_7e6054;
        case 0x7e6058u: goto label_7e6058;
        case 0x7e605cu: goto label_7e605c;
        case 0x7e6060u: goto label_7e6060;
        case 0x7e6064u: goto label_7e6064;
        case 0x7e6068u: goto label_7e6068;
        case 0x7e606cu: goto label_7e606c;
        case 0x7e6070u: goto label_7e6070;
        case 0x7e6074u: goto label_7e6074;
        case 0x7e6078u: goto label_7e6078;
        case 0x7e607cu: goto label_7e607c;
        case 0x7e6080u: goto label_7e6080;
        case 0x7e6084u: goto label_7e6084;
        case 0x7e6088u: goto label_7e6088;
        case 0x7e608cu: goto label_7e608c;
        case 0x7e6090u: goto label_7e6090;
        case 0x7e6094u: goto label_7e6094;
        case 0x7e6098u: goto label_7e6098;
        case 0x7e609cu: goto label_7e609c;
        case 0x7e60a0u: goto label_7e60a0;
        case 0x7e60a4u: goto label_7e60a4;
        case 0x7e60a8u: goto label_7e60a8;
        case 0x7e60acu: goto label_7e60ac;
        case 0x7e60b0u: goto label_7e60b0;
        case 0x7e60b4u: goto label_7e60b4;
        case 0x7e60b8u: goto label_7e60b8;
        case 0x7e60bcu: goto label_7e60bc;
        case 0x7e60c0u: goto label_7e60c0;
        case 0x7e60c4u: goto label_7e60c4;
        case 0x7e60c8u: goto label_7e60c8;
        case 0x7e60ccu: goto label_7e60cc;
        case 0x7e60d0u: goto label_7e60d0;
        case 0x7e60d4u: goto label_7e60d4;
        case 0x7e60d8u: goto label_7e60d8;
        case 0x7e60dcu: goto label_7e60dc;
        case 0x7e60e0u: goto label_7e60e0;
        case 0x7e60e4u: goto label_7e60e4;
        case 0x7e60e8u: goto label_7e60e8;
        case 0x7e60ecu: goto label_7e60ec;
        case 0x7e60f0u: goto label_7e60f0;
        case 0x7e60f4u: goto label_7e60f4;
        case 0x7e60f8u: goto label_7e60f8;
        case 0x7e60fcu: goto label_7e60fc;
        case 0x7e6100u: goto label_7e6100;
        case 0x7e6104u: goto label_7e6104;
        case 0x7e6108u: goto label_7e6108;
        case 0x7e610cu: goto label_7e610c;
        case 0x7e6110u: goto label_7e6110;
        case 0x7e6114u: goto label_7e6114;
        case 0x7e6118u: goto label_7e6118;
        case 0x7e611cu: goto label_7e611c;
        case 0x7e6120u: goto label_7e6120;
        case 0x7e6124u: goto label_7e6124;
        case 0x7e6128u: goto label_7e6128;
        case 0x7e612cu: goto label_7e612c;
        case 0x7e6130u: goto label_7e6130;
        case 0x7e6134u: goto label_7e6134;
        case 0x7e6138u: goto label_7e6138;
        case 0x7e613cu: goto label_7e613c;
        case 0x7e6140u: goto label_7e6140;
        case 0x7e6144u: goto label_7e6144;
        case 0x7e6148u: goto label_7e6148;
        case 0x7e614cu: goto label_7e614c;
        case 0x7e6150u: goto label_7e6150;
        case 0x7e6154u: goto label_7e6154;
        case 0x7e6158u: goto label_7e6158;
        case 0x7e615cu: goto label_7e615c;
        case 0x7e6160u: goto label_7e6160;
        case 0x7e6164u: goto label_7e6164;
        case 0x7e6168u: goto label_7e6168;
        case 0x7e616cu: goto label_7e616c;
        case 0x7e6170u: goto label_7e6170;
        case 0x7e6174u: goto label_7e6174;
        case 0x7e6178u: goto label_7e6178;
        case 0x7e617cu: goto label_7e617c;
        case 0x7e6180u: goto label_7e6180;
        case 0x7e6184u: goto label_7e6184;
        case 0x7e6188u: goto label_7e6188;
        case 0x7e618cu: goto label_7e618c;
        case 0x7e6190u: goto label_7e6190;
        case 0x7e6194u: goto label_7e6194;
        case 0x7e6198u: goto label_7e6198;
        case 0x7e619cu: goto label_7e619c;
        case 0x7e61a0u: goto label_7e61a0;
        case 0x7e61a4u: goto label_7e61a4;
        case 0x7e61a8u: goto label_7e61a8;
        case 0x7e61acu: goto label_7e61ac;
        case 0x7e61b0u: goto label_7e61b0;
        case 0x7e61b4u: goto label_7e61b4;
        case 0x7e61b8u: goto label_7e61b8;
        case 0x7e61bcu: goto label_7e61bc;
        case 0x7e61c0u: goto label_7e61c0;
        case 0x7e61c4u: goto label_7e61c4;
        case 0x7e61c8u: goto label_7e61c8;
        case 0x7e61ccu: goto label_7e61cc;
        case 0x7e61d0u: goto label_7e61d0;
        case 0x7e61d4u: goto label_7e61d4;
        case 0x7e61d8u: goto label_7e61d8;
        case 0x7e61dcu: goto label_7e61dc;
        case 0x7e61e0u: goto label_7e61e0;
        case 0x7e61e4u: goto label_7e61e4;
        case 0x7e61e8u: goto label_7e61e8;
        case 0x7e61ecu: goto label_7e61ec;
        case 0x7e61f0u: goto label_7e61f0;
        case 0x7e61f4u: goto label_7e61f4;
        case 0x7e61f8u: goto label_7e61f8;
        case 0x7e61fcu: goto label_7e61fc;
        case 0x7e6200u: goto label_7e6200;
        case 0x7e6204u: goto label_7e6204;
        case 0x7e6208u: goto label_7e6208;
        case 0x7e620cu: goto label_7e620c;
        case 0x7e6210u: goto label_7e6210;
        case 0x7e6214u: goto label_7e6214;
        case 0x7e6218u: goto label_7e6218;
        case 0x7e621cu: goto label_7e621c;
        case 0x7e6220u: goto label_7e6220;
        case 0x7e6224u: goto label_7e6224;
        case 0x7e6228u: goto label_7e6228;
        case 0x7e622cu: goto label_7e622c;
        case 0x7e6230u: goto label_7e6230;
        case 0x7e6234u: goto label_7e6234;
        case 0x7e6238u: goto label_7e6238;
        case 0x7e623cu: goto label_7e623c;
        case 0x7e6240u: goto label_7e6240;
        case 0x7e6244u: goto label_7e6244;
        case 0x7e6248u: goto label_7e6248;
        case 0x7e624cu: goto label_7e624c;
        case 0x7e6250u: goto label_7e6250;
        case 0x7e6254u: goto label_7e6254;
        case 0x7e6258u: goto label_7e6258;
        case 0x7e625cu: goto label_7e625c;
        case 0x7e6260u: goto label_7e6260;
        case 0x7e6264u: goto label_7e6264;
        case 0x7e6268u: goto label_7e6268;
        case 0x7e626cu: goto label_7e626c;
        case 0x7e6270u: goto label_7e6270;
        case 0x7e6274u: goto label_7e6274;
        case 0x7e6278u: goto label_7e6278;
        case 0x7e627cu: goto label_7e627c;
        case 0x7e6280u: goto label_7e6280;
        case 0x7e6284u: goto label_7e6284;
        case 0x7e6288u: goto label_7e6288;
        case 0x7e628cu: goto label_7e628c;
        case 0x7e6290u: goto label_7e6290;
        case 0x7e6294u: goto label_7e6294;
        case 0x7e6298u: goto label_7e6298;
        case 0x7e629cu: goto label_7e629c;
        case 0x7e62a0u: goto label_7e62a0;
        case 0x7e62a4u: goto label_7e62a4;
        case 0x7e62a8u: goto label_7e62a8;
        case 0x7e62acu: goto label_7e62ac;
        case 0x7e62b0u: goto label_7e62b0;
        case 0x7e62b4u: goto label_7e62b4;
        case 0x7e62b8u: goto label_7e62b8;
        case 0x7e62bcu: goto label_7e62bc;
        case 0x7e62c0u: goto label_7e62c0;
        case 0x7e62c4u: goto label_7e62c4;
        case 0x7e62c8u: goto label_7e62c8;
        case 0x7e62ccu: goto label_7e62cc;
        case 0x7e62d0u: goto label_7e62d0;
        case 0x7e62d4u: goto label_7e62d4;
        case 0x7e62d8u: goto label_7e62d8;
        case 0x7e62dcu: goto label_7e62dc;
        case 0x7e62e0u: goto label_7e62e0;
        case 0x7e62e4u: goto label_7e62e4;
        case 0x7e62e8u: goto label_7e62e8;
        case 0x7e62ecu: goto label_7e62ec;
        case 0x7e62f0u: goto label_7e62f0;
        case 0x7e62f4u: goto label_7e62f4;
        case 0x7e62f8u: goto label_7e62f8;
        case 0x7e62fcu: goto label_7e62fc;
        case 0x7e6300u: goto label_7e6300;
        case 0x7e6304u: goto label_7e6304;
        case 0x7e6308u: goto label_7e6308;
        case 0x7e630cu: goto label_7e630c;
        case 0x7e6310u: goto label_7e6310;
        case 0x7e6314u: goto label_7e6314;
        case 0x7e6318u: goto label_7e6318;
        case 0x7e631cu: goto label_7e631c;
        case 0x7e6320u: goto label_7e6320;
        case 0x7e6324u: goto label_7e6324;
        case 0x7e6328u: goto label_7e6328;
        case 0x7e632cu: goto label_7e632c;
        case 0x7e6330u: goto label_7e6330;
        case 0x7e6334u: goto label_7e6334;
        case 0x7e6338u: goto label_7e6338;
        case 0x7e633cu: goto label_7e633c;
        case 0x7e6340u: goto label_7e6340;
        case 0x7e6344u: goto label_7e6344;
        case 0x7e6348u: goto label_7e6348;
        case 0x7e634cu: goto label_7e634c;
        case 0x7e6350u: goto label_7e6350;
        case 0x7e6354u: goto label_7e6354;
        case 0x7e6358u: goto label_7e6358;
        case 0x7e635cu: goto label_7e635c;
        case 0x7e6360u: goto label_7e6360;
        case 0x7e6364u: goto label_7e6364;
        case 0x7e6368u: goto label_7e6368;
        case 0x7e636cu: goto label_7e636c;
        case 0x7e6370u: goto label_7e6370;
        case 0x7e6374u: goto label_7e6374;
        case 0x7e6378u: goto label_7e6378;
        case 0x7e637cu: goto label_7e637c;
        case 0x7e6380u: goto label_7e6380;
        case 0x7e6384u: goto label_7e6384;
        case 0x7e6388u: goto label_7e6388;
        case 0x7e638cu: goto label_7e638c;
        case 0x7e6390u: goto label_7e6390;
        case 0x7e6394u: goto label_7e6394;
        case 0x7e6398u: goto label_7e6398;
        case 0x7e639cu: goto label_7e639c;
        case 0x7e63a0u: goto label_7e63a0;
        case 0x7e63a4u: goto label_7e63a4;
        case 0x7e63a8u: goto label_7e63a8;
        case 0x7e63acu: goto label_7e63ac;
        case 0x7e63b0u: goto label_7e63b0;
        case 0x7e63b4u: goto label_7e63b4;
        case 0x7e63b8u: goto label_7e63b8;
        case 0x7e63bcu: goto label_7e63bc;
        case 0x7e63c0u: goto label_7e63c0;
        case 0x7e63c4u: goto label_7e63c4;
        case 0x7e63c8u: goto label_7e63c8;
        case 0x7e63ccu: goto label_7e63cc;
        case 0x7e63d0u: goto label_7e63d0;
        case 0x7e63d4u: goto label_7e63d4;
        case 0x7e63d8u: goto label_7e63d8;
        case 0x7e63dcu: goto label_7e63dc;
        case 0x7e63e0u: goto label_7e63e0;
        case 0x7e63e4u: goto label_7e63e4;
        case 0x7e63e8u: goto label_7e63e8;
        case 0x7e63ecu: goto label_7e63ec;
        case 0x7e63f0u: goto label_7e63f0;
        case 0x7e63f4u: goto label_7e63f4;
        case 0x7e63f8u: goto label_7e63f8;
        case 0x7e63fcu: goto label_7e63fc;
        case 0x7e6400u: goto label_7e6400;
        case 0x7e6404u: goto label_7e6404;
        case 0x7e6408u: goto label_7e6408;
        case 0x7e640cu: goto label_7e640c;
        case 0x7e6410u: goto label_7e6410;
        case 0x7e6414u: goto label_7e6414;
        case 0x7e6418u: goto label_7e6418;
        case 0x7e641cu: goto label_7e641c;
        case 0x7e6420u: goto label_7e6420;
        case 0x7e6424u: goto label_7e6424;
        case 0x7e6428u: goto label_7e6428;
        case 0x7e642cu: goto label_7e642c;
        case 0x7e6430u: goto label_7e6430;
        case 0x7e6434u: goto label_7e6434;
        case 0x7e6438u: goto label_7e6438;
        case 0x7e643cu: goto label_7e643c;
        case 0x7e6440u: goto label_7e6440;
        case 0x7e6444u: goto label_7e6444;
        case 0x7e6448u: goto label_7e6448;
        case 0x7e644cu: goto label_7e644c;
        case 0x7e6450u: goto label_7e6450;
        case 0x7e6454u: goto label_7e6454;
        case 0x7e6458u: goto label_7e6458;
        case 0x7e645cu: goto label_7e645c;
        case 0x7e6460u: goto label_7e6460;
        case 0x7e6464u: goto label_7e6464;
        case 0x7e6468u: goto label_7e6468;
        case 0x7e646cu: goto label_7e646c;
        case 0x7e6470u: goto label_7e6470;
        case 0x7e6474u: goto label_7e6474;
        case 0x7e6478u: goto label_7e6478;
        case 0x7e647cu: goto label_7e647c;
        case 0x7e6480u: goto label_7e6480;
        case 0x7e6484u: goto label_7e6484;
        case 0x7e6488u: goto label_7e6488;
        case 0x7e648cu: goto label_7e648c;
        case 0x7e6490u: goto label_7e6490;
        case 0x7e6494u: goto label_7e6494;
        case 0x7e6498u: goto label_7e6498;
        case 0x7e649cu: goto label_7e649c;
        case 0x7e64a0u: goto label_7e64a0;
        case 0x7e64a4u: goto label_7e64a4;
        case 0x7e64a8u: goto label_7e64a8;
        case 0x7e64acu: goto label_7e64ac;
        case 0x7e64b0u: goto label_7e64b0;
        case 0x7e64b4u: goto label_7e64b4;
        case 0x7e64b8u: goto label_7e64b8;
        case 0x7e64bcu: goto label_7e64bc;
        case 0x7e64c0u: goto label_7e64c0;
        case 0x7e64c4u: goto label_7e64c4;
        case 0x7e64c8u: goto label_7e64c8;
        case 0x7e64ccu: goto label_7e64cc;
        case 0x7e64d0u: goto label_7e64d0;
        case 0x7e64d4u: goto label_7e64d4;
        case 0x7e64d8u: goto label_7e64d8;
        case 0x7e64dcu: goto label_7e64dc;
        case 0x7e64e0u: goto label_7e64e0;
        case 0x7e64e4u: goto label_7e64e4;
        case 0x7e64e8u: goto label_7e64e8;
        case 0x7e64ecu: goto label_7e64ec;
        case 0x7e64f0u: goto label_7e64f0;
        case 0x7e64f4u: goto label_7e64f4;
        case 0x7e64f8u: goto label_7e64f8;
        case 0x7e64fcu: goto label_7e64fc;
        case 0x7e6500u: goto label_7e6500;
        case 0x7e6504u: goto label_7e6504;
        case 0x7e6508u: goto label_7e6508;
        case 0x7e650cu: goto label_7e650c;
        case 0x7e6510u: goto label_7e6510;
        case 0x7e6514u: goto label_7e6514;
        case 0x7e6518u: goto label_7e6518;
        case 0x7e651cu: goto label_7e651c;
        case 0x7e6520u: goto label_7e6520;
        case 0x7e6524u: goto label_7e6524;
        case 0x7e6528u: goto label_7e6528;
        case 0x7e652cu: goto label_7e652c;
        case 0x7e6530u: goto label_7e6530;
        case 0x7e6534u: goto label_7e6534;
        case 0x7e6538u: goto label_7e6538;
        case 0x7e653cu: goto label_7e653c;
        case 0x7e6540u: goto label_7e6540;
        case 0x7e6544u: goto label_7e6544;
        case 0x7e6548u: goto label_7e6548;
        case 0x7e654cu: goto label_7e654c;
        case 0x7e6550u: goto label_7e6550;
        case 0x7e6554u: goto label_7e6554;
        case 0x7e6558u: goto label_7e6558;
        case 0x7e655cu: goto label_7e655c;
        case 0x7e6560u: goto label_7e6560;
        case 0x7e6564u: goto label_7e6564;
        case 0x7e6568u: goto label_7e6568;
        case 0x7e656cu: goto label_7e656c;
        case 0x7e6570u: goto label_7e6570;
        case 0x7e6574u: goto label_7e6574;
        case 0x7e6578u: goto label_7e6578;
        case 0x7e657cu: goto label_7e657c;
        case 0x7e6580u: goto label_7e6580;
        case 0x7e6584u: goto label_7e6584;
        case 0x7e6588u: goto label_7e6588;
        case 0x7e658cu: goto label_7e658c;
        case 0x7e6590u: goto label_7e6590;
        case 0x7e6594u: goto label_7e6594;
        case 0x7e6598u: goto label_7e6598;
        case 0x7e659cu: goto label_7e659c;
        case 0x7e65a0u: goto label_7e65a0;
        case 0x7e65a4u: goto label_7e65a4;
        case 0x7e65a8u: goto label_7e65a8;
        case 0x7e65acu: goto label_7e65ac;
        case 0x7e65b0u: goto label_7e65b0;
        case 0x7e65b4u: goto label_7e65b4;
        case 0x7e65b8u: goto label_7e65b8;
        case 0x7e65bcu: goto label_7e65bc;
        case 0x7e65c0u: goto label_7e65c0;
        case 0x7e65c4u: goto label_7e65c4;
        case 0x7e65c8u: goto label_7e65c8;
        case 0x7e65ccu: goto label_7e65cc;
        case 0x7e65d0u: goto label_7e65d0;
        case 0x7e65d4u: goto label_7e65d4;
        case 0x7e65d8u: goto label_7e65d8;
        case 0x7e65dcu: goto label_7e65dc;
        case 0x7e65e0u: goto label_7e65e0;
        case 0x7e65e4u: goto label_7e65e4;
        case 0x7e65e8u: goto label_7e65e8;
        case 0x7e65ecu: goto label_7e65ec;
        case 0x7e65f0u: goto label_7e65f0;
        case 0x7e65f4u: goto label_7e65f4;
        case 0x7e65f8u: goto label_7e65f8;
        case 0x7e65fcu: goto label_7e65fc;
        case 0x7e6600u: goto label_7e6600;
        case 0x7e6604u: goto label_7e6604;
        case 0x7e6608u: goto label_7e6608;
        case 0x7e660cu: goto label_7e660c;
        case 0x7e6610u: goto label_7e6610;
        case 0x7e6614u: goto label_7e6614;
        case 0x7e6618u: goto label_7e6618;
        case 0x7e661cu: goto label_7e661c;
        case 0x7e6620u: goto label_7e6620;
        case 0x7e6624u: goto label_7e6624;
        case 0x7e6628u: goto label_7e6628;
        case 0x7e662cu: goto label_7e662c;
        case 0x7e6630u: goto label_7e6630;
        case 0x7e6634u: goto label_7e6634;
        case 0x7e6638u: goto label_7e6638;
        case 0x7e663cu: goto label_7e663c;
        case 0x7e6640u: goto label_7e6640;
        case 0x7e6644u: goto label_7e6644;
        case 0x7e6648u: goto label_7e6648;
        case 0x7e664cu: goto label_7e664c;
        case 0x7e6650u: goto label_7e6650;
        case 0x7e6654u: goto label_7e6654;
        case 0x7e6658u: goto label_7e6658;
        case 0x7e665cu: goto label_7e665c;
        case 0x7e6660u: goto label_7e6660;
        case 0x7e6664u: goto label_7e6664;
        case 0x7e6668u: goto label_7e6668;
        case 0x7e666cu: goto label_7e666c;
        case 0x7e6670u: goto label_7e6670;
        case 0x7e6674u: goto label_7e6674;
        case 0x7e6678u: goto label_7e6678;
        case 0x7e667cu: goto label_7e667c;
        case 0x7e6680u: goto label_7e6680;
        case 0x7e6684u: goto label_7e6684;
        case 0x7e6688u: goto label_7e6688;
        case 0x7e668cu: goto label_7e668c;
        case 0x7e6690u: goto label_7e6690;
        case 0x7e6694u: goto label_7e6694;
        case 0x7e6698u: goto label_7e6698;
        case 0x7e669cu: goto label_7e669c;
        case 0x7e66a0u: goto label_7e66a0;
        case 0x7e66a4u: goto label_7e66a4;
        case 0x7e66a8u: goto label_7e66a8;
        case 0x7e66acu: goto label_7e66ac;
        case 0x7e66b0u: goto label_7e66b0;
        case 0x7e66b4u: goto label_7e66b4;
        case 0x7e66b8u: goto label_7e66b8;
        case 0x7e66bcu: goto label_7e66bc;
        case 0x7e66c0u: goto label_7e66c0;
        case 0x7e66c4u: goto label_7e66c4;
        case 0x7e66c8u: goto label_7e66c8;
        case 0x7e66ccu: goto label_7e66cc;
        case 0x7e66d0u: goto label_7e66d0;
        case 0x7e66d4u: goto label_7e66d4;
        case 0x7e66d8u: goto label_7e66d8;
        case 0x7e66dcu: goto label_7e66dc;
        case 0x7e66e0u: goto label_7e66e0;
        case 0x7e66e4u: goto label_7e66e4;
        case 0x7e66e8u: goto label_7e66e8;
        case 0x7e66ecu: goto label_7e66ec;
        case 0x7e66f0u: goto label_7e66f0;
        case 0x7e66f4u: goto label_7e66f4;
        case 0x7e66f8u: goto label_7e66f8;
        case 0x7e66fcu: goto label_7e66fc;
        case 0x7e6700u: goto label_7e6700;
        case 0x7e6704u: goto label_7e6704;
        case 0x7e6708u: goto label_7e6708;
        case 0x7e670cu: goto label_7e670c;
        case 0x7e6710u: goto label_7e6710;
        case 0x7e6714u: goto label_7e6714;
        case 0x7e6718u: goto label_7e6718;
        case 0x7e671cu: goto label_7e671c;
        case 0x7e6720u: goto label_7e6720;
        case 0x7e6724u: goto label_7e6724;
        case 0x7e6728u: goto label_7e6728;
        case 0x7e672cu: goto label_7e672c;
        case 0x7e6730u: goto label_7e6730;
        case 0x7e6734u: goto label_7e6734;
        case 0x7e6738u: goto label_7e6738;
        case 0x7e673cu: goto label_7e673c;
        case 0x7e6740u: goto label_7e6740;
        case 0x7e6744u: goto label_7e6744;
        case 0x7e6748u: goto label_7e6748;
        case 0x7e674cu: goto label_7e674c;
        case 0x7e6750u: goto label_7e6750;
        case 0x7e6754u: goto label_7e6754;
        case 0x7e6758u: goto label_7e6758;
        case 0x7e675cu: goto label_7e675c;
        case 0x7e6760u: goto label_7e6760;
        case 0x7e6764u: goto label_7e6764;
        case 0x7e6768u: goto label_7e6768;
        case 0x7e676cu: goto label_7e676c;
        case 0x7e6770u: goto label_7e6770;
        case 0x7e6774u: goto label_7e6774;
        case 0x7e6778u: goto label_7e6778;
        case 0x7e677cu: goto label_7e677c;
        case 0x7e6780u: goto label_7e6780;
        case 0x7e6784u: goto label_7e6784;
        case 0x7e6788u: goto label_7e6788;
        case 0x7e678cu: goto label_7e678c;
        case 0x7e6790u: goto label_7e6790;
        case 0x7e6794u: goto label_7e6794;
        case 0x7e6798u: goto label_7e6798;
        case 0x7e679cu: goto label_7e679c;
        case 0x7e67a0u: goto label_7e67a0;
        case 0x7e67a4u: goto label_7e67a4;
        case 0x7e67a8u: goto label_7e67a8;
        case 0x7e67acu: goto label_7e67ac;
        case 0x7e67b0u: goto label_7e67b0;
        case 0x7e67b4u: goto label_7e67b4;
        case 0x7e67b8u: goto label_7e67b8;
        case 0x7e67bcu: goto label_7e67bc;
        case 0x7e67c0u: goto label_7e67c0;
        case 0x7e67c4u: goto label_7e67c4;
        case 0x7e67c8u: goto label_7e67c8;
        case 0x7e67ccu: goto label_7e67cc;
        case 0x7e67d0u: goto label_7e67d0;
        case 0x7e67d4u: goto label_7e67d4;
        case 0x7e67d8u: goto label_7e67d8;
        case 0x7e67dcu: goto label_7e67dc;
        case 0x7e67e0u: goto label_7e67e0;
        case 0x7e67e4u: goto label_7e67e4;
        case 0x7e67e8u: goto label_7e67e8;
        case 0x7e67ecu: goto label_7e67ec;
        case 0x7e67f0u: goto label_7e67f0;
        case 0x7e67f4u: goto label_7e67f4;
        case 0x7e67f8u: goto label_7e67f8;
        case 0x7e67fcu: goto label_7e67fc;
        case 0x7e6800u: goto label_7e6800;
        case 0x7e6804u: goto label_7e6804;
        case 0x7e6808u: goto label_7e6808;
        case 0x7e680cu: goto label_7e680c;
        case 0x7e6810u: goto label_7e6810;
        case 0x7e6814u: goto label_7e6814;
        case 0x7e6818u: goto label_7e6818;
        case 0x7e681cu: goto label_7e681c;
        case 0x7e6820u: goto label_7e6820;
        case 0x7e6824u: goto label_7e6824;
        case 0x7e6828u: goto label_7e6828;
        case 0x7e682cu: goto label_7e682c;
        case 0x7e6830u: goto label_7e6830;
        case 0x7e6834u: goto label_7e6834;
        case 0x7e6838u: goto label_7e6838;
        case 0x7e683cu: goto label_7e683c;
        case 0x7e6840u: goto label_7e6840;
        case 0x7e6844u: goto label_7e6844;
        case 0x7e6848u: goto label_7e6848;
        case 0x7e684cu: goto label_7e684c;
        case 0x7e6850u: goto label_7e6850;
        case 0x7e6854u: goto label_7e6854;
        case 0x7e6858u: goto label_7e6858;
        case 0x7e685cu: goto label_7e685c;
        case 0x7e6860u: goto label_7e6860;
        case 0x7e6864u: goto label_7e6864;
        case 0x7e6868u: goto label_7e6868;
        case 0x7e686cu: goto label_7e686c;
        case 0x7e6870u: goto label_7e6870;
        case 0x7e6874u: goto label_7e6874;
        case 0x7e6878u: goto label_7e6878;
        case 0x7e687cu: goto label_7e687c;
        case 0x7e6880u: goto label_7e6880;
        case 0x7e6884u: goto label_7e6884;
        case 0x7e6888u: goto label_7e6888;
        case 0x7e688cu: goto label_7e688c;
        case 0x7e6890u: goto label_7e6890;
        case 0x7e6894u: goto label_7e6894;
        case 0x7e6898u: goto label_7e6898;
        case 0x7e689cu: goto label_7e689c;
        case 0x7e68a0u: goto label_7e68a0;
        case 0x7e68a4u: goto label_7e68a4;
        case 0x7e68a8u: goto label_7e68a8;
        case 0x7e68acu: goto label_7e68ac;
        case 0x7e68b0u: goto label_7e68b0;
        case 0x7e68b4u: goto label_7e68b4;
        case 0x7e68b8u: goto label_7e68b8;
        case 0x7e68bcu: goto label_7e68bc;
        case 0x7e68c0u: goto label_7e68c0;
        case 0x7e68c4u: goto label_7e68c4;
        case 0x7e68c8u: goto label_7e68c8;
        case 0x7e68ccu: goto label_7e68cc;
        case 0x7e68d0u: goto label_7e68d0;
        case 0x7e68d4u: goto label_7e68d4;
        case 0x7e68d8u: goto label_7e68d8;
        case 0x7e68dcu: goto label_7e68dc;
        case 0x7e68e0u: goto label_7e68e0;
        case 0x7e68e4u: goto label_7e68e4;
        case 0x7e68e8u: goto label_7e68e8;
        case 0x7e68ecu: goto label_7e68ec;
        case 0x7e68f0u: goto label_7e68f0;
        case 0x7e68f4u: goto label_7e68f4;
        case 0x7e68f8u: goto label_7e68f8;
        case 0x7e68fcu: goto label_7e68fc;
        case 0x7e6900u: goto label_7e6900;
        case 0x7e6904u: goto label_7e6904;
        case 0x7e6908u: goto label_7e6908;
        case 0x7e690cu: goto label_7e690c;
        case 0x7e6910u: goto label_7e6910;
        case 0x7e6914u: goto label_7e6914;
        case 0x7e6918u: goto label_7e6918;
        case 0x7e691cu: goto label_7e691c;
        case 0x7e6920u: goto label_7e6920;
        case 0x7e6924u: goto label_7e6924;
        case 0x7e6928u: goto label_7e6928;
        case 0x7e692cu: goto label_7e692c;
        case 0x7e6930u: goto label_7e6930;
        case 0x7e6934u: goto label_7e6934;
        case 0x7e6938u: goto label_7e6938;
        case 0x7e693cu: goto label_7e693c;
        case 0x7e6940u: goto label_7e6940;
        case 0x7e6944u: goto label_7e6944;
        case 0x7e6948u: goto label_7e6948;
        case 0x7e694cu: goto label_7e694c;
        case 0x7e6950u: goto label_7e6950;
        case 0x7e6954u: goto label_7e6954;
        case 0x7e6958u: goto label_7e6958;
        case 0x7e695cu: goto label_7e695c;
        case 0x7e6960u: goto label_7e6960;
        case 0x7e6964u: goto label_7e6964;
        case 0x7e6968u: goto label_7e6968;
        case 0x7e696cu: goto label_7e696c;
        case 0x7e6970u: goto label_7e6970;
        case 0x7e6974u: goto label_7e6974;
        case 0x7e6978u: goto label_7e6978;
        case 0x7e697cu: goto label_7e697c;
        case 0x7e6980u: goto label_7e6980;
        case 0x7e6984u: goto label_7e6984;
        case 0x7e6988u: goto label_7e6988;
        case 0x7e698cu: goto label_7e698c;
        case 0x7e6990u: goto label_7e6990;
        case 0x7e6994u: goto label_7e6994;
        case 0x7e6998u: goto label_7e6998;
        case 0x7e699cu: goto label_7e699c;
        case 0x7e69a0u: goto label_7e69a0;
        case 0x7e69a4u: goto label_7e69a4;
        case 0x7e69a8u: goto label_7e69a8;
        case 0x7e69acu: goto label_7e69ac;
        case 0x7e69b0u: goto label_7e69b0;
        case 0x7e69b4u: goto label_7e69b4;
        case 0x7e69b8u: goto label_7e69b8;
        case 0x7e69bcu: goto label_7e69bc;
        case 0x7e69c0u: goto label_7e69c0;
        case 0x7e69c4u: goto label_7e69c4;
        case 0x7e69c8u: goto label_7e69c8;
        case 0x7e69ccu: goto label_7e69cc;
        case 0x7e69d0u: goto label_7e69d0;
        case 0x7e69d4u: goto label_7e69d4;
        case 0x7e69d8u: goto label_7e69d8;
        case 0x7e69dcu: goto label_7e69dc;
        case 0x7e69e0u: goto label_7e69e0;
        case 0x7e69e4u: goto label_7e69e4;
        case 0x7e69e8u: goto label_7e69e8;
        case 0x7e69ecu: goto label_7e69ec;
        case 0x7e69f0u: goto label_7e69f0;
        case 0x7e69f4u: goto label_7e69f4;
        case 0x7e69f8u: goto label_7e69f8;
        case 0x7e69fcu: goto label_7e69fc;
        case 0x7e6a00u: goto label_7e6a00;
        case 0x7e6a04u: goto label_7e6a04;
        case 0x7e6a08u: goto label_7e6a08;
        case 0x7e6a0cu: goto label_7e6a0c;
        case 0x7e6a10u: goto label_7e6a10;
        case 0x7e6a14u: goto label_7e6a14;
        case 0x7e6a18u: goto label_7e6a18;
        case 0x7e6a1cu: goto label_7e6a1c;
        case 0x7e6a20u: goto label_7e6a20;
        case 0x7e6a24u: goto label_7e6a24;
        case 0x7e6a28u: goto label_7e6a28;
        case 0x7e6a2cu: goto label_7e6a2c;
        case 0x7e6a30u: goto label_7e6a30;
        case 0x7e6a34u: goto label_7e6a34;
        case 0x7e6a38u: goto label_7e6a38;
        case 0x7e6a3cu: goto label_7e6a3c;
        case 0x7e6a40u: goto label_7e6a40;
        case 0x7e6a44u: goto label_7e6a44;
        case 0x7e6a48u: goto label_7e6a48;
        case 0x7e6a4cu: goto label_7e6a4c;
        case 0x7e6a50u: goto label_7e6a50;
        case 0x7e6a54u: goto label_7e6a54;
        case 0x7e6a58u: goto label_7e6a58;
        case 0x7e6a5cu: goto label_7e6a5c;
        case 0x7e6a60u: goto label_7e6a60;
        case 0x7e6a64u: goto label_7e6a64;
        case 0x7e6a68u: goto label_7e6a68;
        case 0x7e6a6cu: goto label_7e6a6c;
        case 0x7e6a70u: goto label_7e6a70;
        case 0x7e6a74u: goto label_7e6a74;
        case 0x7e6a78u: goto label_7e6a78;
        case 0x7e6a7cu: goto label_7e6a7c;
        case 0x7e6a80u: goto label_7e6a80;
        case 0x7e6a84u: goto label_7e6a84;
        case 0x7e6a88u: goto label_7e6a88;
        case 0x7e6a8cu: goto label_7e6a8c;
        case 0x7e6a90u: goto label_7e6a90;
        case 0x7e6a94u: goto label_7e6a94;
        case 0x7e6a98u: goto label_7e6a98;
        case 0x7e6a9cu: goto label_7e6a9c;
        case 0x7e6aa0u: goto label_7e6aa0;
        case 0x7e6aa4u: goto label_7e6aa4;
        case 0x7e6aa8u: goto label_7e6aa8;
        case 0x7e6aacu: goto label_7e6aac;
        case 0x7e6ab0u: goto label_7e6ab0;
        case 0x7e6ab4u: goto label_7e6ab4;
        case 0x7e6ab8u: goto label_7e6ab8;
        case 0x7e6abcu: goto label_7e6abc;
        case 0x7e6ac0u: goto label_7e6ac0;
        case 0x7e6ac4u: goto label_7e6ac4;
        case 0x7e6ac8u: goto label_7e6ac8;
        case 0x7e6accu: goto label_7e6acc;
        case 0x7e6ad0u: goto label_7e6ad0;
        case 0x7e6ad4u: goto label_7e6ad4;
        case 0x7e6ad8u: goto label_7e6ad8;
        case 0x7e6adcu: goto label_7e6adc;
        case 0x7e6ae0u: goto label_7e6ae0;
        case 0x7e6ae4u: goto label_7e6ae4;
        case 0x7e6ae8u: goto label_7e6ae8;
        case 0x7e6aecu: goto label_7e6aec;
        case 0x7e6af0u: goto label_7e6af0;
        case 0x7e6af4u: goto label_7e6af4;
        case 0x7e6af8u: goto label_7e6af8;
        case 0x7e6afcu: goto label_7e6afc;
        case 0x7e6b00u: goto label_7e6b00;
        case 0x7e6b04u: goto label_7e6b04;
        case 0x7e6b08u: goto label_7e6b08;
        case 0x7e6b0cu: goto label_7e6b0c;
        case 0x7e6b10u: goto label_7e6b10;
        case 0x7e6b14u: goto label_7e6b14;
        case 0x7e6b18u: goto label_7e6b18;
        case 0x7e6b1cu: goto label_7e6b1c;
        case 0x7e6b20u: goto label_7e6b20;
        case 0x7e6b24u: goto label_7e6b24;
        case 0x7e6b28u: goto label_7e6b28;
        case 0x7e6b2cu: goto label_7e6b2c;
        case 0x7e6b30u: goto label_7e6b30;
        case 0x7e6b34u: goto label_7e6b34;
        case 0x7e6b38u: goto label_7e6b38;
        case 0x7e6b3cu: goto label_7e6b3c;
        case 0x7e6b40u: goto label_7e6b40;
        case 0x7e6b44u: goto label_7e6b44;
        case 0x7e6b48u: goto label_7e6b48;
        case 0x7e6b4cu: goto label_7e6b4c;
        case 0x7e6b50u: goto label_7e6b50;
        case 0x7e6b54u: goto label_7e6b54;
        case 0x7e6b58u: goto label_7e6b58;
        case 0x7e6b5cu: goto label_7e6b5c;
        case 0x7e6b60u: goto label_7e6b60;
        case 0x7e6b64u: goto label_7e6b64;
        case 0x7e6b68u: goto label_7e6b68;
        case 0x7e6b6cu: goto label_7e6b6c;
        case 0x7e6b70u: goto label_7e6b70;
        case 0x7e6b74u: goto label_7e6b74;
        case 0x7e6b78u: goto label_7e6b78;
        case 0x7e6b7cu: goto label_7e6b7c;
        case 0x7e6b80u: goto label_7e6b80;
        case 0x7e6b84u: goto label_7e6b84;
        case 0x7e6b88u: goto label_7e6b88;
        case 0x7e6b8cu: goto label_7e6b8c;
        case 0x7e6b90u: goto label_7e6b90;
        case 0x7e6b94u: goto label_7e6b94;
        case 0x7e6b98u: goto label_7e6b98;
        case 0x7e6b9cu: goto label_7e6b9c;
        case 0x7e6ba0u: goto label_7e6ba0;
        case 0x7e6ba4u: goto label_7e6ba4;
        case 0x7e6ba8u: goto label_7e6ba8;
        case 0x7e6bacu: goto label_7e6bac;
        case 0x7e6bb0u: goto label_7e6bb0;
        case 0x7e6bb4u: goto label_7e6bb4;
        case 0x7e6bb8u: goto label_7e6bb8;
        case 0x7e6bbcu: goto label_7e6bbc;
        case 0x7e6bc0u: goto label_7e6bc0;
        case 0x7e6bc4u: goto label_7e6bc4;
        case 0x7e6bc8u: goto label_7e6bc8;
        case 0x7e6bccu: goto label_7e6bcc;
        case 0x7e6bd0u: goto label_7e6bd0;
        case 0x7e6bd4u: goto label_7e6bd4;
        case 0x7e6bd8u: goto label_7e6bd8;
        case 0x7e6bdcu: goto label_7e6bdc;
        case 0x7e6be0u: goto label_7e6be0;
        case 0x7e6be4u: goto label_7e6be4;
        case 0x7e6be8u: goto label_7e6be8;
        case 0x7e6becu: goto label_7e6bec;
        case 0x7e6bf0u: goto label_7e6bf0;
        case 0x7e6bf4u: goto label_7e6bf4;
        case 0x7e6bf8u: goto label_7e6bf8;
        case 0x7e6bfcu: goto label_7e6bfc;
        case 0x7e6c00u: goto label_7e6c00;
        case 0x7e6c04u: goto label_7e6c04;
        case 0x7e6c08u: goto label_7e6c08;
        case 0x7e6c0cu: goto label_7e6c0c;
        case 0x7e6c10u: goto label_7e6c10;
        case 0x7e6c14u: goto label_7e6c14;
        case 0x7e6c18u: goto label_7e6c18;
        case 0x7e6c1cu: goto label_7e6c1c;
        case 0x7e6c20u: goto label_7e6c20;
        case 0x7e6c24u: goto label_7e6c24;
        case 0x7e6c28u: goto label_7e6c28;
        case 0x7e6c2cu: goto label_7e6c2c;
        case 0x7e6c30u: goto label_7e6c30;
        case 0x7e6c34u: goto label_7e6c34;
        case 0x7e6c38u: goto label_7e6c38;
        case 0x7e6c3cu: goto label_7e6c3c;
        case 0x7e6c40u: goto label_7e6c40;
        case 0x7e6c44u: goto label_7e6c44;
        case 0x7e6c48u: goto label_7e6c48;
        case 0x7e6c4cu: goto label_7e6c4c;
        case 0x7e6c50u: goto label_7e6c50;
        case 0x7e6c54u: goto label_7e6c54;
        case 0x7e6c58u: goto label_7e6c58;
        case 0x7e6c5cu: goto label_7e6c5c;
        case 0x7e6c60u: goto label_7e6c60;
        case 0x7e6c64u: goto label_7e6c64;
        case 0x7e6c68u: goto label_7e6c68;
        case 0x7e6c6cu: goto label_7e6c6c;
        case 0x7e6c70u: goto label_7e6c70;
        case 0x7e6c74u: goto label_7e6c74;
        case 0x7e6c78u: goto label_7e6c78;
        case 0x7e6c7cu: goto label_7e6c7c;
        case 0x7e6c80u: goto label_7e6c80;
        case 0x7e6c84u: goto label_7e6c84;
        case 0x7e6c88u: goto label_7e6c88;
        case 0x7e6c8cu: goto label_7e6c8c;
        case 0x7e6c90u: goto label_7e6c90;
        case 0x7e6c94u: goto label_7e6c94;
        case 0x7e6c98u: goto label_7e6c98;
        case 0x7e6c9cu: goto label_7e6c9c;
        case 0x7e6ca0u: goto label_7e6ca0;
        case 0x7e6ca4u: goto label_7e6ca4;
        case 0x7e6ca8u: goto label_7e6ca8;
        case 0x7e6cacu: goto label_7e6cac;
        case 0x7e6cb0u: goto label_7e6cb0;
        case 0x7e6cb4u: goto label_7e6cb4;
        case 0x7e6cb8u: goto label_7e6cb8;
        case 0x7e6cbcu: goto label_7e6cbc;
        case 0x7e6cc0u: goto label_7e6cc0;
        case 0x7e6cc4u: goto label_7e6cc4;
        case 0x7e6cc8u: goto label_7e6cc8;
        case 0x7e6cccu: goto label_7e6ccc;
        case 0x7e6cd0u: goto label_7e6cd0;
        case 0x7e6cd4u: goto label_7e6cd4;
        case 0x7e6cd8u: goto label_7e6cd8;
        case 0x7e6cdcu: goto label_7e6cdc;
        case 0x7e6ce0u: goto label_7e6ce0;
        case 0x7e6ce4u: goto label_7e6ce4;
        case 0x7e6ce8u: goto label_7e6ce8;
        case 0x7e6cecu: goto label_7e6cec;
        case 0x7e6cf0u: goto label_7e6cf0;
        case 0x7e6cf4u: goto label_7e6cf4;
        case 0x7e6cf8u: goto label_7e6cf8;
        case 0x7e6cfcu: goto label_7e6cfc;
        case 0x7e6d00u: goto label_7e6d00;
        case 0x7e6d04u: goto label_7e6d04;
        case 0x7e6d08u: goto label_7e6d08;
        case 0x7e6d0cu: goto label_7e6d0c;
        case 0x7e6d10u: goto label_7e6d10;
        case 0x7e6d14u: goto label_7e6d14;
        case 0x7e6d18u: goto label_7e6d18;
        case 0x7e6d1cu: goto label_7e6d1c;
        case 0x7e6d20u: goto label_7e6d20;
        case 0x7e6d24u: goto label_7e6d24;
        case 0x7e6d28u: goto label_7e6d28;
        case 0x7e6d2cu: goto label_7e6d2c;
        case 0x7e6d30u: goto label_7e6d30;
        case 0x7e6d34u: goto label_7e6d34;
        case 0x7e6d38u: goto label_7e6d38;
        case 0x7e6d3cu: goto label_7e6d3c;
        case 0x7e6d40u: goto label_7e6d40;
        case 0x7e6d44u: goto label_7e6d44;
        case 0x7e6d48u: goto label_7e6d48;
        case 0x7e6d4cu: goto label_7e6d4c;
        case 0x7e6d50u: goto label_7e6d50;
        case 0x7e6d54u: goto label_7e6d54;
        case 0x7e6d58u: goto label_7e6d58;
        case 0x7e6d5cu: goto label_7e6d5c;
        case 0x7e6d60u: goto label_7e6d60;
        case 0x7e6d64u: goto label_7e6d64;
        case 0x7e6d68u: goto label_7e6d68;
        case 0x7e6d6cu: goto label_7e6d6c;
        case 0x7e6d70u: goto label_7e6d70;
        case 0x7e6d74u: goto label_7e6d74;
        case 0x7e6d78u: goto label_7e6d78;
        case 0x7e6d7cu: goto label_7e6d7c;
        case 0x7e6d80u: goto label_7e6d80;
        case 0x7e6d84u: goto label_7e6d84;
        case 0x7e6d88u: goto label_7e6d88;
        case 0x7e6d8cu: goto label_7e6d8c;
        case 0x7e6d90u: goto label_7e6d90;
        case 0x7e6d94u: goto label_7e6d94;
        case 0x7e6d98u: goto label_7e6d98;
        case 0x7e6d9cu: goto label_7e6d9c;
        case 0x7e6da0u: goto label_7e6da0;
        case 0x7e6da4u: goto label_7e6da4;
        case 0x7e6da8u: goto label_7e6da8;
        case 0x7e6dacu: goto label_7e6dac;
        case 0x7e6db0u: goto label_7e6db0;
        case 0x7e6db4u: goto label_7e6db4;
        case 0x7e6db8u: goto label_7e6db8;
        case 0x7e6dbcu: goto label_7e6dbc;
        case 0x7e6dc0u: goto label_7e6dc0;
        case 0x7e6dc4u: goto label_7e6dc4;
        case 0x7e6dc8u: goto label_7e6dc8;
        case 0x7e6dccu: goto label_7e6dcc;
        case 0x7e6dd0u: goto label_7e6dd0;
        case 0x7e6dd4u: goto label_7e6dd4;
        case 0x7e6dd8u: goto label_7e6dd8;
        case 0x7e6ddcu: goto label_7e6ddc;
        case 0x7e6de0u: goto label_7e6de0;
        case 0x7e6de4u: goto label_7e6de4;
        case 0x7e6de8u: goto label_7e6de8;
        case 0x7e6decu: goto label_7e6dec;
        case 0x7e6df0u: goto label_7e6df0;
        case 0x7e6df4u: goto label_7e6df4;
        case 0x7e6df8u: goto label_7e6df8;
        case 0x7e6dfcu: goto label_7e6dfc;
        case 0x7e6e00u: goto label_7e6e00;
        case 0x7e6e04u: goto label_7e6e04;
        case 0x7e6e08u: goto label_7e6e08;
        case 0x7e6e0cu: goto label_7e6e0c;
        case 0x7e6e10u: goto label_7e6e10;
        case 0x7e6e14u: goto label_7e6e14;
        case 0x7e6e18u: goto label_7e6e18;
        case 0x7e6e1cu: goto label_7e6e1c;
        case 0x7e6e20u: goto label_7e6e20;
        case 0x7e6e24u: goto label_7e6e24;
        case 0x7e6e28u: goto label_7e6e28;
        case 0x7e6e2cu: goto label_7e6e2c;
        case 0x7e6e30u: goto label_7e6e30;
        case 0x7e6e34u: goto label_7e6e34;
        case 0x7e6e38u: goto label_7e6e38;
        case 0x7e6e3cu: goto label_7e6e3c;
        case 0x7e6e40u: goto label_7e6e40;
        case 0x7e6e44u: goto label_7e6e44;
        case 0x7e6e48u: goto label_7e6e48;
        case 0x7e6e4cu: goto label_7e6e4c;
        case 0x7e6e50u: goto label_7e6e50;
        case 0x7e6e54u: goto label_7e6e54;
        case 0x7e6e58u: goto label_7e6e58;
        case 0x7e6e5cu: goto label_7e6e5c;
        case 0x7e6e60u: goto label_7e6e60;
        case 0x7e6e64u: goto label_7e6e64;
        case 0x7e6e68u: goto label_7e6e68;
        case 0x7e6e6cu: goto label_7e6e6c;
        case 0x7e6e70u: goto label_7e6e70;
        case 0x7e6e74u: goto label_7e6e74;
        case 0x7e6e78u: goto label_7e6e78;
        case 0x7e6e7cu: goto label_7e6e7c;
        case 0x7e6e80u: goto label_7e6e80;
        case 0x7e6e84u: goto label_7e6e84;
        case 0x7e6e88u: goto label_7e6e88;
        case 0x7e6e8cu: goto label_7e6e8c;
        case 0x7e6e90u: goto label_7e6e90;
        case 0x7e6e94u: goto label_7e6e94;
        case 0x7e6e98u: goto label_7e6e98;
        case 0x7e6e9cu: goto label_7e6e9c;
        case 0x7e6ea0u: goto label_7e6ea0;
        case 0x7e6ea4u: goto label_7e6ea4;
        case 0x7e6ea8u: goto label_7e6ea8;
        case 0x7e6eacu: goto label_7e6eac;
        case 0x7e6eb0u: goto label_7e6eb0;
        case 0x7e6eb4u: goto label_7e6eb4;
        case 0x7e6eb8u: goto label_7e6eb8;
        case 0x7e6ebcu: goto label_7e6ebc;
        case 0x7e6ec0u: goto label_7e6ec0;
        case 0x7e6ec4u: goto label_7e6ec4;
        case 0x7e6ec8u: goto label_7e6ec8;
        case 0x7e6eccu: goto label_7e6ecc;
        case 0x7e6ed0u: goto label_7e6ed0;
        case 0x7e6ed4u: goto label_7e6ed4;
        case 0x7e6ed8u: goto label_7e6ed8;
        case 0x7e6edcu: goto label_7e6edc;
        case 0x7e6ee0u: goto label_7e6ee0;
        case 0x7e6ee4u: goto label_7e6ee4;
        case 0x7e6ee8u: goto label_7e6ee8;
        case 0x7e6eecu: goto label_7e6eec;
        case 0x7e6ef0u: goto label_7e6ef0;
        case 0x7e6ef4u: goto label_7e6ef4;
        case 0x7e6ef8u: goto label_7e6ef8;
        case 0x7e6efcu: goto label_7e6efc;
        case 0x7e6f00u: goto label_7e6f00;
        case 0x7e6f04u: goto label_7e6f04;
        case 0x7e6f08u: goto label_7e6f08;
        case 0x7e6f0cu: goto label_7e6f0c;
        case 0x7e6f10u: goto label_7e6f10;
        case 0x7e6f14u: goto label_7e6f14;
        case 0x7e6f18u: goto label_7e6f18;
        case 0x7e6f1cu: goto label_7e6f1c;
        case 0x7e6f20u: goto label_7e6f20;
        case 0x7e6f24u: goto label_7e6f24;
        case 0x7e6f28u: goto label_7e6f28;
        case 0x7e6f2cu: goto label_7e6f2c;
        case 0x7e6f30u: goto label_7e6f30;
        case 0x7e6f34u: goto label_7e6f34;
        case 0x7e6f38u: goto label_7e6f38;
        case 0x7e6f3cu: goto label_7e6f3c;
        case 0x7e6f40u: goto label_7e6f40;
        case 0x7e6f44u: goto label_7e6f44;
        case 0x7e6f48u: goto label_7e6f48;
        case 0x7e6f4cu: goto label_7e6f4c;
        case 0x7e6f50u: goto label_7e6f50;
        case 0x7e6f54u: goto label_7e6f54;
        case 0x7e6f58u: goto label_7e6f58;
        case 0x7e6f5cu: goto label_7e6f5c;
        case 0x7e6f60u: goto label_7e6f60;
        case 0x7e6f64u: goto label_7e6f64;
        case 0x7e6f68u: goto label_7e6f68;
        case 0x7e6f6cu: goto label_7e6f6c;
        case 0x7e6f70u: goto label_7e6f70;
        case 0x7e6f74u: goto label_7e6f74;
        case 0x7e6f78u: goto label_7e6f78;
        case 0x7e6f7cu: goto label_7e6f7c;
        case 0x7e6f80u: goto label_7e6f80;
        case 0x7e6f84u: goto label_7e6f84;
        case 0x7e6f88u: goto label_7e6f88;
        case 0x7e6f8cu: goto label_7e6f8c;
        case 0x7e6f90u: goto label_7e6f90;
        case 0x7e6f94u: goto label_7e6f94;
        case 0x7e6f98u: goto label_7e6f98;
        case 0x7e6f9cu: goto label_7e6f9c;
        case 0x7e6fa0u: goto label_7e6fa0;
        case 0x7e6fa4u: goto label_7e6fa4;
        case 0x7e6fa8u: goto label_7e6fa8;
        case 0x7e6facu: goto label_7e6fac;
        case 0x7e6fb0u: goto label_7e6fb0;
        case 0x7e6fb4u: goto label_7e6fb4;
        case 0x7e6fb8u: goto label_7e6fb8;
        case 0x7e6fbcu: goto label_7e6fbc;
        case 0x7e6fc0u: goto label_7e6fc0;
        case 0x7e6fc4u: goto label_7e6fc4;
        case 0x7e6fc8u: goto label_7e6fc8;
        case 0x7e6fccu: goto label_7e6fcc;
        case 0x7e6fd0u: goto label_7e6fd0;
        case 0x7e6fd4u: goto label_7e6fd4;
        case 0x7e6fd8u: goto label_7e6fd8;
        case 0x7e6fdcu: goto label_7e6fdc;
        case 0x7e6fe0u: goto label_7e6fe0;
        case 0x7e6fe4u: goto label_7e6fe4;
        case 0x7e6fe8u: goto label_7e6fe8;
        case 0x7e6fecu: goto label_7e6fec;
        case 0x7e6ff0u: goto label_7e6ff0;
        case 0x7e6ff4u: goto label_7e6ff4;
        case 0x7e6ff8u: goto label_7e6ff8;
        case 0x7e6ffcu: goto label_7e6ffc;
        case 0x7e7000u: goto label_7e7000;
        case 0x7e7004u: goto label_7e7004;
        case 0x7e7008u: goto label_7e7008;
        case 0x7e700cu: goto label_7e700c;
        case 0x7e7010u: goto label_7e7010;
        case 0x7e7014u: goto label_7e7014;
        case 0x7e7018u: goto label_7e7018;
        case 0x7e701cu: goto label_7e701c;
        case 0x7e7020u: goto label_7e7020;
        case 0x7e7024u: goto label_7e7024;
        case 0x7e7028u: goto label_7e7028;
        case 0x7e702cu: goto label_7e702c;
        case 0x7e7030u: goto label_7e7030;
        case 0x7e7034u: goto label_7e7034;
        case 0x7e7038u: goto label_7e7038;
        case 0x7e703cu: goto label_7e703c;
        case 0x7e7040u: goto label_7e7040;
        case 0x7e7044u: goto label_7e7044;
        case 0x7e7048u: goto label_7e7048;
        case 0x7e704cu: goto label_7e704c;
        case 0x7e7050u: goto label_7e7050;
        case 0x7e7054u: goto label_7e7054;
        case 0x7e7058u: goto label_7e7058;
        case 0x7e705cu: goto label_7e705c;
        case 0x7e7060u: goto label_7e7060;
        case 0x7e7064u: goto label_7e7064;
        case 0x7e7068u: goto label_7e7068;
        case 0x7e706cu: goto label_7e706c;
        case 0x7e7070u: goto label_7e7070;
        case 0x7e7074u: goto label_7e7074;
        case 0x7e7078u: goto label_7e7078;
        case 0x7e707cu: goto label_7e707c;
        case 0x7e7080u: goto label_7e7080;
        case 0x7e7084u: goto label_7e7084;
        case 0x7e7088u: goto label_7e7088;
        case 0x7e708cu: goto label_7e708c;
        case 0x7e7090u: goto label_7e7090;
        case 0x7e7094u: goto label_7e7094;
        case 0x7e7098u: goto label_7e7098;
        case 0x7e709cu: goto label_7e709c;
        case 0x7e70a0u: goto label_7e70a0;
        case 0x7e70a4u: goto label_7e70a4;
        case 0x7e70a8u: goto label_7e70a8;
        case 0x7e70acu: goto label_7e70ac;
        case 0x7e70b0u: goto label_7e70b0;
        case 0x7e70b4u: goto label_7e70b4;
        case 0x7e70b8u: goto label_7e70b8;
        case 0x7e70bcu: goto label_7e70bc;
        case 0x7e70c0u: goto label_7e70c0;
        case 0x7e70c4u: goto label_7e70c4;
        case 0x7e70c8u: goto label_7e70c8;
        case 0x7e70ccu: goto label_7e70cc;
        case 0x7e70d0u: goto label_7e70d0;
        case 0x7e70d4u: goto label_7e70d4;
        case 0x7e70d8u: goto label_7e70d8;
        case 0x7e70dcu: goto label_7e70dc;
        case 0x7e70e0u: goto label_7e70e0;
        case 0x7e70e4u: goto label_7e70e4;
        case 0x7e70e8u: goto label_7e70e8;
        case 0x7e70ecu: goto label_7e70ec;
        case 0x7e70f0u: goto label_7e70f0;
        case 0x7e70f4u: goto label_7e70f4;
        case 0x7e70f8u: goto label_7e70f8;
        case 0x7e70fcu: goto label_7e70fc;
        case 0x7e7100u: goto label_7e7100;
        case 0x7e7104u: goto label_7e7104;
        case 0x7e7108u: goto label_7e7108;
        case 0x7e710cu: goto label_7e710c;
        case 0x7e7110u: goto label_7e7110;
        case 0x7e7114u: goto label_7e7114;
        case 0x7e7118u: goto label_7e7118;
        case 0x7e711cu: goto label_7e711c;
        case 0x7e7120u: goto label_7e7120;
        case 0x7e7124u: goto label_7e7124;
        case 0x7e7128u: goto label_7e7128;
        case 0x7e712cu: goto label_7e712c;
        case 0x7e7130u: goto label_7e7130;
        case 0x7e7134u: goto label_7e7134;
        case 0x7e7138u: goto label_7e7138;
        case 0x7e713cu: goto label_7e713c;
        case 0x7e7140u: goto label_7e7140;
        case 0x7e7144u: goto label_7e7144;
        case 0x7e7148u: goto label_7e7148;
        case 0x7e714cu: goto label_7e714c;
        case 0x7e7150u: goto label_7e7150;
        case 0x7e7154u: goto label_7e7154;
        case 0x7e7158u: goto label_7e7158;
        case 0x7e715cu: goto label_7e715c;
        case 0x7e7160u: goto label_7e7160;
        case 0x7e7164u: goto label_7e7164;
        case 0x7e7168u: goto label_7e7168;
        case 0x7e716cu: goto label_7e716c;
        case 0x7e7170u: goto label_7e7170;
        case 0x7e7174u: goto label_7e7174;
        case 0x7e7178u: goto label_7e7178;
        case 0x7e717cu: goto label_7e717c;
        case 0x7e7180u: goto label_7e7180;
        case 0x7e7184u: goto label_7e7184;
        case 0x7e7188u: goto label_7e7188;
        case 0x7e718cu: goto label_7e718c;
        case 0x7e7190u: goto label_7e7190;
        case 0x7e7194u: goto label_7e7194;
        case 0x7e7198u: goto label_7e7198;
        case 0x7e719cu: goto label_7e719c;
        case 0x7e71a0u: goto label_7e71a0;
        case 0x7e71a4u: goto label_7e71a4;
        case 0x7e71a8u: goto label_7e71a8;
        case 0x7e71acu: goto label_7e71ac;
        case 0x7e71b0u: goto label_7e71b0;
        case 0x7e71b4u: goto label_7e71b4;
        case 0x7e71b8u: goto label_7e71b8;
        case 0x7e71bcu: goto label_7e71bc;
        case 0x7e71c0u: goto label_7e71c0;
        case 0x7e71c4u: goto label_7e71c4;
        case 0x7e71c8u: goto label_7e71c8;
        case 0x7e71ccu: goto label_7e71cc;
        case 0x7e71d0u: goto label_7e71d0;
        case 0x7e71d4u: goto label_7e71d4;
        case 0x7e71d8u: goto label_7e71d8;
        case 0x7e71dcu: goto label_7e71dc;
        case 0x7e71e0u: goto label_7e71e0;
        case 0x7e71e4u: goto label_7e71e4;
        case 0x7e71e8u: goto label_7e71e8;
        case 0x7e71ecu: goto label_7e71ec;
        case 0x7e71f0u: goto label_7e71f0;
        case 0x7e71f4u: goto label_7e71f4;
        case 0x7e71f8u: goto label_7e71f8;
        case 0x7e71fcu: goto label_7e71fc;
        case 0x7e7200u: goto label_7e7200;
        case 0x7e7204u: goto label_7e7204;
        case 0x7e7208u: goto label_7e7208;
        case 0x7e720cu: goto label_7e720c;
        case 0x7e7210u: goto label_7e7210;
        case 0x7e7214u: goto label_7e7214;
        case 0x7e7218u: goto label_7e7218;
        case 0x7e721cu: goto label_7e721c;
        case 0x7e7220u: goto label_7e7220;
        case 0x7e7224u: goto label_7e7224;
        case 0x7e7228u: goto label_7e7228;
        case 0x7e722cu: goto label_7e722c;
        case 0x7e7230u: goto label_7e7230;
        case 0x7e7234u: goto label_7e7234;
        case 0x7e7238u: goto label_7e7238;
        case 0x7e723cu: goto label_7e723c;
        case 0x7e7240u: goto label_7e7240;
        case 0x7e7244u: goto label_7e7244;
        case 0x7e7248u: goto label_7e7248;
        case 0x7e724cu: goto label_7e724c;
        case 0x7e7250u: goto label_7e7250;
        case 0x7e7254u: goto label_7e7254;
        case 0x7e7258u: goto label_7e7258;
        case 0x7e725cu: goto label_7e725c;
        case 0x7e7260u: goto label_7e7260;
        case 0x7e7264u: goto label_7e7264;
        case 0x7e7268u: goto label_7e7268;
        case 0x7e726cu: goto label_7e726c;
        case 0x7e7270u: goto label_7e7270;
        case 0x7e7274u: goto label_7e7274;
        case 0x7e7278u: goto label_7e7278;
        case 0x7e727cu: goto label_7e727c;
        case 0x7e7280u: goto label_7e7280;
        case 0x7e7284u: goto label_7e7284;
        case 0x7e7288u: goto label_7e7288;
        case 0x7e728cu: goto label_7e728c;
        case 0x7e7290u: goto label_7e7290;
        case 0x7e7294u: goto label_7e7294;
        case 0x7e7298u: goto label_7e7298;
        case 0x7e729cu: goto label_7e729c;
        case 0x7e72a0u: goto label_7e72a0;
        case 0x7e72a4u: goto label_7e72a4;
        case 0x7e72a8u: goto label_7e72a8;
        case 0x7e72acu: goto label_7e72ac;
        case 0x7e72b0u: goto label_7e72b0;
        case 0x7e72b4u: goto label_7e72b4;
        case 0x7e72b8u: goto label_7e72b8;
        case 0x7e72bcu: goto label_7e72bc;
        case 0x7e72c0u: goto label_7e72c0;
        case 0x7e72c4u: goto label_7e72c4;
        case 0x7e72c8u: goto label_7e72c8;
        case 0x7e72ccu: goto label_7e72cc;
        case 0x7e72d0u: goto label_7e72d0;
        case 0x7e72d4u: goto label_7e72d4;
        case 0x7e72d8u: goto label_7e72d8;
        case 0x7e72dcu: goto label_7e72dc;
        case 0x7e72e0u: goto label_7e72e0;
        case 0x7e72e4u: goto label_7e72e4;
        case 0x7e72e8u: goto label_7e72e8;
        case 0x7e72ecu: goto label_7e72ec;
        case 0x7e72f0u: goto label_7e72f0;
        case 0x7e72f4u: goto label_7e72f4;
        case 0x7e72f8u: goto label_7e72f8;
        case 0x7e72fcu: goto label_7e72fc;
        case 0x7e7300u: goto label_7e7300;
        case 0x7e7304u: goto label_7e7304;
        case 0x7e7308u: goto label_7e7308;
        case 0x7e730cu: goto label_7e730c;
        case 0x7e7310u: goto label_7e7310;
        case 0x7e7314u: goto label_7e7314;
        case 0x7e7318u: goto label_7e7318;
        case 0x7e731cu: goto label_7e731c;
        case 0x7e7320u: goto label_7e7320;
        case 0x7e7324u: goto label_7e7324;
        case 0x7e7328u: goto label_7e7328;
        case 0x7e732cu: goto label_7e732c;
        case 0x7e7330u: goto label_7e7330;
        case 0x7e7334u: goto label_7e7334;
        case 0x7e7338u: goto label_7e7338;
        case 0x7e733cu: goto label_7e733c;
        case 0x7e7340u: goto label_7e7340;
        case 0x7e7344u: goto label_7e7344;
        case 0x7e7348u: goto label_7e7348;
        case 0x7e734cu: goto label_7e734c;
        case 0x7e7350u: goto label_7e7350;
        case 0x7e7354u: goto label_7e7354;
        case 0x7e7358u: goto label_7e7358;
        case 0x7e735cu: goto label_7e735c;
        case 0x7e7360u: goto label_7e7360;
        case 0x7e7364u: goto label_7e7364;
        case 0x7e7368u: goto label_7e7368;
        case 0x7e736cu: goto label_7e736c;
        case 0x7e7370u: goto label_7e7370;
        case 0x7e7374u: goto label_7e7374;
        case 0x7e7378u: goto label_7e7378;
        case 0x7e737cu: goto label_7e737c;
        case 0x7e7380u: goto label_7e7380;
        case 0x7e7384u: goto label_7e7384;
        case 0x7e7388u: goto label_7e7388;
        case 0x7e738cu: goto label_7e738c;
        case 0x7e7390u: goto label_7e7390;
        case 0x7e7394u: goto label_7e7394;
        case 0x7e7398u: goto label_7e7398;
        case 0x7e739cu: goto label_7e739c;
        case 0x7e73a0u: goto label_7e73a0;
        case 0x7e73a4u: goto label_7e73a4;
        case 0x7e73a8u: goto label_7e73a8;
        case 0x7e73acu: goto label_7e73ac;
        case 0x7e73b0u: goto label_7e73b0;
        case 0x7e73b4u: goto label_7e73b4;
        case 0x7e73b8u: goto label_7e73b8;
        case 0x7e73bcu: goto label_7e73bc;
        case 0x7e73c0u: goto label_7e73c0;
        case 0x7e73c4u: goto label_7e73c4;
        case 0x7e73c8u: goto label_7e73c8;
        case 0x7e73ccu: goto label_7e73cc;
        case 0x7e73d0u: goto label_7e73d0;
        case 0x7e73d4u: goto label_7e73d4;
        case 0x7e73d8u: goto label_7e73d8;
        case 0x7e73dcu: goto label_7e73dc;
        case 0x7e73e0u: goto label_7e73e0;
        case 0x7e73e4u: goto label_7e73e4;
        case 0x7e73e8u: goto label_7e73e8;
        case 0x7e73ecu: goto label_7e73ec;
        case 0x7e73f0u: goto label_7e73f0;
        case 0x7e73f4u: goto label_7e73f4;
        case 0x7e73f8u: goto label_7e73f8;
        case 0x7e73fcu: goto label_7e73fc;
        case 0x7e7400u: goto label_7e7400;
        case 0x7e7404u: goto label_7e7404;
        case 0x7e7408u: goto label_7e7408;
        case 0x7e740cu: goto label_7e740c;
        case 0x7e7410u: goto label_7e7410;
        case 0x7e7414u: goto label_7e7414;
        case 0x7e7418u: goto label_7e7418;
        case 0x7e741cu: goto label_7e741c;
        case 0x7e7420u: goto label_7e7420;
        case 0x7e7424u: goto label_7e7424;
        case 0x7e7428u: goto label_7e7428;
        case 0x7e742cu: goto label_7e742c;
        case 0x7e7430u: goto label_7e7430;
        case 0x7e7434u: goto label_7e7434;
        case 0x7e7438u: goto label_7e7438;
        case 0x7e743cu: goto label_7e743c;
        case 0x7e7440u: goto label_7e7440;
        case 0x7e7444u: goto label_7e7444;
        case 0x7e7448u: goto label_7e7448;
        case 0x7e744cu: goto label_7e744c;
        case 0x7e7450u: goto label_7e7450;
        case 0x7e7454u: goto label_7e7454;
        case 0x7e7458u: goto label_7e7458;
        case 0x7e745cu: goto label_7e745c;
        case 0x7e7460u: goto label_7e7460;
        case 0x7e7464u: goto label_7e7464;
        case 0x7e7468u: goto label_7e7468;
        case 0x7e746cu: goto label_7e746c;
        case 0x7e7470u: goto label_7e7470;
        case 0x7e7474u: goto label_7e7474;
        case 0x7e7478u: goto label_7e7478;
        case 0x7e747cu: goto label_7e747c;
        case 0x7e7480u: goto label_7e7480;
        case 0x7e7484u: goto label_7e7484;
        case 0x7e7488u: goto label_7e7488;
        case 0x7e748cu: goto label_7e748c;
        case 0x7e7490u: goto label_7e7490;
        case 0x7e7494u: goto label_7e7494;
        case 0x7e7498u: goto label_7e7498;
        case 0x7e749cu: goto label_7e749c;
        case 0x7e74a0u: goto label_7e74a0;
        case 0x7e74a4u: goto label_7e74a4;
        case 0x7e74a8u: goto label_7e74a8;
        case 0x7e74acu: goto label_7e74ac;
        case 0x7e74b0u: goto label_7e74b0;
        case 0x7e74b4u: goto label_7e74b4;
        case 0x7e74b8u: goto label_7e74b8;
        case 0x7e74bcu: goto label_7e74bc;
        case 0x7e74c0u: goto label_7e74c0;
        case 0x7e74c4u: goto label_7e74c4;
        case 0x7e74c8u: goto label_7e74c8;
        case 0x7e74ccu: goto label_7e74cc;
        case 0x7e74d0u: goto label_7e74d0;
        case 0x7e74d4u: goto label_7e74d4;
        case 0x7e74d8u: goto label_7e74d8;
        case 0x7e74dcu: goto label_7e74dc;
        case 0x7e74e0u: goto label_7e74e0;
        case 0x7e74e4u: goto label_7e74e4;
        case 0x7e74e8u: goto label_7e74e8;
        case 0x7e74ecu: goto label_7e74ec;
        case 0x7e74f0u: goto label_7e74f0;
        case 0x7e74f4u: goto label_7e74f4;
        case 0x7e74f8u: goto label_7e74f8;
        case 0x7e74fcu: goto label_7e74fc;
        case 0x7e7500u: goto label_7e7500;
        case 0x7e7504u: goto label_7e7504;
        case 0x7e7508u: goto label_7e7508;
        case 0x7e750cu: goto label_7e750c;
        case 0x7e7510u: goto label_7e7510;
        case 0x7e7514u: goto label_7e7514;
        case 0x7e7518u: goto label_7e7518;
        case 0x7e751cu: goto label_7e751c;
        case 0x7e7520u: goto label_7e7520;
        case 0x7e7524u: goto label_7e7524;
        case 0x7e7528u: goto label_7e7528;
        case 0x7e752cu: goto label_7e752c;
        case 0x7e7530u: goto label_7e7530;
        case 0x7e7534u: goto label_7e7534;
        case 0x7e7538u: goto label_7e7538;
        case 0x7e753cu: goto label_7e753c;
        case 0x7e7540u: goto label_7e7540;
        case 0x7e7544u: goto label_7e7544;
        case 0x7e7548u: goto label_7e7548;
        case 0x7e754cu: goto label_7e754c;
        case 0x7e7550u: goto label_7e7550;
        case 0x7e7554u: goto label_7e7554;
        case 0x7e7558u: goto label_7e7558;
        case 0x7e755cu: goto label_7e755c;
        case 0x7e7560u: goto label_7e7560;
        case 0x7e7564u: goto label_7e7564;
        case 0x7e7568u: goto label_7e7568;
        case 0x7e756cu: goto label_7e756c;
        case 0x7e7570u: goto label_7e7570;
        case 0x7e7574u: goto label_7e7574;
        case 0x7e7578u: goto label_7e7578;
        case 0x7e757cu: goto label_7e757c;
        case 0x7e7580u: goto label_7e7580;
        case 0x7e7584u: goto label_7e7584;
        case 0x7e7588u: goto label_7e7588;
        case 0x7e758cu: goto label_7e758c;
        case 0x7e7590u: goto label_7e7590;
        case 0x7e7594u: goto label_7e7594;
        case 0x7e7598u: goto label_7e7598;
        case 0x7e759cu: goto label_7e759c;
        case 0x7e75a0u: goto label_7e75a0;
        case 0x7e75a4u: goto label_7e75a4;
        case 0x7e75a8u: goto label_7e75a8;
        case 0x7e75acu: goto label_7e75ac;
        case 0x7e75b0u: goto label_7e75b0;
        case 0x7e75b4u: goto label_7e75b4;
        case 0x7e75b8u: goto label_7e75b8;
        case 0x7e75bcu: goto label_7e75bc;
        case 0x7e75c0u: goto label_7e75c0;
        case 0x7e75c4u: goto label_7e75c4;
        case 0x7e75c8u: goto label_7e75c8;
        case 0x7e75ccu: goto label_7e75cc;
        case 0x7e75d0u: goto label_7e75d0;
        case 0x7e75d4u: goto label_7e75d4;
        case 0x7e75d8u: goto label_7e75d8;
        case 0x7e75dcu: goto label_7e75dc;
        case 0x7e75e0u: goto label_7e75e0;
        case 0x7e75e4u: goto label_7e75e4;
        case 0x7e75e8u: goto label_7e75e8;
        case 0x7e75ecu: goto label_7e75ec;
        case 0x7e75f0u: goto label_7e75f0;
        case 0x7e75f4u: goto label_7e75f4;
        case 0x7e75f8u: goto label_7e75f8;
        case 0x7e75fcu: goto label_7e75fc;
        case 0x7e7600u: goto label_7e7600;
        case 0x7e7604u: goto label_7e7604;
        case 0x7e7608u: goto label_7e7608;
        case 0x7e760cu: goto label_7e760c;
        case 0x7e7610u: goto label_7e7610;
        case 0x7e7614u: goto label_7e7614;
        case 0x7e7618u: goto label_7e7618;
        case 0x7e761cu: goto label_7e761c;
        case 0x7e7620u: goto label_7e7620;
        case 0x7e7624u: goto label_7e7624;
        case 0x7e7628u: goto label_7e7628;
        case 0x7e762cu: goto label_7e762c;
        case 0x7e7630u: goto label_7e7630;
        case 0x7e7634u: goto label_7e7634;
        case 0x7e7638u: goto label_7e7638;
        case 0x7e763cu: goto label_7e763c;
        case 0x7e7640u: goto label_7e7640;
        case 0x7e7644u: goto label_7e7644;
        case 0x7e7648u: goto label_7e7648;
        case 0x7e764cu: goto label_7e764c;
        case 0x7e7650u: goto label_7e7650;
        case 0x7e7654u: goto label_7e7654;
        case 0x7e7658u: goto label_7e7658;
        case 0x7e765cu: goto label_7e765c;
        case 0x7e7660u: goto label_7e7660;
        case 0x7e7664u: goto label_7e7664;
        case 0x7e7668u: goto label_7e7668;
        case 0x7e766cu: goto label_7e766c;
        case 0x7e7670u: goto label_7e7670;
        case 0x7e7674u: goto label_7e7674;
        case 0x7e7678u: goto label_7e7678;
        case 0x7e767cu: goto label_7e767c;
        case 0x7e7680u: goto label_7e7680;
        case 0x7e7684u: goto label_7e7684;
        case 0x7e7688u: goto label_7e7688;
        case 0x7e768cu: goto label_7e768c;
        case 0x7e7690u: goto label_7e7690;
        case 0x7e7694u: goto label_7e7694;
        case 0x7e7698u: goto label_7e7698;
        case 0x7e769cu: goto label_7e769c;
        case 0x7e76a0u: goto label_7e76a0;
        case 0x7e76a4u: goto label_7e76a4;
        case 0x7e76a8u: goto label_7e76a8;
        case 0x7e76acu: goto label_7e76ac;
        case 0x7e76b0u: goto label_7e76b0;
        case 0x7e76b4u: goto label_7e76b4;
        case 0x7e76b8u: goto label_7e76b8;
        case 0x7e76bcu: goto label_7e76bc;
        case 0x7e76c0u: goto label_7e76c0;
        case 0x7e76c4u: goto label_7e76c4;
        case 0x7e76c8u: goto label_7e76c8;
        case 0x7e76ccu: goto label_7e76cc;
        case 0x7e76d0u: goto label_7e76d0;
        case 0x7e76d4u: goto label_7e76d4;
        case 0x7e76d8u: goto label_7e76d8;
        case 0x7e76dcu: goto label_7e76dc;
        case 0x7e76e0u: goto label_7e76e0;
        case 0x7e76e4u: goto label_7e76e4;
        case 0x7e76e8u: goto label_7e76e8;
        case 0x7e76ecu: goto label_7e76ec;
        case 0x7e76f0u: goto label_7e76f0;
        case 0x7e76f4u: goto label_7e76f4;
        case 0x7e76f8u: goto label_7e76f8;
        case 0x7e76fcu: goto label_7e76fc;
        case 0x7e7700u: goto label_7e7700;
        case 0x7e7704u: goto label_7e7704;
        case 0x7e7708u: goto label_7e7708;
        case 0x7e770cu: goto label_7e770c;
        case 0x7e7710u: goto label_7e7710;
        case 0x7e7714u: goto label_7e7714;
        case 0x7e7718u: goto label_7e7718;
        case 0x7e771cu: goto label_7e771c;
        case 0x7e7720u: goto label_7e7720;
        case 0x7e7724u: goto label_7e7724;
        case 0x7e7728u: goto label_7e7728;
        case 0x7e772cu: goto label_7e772c;
        case 0x7e7730u: goto label_7e7730;
        case 0x7e7734u: goto label_7e7734;
        case 0x7e7738u: goto label_7e7738;
        case 0x7e773cu: goto label_7e773c;
        case 0x7e7740u: goto label_7e7740;
        case 0x7e7744u: goto label_7e7744;
        case 0x7e7748u: goto label_7e7748;
        case 0x7e774cu: goto label_7e774c;
        case 0x7e7750u: goto label_7e7750;
        case 0x7e7754u: goto label_7e7754;
        case 0x7e7758u: goto label_7e7758;
        case 0x7e775cu: goto label_7e775c;
        case 0x7e7760u: goto label_7e7760;
        case 0x7e7764u: goto label_7e7764;
        case 0x7e7768u: goto label_7e7768;
        case 0x7e776cu: goto label_7e776c;
        case 0x7e7770u: goto label_7e7770;
        case 0x7e7774u: goto label_7e7774;
        case 0x7e7778u: goto label_7e7778;
        case 0x7e777cu: goto label_7e777c;
        case 0x7e7780u: goto label_7e7780;
        case 0x7e7784u: goto label_7e7784;
        case 0x7e7788u: goto label_7e7788;
        case 0x7e778cu: goto label_7e778c;
        case 0x7e7790u: goto label_7e7790;
        case 0x7e7794u: goto label_7e7794;
        case 0x7e7798u: goto label_7e7798;
        case 0x7e779cu: goto label_7e779c;
        case 0x7e77a0u: goto label_7e77a0;
        case 0x7e77a4u: goto label_7e77a4;
        case 0x7e77a8u: goto label_7e77a8;
        case 0x7e77acu: goto label_7e77ac;
        case 0x7e77b0u: goto label_7e77b0;
        case 0x7e77b4u: goto label_7e77b4;
        case 0x7e77b8u: goto label_7e77b8;
        case 0x7e77bcu: goto label_7e77bc;
        case 0x7e77c0u: goto label_7e77c0;
        case 0x7e77c4u: goto label_7e77c4;
        case 0x7e77c8u: goto label_7e77c8;
        case 0x7e77ccu: goto label_7e77cc;
        case 0x7e77d0u: goto label_7e77d0;
        case 0x7e77d4u: goto label_7e77d4;
        case 0x7e77d8u: goto label_7e77d8;
        case 0x7e77dcu: goto label_7e77dc;
        case 0x7e77e0u: goto label_7e77e0;
        case 0x7e77e4u: goto label_7e77e4;
        case 0x7e77e8u: goto label_7e77e8;
        case 0x7e77ecu: goto label_7e77ec;
        case 0x7e77f0u: goto label_7e77f0;
        case 0x7e77f4u: goto label_7e77f4;
        case 0x7e77f8u: goto label_7e77f8;
        case 0x7e77fcu: goto label_7e77fc;
        case 0x7e7800u: goto label_7e7800;
        case 0x7e7804u: goto label_7e7804;
        case 0x7e7808u: goto label_7e7808;
        case 0x7e780cu: goto label_7e780c;
        case 0x7e7810u: goto label_7e7810;
        case 0x7e7814u: goto label_7e7814;
        case 0x7e7818u: goto label_7e7818;
        case 0x7e781cu: goto label_7e781c;
        case 0x7e7820u: goto label_7e7820;
        case 0x7e7824u: goto label_7e7824;
        case 0x7e7828u: goto label_7e7828;
        case 0x7e782cu: goto label_7e782c;
        case 0x7e7830u: goto label_7e7830;
        case 0x7e7834u: goto label_7e7834;
        case 0x7e7838u: goto label_7e7838;
        case 0x7e783cu: goto label_7e783c;
        case 0x7e7840u: goto label_7e7840;
        case 0x7e7844u: goto label_7e7844;
        case 0x7e7848u: goto label_7e7848;
        case 0x7e784cu: goto label_7e784c;
        case 0x7e7850u: goto label_7e7850;
        case 0x7e7854u: goto label_7e7854;
        case 0x7e7858u: goto label_7e7858;
        case 0x7e785cu: goto label_7e785c;
        case 0x7e7860u: goto label_7e7860;
        case 0x7e7864u: goto label_7e7864;
        case 0x7e7868u: goto label_7e7868;
        case 0x7e786cu: goto label_7e786c;
        case 0x7e7870u: goto label_7e7870;
        case 0x7e7874u: goto label_7e7874;
        case 0x7e7878u: goto label_7e7878;
        case 0x7e787cu: goto label_7e787c;
        case 0x7e7880u: goto label_7e7880;
        case 0x7e7884u: goto label_7e7884;
        case 0x7e7888u: goto label_7e7888;
        case 0x7e788cu: goto label_7e788c;
        case 0x7e7890u: goto label_7e7890;
        case 0x7e7894u: goto label_7e7894;
        case 0x7e7898u: goto label_7e7898;
        case 0x7e789cu: goto label_7e789c;
        case 0x7e78a0u: goto label_7e78a0;
        case 0x7e78a4u: goto label_7e78a4;
        case 0x7e78a8u: goto label_7e78a8;
        case 0x7e78acu: goto label_7e78ac;
        case 0x7e78b0u: goto label_7e78b0;
        case 0x7e78b4u: goto label_7e78b4;
        case 0x7e78b8u: goto label_7e78b8;
        case 0x7e78bcu: goto label_7e78bc;
        case 0x7e78c0u: goto label_7e78c0;
        case 0x7e78c4u: goto label_7e78c4;
        case 0x7e78c8u: goto label_7e78c8;
        case 0x7e78ccu: goto label_7e78cc;
        case 0x7e78d0u: goto label_7e78d0;
        case 0x7e78d4u: goto label_7e78d4;
        case 0x7e78d8u: goto label_7e78d8;
        case 0x7e78dcu: goto label_7e78dc;
        case 0x7e78e0u: goto label_7e78e0;
        case 0x7e78e4u: goto label_7e78e4;
        case 0x7e78e8u: goto label_7e78e8;
        case 0x7e78ecu: goto label_7e78ec;
        case 0x7e78f0u: goto label_7e78f0;
        case 0x7e78f4u: goto label_7e78f4;
        case 0x7e78f8u: goto label_7e78f8;
        case 0x7e78fcu: goto label_7e78fc;
        case 0x7e7900u: goto label_7e7900;
        case 0x7e7904u: goto label_7e7904;
        case 0x7e7908u: goto label_7e7908;
        case 0x7e790cu: goto label_7e790c;
        case 0x7e7910u: goto label_7e7910;
        case 0x7e7914u: goto label_7e7914;
        case 0x7e7918u: goto label_7e7918;
        case 0x7e791cu: goto label_7e791c;
        case 0x7e7920u: goto label_7e7920;
        case 0x7e7924u: goto label_7e7924;
        case 0x7e7928u: goto label_7e7928;
        case 0x7e792cu: goto label_7e792c;
        case 0x7e7930u: goto label_7e7930;
        case 0x7e7934u: goto label_7e7934;
        case 0x7e7938u: goto label_7e7938;
        case 0x7e793cu: goto label_7e793c;
        case 0x7e7940u: goto label_7e7940;
        case 0x7e7944u: goto label_7e7944;
        case 0x7e7948u: goto label_7e7948;
        case 0x7e794cu: goto label_7e794c;
        case 0x7e7950u: goto label_7e7950;
        case 0x7e7954u: goto label_7e7954;
        case 0x7e7958u: goto label_7e7958;
        case 0x7e795cu: goto label_7e795c;
        case 0x7e7960u: goto label_7e7960;
        case 0x7e7964u: goto label_7e7964;
        case 0x7e7968u: goto label_7e7968;
        case 0x7e796cu: goto label_7e796c;
        case 0x7e7970u: goto label_7e7970;
        case 0x7e7974u: goto label_7e7974;
        case 0x7e7978u: goto label_7e7978;
        case 0x7e797cu: goto label_7e797c;
        case 0x7e7980u: goto label_7e7980;
        case 0x7e7984u: goto label_7e7984;
        case 0x7e7988u: goto label_7e7988;
        case 0x7e798cu: goto label_7e798c;
        case 0x7e7990u: goto label_7e7990;
        case 0x7e7994u: goto label_7e7994;
        case 0x7e7998u: goto label_7e7998;
        case 0x7e799cu: goto label_7e799c;
        case 0x7e79a0u: goto label_7e79a0;
        case 0x7e79a4u: goto label_7e79a4;
        case 0x7e79a8u: goto label_7e79a8;
        case 0x7e79acu: goto label_7e79ac;
        case 0x7e79b0u: goto label_7e79b0;
        case 0x7e79b4u: goto label_7e79b4;
        case 0x7e79b8u: goto label_7e79b8;
        case 0x7e79bcu: goto label_7e79bc;
        case 0x7e79c0u: goto label_7e79c0;
        case 0x7e79c4u: goto label_7e79c4;
        case 0x7e79c8u: goto label_7e79c8;
        case 0x7e79ccu: goto label_7e79cc;
        case 0x7e79d0u: goto label_7e79d0;
        case 0x7e79d4u: goto label_7e79d4;
        case 0x7e79d8u: goto label_7e79d8;
        case 0x7e79dcu: goto label_7e79dc;
        case 0x7e79e0u: goto label_7e79e0;
        case 0x7e79e4u: goto label_7e79e4;
        case 0x7e79e8u: goto label_7e79e8;
        case 0x7e79ecu: goto label_7e79ec;
        case 0x7e79f0u: goto label_7e79f0;
        case 0x7e79f4u: goto label_7e79f4;
        case 0x7e79f8u: goto label_7e79f8;
        case 0x7e79fcu: goto label_7e79fc;
        case 0x7e7a00u: goto label_7e7a00;
        case 0x7e7a04u: goto label_7e7a04;
        case 0x7e7a08u: goto label_7e7a08;
        case 0x7e7a0cu: goto label_7e7a0c;
        case 0x7e7a10u: goto label_7e7a10;
        case 0x7e7a14u: goto label_7e7a14;
        case 0x7e7a18u: goto label_7e7a18;
        case 0x7e7a1cu: goto label_7e7a1c;
        case 0x7e7a20u: goto label_7e7a20;
        case 0x7e7a24u: goto label_7e7a24;
        case 0x7e7a28u: goto label_7e7a28;
        case 0x7e7a2cu: goto label_7e7a2c;
        case 0x7e7a30u: goto label_7e7a30;
        case 0x7e7a34u: goto label_7e7a34;
        case 0x7e7a38u: goto label_7e7a38;
        case 0x7e7a3cu: goto label_7e7a3c;
        case 0x7e7a40u: goto label_7e7a40;
        case 0x7e7a44u: goto label_7e7a44;
        case 0x7e7a48u: goto label_7e7a48;
        case 0x7e7a4cu: goto label_7e7a4c;
        case 0x7e7a50u: goto label_7e7a50;
        case 0x7e7a54u: goto label_7e7a54;
        case 0x7e7a58u: goto label_7e7a58;
        case 0x7e7a5cu: goto label_7e7a5c;
        case 0x7e7a60u: goto label_7e7a60;
        case 0x7e7a64u: goto label_7e7a64;
        case 0x7e7a68u: goto label_7e7a68;
        case 0x7e7a6cu: goto label_7e7a6c;
        case 0x7e7a70u: goto label_7e7a70;
        case 0x7e7a74u: goto label_7e7a74;
        case 0x7e7a78u: goto label_7e7a78;
        case 0x7e7a7cu: goto label_7e7a7c;
        case 0x7e7a80u: goto label_7e7a80;
        case 0x7e7a84u: goto label_7e7a84;
        case 0x7e7a88u: goto label_7e7a88;
        case 0x7e7a8cu: goto label_7e7a8c;
        case 0x7e7a90u: goto label_7e7a90;
        case 0x7e7a94u: goto label_7e7a94;
        case 0x7e7a98u: goto label_7e7a98;
        case 0x7e7a9cu: goto label_7e7a9c;
        case 0x7e7aa0u: goto label_7e7aa0;
        case 0x7e7aa4u: goto label_7e7aa4;
        case 0x7e7aa8u: goto label_7e7aa8;
        case 0x7e7aacu: goto label_7e7aac;
        case 0x7e7ab0u: goto label_7e7ab0;
        case 0x7e7ab4u: goto label_7e7ab4;
        case 0x7e7ab8u: goto label_7e7ab8;
        case 0x7e7abcu: goto label_7e7abc;
        case 0x7e7ac0u: goto label_7e7ac0;
        case 0x7e7ac4u: goto label_7e7ac4;
        case 0x7e7ac8u: goto label_7e7ac8;
        case 0x7e7accu: goto label_7e7acc;
        case 0x7e7ad0u: goto label_7e7ad0;
        case 0x7e7ad4u: goto label_7e7ad4;
        case 0x7e7ad8u: goto label_7e7ad8;
        case 0x7e7adcu: goto label_7e7adc;
        case 0x7e7ae0u: goto label_7e7ae0;
        case 0x7e7ae4u: goto label_7e7ae4;
        case 0x7e7ae8u: goto label_7e7ae8;
        case 0x7e7aecu: goto label_7e7aec;
        case 0x7e7af0u: goto label_7e7af0;
        case 0x7e7af4u: goto label_7e7af4;
        case 0x7e7af8u: goto label_7e7af8;
        case 0x7e7afcu: goto label_7e7afc;
        case 0x7e7b00u: goto label_7e7b00;
        case 0x7e7b04u: goto label_7e7b04;
        case 0x7e7b08u: goto label_7e7b08;
        case 0x7e7b0cu: goto label_7e7b0c;
        case 0x7e7b10u: goto label_7e7b10;
        case 0x7e7b14u: goto label_7e7b14;
        case 0x7e7b18u: goto label_7e7b18;
        case 0x7e7b1cu: goto label_7e7b1c;
        case 0x7e7b20u: goto label_7e7b20;
        case 0x7e7b24u: goto label_7e7b24;
        case 0x7e7b28u: goto label_7e7b28;
        case 0x7e7b2cu: goto label_7e7b2c;
        case 0x7e7b30u: goto label_7e7b30;
        case 0x7e7b34u: goto label_7e7b34;
        case 0x7e7b38u: goto label_7e7b38;
        case 0x7e7b3cu: goto label_7e7b3c;
        case 0x7e7b40u: goto label_7e7b40;
        case 0x7e7b44u: goto label_7e7b44;
        case 0x7e7b48u: goto label_7e7b48;
        case 0x7e7b4cu: goto label_7e7b4c;
        case 0x7e7b50u: goto label_7e7b50;
        case 0x7e7b54u: goto label_7e7b54;
        case 0x7e7b58u: goto label_7e7b58;
        case 0x7e7b5cu: goto label_7e7b5c;
        case 0x7e7b60u: goto label_7e7b60;
        case 0x7e7b64u: goto label_7e7b64;
        case 0x7e7b68u: goto label_7e7b68;
        case 0x7e7b6cu: goto label_7e7b6c;
        case 0x7e7b70u: goto label_7e7b70;
        case 0x7e7b74u: goto label_7e7b74;
        case 0x7e7b78u: goto label_7e7b78;
        case 0x7e7b7cu: goto label_7e7b7c;
        case 0x7e7b80u: goto label_7e7b80;
        case 0x7e7b84u: goto label_7e7b84;
        case 0x7e7b88u: goto label_7e7b88;
        case 0x7e7b8cu: goto label_7e7b8c;
        case 0x7e7b90u: goto label_7e7b90;
        case 0x7e7b94u: goto label_7e7b94;
        case 0x7e7b98u: goto label_7e7b98;
        case 0x7e7b9cu: goto label_7e7b9c;
        case 0x7e7ba0u: goto label_7e7ba0;
        case 0x7e7ba4u: goto label_7e7ba4;
        case 0x7e7ba8u: goto label_7e7ba8;
        case 0x7e7bacu: goto label_7e7bac;
        case 0x7e7bb0u: goto label_7e7bb0;
        case 0x7e7bb4u: goto label_7e7bb4;
        case 0x7e7bb8u: goto label_7e7bb8;
        case 0x7e7bbcu: goto label_7e7bbc;
        case 0x7e7bc0u: goto label_7e7bc0;
        case 0x7e7bc4u: goto label_7e7bc4;
        case 0x7e7bc8u: goto label_7e7bc8;
        case 0x7e7bccu: goto label_7e7bcc;
        case 0x7e7bd0u: goto label_7e7bd0;
        case 0x7e7bd4u: goto label_7e7bd4;
        case 0x7e7bd8u: goto label_7e7bd8;
        case 0x7e7bdcu: goto label_7e7bdc;
        case 0x7e7be0u: goto label_7e7be0;
        case 0x7e7be4u: goto label_7e7be4;
        case 0x7e7be8u: goto label_7e7be8;
        case 0x7e7becu: goto label_7e7bec;
        case 0x7e7bf0u: goto label_7e7bf0;
        case 0x7e7bf4u: goto label_7e7bf4;
        case 0x7e7bf8u: goto label_7e7bf8;
        case 0x7e7bfcu: goto label_7e7bfc;
        case 0x7e7c00u: goto label_7e7c00;
        case 0x7e7c04u: goto label_7e7c04;
        case 0x7e7c08u: goto label_7e7c08;
        case 0x7e7c0cu: goto label_7e7c0c;
        case 0x7e7c10u: goto label_7e7c10;
        case 0x7e7c14u: goto label_7e7c14;
        case 0x7e7c18u: goto label_7e7c18;
        case 0x7e7c1cu: goto label_7e7c1c;
        case 0x7e7c20u: goto label_7e7c20;
        case 0x7e7c24u: goto label_7e7c24;
        case 0x7e7c28u: goto label_7e7c28;
        case 0x7e7c2cu: goto label_7e7c2c;
        case 0x7e7c30u: goto label_7e7c30;
        case 0x7e7c34u: goto label_7e7c34;
        case 0x7e7c38u: goto label_7e7c38;
        case 0x7e7c3cu: goto label_7e7c3c;
        case 0x7e7c40u: goto label_7e7c40;
        case 0x7e7c44u: goto label_7e7c44;
        case 0x7e7c48u: goto label_7e7c48;
        case 0x7e7c4cu: goto label_7e7c4c;
        case 0x7e7c50u: goto label_7e7c50;
        case 0x7e7c54u: goto label_7e7c54;
        case 0x7e7c58u: goto label_7e7c58;
        case 0x7e7c5cu: goto label_7e7c5c;
        case 0x7e7c60u: goto label_7e7c60;
        case 0x7e7c64u: goto label_7e7c64;
        case 0x7e7c68u: goto label_7e7c68;
        case 0x7e7c6cu: goto label_7e7c6c;
        case 0x7e7c70u: goto label_7e7c70;
        case 0x7e7c74u: goto label_7e7c74;
        case 0x7e7c78u: goto label_7e7c78;
        case 0x7e7c7cu: goto label_7e7c7c;
        case 0x7e7c80u: goto label_7e7c80;
        case 0x7e7c84u: goto label_7e7c84;
        case 0x7e7c88u: goto label_7e7c88;
        case 0x7e7c8cu: goto label_7e7c8c;
        case 0x7e7c90u: goto label_7e7c90;
        case 0x7e7c94u: goto label_7e7c94;
        case 0x7e7c98u: goto label_7e7c98;
        case 0x7e7c9cu: goto label_7e7c9c;
        case 0x7e7ca0u: goto label_7e7ca0;
        case 0x7e7ca4u: goto label_7e7ca4;
        case 0x7e7ca8u: goto label_7e7ca8;
        case 0x7e7cacu: goto label_7e7cac;
        case 0x7e7cb0u: goto label_7e7cb0;
        case 0x7e7cb4u: goto label_7e7cb4;
        case 0x7e7cb8u: goto label_7e7cb8;
        case 0x7e7cbcu: goto label_7e7cbc;
        case 0x7e7cc0u: goto label_7e7cc0;
        case 0x7e7cc4u: goto label_7e7cc4;
        case 0x7e7cc8u: goto label_7e7cc8;
        case 0x7e7cccu: goto label_7e7ccc;
        case 0x7e7cd0u: goto label_7e7cd0;
        case 0x7e7cd4u: goto label_7e7cd4;
        case 0x7e7cd8u: goto label_7e7cd8;
        case 0x7e7cdcu: goto label_7e7cdc;
        case 0x7e7ce0u: goto label_7e7ce0;
        case 0x7e7ce4u: goto label_7e7ce4;
        case 0x7e7ce8u: goto label_7e7ce8;
        case 0x7e7cecu: goto label_7e7cec;
        case 0x7e7cf0u: goto label_7e7cf0;
        case 0x7e7cf4u: goto label_7e7cf4;
        case 0x7e7cf8u: goto label_7e7cf8;
        case 0x7e7cfcu: goto label_7e7cfc;
        case 0x7e7d00u: goto label_7e7d00;
        case 0x7e7d04u: goto label_7e7d04;
        case 0x7e7d08u: goto label_7e7d08;
        case 0x7e7d0cu: goto label_7e7d0c;
        case 0x7e7d10u: goto label_7e7d10;
        case 0x7e7d14u: goto label_7e7d14;
        case 0x7e7d18u: goto label_7e7d18;
        case 0x7e7d1cu: goto label_7e7d1c;
        case 0x7e7d20u: goto label_7e7d20;
        case 0x7e7d24u: goto label_7e7d24;
        case 0x7e7d28u: goto label_7e7d28;
        case 0x7e7d2cu: goto label_7e7d2c;
        case 0x7e7d30u: goto label_7e7d30;
        case 0x7e7d34u: goto label_7e7d34;
        case 0x7e7d38u: goto label_7e7d38;
        case 0x7e7d3cu: goto label_7e7d3c;
        case 0x7e7d40u: goto label_7e7d40;
        case 0x7e7d44u: goto label_7e7d44;
        case 0x7e7d48u: goto label_7e7d48;
        case 0x7e7d4cu: goto label_7e7d4c;
        case 0x7e7d50u: goto label_7e7d50;
        case 0x7e7d54u: goto label_7e7d54;
        case 0x7e7d58u: goto label_7e7d58;
        case 0x7e7d5cu: goto label_7e7d5c;
        case 0x7e7d60u: goto label_7e7d60;
        case 0x7e7d64u: goto label_7e7d64;
        case 0x7e7d68u: goto label_7e7d68;
        case 0x7e7d6cu: goto label_7e7d6c;
        case 0x7e7d70u: goto label_7e7d70;
        case 0x7e7d74u: goto label_7e7d74;
        case 0x7e7d78u: goto label_7e7d78;
        case 0x7e7d7cu: goto label_7e7d7c;
        case 0x7e7d80u: goto label_7e7d80;
        case 0x7e7d84u: goto label_7e7d84;
        case 0x7e7d88u: goto label_7e7d88;
        case 0x7e7d8cu: goto label_7e7d8c;
        case 0x7e7d90u: goto label_7e7d90;
        case 0x7e7d94u: goto label_7e7d94;
        case 0x7e7d98u: goto label_7e7d98;
        case 0x7e7d9cu: goto label_7e7d9c;
        case 0x7e7da0u: goto label_7e7da0;
        case 0x7e7da4u: goto label_7e7da4;
        case 0x7e7da8u: goto label_7e7da8;
        case 0x7e7dacu: goto label_7e7dac;
        case 0x7e7db0u: goto label_7e7db0;
        case 0x7e7db4u: goto label_7e7db4;
        case 0x7e7db8u: goto label_7e7db8;
        case 0x7e7dbcu: goto label_7e7dbc;
        case 0x7e7dc0u: goto label_7e7dc0;
        case 0x7e7dc4u: goto label_7e7dc4;
        case 0x7e7dc8u: goto label_7e7dc8;
        case 0x7e7dccu: goto label_7e7dcc;
        case 0x7e7dd0u: goto label_7e7dd0;
        case 0x7e7dd4u: goto label_7e7dd4;
        case 0x7e7dd8u: goto label_7e7dd8;
        case 0x7e7ddcu: goto label_7e7ddc;
        case 0x7e7de0u: goto label_7e7de0;
        case 0x7e7de4u: goto label_7e7de4;
        case 0x7e7de8u: goto label_7e7de8;
        case 0x7e7decu: goto label_7e7dec;
        case 0x7e7df0u: goto label_7e7df0;
        case 0x7e7df4u: goto label_7e7df4;
        case 0x7e7df8u: goto label_7e7df8;
        case 0x7e7dfcu: goto label_7e7dfc;
        case 0x7e7e00u: goto label_7e7e00;
        case 0x7e7e04u: goto label_7e7e04;
        case 0x7e7e08u: goto label_7e7e08;
        case 0x7e7e0cu: goto label_7e7e0c;
        case 0x7e7e10u: goto label_7e7e10;
        case 0x7e7e14u: goto label_7e7e14;
        case 0x7e7e18u: goto label_7e7e18;
        case 0x7e7e1cu: goto label_7e7e1c;
        case 0x7e7e20u: goto label_7e7e20;
        case 0x7e7e24u: goto label_7e7e24;
        case 0x7e7e28u: goto label_7e7e28;
        case 0x7e7e2cu: goto label_7e7e2c;
        case 0x7e7e30u: goto label_7e7e30;
        case 0x7e7e34u: goto label_7e7e34;
        case 0x7e7e38u: goto label_7e7e38;
        case 0x7e7e3cu: goto label_7e7e3c;
        case 0x7e7e40u: goto label_7e7e40;
        case 0x7e7e44u: goto label_7e7e44;
        case 0x7e7e48u: goto label_7e7e48;
        case 0x7e7e4cu: goto label_7e7e4c;
        case 0x7e7e50u: goto label_7e7e50;
        case 0x7e7e54u: goto label_7e7e54;
        case 0x7e7e58u: goto label_7e7e58;
        case 0x7e7e5cu: goto label_7e7e5c;
        case 0x7e7e60u: goto label_7e7e60;
        case 0x7e7e64u: goto label_7e7e64;
        case 0x7e7e68u: goto label_7e7e68;
        case 0x7e7e6cu: goto label_7e7e6c;
        case 0x7e7e70u: goto label_7e7e70;
        case 0x7e7e74u: goto label_7e7e74;
        case 0x7e7e78u: goto label_7e7e78;
        case 0x7e7e7cu: goto label_7e7e7c;
        case 0x7e7e80u: goto label_7e7e80;
        case 0x7e7e84u: goto label_7e7e84;
        case 0x7e7e88u: goto label_7e7e88;
        case 0x7e7e8cu: goto label_7e7e8c;
        case 0x7e7e90u: goto label_7e7e90;
        case 0x7e7e94u: goto label_7e7e94;
        case 0x7e7e98u: goto label_7e7e98;
        case 0x7e7e9cu: goto label_7e7e9c;
        case 0x7e7ea0u: goto label_7e7ea0;
        case 0x7e7ea4u: goto label_7e7ea4;
        case 0x7e7ea8u: goto label_7e7ea8;
        case 0x7e7eacu: goto label_7e7eac;
        case 0x7e7eb0u: goto label_7e7eb0;
        case 0x7e7eb4u: goto label_7e7eb4;
        case 0x7e7eb8u: goto label_7e7eb8;
        case 0x7e7ebcu: goto label_7e7ebc;
        case 0x7e7ec0u: goto label_7e7ec0;
        case 0x7e7ec4u: goto label_7e7ec4;
        case 0x7e7ec8u: goto label_7e7ec8;
        case 0x7e7eccu: goto label_7e7ecc;
        case 0x7e7ed0u: goto label_7e7ed0;
        case 0x7e7ed4u: goto label_7e7ed4;
        case 0x7e7ed8u: goto label_7e7ed8;
        case 0x7e7edcu: goto label_7e7edc;
        case 0x7e7ee0u: goto label_7e7ee0;
        case 0x7e7ee4u: goto label_7e7ee4;
        case 0x7e7ee8u: goto label_7e7ee8;
        case 0x7e7eecu: goto label_7e7eec;
        case 0x7e7ef0u: goto label_7e7ef0;
        case 0x7e7ef4u: goto label_7e7ef4;
        case 0x7e7ef8u: goto label_7e7ef8;
        case 0x7e7efcu: goto label_7e7efc;
        case 0x7e7f00u: goto label_7e7f00;
        case 0x7e7f04u: goto label_7e7f04;
        case 0x7e7f08u: goto label_7e7f08;
        case 0x7e7f0cu: goto label_7e7f0c;
        case 0x7e7f10u: goto label_7e7f10;
        case 0x7e7f14u: goto label_7e7f14;
        case 0x7e7f18u: goto label_7e7f18;
        case 0x7e7f1cu: goto label_7e7f1c;
        case 0x7e7f20u: goto label_7e7f20;
        case 0x7e7f24u: goto label_7e7f24;
        case 0x7e7f28u: goto label_7e7f28;
        case 0x7e7f2cu: goto label_7e7f2c;
        case 0x7e7f30u: goto label_7e7f30;
        case 0x7e7f34u: goto label_7e7f34;
        case 0x7e7f38u: goto label_7e7f38;
        case 0x7e7f3cu: goto label_7e7f3c;
        case 0x7e7f40u: goto label_7e7f40;
        case 0x7e7f44u: goto label_7e7f44;
        case 0x7e7f48u: goto label_7e7f48;
        case 0x7e7f4cu: goto label_7e7f4c;
        case 0x7e7f50u: goto label_7e7f50;
        case 0x7e7f54u: goto label_7e7f54;
        case 0x7e7f58u: goto label_7e7f58;
        case 0x7e7f5cu: goto label_7e7f5c;
        case 0x7e7f60u: goto label_7e7f60;
        case 0x7e7f64u: goto label_7e7f64;
        case 0x7e7f68u: goto label_7e7f68;
        case 0x7e7f6cu: goto label_7e7f6c;
        case 0x7e7f70u: goto label_7e7f70;
        case 0x7e7f74u: goto label_7e7f74;
        default: break;
    }

    ctx->pc = 0x7e5fd0u;

label_7e5fd0:
    // 0x7e5fd0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7e5fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_7e5fd4:
    // 0x7e5fd4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e5fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_7e5fd8:
    // 0x7e5fd8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e5fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_7e5fdc:
    // 0x7e5fdc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7e5fdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e5fe0:
    // 0x7e5fe0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e5fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_7e5fe4:
    // 0x7e5fe4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7e5fe4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e5fe8:
    // 0x7e5fe8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e5fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_7e5fec:
    // 0x7e5fec: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7e5fecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e5ff0:
    // 0x7e5ff0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e5ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_7e5ff4:
    // 0x7e5ff4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e5ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_7e5ff8:
    // 0x7e5ff8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e5ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_7e5ffc:
    // 0x7e5ffc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e5ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_7e6000:
    // 0x7e6000: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e6000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_7e6004:
    // 0x7e6004: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e6004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7e6008:
    // 0x7e6008: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x7e6008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_7e600c:
    // 0x7e600c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x7e600cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
label_7e6010:
    // 0x7e6010: 0x104007cb  beqz        $v0, . + 4 + (0x7CB << 2)
label_7e6014:
    if (ctx->pc == 0x7E6014u) {
        ctx->pc = 0x7E6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6010u;
        // 0x7e6014: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6018u;
        goto label_7e6018;
    }
    ctx->pc = 0x7E6010u;
    {
        const bool branch_taken_0x7e6010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6010u;
        // 0x7e6014: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6010) {
            ctx->pc = 0x7E7F40u;
            goto label_7e7f40;
        }
    }
    ctx->pc = 0x7E6018u;
label_7e6018:
    // 0x7e6018: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x7e6018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_7e601c:
    // 0x7e601c: 0x27d2000c  addiu       $s2, $fp, 0xC
    ctx->pc = 0x7e601cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
label_7e6020:
    // 0x7e6020: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x7e6020u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_7e6024:
    // 0x7e6024: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x7e6024u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e6028:
    // 0x7e6028: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e6028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e602c:
    // 0x7e602c: 0xafc20010  sw          $v0, 0x10($fp)
    ctx->pc = 0x7e602cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
label_7e6030:
    // 0x7e6030: 0x25a3ffff  addiu       $v1, $t5, -0x1
    ctx->pc = 0x7e6030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_7e6034:
    // 0x7e6034: 0x2c62007e  sltiu       $v0, $v1, 0x7E
    ctx->pc = 0x7e6034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)126) ? 1 : 0);
label_7e6038:
    // 0x7e6038: 0x104007c1  beqz        $v0, . + 4 + (0x7C1 << 2)
label_7e603c:
    if (ctx->pc == 0x7E603Cu) {
        ctx->pc = 0x7E603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6038u;
        // 0x7e603c: 0x27d30010  addiu       $s3, $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6040u;
        goto label_7e6040;
    }
    ctx->pc = 0x7E6038u;
    {
        const bool branch_taken_0x7e6038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6038u;
        // 0x7e603c: 0x27d30010  addiu       $s3, $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6038) {
            ctx->pc = 0x7E7F40u;
            goto label_7e7f40;
        }
    }
    ctx->pc = 0x7E6040u;
label_7e6040:
    // 0x7e6040: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e6040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7e6044:
    // 0x7e6044: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e6044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e6048:
    // 0x7e6048: 0x24421390  addiu       $v0, $v0, 0x1390
    ctx->pc = 0x7e6048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5008));
label_7e604c:
    // 0x7e604c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e6050:
    // 0x7e6050: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e6050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e6054:
    // 0x7e6054: 0x800008  jr          $a0
label_7e6058:
    if (ctx->pc == 0x7E6058u) {
        ctx->pc = 0x7E605Cu;
        goto label_7e605c;
    }
    ctx->pc = 0x7E6054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E605Cu: goto label_7e605c;
            case 0x7E60FCu: goto label_7e60fc;
            case 0x7E6158u: goto label_7e6158;
            case 0x7E61B0u: goto label_7e61b0;
            case 0x7E629Cu: goto label_7e629c;
            case 0x7E6300u: goto label_7e6300;
            case 0x7E632Cu: goto label_7e632c;
            case 0x7E63A4u: goto label_7e63a4;
            case 0x7E63E4u: goto label_7e63e4;
            case 0x7E642Cu: goto label_7e642c;
            case 0x7E6484u: goto label_7e6484;
            case 0x7E6490u: goto label_7e6490;
            case 0x7E64ECu: goto label_7e64ec;
            case 0x7E6544u: goto label_7e6544;
            case 0x7E65A0u: goto label_7e65a0;
            case 0x7E65B4u: goto label_7e65b4;
            case 0x7E65C8u: goto label_7e65c8;
            case 0x7E65DCu: goto label_7e65dc;
            case 0x7E65F0u: goto label_7e65f0;
            case 0x7E6604u: goto label_7e6604;
            case 0x7E6624u: goto label_7e6624;
            case 0x7E6640u: goto label_7e6640;
            case 0x7E665Cu: goto label_7e665c;
            case 0x7E6688u: goto label_7e6688;
            case 0x7E66B0u: goto label_7e66b0;
            case 0x7E66D8u: goto label_7e66d8;
            case 0x7E66F0u: goto label_7e66f0;
            case 0x7E6720u: goto label_7e6720;
            case 0x7E6758u: goto label_7e6758;
            case 0x7E6780u: goto label_7e6780;
            case 0x7E6798u: goto label_7e6798;
            case 0x7E67B4u: goto label_7e67b4;
            case 0x7E67C8u: goto label_7e67c8;
            case 0x7E67E0u: goto label_7e67e0;
            case 0x7E67FCu: goto label_7e67fc;
            case 0x7E6814u: goto label_7e6814;
            case 0x7E6838u: goto label_7e6838;
            case 0x7E6854u: goto label_7e6854;
            case 0x7E686Cu: goto label_7e686c;
            case 0x7E6884u: goto label_7e6884;
            case 0x7E689Cu: goto label_7e689c;
            case 0x7E68B4u: goto label_7e68b4;
            case 0x7E68C8u: goto label_7e68c8;
            case 0x7E68DCu: goto label_7e68dc;
            case 0x7E68F8u: goto label_7e68f8;
            case 0x7E6914u: goto label_7e6914;
            case 0x7E6930u: goto label_7e6930;
            case 0x7E6948u: goto label_7e6948;
            case 0x7E695Cu: goto label_7e695c;
            case 0x7E6974u: goto label_7e6974;
            case 0x7E698Cu: goto label_7e698c;
            case 0x7E69B4u: goto label_7e69b4;
            case 0x7E69E4u: goto label_7e69e4;
            case 0x7E6A14u: goto label_7e6a14;
            case 0x7E6A44u: goto label_7e6a44;
            case 0x7E6A74u: goto label_7e6a74;
            case 0x7E6AA8u: goto label_7e6aa8;
            case 0x7E6ADCu: goto label_7e6adc;
            case 0x7E6B08u: goto label_7e6b08;
            case 0x7E6B38u: goto label_7e6b38;
            case 0x7E6B58u: goto label_7e6b58;
            case 0x7E6B64u: goto label_7e6b64;
            case 0x7E6BD8u: goto label_7e6bd8;
            case 0x7E6BF0u: goto label_7e6bf0;
            case 0x7E6CCCu: goto label_7e6ccc;
            case 0x7E6CDCu: goto label_7e6cdc;
            case 0x7E6D98u: goto label_7e6d98;
            case 0x7E6DD0u: goto label_7e6dd0;
            case 0x7E6DFCu: goto label_7e6dfc;
            case 0x7E6E48u: goto label_7e6e48;
            case 0x7E6E98u: goto label_7e6e98;
            case 0x7E6F30u: goto label_7e6f30;
            case 0x7E6F58u: goto label_7e6f58;
            case 0x7E6F84u: goto label_7e6f84;
            case 0x7E6FD0u: goto label_7e6fd0;
            case 0x7E6FE0u: goto label_7e6fe0;
            case 0x7E7000u: goto label_7e7000;
            case 0x7E7008u: goto label_7e7008;
            case 0x7E7018u: goto label_7e7018;
            case 0x7E717Cu: goto label_7e717c;
            case 0x7E71DCu: goto label_7e71dc;
            case 0x7E727Cu: goto label_7e727c;
            case 0x7E730Cu: goto label_7e730c;
            case 0x7E7398u: goto label_7e7398;
            case 0x7E73BCu: goto label_7e73bc;
            case 0x7E7588u: goto label_7e7588;
            case 0x7E7720u: goto label_7e7720;
            case 0x7E77A8u: goto label_7e77a8;
            case 0x7E7808u: goto label_7e7808;
            case 0x7E7898u: goto label_7e7898;
            case 0x7E7A00u: goto label_7e7a00;
            case 0x7E7A40u: goto label_7e7a40;
            case 0x7E7AE4u: goto label_7e7ae4;
            case 0x7E7AF4u: goto label_7e7af4;
            case 0x7E7B2Cu: goto label_7e7b2c;
            case 0x7E7B98u: goto label_7e7b98;
            case 0x7E7BECu: goto label_7e7bec;
            case 0x7E7C24u: goto label_7e7c24;
            case 0x7E7C48u: goto label_7e7c48;
            case 0x7E7CA8u: goto label_7e7ca8;
            case 0x7E7D08u: goto label_7e7d08;
            case 0x7E7EF8u: goto label_7e7ef8;
            case 0x7E7F34u: goto label_7e7f34;
            case 0x7E7F40u: goto label_7e7f40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E6054u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E605Cu;
label_7e605c:
    // 0x7e605c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e605cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6060:
    // 0x7e6060: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6064:
    // 0x7e6064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e6064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6068:
    // 0x7e6068: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e606c:
    // 0x7e606c: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x7e606cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e6070:
    // 0x7e6070: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e6070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e6074:
    // 0x7e6074: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e6074u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e6078:
    // 0x7e6078: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7e6078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7e607c:
    // 0x7e607c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7e607cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e6080:
    // 0x7e6080: 0x8e4a0000  lw          $t2, 0x0($s2)
    ctx->pc = 0x7e6080u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6084:
    // 0x7e6084: 0x968c0004  lhu         $t4, 0x4($s4)
    ctx->pc = 0x7e6084u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6088:
    // 0x7e6088: 0x1435023  subu        $t2, $t2, $v1
    ctx->pc = 0x7e6088u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_7e608c:
    // 0x7e608c: 0x968b0006  lhu         $t3, 0x6($s4)
    ctx->pc = 0x7e608cu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6090:
    // 0x7e6090: 0x8d43fffc  lw          $v1, -0x4($t2)
    ctx->pc = 0x7e6090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294967292)));
label_7e6094:
    // 0x7e6094: 0xc2400  sll         $a0, $t4, 16
    ctx->pc = 0x7e6094u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_7e6098:
    // 0x7e6098: 0xb2c00  sll         $a1, $t3, 16
    ctx->pc = 0x7e6098u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
label_7e609c:
    // 0x7e609c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e609cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e60a0:
    // 0x7e60a0: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x7e60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_7e60a4:
    // 0x7e60a4: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x7e60a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
label_7e60a8:
    // 0x7e60a8: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7e60a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7e60ac:
    // 0x7e60ac: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e60acu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e60b0:
    // 0x7e60b0: 0xa7ac0014  sh          $t4, 0x14($sp)
    ctx->pc = 0x7e60b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 12));
label_7e60b4:
    // 0x7e60b4: 0xc1fa49a  jal         func_7E9268
label_7e60b8:
    if (ctx->pc == 0x7E60B8u) {
        ctx->pc = 0x7E60B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60B4u;
        // 0x7e60b8: 0xa7ab0016  sh          $t3, 0x16($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E60BCu;
        goto label_7e60bc;
    }
    ctx->pc = 0x7E60B4u;
    SET_GPR_U32(ctx, 31, 0x7E60BCu);
    ctx->pc = 0x7E60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E60B4u;
    // 0x7e60b8: 0xa7ab0016  sh          $t3, 0x16($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E60B4u, 0x7E60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E60BCu;
label_7e60bc:
    // 0x7e60bc: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e60bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e60c0:
    // 0x7e60c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7e60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7e60c4:
    // 0x7e60c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e60c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e60c8:
    // 0x7e60c8: 0x52030687  beql        $s0, $v1, . + 4 + (0x687 << 2)
label_7e60cc:
    if (ctx->pc == 0x7E60CCu) {
        ctx->pc = 0x7E60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60C8u;
        // 0x7e60cc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E60D0u;
        goto label_7e60d0;
    }
    ctx->pc = 0x7E60C8u;
    {
        const bool branch_taken_0x7e60c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x7e60c8) {
            ctx->pc = 0x7E60CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E60C8u;
            // 0x7e60cc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7AE8u;
            goto label_7e7ae8;
        }
    }
    ctx->pc = 0x7E60D0u;
label_7e60d0:
    // 0x7e60d0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e60d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e60d4:
    // 0x7e60d4: 0x0  nop
    ctx->pc = 0x7e60d4u;
    // NOP
label_7e60d8:
    // 0x7e60d8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e60dc:
    // 0x7e60dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e60dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e60e0:
    // 0x7e60e0: 0x0  nop
    ctx->pc = 0x7e60e0u;
    // NOP
label_7e60e4:
    // 0x7e60e4: 0x0  nop
    ctx->pc = 0x7e60e4u;
    // NOP
label_7e60e8:
    // 0x7e60e8: 0x0  nop
    ctx->pc = 0x7e60e8u;
    // NOP
label_7e60ec:
    // 0x7e60ec: 0x1603fffa  bne         $s0, $v1, . + 4 + (-0x6 << 2)
label_7e60f0:
    if (ctx->pc == 0x7E60F0u) {
        ctx->pc = 0x7E60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60ECu;
        // 0x7e60f0: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E60F4u;
        goto label_7e60f4;
    }
    ctx->pc = 0x7E60ECu;
    {
        const bool branch_taken_0x7e60ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x7E60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60ECu;
        // 0x7e60f0: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e60ec) {
            ctx->pc = 0x7E60D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e60d8;
        }
    }
    ctx->pc = 0x7E60F4u;
label_7e60f4:
    // 0x7e60f4: 0x1000067b  b           . + 4 + (0x67B << 2)
label_7e60f8:
    if (ctx->pc == 0x7E60F8u) {
        ctx->pc = 0x7E60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60F4u;
        // 0x7e60f8: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E60FCu;
        goto label_7e60fc;
    }
    ctx->pc = 0x7E60F4u;
    {
        const bool branch_taken_0x7e60f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E60F4u;
        // 0x7e60f8: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e60f4) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E60FCu;
label_7e60fc:
    // 0x7e60fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6100:
    // 0x7e6100: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x7e6100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e6104:
    // 0x7e6104: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6108:
    // 0x7e6108: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e610c:
    // 0x7e610c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e610cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6110:
    // 0x7e6110: 0x8c6afffc  lw          $t2, -0x4($v1)
    ctx->pc = 0x7e6110u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6114:
    // 0x7e6114: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6114u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6118:
    // 0x7e6118: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x7e6118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e611c:
    // 0x7e611c: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x7e611cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_7e6120:
    // 0x7e6120: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7e6120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7e6124:
    // 0x7e6124: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_7e6128:
    if (ctx->pc == 0x7E6128u) {
        ctx->pc = 0x7E6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6124u;
        // 0x7e6128: 0x86840004  lh          $a0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E612Cu;
        goto label_7e612c;
    }
    ctx->pc = 0x7E6124u;
    {
        const bool branch_taken_0x7e6124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6124u;
        // 0x7e6128: 0x86840004  lh          $a0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6124) {
            ctx->pc = 0x7E6134u;
            goto label_7e6134;
        }
    }
    ctx->pc = 0x7E612Cu;
label_7e612c:
    // 0x7e612c: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x7e612cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6130:
    // 0x7e6130: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x7e6130u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6134:
    // 0x7e6134: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6138:
    // 0x7e6138: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6138u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e613c:
    // 0x7e613c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7e613cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6140:
    // 0x7e6140: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x7e6140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
label_7e6144:
    // 0x7e6144: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6148:
    // 0x7e6148: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x7e6148u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_7e614c:
    // 0x7e614c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e614cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6150:
    // 0x7e6150: 0x10000013  b           . + 4 + (0x13 << 2)
label_7e6154:
    if (ctx->pc == 0x7E6154u) {
        ctx->pc = 0x7E6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6150u;
        // 0x7e6154: 0xa7a30012  sh          $v1, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6158u;
        goto label_7e6158;
    }
    ctx->pc = 0x7E6150u;
    {
        const bool branch_taken_0x7e6150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6150u;
        // 0x7e6154: 0xa7a30012  sh          $v1, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6150) {
            ctx->pc = 0x7E61A0u;
            goto label_7e61a0;
        }
    }
    ctx->pc = 0x7E6158u;
label_7e6158:
    // 0x7e6158: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e6158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e615c:
    // 0x7e615c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x7e615cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e6160:
    // 0x7e6160: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x7e6160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_7e6164:
    // 0x7e6164: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6164u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6168:
    // 0x7e6168: 0x8c83fffc  lw          $v1, -0x4($a0)
    ctx->pc = 0x7e6168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_7e616c:
    // 0x7e616c: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x7e616cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_7e6170:
    // 0x7e6170: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7e6170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_7e6174:
    // 0x7e6174: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_7e6178:
    if (ctx->pc == 0x7E6178u) {
        ctx->pc = 0x7E6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6174u;
        // 0x7e6178: 0x86840004  lh          $a0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E617Cu;
        goto label_7e617c;
    }
    ctx->pc = 0x7E6174u;
    {
        const bool branch_taken_0x7e6174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6174u;
        // 0x7e6178: 0x86840004  lh          $a0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6174) {
            ctx->pc = 0x7E6184u;
            goto label_7e6184;
        }
    }
    ctx->pc = 0x7E617Cu;
label_7e617c:
    // 0x7e617c: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x7e617cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6180:
    // 0x7e6180: 0x96820006  lhu         $v0, 0x6($s4)
    ctx->pc = 0x7e6180u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6184:
    // 0x7e6184: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6188:
    // 0x7e6188: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6188u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e618c:
    // 0x7e618c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7e618cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e6190:
    // 0x7e6190: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x7e6190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
label_7e6194:
    // 0x7e6194: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6198:
    // 0x7e6198: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7e6198u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7e619c:
    // 0x7e619c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e619cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e61a0:
    // 0x7e61a0: 0xc1fa49a  jal         func_7E9268
label_7e61a4:
    if (ctx->pc == 0x7E61A4u) {
        ctx->pc = 0x7E61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61A0u;
        // 0x7e61a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E61A8u;
        goto label_7e61a8;
    }
    ctx->pc = 0x7E61A0u;
    SET_GPR_U32(ctx, 31, 0x7E61A8u);
    ctx->pc = 0x7E61A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E61A0u;
    // 0x7e61a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E61A0u, 0x7E61A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E61A8u;
label_7e61a8:
    // 0x7e61a8: 0x10000763  b           . + 4 + (0x763 << 2)
label_7e61ac:
    if (ctx->pc == 0x7E61ACu) {
        ctx->pc = 0x7E61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61A8u;
        // 0x7e61ac: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E61B0u;
        goto label_7e61b0;
    }
    ctx->pc = 0x7E61A8u;
    {
        const bool branch_taken_0x7e61a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61A8u;
        // 0x7e61ac: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e61a8) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E61B0u;
label_7e61b0:
    // 0x7e61b0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e61b4:
    // 0x7e61b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e61b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e61b8:
    // 0x7e61b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e61b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e61bc:
    // 0x7e61bc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7e61bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e61c0:
    // 0x7e61c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e61c4:
    // 0x7e61c4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e61c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e61c8:
    // 0x7e61c8: 0x2ca40005  sltiu       $a0, $a1, 0x5
    ctx->pc = 0x7e61c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_7e61cc:
    // 0x7e61cc: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7e61ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e61d0:
    // 0x7e61d0: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x7e61d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_7e61d4:
    // 0x7e61d4: 0x24c3fff8  addiu       $v1, $a2, -0x8
    ctx->pc = 0x7e61d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
label_7e61d8:
    // 0x7e61d8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e61d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e61dc:
    // 0x7e61dc: 0x8cd5fffc  lw          $s5, -0x4($a2)
    ctx->pc = 0x7e61dcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
label_7e61e0:
    // 0x7e61e0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e61e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e61e4:
    // 0x7e61e4: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
label_7e61e8:
    if (ctx->pc == 0x7E61E8u) {
        ctx->pc = 0x7E61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61E4u;
        // 0x7e61e8: 0x8cd1fff8  lw          $s1, -0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E61ECu;
        goto label_7e61ec;
    }
    ctx->pc = 0x7E61E4u;
    {
        const bool branch_taken_0x7e61e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61E4u;
        // 0x7e61e8: 0x8cd1fff8  lw          $s1, -0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e61e4) {
            ctx->pc = 0x7E6244u;
            goto label_7e6244;
        }
    }
    ctx->pc = 0x7E61ECu;
label_7e61ec:
    // 0x7e61ec: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x7e61ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7e61f0:
    // 0x7e61f0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_7e61f4:
    if (ctx->pc == 0x7E61F4u) {
        ctx->pc = 0x7E61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E61F0u;
        // 0x7e61f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E61F8u;
        goto label_7e61f8;
    }
    ctx->pc = 0x7E61F0u;
    {
        const bool branch_taken_0x7e61f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e61f0) {
            ctx->pc = 0x7E61F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E61F0u;
            // 0x7e61f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E6220u;
            goto label_7e6220;
        }
    }
    ctx->pc = 0x7E61F8u;
label_7e61f8:
    // 0x7e61f8: 0x24c2fff4  addiu       $v0, $a2, -0xC
    ctx->pc = 0x7e61f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967284));
label_7e61fc:
    // 0x7e61fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e61fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6200:
    // 0x7e6200: 0x8cc6fff4  lw          $a2, -0xC($a2)
    ctx->pc = 0x7e6200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
label_7e6204:
    // 0x7e6204: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_7e6208:
    if (ctx->pc == 0x7E6208u) {
        ctx->pc = 0x7E6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6204u;
        // 0x7e6208: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E620Cu;
        goto label_7e620c;
    }
    ctx->pc = 0x7E6204u;
    {
        const bool branch_taken_0x7e6204 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6204) {
            ctx->pc = 0x7E6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6204u;
            // 0x7e6208: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E6220u;
            goto label_7e6220;
        }
    }
    ctx->pc = 0x7E620Cu;
label_7e620c:
    // 0x7e620c: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x7e620cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6210:
    // 0x7e6210: 0xc1f97ea  jal         func_7E5FA8
label_7e6214:
    if (ctx->pc == 0x7E6214u) {
        ctx->pc = 0x7E6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6210u;
        // 0x7e6214: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6218u;
        goto label_7e6218;
    }
    ctx->pc = 0x7E6210u;
    SET_GPR_U32(ctx, 31, 0x7E6218u);
    ctx->pc = 0x7E6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6210u;
    // 0x7e6214: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FA8u, 0x7E6210u, 0x7E6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6218u;
label_7e6218:
    // 0x7e6218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e6218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e621c:
    // 0x7e621c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e621cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6220:
    // 0x7e6220: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6224:
    // 0x7e6224: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6224u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6228:
    // 0x7e6228: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x7e6228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e622c:
    // 0x7e622c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_7e6230:
    if (ctx->pc == 0x7E6230u) {
        ctx->pc = 0x7E6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E622Cu;
        // 0x7e6230: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6234u;
        goto label_7e6234;
    }
    ctx->pc = 0x7E622Cu;
    {
        const bool branch_taken_0x7e622c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E622Cu;
        // 0x7e6230: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e622c) {
            ctx->pc = 0x7E6244u;
            goto label_7e6244;
        }
    }
    ctx->pc = 0x7E6234u;
label_7e6234:
    // 0x7e6234: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x7e6234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6238:
    // 0x7e6238: 0xc1f97ea  jal         func_7E5FA8
label_7e623c:
    if (ctx->pc == 0x7E623Cu) {
        ctx->pc = 0x7E623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6238u;
        // 0x7e623c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6240u;
        goto label_7e6240;
    }
    ctx->pc = 0x7E6238u;
    SET_GPR_U32(ctx, 31, 0x7E6240u);
    ctx->pc = 0x7E623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6238u;
    // 0x7e623c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FA8u, 0x7E6238u, 0x7E6240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6240u;
label_7e6240:
    // 0x7e6240: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7e6240u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e6244:
    // 0x7e6244: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6248:
    // 0x7e6248: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7e6248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e624c:
    // 0x7e624c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7e624cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e6250:
    // 0x7e6250: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x7e6250u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e6254:
    // 0x7e6254: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6258:
    // 0x7e6258: 0x2465fff8  addiu       $a1, $v1, -0x8
    ctx->pc = 0x7e6258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e625c:
    // 0x7e625c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e625cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6260:
    // 0x7e6260: 0x2468fff4  addiu       $t0, $v1, -0xC
    ctx->pc = 0x7e6260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7e6264:
    // 0x7e6264: 0x246cfff0  addiu       $t4, $v1, -0x10
    ctx->pc = 0x7e6264u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_7e6268:
    // 0x7e6268: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e6268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e626c:
    // 0x7e626c: 0x8c6bfffc  lw          $t3, -0x4($v1)
    ctx->pc = 0x7e626cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6270:
    // 0x7e6270: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6270u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6274:
    // 0x7e6274: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e6274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e6278:
    // 0x7e6278: 0xc46cfff8  lwc1        $f12, -0x8($v1)
    ctx->pc = 0x7e6278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7e627c:
    // 0x7e627c: 0xae480000  sw          $t0, 0x0($s2)
    ctx->pc = 0x7e627cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 8));
label_7e6280:
    // 0x7e6280: 0x8c62fff4  lw          $v0, -0xC($v1)
    ctx->pc = 0x7e6280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967284)));
label_7e6284:
    // 0x7e6284: 0xae4c0000  sw          $t4, 0x0($s2)
    ctx->pc = 0x7e6284u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
label_7e6288:
    // 0x7e6288: 0x8c68fff0  lw          $t0, -0x10($v1)
    ctx->pc = 0x7e6288u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967280)));
label_7e628c:
    // 0x7e628c: 0xc1f96dc  jal         func_7E5B70
label_7e6290:
    if (ctx->pc == 0x7E6290u) {
        ctx->pc = 0x7E6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E628Cu;
        // 0x7e6290: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6294u;
        goto label_7e6294;
    }
    ctx->pc = 0x7E628Cu;
    SET_GPR_U32(ctx, 31, 0x7E6294u);
    ctx->pc = 0x7E6290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E628Cu;
    // 0x7e6290: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B70u, 0x7E628Cu, 0x7E6294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6294u;
label_7e6294:
    // 0x7e6294: 0x10000728  b           . + 4 + (0x728 << 2)
label_7e6298:
    if (ctx->pc == 0x7E6298u) {
        ctx->pc = 0x7E6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6294u;
        // 0x7e6298: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E629Cu;
        goto label_7e629c;
    }
    ctx->pc = 0x7E6294u;
    {
        const bool branch_taken_0x7e6294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6294u;
        // 0x7e6298: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6294) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E629Cu;
label_7e629c:
    // 0x7e629c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e629cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e62a0:
    // 0x7e62a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e62a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e62a4:
    // 0x7e62a4: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e62a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e62a8:
    // 0x7e62a8: 0x2445fff8  addiu       $a1, $v0, -0x8
    ctx->pc = 0x7e62a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e62ac:
    // 0x7e62ac: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e62acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e62b0:
    // 0x7e62b0: 0x2446fff4  addiu       $a2, $v0, -0xC
    ctx->pc = 0x7e62b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7e62b4:
    // 0x7e62b4: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x7e62b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e62b8:
    // 0x7e62b8: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e62b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e62bc:
    // 0x7e62bc: 0x8c51fff8  lw          $s1, -0x8($v0)
    ctx->pc = 0x7e62bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e62c0:
    // 0x7e62c0: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x7e62c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
label_7e62c4:
    // 0x7e62c4: 0x8c46fff4  lw          $a2, -0xC($v0)
    ctx->pc = 0x7e62c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
label_7e62c8:
    // 0x7e62c8: 0xc1f97ea  jal         func_7E5FA8
label_7e62cc:
    if (ctx->pc == 0x7E62CCu) {
        ctx->pc = 0x7E62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E62C8u;
        // 0x7e62cc: 0x8e850010  lw          $a1, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E62D0u;
        goto label_7e62d0;
    }
    ctx->pc = 0x7E62C8u;
    SET_GPR_U32(ctx, 31, 0x7E62D0u);
    ctx->pc = 0x7E62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E62C8u;
    // 0x7e62cc: 0x8e850010  lw          $a1, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FA8u, 0x7E62C8u, 0x7E62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E62D0u;
label_7e62d0:
    // 0x7e62d0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e62d4:
    // 0x7e62d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e62d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e62d8:
    // 0x7e62d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e62d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e62dc:
    // 0x7e62dc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7e62dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e62e0:
    // 0x7e62e0: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e62e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e62e4:
    // 0x7e62e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e62e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e62e8:
    // 0x7e62e8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e62e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e62ec:
    // 0x7e62ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e62ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e62f0:
    // 0x7e62f0: 0xc1f9746  jal         func_7E5D18
label_7e62f4:
    if (ctx->pc == 0x7E62F4u) {
        ctx->pc = 0x7E62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E62F0u;
        // 0x7e62f4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E62F8u;
        goto label_7e62f8;
    }
    ctx->pc = 0x7E62F0u;
    SET_GPR_U32(ctx, 31, 0x7E62F8u);
    ctx->pc = 0x7E62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E62F0u;
    // 0x7e62f4: 0x8c67fffc  lw          $a3, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5D18u, 0x7E62F0u, 0x7E62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E62F8u;
label_7e62f8:
    // 0x7e62f8: 0x1000070f  b           . + 4 + (0x70F << 2)
label_7e62fc:
    if (ctx->pc == 0x7E62FCu) {
        ctx->pc = 0x7E62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E62F8u;
        // 0x7e62fc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6300u;
        goto label_7e6300;
    }
    ctx->pc = 0x7E62F8u;
    {
        const bool branch_taken_0x7e62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E62F8u;
        // 0x7e62fc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e62f8) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6300u;
label_7e6300:
    // 0x7e6300: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6304:
    // 0x7e6304: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e6304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6308:
    // 0x7e6308: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e630c:
    // 0x7e630c: 0x2466fff8  addiu       $a2, $v1, -0x8
    ctx->pc = 0x7e630cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6310:
    // 0x7e6310: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6310u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6314:
    // 0x7e6314: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x7e6314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6318:
    // 0x7e6318: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x7e6318u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
label_7e631c:
    // 0x7e631c: 0xc1f9792  jal         func_7E5E48
label_7e6320:
    if (ctx->pc == 0x7E6320u) {
        ctx->pc = 0x7E6320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E631Cu;
        // 0x7e6320: 0x8c66fff8  lw          $a2, -0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6324u;
        goto label_7e6324;
    }
    ctx->pc = 0x7E631Cu;
    SET_GPR_U32(ctx, 31, 0x7E6324u);
    ctx->pc = 0x7E6320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E631Cu;
    // 0x7e6320: 0x8c66fff8  lw          $a2, -0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5E48u, 0x7E631Cu, 0x7E6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6324u;
label_7e6324:
    // 0x7e6324: 0x10000704  b           . + 4 + (0x704 << 2)
label_7e6328:
    if (ctx->pc == 0x7E6328u) {
        ctx->pc = 0x7E6328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6324u;
        // 0x7e6328: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E632Cu;
        goto label_7e632c;
    }
    ctx->pc = 0x7E6324u;
    {
        const bool branch_taken_0x7e6324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6324u;
        // 0x7e6328: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6324) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E632Cu;
label_7e632c:
    // 0x7e632c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e632cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6330:
    // 0x7e6330: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6334:
    // 0x7e6334: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e6334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e6338:
    // 0x7e6338: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e633c:
    // 0x7e633c: 0x2445fff4  addiu       $a1, $v0, -0xC
    ctx->pc = 0x7e633cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7e6340:
    // 0x7e6340: 0x2443fff0  addiu       $v1, $v0, -0x10
    ctx->pc = 0x7e6340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_7e6344:
    // 0x7e6344: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x7e6344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6348:
    // 0x7e6348: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6348u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e634c:
    // 0x7e634c: 0x8c48fff8  lw          $t0, -0x8($v0)
    ctx->pc = 0x7e634cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e6350:
    // 0x7e6350: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6350u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6354:
    // 0x7e6354: 0x8c49fff4  lw          $t1, -0xC($v0)
    ctx->pc = 0x7e6354u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
label_7e6358:
    // 0x7e6358: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e635c:
    // 0x7e635c: 0x8c43fff0  lw          $v1, -0x10($v0)
    ctx->pc = 0x7e635cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967280)));
label_7e6360:
    // 0x7e6360: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7e6364:
    if (ctx->pc == 0x7E6364u) {
        ctx->pc = 0x7E6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6360u;
        // 0x7e6364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6368u;
        goto label_7e6368;
    }
    ctx->pc = 0x7E6360u;
    {
        const bool branch_taken_0x7e6360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6360u;
        // 0x7e6364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6360) {
            ctx->pc = 0x7E6374u;
            goto label_7e6374;
        }
    }
    ctx->pc = 0x7E6368u;
label_7e6368:
    // 0x7e6368: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7e6368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e636c:
    // 0x7e636c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x7e636cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6370:
    // 0x7e6370: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x7e6370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e6374:
    // 0x7e6374: 0x8ee50058  lw          $a1, 0x58($s7)
    ctx->pc = 0x7e6374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 88)));
label_7e6378:
    // 0x7e6378: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x7e6378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_7e637c:
    // 0x7e637c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x7e637cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6380:
    // 0x7e6380: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7e6380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7e6384:
    // 0x7e6384: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7e6384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7e6388:
    // 0x7e6388: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x7e6388u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7e638c:
    // 0x7e638c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x7e638cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7e6390:
    // 0x7e6390: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e6390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e6394:
    // 0x7e6394: 0x40f809  jalr        $v0
label_7e6398:
    if (ctx->pc == 0x7E6398u) {
        ctx->pc = 0x7E6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6394u;
        // 0x7e6398: 0x24e8fffc  addiu       $t0, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E639Cu;
        goto label_7e639c;
    }
    ctx->pc = 0x7E6394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E639Cu);
        ctx->pc = 0x7E6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6394u;
        // 0x7e6398: 0x24e8fffc  addiu       $t0, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E6394u, 0x7E639Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E639Cu;
label_7e639c:
    // 0x7e639c: 0x100006e6  b           . + 4 + (0x6E6 << 2)
label_7e63a0:
    if (ctx->pc == 0x7E63A0u) {
        ctx->pc = 0x7E63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E639Cu;
        // 0x7e63a0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E63A4u;
        goto label_7e63a4;
    }
    ctx->pc = 0x7E639Cu;
    {
        const bool branch_taken_0x7e639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E639Cu;
        // 0x7e63a0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e639c) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E63A4u;
label_7e63a4:
    // 0x7e63a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e63a8:
    // 0x7e63a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e63a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e63ac:
    // 0x7e63ac: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x7e63acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7e63b0:
    // 0x7e63b0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e63b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e63b4:
    // 0x7e63b4: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e63b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e63b8:
    // 0x7e63b8: 0x246afff8  addiu       $t2, $v1, -0x8
    ctx->pc = 0x7e63b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e63bc:
    // 0x7e63bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e63bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e63c0:
    // 0x7e63c0: 0x8c69fffc  lw          $t1, -0x4($v1)
    ctx->pc = 0x7e63c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e63c4:
    // 0x7e63c4: 0xae4a0000  sw          $t2, 0x0($s2)
    ctx->pc = 0x7e63c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 10));
label_7e63c8:
    // 0x7e63c8: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x7e63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_7e63cc:
    // 0x7e63cc: 0x1425023  subu        $t2, $t2, $v0
    ctx->pc = 0x7e63ccu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_7e63d0:
    // 0x7e63d0: 0x86840004  lh          $a0, 0x4($s4)
    ctx->pc = 0x7e63d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e63d4:
    // 0x7e63d4: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x7e63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_7e63d8:
    // 0x7e63d8: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e63d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e63dc:
    // 0x7e63dc: 0x100002f8  b           . + 4 + (0x2F8 << 2)
label_7e63e0:
    if (ctx->pc == 0x7E63E0u) {
        ctx->pc = 0x7E63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E63DCu;
        // 0x7e63e0: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E63E4u;
        goto label_7e63e4;
    }
    ctx->pc = 0x7E63DCu;
    {
        const bool branch_taken_0x7e63dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E63DCu;
        // 0x7e63e0: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e63dc) {
            ctx->pc = 0x7E6FC0u;
            goto label_7e6fc0;
        }
    }
    ctx->pc = 0x7E63E4u;
label_7e63e4:
    // 0x7e63e4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e63e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e63e8:
    // 0x7e63e8: 0x96850004  lhu         $a1, 0x4($s4)
    ctx->pc = 0x7e63e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e63ec:
    // 0x7e63ec: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e63f0:
    // 0x7e63f0: 0x96860006  lhu         $a2, 0x6($s4)
    ctx->pc = 0x7e63f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e63f4:
    // 0x7e63f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e63f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e63f8:
    // 0x7e63f8: 0x2468fff8  addiu       $t0, $v1, -0x8
    ctx->pc = 0x7e63f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e63fc:
    // 0x7e63fc: 0x8c67fffc  lw          $a3, -0x4($v1)
    ctx->pc = 0x7e63fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6400:
    // 0x7e6400: 0xae480000  sw          $t0, 0x0($s2)
    ctx->pc = 0x7e6400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 8));
label_7e6404:
    // 0x7e6404: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7e6404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_7e6408:
    // 0x7e6408: 0x1024023  subu        $t0, $t0, $v0
    ctx->pc = 0x7e6408u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_7e640c:
    // 0x7e640c: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x7e640cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_7e6410:
    // 0x7e6410: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x7e6410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7e6414:
    // 0x7e6414: 0x2509fffc  addiu       $t1, $t0, -0x4
    ctx->pc = 0x7e6414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
label_7e6418:
    // 0x7e6418: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x7e6418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e641c:
    // 0x7e641c: 0x60f809  jalr        $v1
label_7e6420:
    if (ctx->pc == 0x7E6420u) {
        ctx->pc = 0x7E6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E641Cu;
        // 0x7e6420: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6424u;
        goto label_7e6424;
    }
    ctx->pc = 0x7E641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E6424u);
        ctx->pc = 0x7E6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E641Cu;
        // 0x7e6420: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E641Cu, 0x7E6424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E6424u;
label_7e6424:
    // 0x7e6424: 0x100006c3  b           . + 4 + (0x6C3 << 2)
label_7e6428:
    if (ctx->pc == 0x7E6428u) {
        ctx->pc = 0x7E6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6424u;
        // 0x7e6428: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E642Cu;
        goto label_7e642c;
    }
    ctx->pc = 0x7E6424u;
    {
        const bool branch_taken_0x7e6424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6424u;
        // 0x7e6428: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6424) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E642Cu;
label_7e642c:
    // 0x7e642c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e642cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6430:
    // 0x7e6430: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6434:
    // 0x7e6434: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x7e6434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7e6438:
    // 0x7e6438: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e643c:
    // 0x7e643c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6440:
    // 0x7e6440: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6444:
    // 0x7e6444: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6444u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6448:
    // 0x7e6448: 0x2465fff4  addiu       $a1, $v1, -0xC
    ctx->pc = 0x7e6448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7e644c:
    // 0x7e644c: 0x8c69fffc  lw          $t1, -0x4($v1)
    ctx->pc = 0x7e644cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6450:
    // 0x7e6450: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6454:
    // 0x7e6454: 0x95080  sll         $t2, $t1, 2
    ctx->pc = 0x7e6454u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_7e6458:
    // 0x7e6458: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x7e6458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e645c:
    // 0x7e645c: 0xaa5023  subu        $t2, $a1, $t2
    ctx->pc = 0x7e645cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
label_7e6460:
    // 0x7e6460: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6460u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6464:
    // 0x7e6464: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7e6464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_7e6468:
    // 0x7e6468: 0x8c62fff4  lw          $v0, -0xC($v1)
    ctx->pc = 0x7e6468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967284)));
label_7e646c:
    // 0x7e646c: 0x86840004  lh          $a0, 0x4($s4)
    ctx->pc = 0x7e646cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6470:
    // 0x7e6470: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6470u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6474:
    // 0x7e6474: 0xc1fa49a  jal         func_7E9268
label_7e6478:
    if (ctx->pc == 0x7E6478u) {
        ctx->pc = 0x7E6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6474u;
        // 0x7e6478: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E647Cu;
        goto label_7e647c;
    }
    ctx->pc = 0x7E6474u;
    SET_GPR_U32(ctx, 31, 0x7E647Cu);
    ctx->pc = 0x7E6478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6474u;
    // 0x7e6478: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6474u, 0x7E647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E647Cu;
label_7e647c:
    // 0x7e647c: 0x100006ae  b           . + 4 + (0x6AE << 2)
label_7e6480:
    if (ctx->pc == 0x7E6480u) {
        ctx->pc = 0x7E6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E647Cu;
        // 0x7e6480: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6484u;
        goto label_7e6484;
    }
    ctx->pc = 0x7E647Cu;
    {
        const bool branch_taken_0x7e647c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E647Cu;
        // 0x7e6480: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e647c) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6484u;
label_7e6484:
    // 0x7e6484: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x7e6484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6488:
    // 0x7e6488: 0x100005e2  b           . + 4 + (0x5E2 << 2)
label_7e648c:
    if (ctx->pc == 0x7E648Cu) {
        ctx->pc = 0x7E648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6488u;
        // 0x7e648c: 0xad830000  sw          $v1, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6490u;
        goto label_7e6490;
    }
    ctx->pc = 0x7E6488u;
    {
        const bool branch_taken_0x7e6488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6488u;
        // 0x7e648c: 0xad830000  sw          $v1, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6488) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6490u;
label_7e6490:
    // 0x7e6490: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6494:
    // 0x7e6494: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6498:
    // 0x7e6498: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e6498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e649c:
    // 0x7e649c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e649cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e64a0:
    // 0x7e64a0: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x7e64a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e64a4:
    // 0x7e64a4: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e64a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e64a8:
    // 0x7e64a8: 0x8c42fff8  lw          $v0, -0x8($v0)
    ctx->pc = 0x7e64a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e64ac:
    // 0x7e64ac: 0x504006a2  beql        $v0, $zero, . + 4 + (0x6A2 << 2)
label_7e64b0:
    if (ctx->pc == 0x7E64B0u) {
        ctx->pc = 0x7E64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E64ACu;
        // 0x7e64b0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E64B4u;
        goto label_7e64b4;
    }
    ctx->pc = 0x7E64ACu;
    {
        const bool branch_taken_0x7e64ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e64ac) {
            ctx->pc = 0x7E64B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E64ACu;
            // 0x7e64b0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E64B4u;
label_7e64b4:
    // 0x7e64b4: 0x522006a0  beql        $s1, $zero, . + 4 + (0x6A0 << 2)
label_7e64b8:
    if (ctx->pc == 0x7E64B8u) {
        ctx->pc = 0x7E64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E64B4u;
        // 0x7e64b8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E64BCu;
        goto label_7e64bc;
    }
    ctx->pc = 0x7E64B4u;
    {
        const bool branch_taken_0x7e64b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e64b4) {
            ctx->pc = 0x7E64B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E64B4u;
            // 0x7e64b8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E64BCu;
label_7e64bc:
    // 0x7e64bc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e64bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e64c0:
    // 0x7e64c0: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x7e64c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e64c4:
    // 0x7e64c4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7e64c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7e64c8:
    // 0x7e64c8: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x7e64c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_7e64cc:
    // 0x7e64cc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7e64ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e64d0:
    // 0x7e64d0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x7e64d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7e64d4:
    // 0x7e64d4: 0xc1eb8e2  jal         func_7AE388
label_7e64d8:
    if (ctx->pc == 0x7E64D8u) {
        ctx->pc = 0x7E64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E64D4u;
        // 0x7e64d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E64DCu;
        goto label_7e64dc;
    }
    ctx->pc = 0x7E64D4u;
    SET_GPR_U32(ctx, 31, 0x7E64DCu);
    ctx->pc = 0x7E64D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E64D4u;
    // 0x7e64d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7E64D4u, 0x7E64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E64DCu;
label_7e64dc:
    // 0x7e64dc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7e64dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e64e0:
    // 0x7e64e0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e64e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7e64e4:
    // 0x7e64e4: 0x10000693  b           . + 4 + (0x693 << 2)
label_7e64e8:
    if (ctx->pc == 0x7E64E8u) {
        ctx->pc = 0x7E64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E64E4u;
        // 0x7e64e8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E64ECu;
        goto label_7e64ec;
    }
    ctx->pc = 0x7E64E4u;
    {
        const bool branch_taken_0x7e64e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E64E4u;
        // 0x7e64e8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e64e4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E64ECu;
label_7e64ec:
    // 0x7e64ec: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e64ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e64f0:
    // 0x7e64f0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e64f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e64f4:
    // 0x7e64f4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e64f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e64f8:
    // 0x7e64f8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e64f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e64fc:
    // 0x7e64fc: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e64fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e6500:
    // 0x7e6500: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e6500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e6504:
    // 0x7e6504: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e6504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e6508:
    // 0x7e6508: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e6508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e650c:
    // 0x7e650c: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e650cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e6510:
    // 0x7e6510: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e6510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e6514:
    // 0x7e6514: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x7e6514u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e6518:
    // 0x7e6518: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e6518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e651c:
    // 0x7e651c: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e651cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e6520:
    // 0x7e6520: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7e6520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7e6524:
    // 0x7e6524: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7e6524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e6528:
    // 0x7e6528: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7e6528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_7e652c:
    // 0x7e652c: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e652cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e6530:
    // 0x7e6530: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e6530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7e6534:
    // 0x7e6534: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6538:
    // 0x7e6538: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e6538u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e653c:
    // 0x7e653c: 0x100005b5  b           . + 4 + (0x5B5 << 2)
label_7e6540:
    if (ctx->pc == 0x7E6540u) {
        ctx->pc = 0x7E6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E653Cu;
        // 0x7e6540: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6544u;
        goto label_7e6544;
    }
    ctx->pc = 0x7E653Cu;
    {
        const bool branch_taken_0x7e653c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E653Cu;
        // 0x7e6540: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e653c) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6544u;
label_7e6544:
    // 0x7e6544: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e6544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6548:
    // 0x7e6548: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e6548u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e654c:
    // 0x7e654c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e6550:
    // 0x7e6550: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e6550u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e6554:
    // 0x7e6554: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e6554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e6558:
    // 0x7e6558: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e6558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e655c:
    // 0x7e655c: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e655cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e6560:
    // 0x7e6560: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e6560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e6564:
    // 0x7e6564: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e6564u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e6568:
    // 0x7e6568: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e6568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e656c:
    // 0x7e656c: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x7e656cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e6570:
    // 0x7e6570: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e6570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e6574:
    // 0x7e6574: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e6574u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e6578:
    // 0x7e6578: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7e6578u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7e657c:
    // 0x7e657c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7e657cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e6580:
    // 0x7e6580: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7e6580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_7e6584:
    // 0x7e6584: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e6584u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e6588:
    // 0x7e6588: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e6588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7e658c:
    // 0x7e658c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e658cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e6590:
    // 0x7e6590: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6594:
    // 0x7e6594: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x7e6594u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7e6598:
    // 0x7e6598: 0x1000059e  b           . + 4 + (0x59E << 2)
label_7e659c:
    if (ctx->pc == 0x7E659Cu) {
        ctx->pc = 0x7E659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6598u;
        // 0x7e659c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E65A0u;
        goto label_7e65a0;
    }
    ctx->pc = 0x7E6598u;
    {
        const bool branch_taken_0x7e6598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6598u;
        // 0x7e659c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6598) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E65A0u;
label_7e65a0:
    // 0x7e65a0: 0xc580fffc  lwc1        $f0, -0x4($t4)
    ctx->pc = 0x7e65a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e65a4:
    // 0x7e65a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e65a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7e65a8:
    // 0x7e65a8: 0xe581fffc  swc1        $f1, -0x4($t4)
    ctx->pc = 0x7e65a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 4294967292), bits); }
label_7e65ac:
    // 0x7e65ac: 0x10000662  b           . + 4 + (0x662 << 2)
label_7e65b0:
    if (ctx->pc == 0x7E65B0u) {
        ctx->pc = 0x7E65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65ACu;
        // 0x7e65b0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E65B4u;
        goto label_7e65b4;
    }
    ctx->pc = 0x7E65ACu;
    {
        const bool branch_taken_0x7e65ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65ACu;
        // 0x7e65b0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e65ac) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E65B4u;
label_7e65b4:
    // 0x7e65b4: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e65b8:
    // 0x7e65b8: 0xc4407ffc  lwc1        $f0, 0x7FFC($v0)
    ctx->pc = 0x7e65b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e65bc:
    // 0x7e65bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e65bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7e65c0:
    // 0x7e65c0: 0x1000065c  b           . + 4 + (0x65C << 2)
label_7e65c4:
    if (ctx->pc == 0x7E65C4u) {
        ctx->pc = 0x7E65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65C0u;
        // 0x7e65c4: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E65C8u;
        goto label_7e65c8;
    }
    ctx->pc = 0x7E65C0u;
    {
        const bool branch_taken_0x7e65c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65C0u;
        // 0x7e65c4: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e65c0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E65C8u;
label_7e65c8:
    // 0x7e65c8: 0xc580fff8  lwc1        $f0, -0x8($t4)
    ctx->pc = 0x7e65c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e65cc:
    // 0x7e65cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e65ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7e65d0:
    // 0x7e65d0: 0xe581fff8  swc1        $f1, -0x8($t4)
    ctx->pc = 0x7e65d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 4294967288), bits); }
label_7e65d4:
    // 0x7e65d4: 0x10000658  b           . + 4 + (0x658 << 2)
label_7e65d8:
    if (ctx->pc == 0x7E65D8u) {
        ctx->pc = 0x7E65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65D4u;
        // 0x7e65d8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E65DCu;
        goto label_7e65dc;
    }
    ctx->pc = 0x7E65D4u;
    {
        const bool branch_taken_0x7e65d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65D4u;
        // 0x7e65d8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e65d4) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E65DCu;
label_7e65dc:
    // 0x7e65dc: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e65e0:
    // 0x7e65e0: 0xc4407ff8  lwc1        $f0, 0x7FF8($v0)
    ctx->pc = 0x7e65e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e65e4:
    // 0x7e65e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e65e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7e65e8:
    // 0x7e65e8: 0x10000652  b           . + 4 + (0x652 << 2)
label_7e65ec:
    if (ctx->pc == 0x7E65ECu) {
        ctx->pc = 0x7E65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65E8u;
        // 0x7e65ec: 0xe4407ff8  swc1        $f0, 0x7FF8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32760), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E65F0u;
        goto label_7e65f0;
    }
    ctx->pc = 0x7E65E8u;
    {
        const bool branch_taken_0x7e65e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65E8u;
        // 0x7e65ec: 0xe4407ff8  swc1        $f0, 0x7FF8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32760), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e65e8) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E65F0u;
label_7e65f0:
    // 0x7e65f0: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e65f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e65f4:
    // 0x7e65f4: 0x8c437ffc  lw          $v1, 0x7FFC($v0)
    ctx->pc = 0x7e65f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32764)));
label_7e65f8:
    // 0x7e65f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e65f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e65fc:
    // 0x7e65fc: 0x1000064d  b           . + 4 + (0x64D << 2)
label_7e6600:
    if (ctx->pc == 0x7E6600u) {
        ctx->pc = 0x7E6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65FCu;
        // 0x7e6600: 0xac447ffc  sw          $a0, 0x7FFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32764), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6604u;
        goto label_7e6604;
    }
    ctx->pc = 0x7E65FCu;
    {
        const bool branch_taken_0x7e65fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E65FCu;
        // 0x7e6600: 0xac447ffc  sw          $a0, 0x7FFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32764), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e65fc) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6604u;
label_7e6604:
    // 0x7e6604: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6608:
    // 0x7e6608: 0x8c447ff8  lw          $a0, 0x7FF8($v0)
    ctx->pc = 0x7e6608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32760)));
label_7e660c:
    // 0x7e660c: 0x8c437ffc  lw          $v1, 0x7FFC($v0)
    ctx->pc = 0x7e660cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32764)));
label_7e6610:
    // 0x7e6610: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7e6610u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7e6614:
    // 0x7e6614: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6618:
    // 0x7e6618: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x7e6618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e661c:
    // 0x7e661c: 0x10000645  b           . + 4 + (0x645 << 2)
label_7e6620:
    if (ctx->pc == 0x7E6620u) {
        ctx->pc = 0x7E6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E661Cu;
        // 0x7e6620: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6624u;
        goto label_7e6624;
    }
    ctx->pc = 0x7E661Cu;
    {
        const bool branch_taken_0x7e661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E661Cu;
        // 0x7e6620: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e661c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6624u;
label_7e6624:
    // 0x7e6624: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e6624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6628:
    // 0x7e6628: 0x8c627ffc  lw          $v0, 0x7FFC($v1)
    ctx->pc = 0x7e6628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e662c:
    // 0x7e662c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e662cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e6630:
    // 0x7e6630: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e6630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6634:
    // 0x7e6634: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x7e6634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_7e6638:
    // 0x7e6638: 0x1000063e  b           . + 4 + (0x63E << 2)
label_7e663c:
    if (ctx->pc == 0x7E663Cu) {
        ctx->pc = 0x7E663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6638u;
        // 0x7e663c: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6640u;
        goto label_7e6640;
    }
    ctx->pc = 0x7E6638u;
    {
        const bool branch_taken_0x7e6638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6638u;
        // 0x7e663c: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6638) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6640u;
label_7e6640:
    // 0x7e6640: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6644:
    // 0x7e6644: 0x8c437ffc  lw          $v1, 0x7FFC($v0)
    ctx->pc = 0x7e6644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32764)));
label_7e6648:
    // 0x7e6648: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e6648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e664c:
    // 0x7e664c: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x7e664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_7e6650:
    // 0x7e6650: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x7e6650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6654:
    // 0x7e6654: 0x10000637  b           . + 4 + (0x637 << 2)
label_7e6658:
    if (ctx->pc == 0x7E6658u) {
        ctx->pc = 0x7E6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6654u;
        // 0x7e6658: 0xac447ffc  sw          $a0, 0x7FFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32764), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E665Cu;
        goto label_7e665c;
    }
    ctx->pc = 0x7E6654u;
    {
        const bool branch_taken_0x7e6654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6654u;
        // 0x7e6658: 0xac447ffc  sw          $a0, 0x7FFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32764), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6654) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E665Cu;
label_7e665c:
    // 0x7e665c: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e665cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6660:
    // 0x7e6660: 0x8c627ffc  lw          $v0, 0x7FFC($v1)
    ctx->pc = 0x7e6660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e6664:
    // 0x7e6664: 0x8c647ff8  lw          $a0, 0x7FF8($v1)
    ctx->pc = 0x7e6664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32760)));
label_7e6668:
    // 0x7e6668: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e6668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e666c:
    // 0x7e666c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e666cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e6670:
    // 0x7e6670: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x7e6670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_7e6674:
    // 0x7e6674: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7e6674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_7e6678:
    // 0x7e6678: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e667c:
    // 0x7e667c: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x7e667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6680:
    // 0x7e6680: 0x1000062c  b           . + 4 + (0x62C << 2)
label_7e6684:
    if (ctx->pc == 0x7E6684u) {
        ctx->pc = 0x7E6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6680u;
        // 0x7e6684: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6688u;
        goto label_7e6688;
    }
    ctx->pc = 0x7E6680u;
    {
        const bool branch_taken_0x7e6680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6680u;
        // 0x7e6684: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6680) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6688u;
label_7e6688:
    // 0x7e6688: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e6688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e668c:
    // 0x7e668c: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x7e668cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_7e6690:
    // 0x7e6690: 0x2485fff8  addiu       $a1, $a0, -0x8
    ctx->pc = 0x7e6690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
label_7e6694:
    // 0x7e6694: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6694u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6698:
    // 0x7e6698: 0x8c83fffc  lw          $v1, -0x4($a0)
    ctx->pc = 0x7e6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_7e669c:
    // 0x7e669c: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e669cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e66a0:
    // 0x7e66a0: 0x8c82fff8  lw          $v0, -0x8($a0)
    ctx->pc = 0x7e66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967288)));
label_7e66a4:
    // 0x7e66a4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e66a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e66a8:
    // 0x7e66a8: 0x1000055a  b           . + 4 + (0x55A << 2)
label_7e66ac:
    if (ctx->pc == 0x7E66ACu) {
        ctx->pc = 0x7E66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66A8u;
        // 0x7e66ac: 0xac83fff8  sw          $v1, -0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E66B0u;
        goto label_7e66b0;
    }
    ctx->pc = 0x7E66A8u;
    {
        const bool branch_taken_0x7e66a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66A8u;
        // 0x7e66ac: 0xac83fff8  sw          $v1, -0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e66a8) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E66B0u;
label_7e66b0:
    // 0x7e66b0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e66b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e66b4:
    // 0x7e66b4: 0x2482fffc  addiu       $v0, $a0, -0x4
    ctx->pc = 0x7e66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_7e66b8:
    // 0x7e66b8: 0x2485fff8  addiu       $a1, $a0, -0x8
    ctx->pc = 0x7e66b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
label_7e66bc:
    // 0x7e66bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e66bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e66c0:
    // 0x7e66c0: 0x8c83fffc  lw          $v1, -0x4($a0)
    ctx->pc = 0x7e66c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_7e66c4:
    // 0x7e66c4: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e66c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e66c8:
    // 0x7e66c8: 0x8c82fff8  lw          $v0, -0x8($a0)
    ctx->pc = 0x7e66c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967288)));
label_7e66cc:
    // 0x7e66cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7e66ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_7e66d0:
    // 0x7e66d0: 0x10000550  b           . + 4 + (0x550 << 2)
label_7e66d4:
    if (ctx->pc == 0x7E66D4u) {
        ctx->pc = 0x7E66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66D0u;
        // 0x7e66d4: 0xac83fff8  sw          $v1, -0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E66D8u;
        goto label_7e66d8;
    }
    ctx->pc = 0x7E66D0u;
    {
        const bool branch_taken_0x7e66d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66D0u;
        // 0x7e66d4: 0xac83fff8  sw          $v1, -0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e66d0) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E66D8u;
label_7e66d8:
    // 0x7e66d8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e66d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e66dc:
    // 0x7e66dc: 0x2483fffc  addiu       $v1, $a0, -0x4
    ctx->pc = 0x7e66dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_7e66e0:
    // 0x7e66e0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e66e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e66e4:
    // 0x7e66e4: 0x8c82fffc  lw          $v0, -0x4($a0)
    ctx->pc = 0x7e66e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_7e66e8:
    // 0x7e66e8: 0x10000020  b           . + 4 + (0x20 << 2)
label_7e66ec:
    if (ctx->pc == 0x7E66ECu) {
        ctx->pc = 0x7E66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66E8u;
        // 0x7e66ec: 0x21027  nor         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E66F0u;
        goto label_7e66f0;
    }
    ctx->pc = 0x7E66E8u;
    {
        const bool branch_taken_0x7e66e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E66E8u;
        // 0x7e66ec: 0x21027  nor         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e66e8) {
            ctx->pc = 0x7E676Cu;
            goto label_7e676c;
        }
    }
    ctx->pc = 0x7E66F0u;
label_7e66f0:
    // 0x7e66f0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7e66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e66f4:
    // 0x7e66f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e66f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e66f8:
    // 0x7e66f8: 0x24a2fffc  addiu       $v0, $a1, -0x4
    ctx->pc = 0x7e66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_7e66fc:
    // 0x7e66fc: 0x24a3fff8  addiu       $v1, $a1, -0x8
    ctx->pc = 0x7e66fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
label_7e6700:
    // 0x7e6700: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6704:
    // 0x7e6704: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x7e6704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_7e6708:
    // 0x7e6708: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e670c:
    // 0x7e670c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_7e6710:
    if (ctx->pc == 0x7E6710u) {
        ctx->pc = 0x7E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E670Cu;
        // 0x7e6710: 0x8ca2fff8  lw          $v0, -0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6714u;
        goto label_7e6714;
    }
    ctx->pc = 0x7E670Cu;
    {
        const bool branch_taken_0x7e670c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E670Cu;
        // 0x7e6710: 0x8ca2fff8  lw          $v0, -0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e670c) {
            ctx->pc = 0x7E6718u;
            goto label_7e6718;
        }
    }
    ctx->pc = 0x7E6714u;
label_7e6714:
    // 0x7e6714: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x7e6714u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e6718:
    // 0x7e6718: 0x1000053e  b           . + 4 + (0x53E << 2)
label_7e671c:
    if (ctx->pc == 0x7E671Cu) {
        ctx->pc = 0x7E671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6718u;
        // 0x7e671c: 0xaca6fff8  sw          $a2, -0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294967288), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6720u;
        goto label_7e6720;
    }
    ctx->pc = 0x7E6718u;
    {
        const bool branch_taken_0x7e6718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6718u;
        // 0x7e671c: 0xaca6fff8  sw          $a2, -0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294967288), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6718) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6720u;
label_7e6720:
    // 0x7e6720: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6724:
    // 0x7e6724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e6724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6728:
    // 0x7e6728: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e672c:
    // 0x7e672c: 0x2445fff8  addiu       $a1, $v0, -0x8
    ctx->pc = 0x7e672cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e6730:
    // 0x7e6730: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6730u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6734:
    // 0x7e6734: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x7e6734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6738:
    // 0x7e6738: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e673c:
    // 0x7e673c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_7e6740:
    if (ctx->pc == 0x7E6740u) {
        ctx->pc = 0x7E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E673Cu;
        // 0x7e6740: 0x8c42fff8  lw          $v0, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6744u;
        goto label_7e6744;
    }
    ctx->pc = 0x7E673Cu;
    {
        const bool branch_taken_0x7e673c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E673Cu;
        // 0x7e6740: 0x8c42fff8  lw          $v0, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e673c) {
            ctx->pc = 0x7E674Cu;
            goto label_7e674c;
        }
    }
    ctx->pc = 0x7E6744u;
label_7e6744:
    // 0x7e6744: 0x50400533  beql        $v0, $zero, . + 4 + (0x533 << 2)
label_7e6748:
    if (ctx->pc == 0x7E6748u) {
        ctx->pc = 0x7E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6744u;
        // 0x7e6748: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E674Cu;
        goto label_7e674c;
    }
    ctx->pc = 0x7E6744u;
    {
        const bool branch_taken_0x7e6744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6744) {
            ctx->pc = 0x7E6748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6744u;
            // 0x7e6748: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E674Cu;
label_7e674c:
    // 0x7e674c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7e674cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6750:
    // 0x7e6750: 0x10000530  b           . + 4 + (0x530 << 2)
label_7e6754:
    if (ctx->pc == 0x7E6754u) {
        ctx->pc = 0x7E6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6750u;
        // 0x7e6754: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6758u;
        goto label_7e6758;
    }
    ctx->pc = 0x7E6750u;
    {
        const bool branch_taken_0x7e6750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6750u;
        // 0x7e6754: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6750) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6758u;
label_7e6758:
    // 0x7e6758: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e6758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e675c:
    // 0x7e675c: 0x2483fffc  addiu       $v1, $a0, -0x4
    ctx->pc = 0x7e675cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_7e6760:
    // 0x7e6760: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6764:
    // 0x7e6764: 0x8c82fffc  lw          $v0, -0x4($a0)
    ctx->pc = 0x7e6764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_7e6768:
    // 0x7e6768: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7e6768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7e676c:
    // 0x7e676c: 0xac82fffc  sw          $v0, -0x4($a0)
    ctx->pc = 0x7e676cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 2));
label_7e6770:
    // 0x7e6770: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6774:
    // 0x7e6774: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7e6774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e6778:
    // 0x7e6778: 0x100005ee  b           . + 4 + (0x5EE << 2)
label_7e677c:
    if (ctx->pc == 0x7E677Cu) {
        ctx->pc = 0x7E677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6778u;
        // 0x7e677c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6780u;
        goto label_7e6780;
    }
    ctx->pc = 0x7E6778u;
    {
        const bool branch_taken_0x7e6778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6778u;
        // 0x7e677c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6778) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6780u;
label_7e6780:
    // 0x7e6780: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e6780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6784:
    // 0x7e6784: 0x8c627ffc  lw          $v0, 0x7FFC($v1)
    ctx->pc = 0x7e6784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e6788:
    // 0x7e6788: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_7e678c:
    if (ctx->pc == 0x7E678Cu) {
        ctx->pc = 0x7E678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6788u;
        // 0x7e678c: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6790u;
        goto label_7e6790;
    }
    ctx->pc = 0x7E6788u;
    {
        const bool branch_taken_0x7e6788 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7e6788) {
            ctx->pc = 0x7E678Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6788u;
            // 0x7e678c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E6790u;
            goto label_7e6790;
        }
    }
    ctx->pc = 0x7E6790u;
label_7e6790:
    // 0x7e6790: 0x100005e8  b           . + 4 + (0x5E8 << 2)
label_7e6794:
    if (ctx->pc == 0x7E6794u) {
        ctx->pc = 0x7E6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6790u;
        // 0x7e6794: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6798u;
        goto label_7e6798;
    }
    ctx->pc = 0x7E6790u;
    {
        const bool branch_taken_0x7e6790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6790u;
        // 0x7e6794: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6790) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6798u;
label_7e6798:
    // 0x7e6798: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e679c:
    // 0x7e679c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e67a0:
    // 0x7e67a0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e67a4:
    // 0x7e67a4: 0xc460fffc  lwc1        $f0, -0x4($v1)
    ctx->pc = 0x7e67a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e67a8:
    // 0x7e67a8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7e67a8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_7e67ac:
    // 0x7e67ac: 0x10000519  b           . + 4 + (0x519 << 2)
label_7e67b0:
    if (ctx->pc == 0x7E67B0u) {
        ctx->pc = 0x7E67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67ACu;
        // 0x7e67b0: 0xe460fffc  swc1        $f0, -0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E67B4u;
        goto label_7e67b4;
    }
    ctx->pc = 0x7E67ACu;
    {
        const bool branch_taken_0x7e67ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67ACu;
        // 0x7e67b0: 0xe460fffc  swc1        $f0, -0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e67ac) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E67B4u;
label_7e67b4:
    // 0x7e67b4: 0x8d82fffc  lw          $v0, -0x4($t4)
    ctx->pc = 0x7e67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e67b8:
    // 0x7e67b8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e67b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e67bc:
    // 0x7e67bc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7e67bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7e67c0:
    // 0x7e67c0: 0x100005dc  b           . + 4 + (0x5DC << 2)
label_7e67c4:
    if (ctx->pc == 0x7E67C4u) {
        ctx->pc = 0x7E67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67C0u;
        // 0x7e67c4: 0xac62fffc  sw          $v0, -0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E67C8u;
        goto label_7e67c8;
    }
    ctx->pc = 0x7E67C0u;
    {
        const bool branch_taken_0x7e67c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67C0u;
        // 0x7e67c4: 0xac62fffc  sw          $v0, -0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e67c0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E67C8u;
label_7e67c8:
    // 0x7e67c8: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e67c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e67cc:
    // 0x7e67cc: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e67ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e67d0:
    // 0x7e67d0: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e67d4:
    // 0x7e67d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e67d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e67d8:
    // 0x7e67d8: 0x100004c2  b           . + 4 + (0x4C2 << 2)
label_7e67dc:
    if (ctx->pc == 0x7E67DCu) {
        ctx->pc = 0x7E67DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67D8u;
        // 0x7e67dc: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E67E0u;
        goto label_7e67e0;
    }
    ctx->pc = 0x7E67D8u;
    {
        const bool branch_taken_0x7e67d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E67DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67D8u;
        // 0x7e67dc: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e67d8) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E67E0u;
label_7e67e0:
    // 0x7e67e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e67e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e67e4:
    // 0x7e67e4: 0x24848000  addiu       $a0, $a0, -0x8000
    ctx->pc = 0x7e67e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934528));
label_7e67e8:
    // 0x7e67e8: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e67e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e67ec:
    // 0x7e67ec: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e67ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e67f0:
    // 0x7e67f0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7e67f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e67f4:
    // 0x7e67f4: 0x100004bb  b           . + 4 + (0x4BB << 2)
label_7e67f8:
    if (ctx->pc == 0x7E67F8u) {
        ctx->pc = 0x7E67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67F4u;
        // 0x7e67f8: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E67FCu;
        goto label_7e67fc;
    }
    ctx->pc = 0x7E67F4u;
    {
        const bool branch_taken_0x7e67f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E67F4u;
        // 0x7e67f8: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e67f4) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E67FCu;
label_7e67fc:
    // 0x7e67fc: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6800:
    // 0x7e6800: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e6804:
    // 0x7e6804: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e6804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6808:
    // 0x7e6808: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7e6808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7e680c:
    // 0x7e680c: 0x100004b5  b           . + 4 + (0x4B5 << 2)
label_7e6810:
    if (ctx->pc == 0x7E6810u) {
        ctx->pc = 0x7E6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E680Cu;
        // 0x7e6810: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6814u;
        goto label_7e6814;
    }
    ctx->pc = 0x7E680Cu;
    {
        const bool branch_taken_0x7e680c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E680Cu;
        // 0x7e6810: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e680c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6814u;
label_7e6814:
    // 0x7e6814: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e6814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6818:
    // 0x7e6818: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e681c:
    // 0x7e681c: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6820:
    // 0x7e6820: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x7e6820u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_7e6824:
    // 0x7e6824: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7e6828:
    if (ctx->pc == 0x7E6828u) {
        ctx->pc = 0x7E6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6824u;
        // 0x7e6828: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E682Cu;
        goto label_7e682c;
    }
    ctx->pc = 0x7E6824u;
    {
        const bool branch_taken_0x7e6824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6824) {
            ctx->pc = 0x7E6828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6824u;
            // 0x7e6828: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E682Cu;
            goto label_7e682c;
        }
    }
    ctx->pc = 0x7E682Cu;
label_7e682c:
    // 0x7e682c: 0x1812  mflo        $v1
    ctx->pc = 0x7e682cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_7e6830:
    // 0x7e6830: 0x100004ac  b           . + 4 + (0x4AC << 2)
label_7e6834:
    if (ctx->pc == 0x7E6834u) {
        ctx->pc = 0x7E6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6830u;
        // 0x7e6834: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6838u;
        goto label_7e6838;
    }
    ctx->pc = 0x7E6830u;
    {
        const bool branch_taken_0x7e6830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6830u;
        // 0x7e6834: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6830) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6838u;
label_7e6838:
    // 0x7e6838: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e683c:
    // 0x7e683c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e683cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6840:
    // 0x7e6840: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6844:
    // 0x7e6844: 0xc460fffc  lwc1        $f0, -0x4($v1)
    ctx->pc = 0x7e6844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6848:
    // 0x7e6848: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7e6848u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_7e684c:
    // 0x7e684c: 0x100004f1  b           . + 4 + (0x4F1 << 2)
label_7e6850:
    if (ctx->pc == 0x7E6850u) {
        ctx->pc = 0x7E6850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E684Cu;
        // 0x7e6850: 0xe460fffc  swc1        $f0, -0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6854u;
        goto label_7e6854;
    }
    ctx->pc = 0x7E684Cu;
    {
        const bool branch_taken_0x7e684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E684Cu;
        // 0x7e6850: 0xe460fffc  swc1        $f0, -0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e684c) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6854u;
label_7e6854:
    // 0x7e6854: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e6854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6858:
    // 0x7e6858: 0xc4607ff8  lwc1        $f0, 0x7FF8($v1)
    ctx->pc = 0x7e6858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e685c:
    // 0x7e685c: 0xc4617ffc  lwc1        $f1, 0x7FFC($v1)
    ctx->pc = 0x7e685cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6860:
    // 0x7e6860: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7e6860u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7e6864:
    // 0x7e6864: 0x1000049f  b           . + 4 + (0x49F << 2)
label_7e6868:
    if (ctx->pc == 0x7E6868u) {
        ctx->pc = 0x7E6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6864u;
        // 0x7e6868: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E686Cu;
        goto label_7e686c;
    }
    ctx->pc = 0x7E6864u;
    {
        const bool branch_taken_0x7e6864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6864u;
        // 0x7e6868: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6864) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E686Cu;
label_7e686c:
    // 0x7e686c: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e686cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6870:
    // 0x7e6870: 0xc4607ff8  lwc1        $f0, 0x7FF8($v1)
    ctx->pc = 0x7e6870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6874:
    // 0x7e6874: 0xc4617ffc  lwc1        $f1, 0x7FFC($v1)
    ctx->pc = 0x7e6874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6878:
    // 0x7e6878: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7e6878u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_7e687c:
    // 0x7e687c: 0x10000499  b           . + 4 + (0x499 << 2)
label_7e6880:
    if (ctx->pc == 0x7E6880u) {
        ctx->pc = 0x7E6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E687Cu;
        // 0x7e6880: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6884u;
        goto label_7e6884;
    }
    ctx->pc = 0x7E687Cu;
    {
        const bool branch_taken_0x7e687c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E687Cu;
        // 0x7e6880: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e687c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6884u;
label_7e6884:
    // 0x7e6884: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e6884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6888:
    // 0x7e6888: 0xc4607ff8  lwc1        $f0, 0x7FF8($v1)
    ctx->pc = 0x7e6888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e688c:
    // 0x7e688c: 0xc4617ffc  lwc1        $f1, 0x7FFC($v1)
    ctx->pc = 0x7e688cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6890:
    // 0x7e6890: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7e6890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7e6894:
    // 0x7e6894: 0x10000493  b           . + 4 + (0x493 << 2)
label_7e6898:
    if (ctx->pc == 0x7E6898u) {
        ctx->pc = 0x7E6898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6894u;
        // 0x7e6898: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E689Cu;
        goto label_7e689c;
    }
    ctx->pc = 0x7E6894u;
    {
        const bool branch_taken_0x7e6894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6894u;
        // 0x7e6898: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6894) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E689Cu;
label_7e689c:
    // 0x7e689c: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e689cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e68a0:
    // 0x7e68a0: 0xc4607ff8  lwc1        $f0, 0x7FF8($v1)
    ctx->pc = 0x7e68a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e68a4:
    // 0x7e68a4: 0xc4617ffc  lwc1        $f1, 0x7FFC($v1)
    ctx->pc = 0x7e68a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e68a8:
    // 0x7e68a8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7e68a8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7e68ac:
    // 0x7e68ac: 0x1000048d  b           . + 4 + (0x48D << 2)
label_7e68b0:
    if (ctx->pc == 0x7E68B0u) {
        ctx->pc = 0x7E68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68ACu;
        // 0x7e68b0: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E68B4u;
        goto label_7e68b4;
    }
    ctx->pc = 0x7E68ACu;
    {
        const bool branch_taken_0x7e68ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68ACu;
        // 0x7e68b0: 0xe4607ff8  swc1        $f0, 0x7FF8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32760), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e68ac) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E68B4u;
label_7e68b4:
    // 0x7e68b4: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e68b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e68b8:
    // 0x7e68b8: 0x8c627ffc  lw          $v0, 0x7FFC($v1)
    ctx->pc = 0x7e68b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e68bc:
    // 0x7e68bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e68c0:
    // 0x7e68c0: 0x1000059c  b           . + 4 + (0x59C << 2)
label_7e68c4:
    if (ctx->pc == 0x7E68C4u) {
        ctx->pc = 0x7E68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68C0u;
        // 0x7e68c4: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E68C8u;
        goto label_7e68c8;
    }
    ctx->pc = 0x7E68C0u;
    {
        const bool branch_taken_0x7e68c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68C0u;
        // 0x7e68c4: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e68c0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E68C8u;
label_7e68c8:
    // 0x7e68c8: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e68cc:
    // 0x7e68cc: 0x8c627ffc  lw          $v0, 0x7FFC($v1)
    ctx->pc = 0x7e68ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e68d0:
    // 0x7e68d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e68d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e68d4:
    // 0x7e68d4: 0x10000597  b           . + 4 + (0x597 << 2)
label_7e68d8:
    if (ctx->pc == 0x7E68D8u) {
        ctx->pc = 0x7E68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68D4u;
        // 0x7e68d8: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E68DCu;
        goto label_7e68dc;
    }
    ctx->pc = 0x7E68D4u;
    {
        const bool branch_taken_0x7e68d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68D4u;
        // 0x7e68d8: 0xac627ffc  sw          $v0, 0x7FFC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e68d4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E68DCu;
label_7e68dc:
    // 0x7e68dc: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e68dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e68e0:
    // 0x7e68e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e68e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7e68e4:
    // 0x7e68e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7e68e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7e68e8:
    // 0x7e68e8: 0xc4407ffc  lwc1        $f0, 0x7FFC($v0)
    ctx->pc = 0x7e68e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e68ec:
    // 0x7e68ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7e68ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7e68f0:
    // 0x7e68f0: 0x10000590  b           . + 4 + (0x590 << 2)
label_7e68f4:
    if (ctx->pc == 0x7E68F4u) {
        ctx->pc = 0x7E68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68F0u;
        // 0x7e68f4: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E68F8u;
        goto label_7e68f8;
    }
    ctx->pc = 0x7E68F0u;
    {
        const bool branch_taken_0x7e68f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E68F0u;
        // 0x7e68f4: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e68f0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E68F8u;
label_7e68f8:
    // 0x7e68f8: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e68f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e68fc:
    // 0x7e68fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e68fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7e6900:
    // 0x7e6900: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7e6900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7e6904:
    // 0x7e6904: 0xc4407ffc  lwc1        $f0, 0x7FFC($v0)
    ctx->pc = 0x7e6904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6908:
    // 0x7e6908: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7e6908u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_7e690c:
    // 0x7e690c: 0x10000589  b           . + 4 + (0x589 << 2)
label_7e6910:
    if (ctx->pc == 0x7E6910u) {
        ctx->pc = 0x7E6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E690Cu;
        // 0x7e6910: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6914u;
        goto label_7e6914;
    }
    ctx->pc = 0x7E690Cu;
    {
        const bool branch_taken_0x7e690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E690Cu;
        // 0x7e6910: 0xe4407ffc  swc1        $f0, 0x7FFC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e690c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6914u;
label_7e6914:
    // 0x7e6914: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e6914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6918:
    // 0x7e6918: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e691c:
    // 0x7e691c: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6920:
    // 0x7e6920: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7e6920u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e6924:
    // 0x7e6924: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x7e6924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_7e6928:
    // 0x7e6928: 0x1000046e  b           . + 4 + (0x46E << 2)
label_7e692c:
    if (ctx->pc == 0x7E692Cu) {
        ctx->pc = 0x7E692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6928u;
        // 0x7e692c: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6930u;
        goto label_7e6930;
    }
    ctx->pc = 0x7E6928u;
    {
        const bool branch_taken_0x7e6928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6928u;
        // 0x7e692c: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6928) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6930u;
label_7e6930:
    // 0x7e6930: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e6930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6934:
    // 0x7e6934: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e6938:
    // 0x7e6938: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e6938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e693c:
    // 0x7e693c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7e693cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7e6940:
    // 0x7e6940: 0x10000017  b           . + 4 + (0x17 << 2)
label_7e6944:
    if (ctx->pc == 0x7E6944u) {
        ctx->pc = 0x7E6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6940u;
        // 0x7e6944: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6948u;
        goto label_7e6948;
    }
    ctx->pc = 0x7E6940u;
    {
        const bool branch_taken_0x7e6940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6940u;
        // 0x7e6944: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6940) {
            ctx->pc = 0x7E69A0u;
            goto label_7e69a0;
        }
    }
    ctx->pc = 0x7E6948u;
label_7e6948:
    // 0x7e6948: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e6948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e694c:
    // 0x7e694c: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e694cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e6950:
    // 0x7e6950: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e6950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6954:
    // 0x7e6954: 0x10000012  b           . + 4 + (0x12 << 2)
label_7e6958:
    if (ctx->pc == 0x7E6958u) {
        ctx->pc = 0x7E6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6954u;
        // 0x7e6958: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E695Cu;
        goto label_7e695c;
    }
    ctx->pc = 0x7E6954u;
    {
        const bool branch_taken_0x7e6954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6954u;
        // 0x7e6958: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6954) {
            ctx->pc = 0x7E69A0u;
            goto label_7e69a0;
        }
    }
    ctx->pc = 0x7E695Cu;
label_7e695c:
    // 0x7e695c: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e695cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6960:
    // 0x7e6960: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e6964:
    // 0x7e6964: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e6964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6968:
    // 0x7e6968: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7e6968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e696c:
    // 0x7e696c: 0x1000045d  b           . + 4 + (0x45D << 2)
label_7e6970:
    if (ctx->pc == 0x7E6970u) {
        ctx->pc = 0x7E6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E696Cu;
        // 0x7e6970: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6974u;
        goto label_7e6974;
    }
    ctx->pc = 0x7E696Cu;
    {
        const bool branch_taken_0x7e696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E696Cu;
        // 0x7e6970: 0xac837ff8  sw          $v1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e696c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6974u;
label_7e6974:
    // 0x7e6974: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e6974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6978:
    // 0x7e6978: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e697c:
    // 0x7e697c: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e697cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6980:
    // 0x7e6980: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7e6980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_7e6984:
    // 0x7e6984: 0x10000006  b           . + 4 + (0x6 << 2)
label_7e6988:
    if (ctx->pc == 0x7E6988u) {
        ctx->pc = 0x7E6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6984u;
        // 0x7e6988: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E698Cu;
        goto label_7e698c;
    }
    ctx->pc = 0x7E6984u;
    {
        const bool branch_taken_0x7e6984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6984u;
        // 0x7e6988: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6984) {
            ctx->pc = 0x7E69A0u;
            goto label_7e69a0;
        }
    }
    ctx->pc = 0x7E698Cu;
label_7e698c:
    // 0x7e698c: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e698cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6990:
    // 0x7e6990: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e6990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e6994:
    // 0x7e6994: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e6994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e6998:
    // 0x7e6998: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7e6998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_7e699c:
    // 0x7e699c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7e699cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e69a0:
    // 0x7e69a0: 0xac827ff8  sw          $v0, 0x7FF8($a0)
    ctx->pc = 0x7e69a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 2));
label_7e69a4:
    // 0x7e69a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e69a8:
    // 0x7e69a8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x7e69a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e69ac:
    // 0x7e69ac: 0x10000561  b           . + 4 + (0x561 << 2)
label_7e69b0:
    if (ctx->pc == 0x7E69B0u) {
        ctx->pc = 0x7E69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69ACu;
        // 0x7e69b0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E69B4u;
        goto label_7e69b4;
    }
    ctx->pc = 0x7E69ACu;
    {
        const bool branch_taken_0x7e69ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69ACu;
        // 0x7e69b0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e69ac) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E69B4u;
label_7e69b4:
    // 0x7e69b4: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e69b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e69b8:
    // 0x7e69b8: 0xc78080ec  lwc1        $f0, -0x7F14($gp)
    ctx->pc = 0x7e69b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e69bc:
    // 0x7e69bc: 0xc4417ff8  lwc1        $f1, 0x7FF8($v0)
    ctx->pc = 0x7e69bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e69c0:
    // 0x7e69c0: 0xc4427ffc  lwc1        $f2, 0x7FFC($v0)
    ctx->pc = 0x7e69c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e69c4:
    // 0x7e69c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7e69c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7e69c8:
    // 0x7e69c8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x7e69c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e69cc:
    // 0x7e69cc: 0x0  nop
    ctx->pc = 0x7e69ccu;
    // NOP
label_7e69d0:
    // 0x7e69d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e69d4:
    if (ctx->pc == 0x7E69D4u) {
        ctx->pc = 0x7E69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69D0u;
        // 0x7e69d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E69D8u;
        goto label_7e69d8;
    }
    ctx->pc = 0x7E69D0u;
    {
        const bool branch_taken_0x7e69d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69D0u;
        // 0x7e69d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e69d0) {
            ctx->pc = 0x7E69DCu;
            goto label_7e69dc;
        }
    }
    ctx->pc = 0x7E69D8u;
label_7e69d8:
    // 0x7e69d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e69d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e69dc:
    // 0x7e69dc: 0x10000441  b           . + 4 + (0x441 << 2)
label_7e69e0:
    if (ctx->pc == 0x7E69E0u) {
        ctx->pc = 0x7E69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69DCu;
        // 0x7e69e0: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E69E4u;
        goto label_7e69e4;
    }
    ctx->pc = 0x7E69DCu;
    {
        const bool branch_taken_0x7e69dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E69DCu;
        // 0x7e69e0: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e69dc) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E69E4u;
label_7e69e4:
    // 0x7e69e4: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e69e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e69e8:
    // 0x7e69e8: 0xc78080f0  lwc1        $f0, -0x7F10($gp)
    ctx->pc = 0x7e69e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e69ec:
    // 0x7e69ec: 0xc4417ff8  lwc1        $f1, 0x7FF8($v0)
    ctx->pc = 0x7e69ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e69f0:
    // 0x7e69f0: 0xc4427ffc  lwc1        $f2, 0x7FFC($v0)
    ctx->pc = 0x7e69f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e69f4:
    // 0x7e69f4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7e69f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7e69f8:
    // 0x7e69f8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x7e69f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e69fc:
    // 0x7e69fc: 0x0  nop
    ctx->pc = 0x7e69fcu;
    // NOP
label_7e6a00:
    // 0x7e6a00: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e6a04:
    if (ctx->pc == 0x7E6A04u) {
        ctx->pc = 0x7E6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A00u;
        // 0x7e6a04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A08u;
        goto label_7e6a08;
    }
    ctx->pc = 0x7E6A00u;
    {
        const bool branch_taken_0x7e6a00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A00u;
        // 0x7e6a04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a00) {
            ctx->pc = 0x7E6A0Cu;
            goto label_7e6a0c;
        }
    }
    ctx->pc = 0x7E6A08u;
label_7e6a08:
    // 0x7e6a08: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e6a08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6a0c:
    // 0x7e6a0c: 0x10000435  b           . + 4 + (0x435 << 2)
label_7e6a10:
    if (ctx->pc == 0x7E6A10u) {
        ctx->pc = 0x7E6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A0Cu;
        // 0x7e6a10: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A14u;
        goto label_7e6a14;
    }
    ctx->pc = 0x7E6A0Cu;
    {
        const bool branch_taken_0x7e6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A0Cu;
        // 0x7e6a10: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a0c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6A14u;
label_7e6a14:
    // 0x7e6a14: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6a18:
    // 0x7e6a18: 0xc78080f4  lwc1        $f0, -0x7F0C($gp)
    ctx->pc = 0x7e6a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6a1c:
    // 0x7e6a1c: 0xc4417ff8  lwc1        $f1, 0x7FF8($v0)
    ctx->pc = 0x7e6a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6a20:
    // 0x7e6a20: 0xc4427ffc  lwc1        $f2, 0x7FFC($v0)
    ctx->pc = 0x7e6a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e6a24:
    // 0x7e6a24: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7e6a24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7e6a28:
    // 0x7e6a28: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7e6a28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e6a2c:
    // 0x7e6a2c: 0x0  nop
    ctx->pc = 0x7e6a2cu;
    // NOP
label_7e6a30:
    // 0x7e6a30: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e6a34:
    if (ctx->pc == 0x7E6A34u) {
        ctx->pc = 0x7E6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A30u;
        // 0x7e6a34: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A38u;
        goto label_7e6a38;
    }
    ctx->pc = 0x7E6A30u;
    {
        const bool branch_taken_0x7e6a30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A30u;
        // 0x7e6a34: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a30) {
            ctx->pc = 0x7E6A3Cu;
            goto label_7e6a3c;
        }
    }
    ctx->pc = 0x7E6A38u;
label_7e6a38:
    // 0x7e6a38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e6a38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6a3c:
    // 0x7e6a3c: 0x10000429  b           . + 4 + (0x429 << 2)
label_7e6a40:
    if (ctx->pc == 0x7E6A40u) {
        ctx->pc = 0x7E6A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A3Cu;
        // 0x7e6a40: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A44u;
        goto label_7e6a44;
    }
    ctx->pc = 0x7E6A3Cu;
    {
        const bool branch_taken_0x7e6a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A3Cu;
        // 0x7e6a40: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a3c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6A44u;
label_7e6a44:
    // 0x7e6a44: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6a48:
    // 0x7e6a48: 0xc78080f8  lwc1        $f0, -0x7F08($gp)
    ctx->pc = 0x7e6a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6a4c:
    // 0x7e6a4c: 0xc4417ff8  lwc1        $f1, 0x7FF8($v0)
    ctx->pc = 0x7e6a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6a50:
    // 0x7e6a50: 0xc4427ffc  lwc1        $f2, 0x7FFC($v0)
    ctx->pc = 0x7e6a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e6a54:
    // 0x7e6a54: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7e6a54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7e6a58:
    // 0x7e6a58: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x7e6a58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e6a5c:
    // 0x7e6a5c: 0x0  nop
    ctx->pc = 0x7e6a5cu;
    // NOP
label_7e6a60:
    // 0x7e6a60: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e6a64:
    if (ctx->pc == 0x7E6A64u) {
        ctx->pc = 0x7E6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A60u;
        // 0x7e6a64: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A68u;
        goto label_7e6a68;
    }
    ctx->pc = 0x7E6A60u;
    {
        const bool branch_taken_0x7e6a60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A60u;
        // 0x7e6a64: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a60) {
            ctx->pc = 0x7E6A6Cu;
            goto label_7e6a6c;
        }
    }
    ctx->pc = 0x7E6A68u;
label_7e6a68:
    // 0x7e6a68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e6a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6a6c:
    // 0x7e6a6c: 0x1000041d  b           . + 4 + (0x41D << 2)
label_7e6a70:
    if (ctx->pc == 0x7E6A70u) {
        ctx->pc = 0x7E6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A6Cu;
        // 0x7e6a70: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A74u;
        goto label_7e6a74;
    }
    ctx->pc = 0x7E6A6Cu;
    {
        const bool branch_taken_0x7e6a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A6Cu;
        // 0x7e6a70: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a6c) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6A74u;
label_7e6a74:
    // 0x7e6a74: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6a78:
    // 0x7e6a78: 0xc78280fc  lwc1        $f2, -0x7F04($gp)
    ctx->pc = 0x7e6a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e6a7c:
    // 0x7e6a7c: 0xc4417ffc  lwc1        $f1, 0x7FFC($v0)
    ctx->pc = 0x7e6a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6a80:
    // 0x7e6a80: 0xc4407ff8  lwc1        $f0, 0x7FF8($v0)
    ctx->pc = 0x7e6a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6a84:
    // 0x7e6a84: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7e6a84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7e6a88:
    // 0x7e6a88: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x7e6a88u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
label_7e6a8c:
    // 0x7e6a8c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x7e6a8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e6a90:
    // 0x7e6a90: 0x0  nop
    ctx->pc = 0x7e6a90u;
    // NOP
label_7e6a94:
    // 0x7e6a94: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e6a98:
    if (ctx->pc == 0x7E6A98u) {
        ctx->pc = 0x7E6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A94u;
        // 0x7e6a98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6A9Cu;
        goto label_7e6a9c;
    }
    ctx->pc = 0x7E6A94u;
    {
        const bool branch_taken_0x7e6a94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6A94u;
        // 0x7e6a98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6a94) {
            ctx->pc = 0x7E6AA0u;
            goto label_7e6aa0;
        }
    }
    ctx->pc = 0x7E6A9Cu;
label_7e6a9c:
    // 0x7e6a9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e6a9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6aa0:
    // 0x7e6aa0: 0x10000410  b           . + 4 + (0x410 << 2)
label_7e6aa4:
    if (ctx->pc == 0x7E6AA4u) {
        ctx->pc = 0x7E6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AA0u;
        // 0x7e6aa4: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6AA8u;
        goto label_7e6aa8;
    }
    ctx->pc = 0x7E6AA0u;
    {
        const bool branch_taken_0x7e6aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AA0u;
        // 0x7e6aa4: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6aa0) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6AA8u;
label_7e6aa8:
    // 0x7e6aa8: 0x25828000  addiu       $v0, $t4, -0x8000
    ctx->pc = 0x7e6aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e6aac:
    // 0x7e6aac: 0xc7828100  lwc1        $f2, -0x7F00($gp)
    ctx->pc = 0x7e6aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e6ab0:
    // 0x7e6ab0: 0xc4417ffc  lwc1        $f1, 0x7FFC($v0)
    ctx->pc = 0x7e6ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e6ab4:
    // 0x7e6ab4: 0xc4407ff8  lwc1        $f0, 0x7FF8($v0)
    ctx->pc = 0x7e6ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e6ab8:
    // 0x7e6ab8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7e6ab8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7e6abc:
    // 0x7e6abc: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x7e6abcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
label_7e6ac0:
    // 0x7e6ac0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7e6ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e6ac4:
    // 0x7e6ac4: 0x0  nop
    ctx->pc = 0x7e6ac4u;
    // NOP
label_7e6ac8:
    // 0x7e6ac8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_7e6acc:
    if (ctx->pc == 0x7E6ACCu) {
        ctx->pc = 0x7E6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AC8u;
        // 0x7e6acc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6AD0u;
        goto label_7e6ad0;
    }
    ctx->pc = 0x7E6AC8u;
    {
        const bool branch_taken_0x7e6ac8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AC8u;
        // 0x7e6acc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ac8) {
            ctx->pc = 0x7E6AD4u;
            goto label_7e6ad4;
        }
    }
    ctx->pc = 0x7E6AD0u;
label_7e6ad0:
    // 0x7e6ad0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e6ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6ad4:
    // 0x7e6ad4: 0x10000403  b           . + 4 + (0x403 << 2)
label_7e6ad8:
    if (ctx->pc == 0x7E6AD8u) {
        ctx->pc = 0x7E6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AD4u;
        // 0x7e6ad8: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6ADCu;
        goto label_7e6adc;
    }
    ctx->pc = 0x7E6AD4u;
    {
        const bool branch_taken_0x7e6ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AD4u;
        // 0x7e6ad8: 0xac437ff8  sw          $v1, 0x7FF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ad4) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E6ADCu;
label_7e6adc:
    // 0x7e6adc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6ae0:
    // 0x7e6ae0: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6ae4:
    // 0x7e6ae4: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6ae8:
    // 0x7e6ae8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6aec:
    // 0x7e6aec: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x7e6aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6af0:
    // 0x7e6af0: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6af0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6af4:
    // 0x7e6af4: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x7e6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e6af8:
    // 0x7e6af8: 0x1040050f  beqz        $v0, . + 4 + (0x50F << 2)
label_7e6afc:
    if (ctx->pc == 0x7E6AFCu) {
        ctx->pc = 0x7E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AF8u;
        // 0x7e6afc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B00u;
        goto label_7e6b00;
    }
    ctx->pc = 0x7E6AF8u;
    {
        const bool branch_taken_0x7e6af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6AF8u;
        // 0x7e6afc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6af8) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6B00u;
label_7e6b00:
    // 0x7e6b00: 0x1000000b  b           . + 4 + (0xB << 2)
label_7e6b04:
    if (ctx->pc == 0x7E6B04u) {
        ctx->pc = 0x7E6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B00u;
        // 0x7e6b04: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B08u;
        goto label_7e6b08;
    }
    ctx->pc = 0x7E6B00u;
    {
        const bool branch_taken_0x7e6b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B00u;
        // 0x7e6b04: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6b00) {
            ctx->pc = 0x7E6B30u;
            goto label_7e6b30;
        }
    }
    ctx->pc = 0x7E6B08u;
label_7e6b08:
    // 0x7e6b08: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6b0c:
    // 0x7e6b0c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6b10:
    // 0x7e6b10: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6b14:
    // 0x7e6b14: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6b14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6b18:
    // 0x7e6b18: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x7e6b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6b1c:
    // 0x7e6b1c: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6b20:
    // 0x7e6b20: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x7e6b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e6b24:
    // 0x7e6b24: 0x14400504  bnez        $v0, . + 4 + (0x504 << 2)
label_7e6b28:
    if (ctx->pc == 0x7E6B28u) {
        ctx->pc = 0x7E6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B24u;
        // 0x7e6b28: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B2Cu;
        goto label_7e6b2c;
    }
    ctx->pc = 0x7E6B24u;
    {
        const bool branch_taken_0x7e6b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B24u;
        // 0x7e6b28: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6b24) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6B2Cu;
label_7e6b2c:
    // 0x7e6b2c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e6b30:
    // 0x7e6b30: 0x10000500  b           . + 4 + (0x500 << 2)
label_7e6b34:
    if (ctx->pc == 0x7E6B34u) {
        ctx->pc = 0x7E6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B30u;
        // 0x7e6b34: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B38u;
        goto label_7e6b38;
    }
    ctx->pc = 0x7E6B30u;
    {
        const bool branch_taken_0x7e6b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B30u;
        // 0x7e6b34: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6b30) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6B38u;
label_7e6b38:
    // 0x7e6b38: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6b3c:
    // 0x7e6b3c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6b40:
    // 0x7e6b40: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6b40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6b44:
    // 0x7e6b44: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x7e6b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6b48:
    // 0x7e6b48: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6b4c:
    // 0x7e6b4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e6b50:
    // 0x7e6b50: 0x100004f8  b           . + 4 + (0x4F8 << 2)
label_7e6b54:
    if (ctx->pc == 0x7E6B54u) {
        ctx->pc = 0x7E6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B50u;
        // 0x7e6b54: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B58u;
        goto label_7e6b58;
    }
    ctx->pc = 0x7E6B50u;
    {
        const bool branch_taken_0x7e6b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B50u;
        // 0x7e6b54: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6b50) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6B58u;
label_7e6b58:
    // 0x7e6b58: 0x8d83fffc  lw          $v1, -0x4($t4)
    ctx->pc = 0x7e6b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e6b5c:
    // 0x7e6b5c: 0x1000042d  b           . + 4 + (0x42D << 2)
label_7e6b60:
    if (ctx->pc == 0x7E6B60u) {
        ctx->pc = 0x7E6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B5Cu;
        // 0x7e6b60: 0xad830000  sw          $v1, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6B64u;
        goto label_7e6b64;
    }
    ctx->pc = 0x7E6B5Cu;
    {
        const bool branch_taken_0x7e6b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6B5Cu;
        // 0x7e6b60: 0xad830000  sw          $v1, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6b5c) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E6B64u;
label_7e6b64:
    // 0x7e6b64: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e6b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6b68:
    // 0x7e6b68: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e6b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6b6c:
    // 0x7e6b6c: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x7e6b6cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e6b70:
    // 0x7e6b70: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e6b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e6b74:
    // 0x7e6b74: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e6b74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e6b78:
    // 0x7e6b78: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x7e6b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e6b7c:
    // 0x7e6b7c: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e6b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e6b80:
    // 0x7e6b80: 0x24680004  addiu       $t0, $v1, 0x4
    ctx->pc = 0x7e6b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e6b84:
    // 0x7e6b84: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e6b84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e6b88:
    // 0x7e6b88: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x7e6b88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
label_7e6b8c:
    // 0x7e6b8c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e6b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e6b90:
    // 0x7e6b90: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x7e6b90u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e6b94:
    // 0x7e6b94: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x7e6b94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_7e6b98:
    // 0x7e6b98: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e6b98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e6b9c:
    // 0x7e6b9c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7e6b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7e6ba0:
    // 0x7e6ba0: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x7e6ba0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e6ba4:
    // 0x7e6ba4: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x7e6ba4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
label_7e6ba8:
    // 0x7e6ba8: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e6ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e6bac:
    // 0x7e6bac: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x7e6bacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_7e6bb0:
    // 0x7e6bb0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6bb4:
    // 0x7e6bb4: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x7e6bb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
label_7e6bb8:
    // 0x7e6bb8: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x7e6bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_7e6bbc:
    // 0x7e6bbc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6bc0:
    // 0x7e6bc0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7e6bc4:
    // 0x7e6bc4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6bc8:
    // 0x7e6bc8: 0xc1f97ea  jal         func_7E5FA8
label_7e6bcc:
    if (ctx->pc == 0x7E6BCCu) {
        ctx->pc = 0x7E6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6BC8u;
        // 0x7e6bcc: 0x8e850010  lw          $a1, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6BD0u;
        goto label_7e6bd0;
    }
    ctx->pc = 0x7E6BC8u;
    SET_GPR_U32(ctx, 31, 0x7E6BD0u);
    ctx->pc = 0x7E6BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6BC8u;
    // 0x7e6bcc: 0x8e850010  lw          $a1, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FA8u, 0x7E6BC8u, 0x7E6BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6BD0u;
label_7e6bd0:
    // 0x7e6bd0: 0x100004d8  b           . + 4 + (0x4D8 << 2)
label_7e6bd4:
    if (ctx->pc == 0x7E6BD4u) {
        ctx->pc = 0x7E6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6BD0u;
        // 0x7e6bd4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6BD8u;
        goto label_7e6bd8;
    }
    ctx->pc = 0x7E6BD0u;
    {
        const bool branch_taken_0x7e6bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6BD0u;
        // 0x7e6bd4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6bd0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6BD8u;
label_7e6bd8:
    // 0x7e6bd8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6bdc:
    // 0x7e6bdc: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6be0:
    // 0x7e6be0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6be0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6be4:
    // 0x7e6be4: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x7e6be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6be8:
    // 0x7e6be8: 0x100004d2  b           . + 4 + (0x4D2 << 2)
label_7e6bec:
    if (ctx->pc == 0x7E6BECu) {
        ctx->pc = 0x7E6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6BE8u;
        // 0x7e6bec: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6BF0u;
        goto label_7e6bf0;
    }
    ctx->pc = 0x7E6BE8u;
    {
        const bool branch_taken_0x7e6be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6BE8u;
        // 0x7e6bec: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6be8) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6BF0u;
label_7e6bf0:
    // 0x7e6bf0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e6bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6bf4:
    // 0x7e6bf4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e6bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7e6bf8:
    // 0x7e6bf8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e6bf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7e6bfc:
    // 0x7e6bfc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e6bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e6c00:
    // 0x7e6c00: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x7e6c00u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e6c04:
    // 0x7e6c04: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e6c04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e6c08:
    // 0x7e6c08: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6c0c:
    // 0x7e6c0c: 0x2468fffc  addiu       $t0, $v1, -0x4
    ctx->pc = 0x7e6c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6c10:
    // 0x7e6c10: 0xae480000  sw          $t0, 0x0($s2)
    ctx->pc = 0x7e6c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 8));
label_7e6c14:
    // 0x7e6c14: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x7e6c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6c18:
    // 0x7e6c18: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x7e6c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6c1c:
    // 0x7e6c1c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e6c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7e6c20:
    // 0x7e6c20: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e6c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e6c24:
    // 0x7e6c24: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x7e6c24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e6c28:
    // 0x7e6c28: 0x10e604c2  beq         $a3, $a2, . + 4 + (0x4C2 << 2)
label_7e6c2c:
    if (ctx->pc == 0x7E6C2Cu) {
        ctx->pc = 0x7E6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6C28u;
        // 0x7e6c2c: 0x105080  sll         $t2, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6C30u;
        goto label_7e6c30;
    }
    ctx->pc = 0x7E6C28u;
    {
        const bool branch_taken_0x7e6c28 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x7E6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6C28u;
        // 0x7e6c2c: 0x105080  sll         $t2, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6c28) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6C30u;
label_7e6c30:
    // 0x7e6c30: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x7e6c30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6c34:
    // 0x7e6c34: 0x968b0006  lhu         $t3, 0x6($s4)
    ctx->pc = 0x7e6c34u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6c38:
    // 0x7e6c38: 0x71402  srl         $v0, $a3, 16
    ctx->pc = 0x7e6c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
label_7e6c3c:
    // 0x7e6c3c: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x7e6c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_7e6c40:
    // 0x7e6c40: 0x10a5023  subu        $t2, $t0, $t2
    ctx->pc = 0x7e6c40u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
label_7e6c44:
    // 0x7e6c44: 0xb2c00  sll         $a1, $t3, 16
    ctx->pc = 0x7e6c44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
label_7e6c48:
    // 0x7e6c48: 0xa7a70010  sh          $a3, 0x10($sp)
    ctx->pc = 0x7e6c48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 7));
label_7e6c4c:
    // 0x7e6c4c: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7e6c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7e6c50:
    // 0x7e6c50: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6c50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6c54:
    // 0x7e6c54: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7e6c54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e6c58:
    // 0x7e6c58: 0xa7a30014  sh          $v1, 0x14($sp)
    ctx->pc = 0x7e6c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 3));
label_7e6c5c:
    // 0x7e6c5c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e6c5cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e6c60:
    // 0x7e6c60: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e6c60u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e6c64:
    // 0x7e6c64: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6c68:
    // 0x7e6c68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e6c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6c6c:
    // 0x7e6c6c: 0xc1fa49a  jal         func_7E9268
label_7e6c70:
    if (ctx->pc == 0x7E6C70u) {
        ctx->pc = 0x7E6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6C6Cu;
        // 0x7e6c70: 0xa7ab0016  sh          $t3, 0x16($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6C74u;
        goto label_7e6c74;
    }
    ctx->pc = 0x7E6C6Cu;
    SET_GPR_U32(ctx, 31, 0x7E6C74u);
    ctx->pc = 0x7E6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6C6Cu;
    // 0x7e6c70: 0xa7ab0016  sh          $t3, 0x16($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6C6Cu, 0x7E6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6C74u;
label_7e6c74:
    // 0x7e6c74: 0x86840004  lh          $a0, 0x4($s4)
    ctx->pc = 0x7e6c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6c78:
    // 0x7e6c78: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6c7c:
    // 0x7e6c7c: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6c7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6c80:
    // 0x7e6c80: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7e6c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e6c84:
    // 0x7e6c84: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6c88:
    // 0x7e6c88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e6c88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6c8c:
    // 0x7e6c8c: 0xc1fa49a  jal         func_7E9268
label_7e6c90:
    if (ctx->pc == 0x7E6C90u) {
        ctx->pc = 0x7E6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6C8Cu;
        // 0x7e6c90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6C94u;
        goto label_7e6c94;
    }
    ctx->pc = 0x7E6C8Cu;
    SET_GPR_U32(ctx, 31, 0x7E6C94u);
    ctx->pc = 0x7E6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6C8Cu;
    // 0x7e6c90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6C8Cu, 0x7E6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6C94u;
label_7e6c94:
    // 0x7e6c94: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e6c98:
    // 0x7e6c98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7e6c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7e6c9c:
    // 0x7e6c9c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e6c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e6ca0:
    // 0x7e6ca0: 0x120304a4  beq         $s0, $v1, . + 4 + (0x4A4 << 2)
label_7e6ca4:
    if (ctx->pc == 0x7E6CA4u) {
        ctx->pc = 0x7E6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CA0u;
        // 0x7e6ca4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6CA8u;
        goto label_7e6ca8;
    }
    ctx->pc = 0x7E6CA0u;
    {
        const bool branch_taken_0x7e6ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CA0u;
        // 0x7e6ca4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ca0) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6CA8u;
label_7e6ca8:
    // 0x7e6ca8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6cac:
    // 0x7e6cac: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e6cb0:
    // 0x7e6cb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e6cb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e6cb4:
    // 0x7e6cb4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x7e6cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6cb8:
    // 0x7e6cb8: 0x0  nop
    ctx->pc = 0x7e6cb8u;
    // NOP
label_7e6cbc:
    // 0x7e6cbc: 0x1604fffa  bne         $s0, $a0, . + 4 + (-0x6 << 2)
label_7e6cc0:
    if (ctx->pc == 0x7E6CC0u) {
        ctx->pc = 0x7E6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CBCu;
        // 0x7e6cc0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6CC4u;
        goto label_7e6cc4;
    }
    ctx->pc = 0x7E6CBCu;
    {
        const bool branch_taken_0x7e6cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x7E6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CBCu;
        // 0x7e6cc0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6cbc) {
            ctx->pc = 0x7E6CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e6ca8;
        }
    }
    ctx->pc = 0x7E6CC4u;
label_7e6cc4:
    // 0x7e6cc4: 0x1000049c  b           . + 4 + (0x49C << 2)
label_7e6cc8:
    if (ctx->pc == 0x7E6CC8u) {
        ctx->pc = 0x7E6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CC4u;
        // 0x7e6cc8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6CCCu;
        goto label_7e6ccc;
    }
    ctx->pc = 0x7E6CC4u;
    {
        const bool branch_taken_0x7e6cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CC4u;
        // 0x7e6cc8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6cc4) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6CCCu;
label_7e6ccc:
    // 0x7e6ccc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6cd0:
    // 0x7e6cd0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6cd4:
    // 0x7e6cd4: 0x1000012c  b           . + 4 + (0x12C << 2)
label_7e6cd8:
    if (ctx->pc == 0x7E6CD8u) {
        ctx->pc = 0x7E6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CD4u;
        // 0x7e6cd8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6CDCu;
        goto label_7e6cdc;
    }
    ctx->pc = 0x7E6CD4u;
    {
        const bool branch_taken_0x7e6cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6CD4u;
        // 0x7e6cd8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6cd4) {
            ctx->pc = 0x7E7188u;
            goto label_7e7188;
        }
    }
    ctx->pc = 0x7E6CDCu;
label_7e6cdc:
    // 0x7e6cdc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6ce0:
    // 0x7e6ce0: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6ce4:
    // 0x7e6ce4: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e6ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e6ce8:
    // 0x7e6ce8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6cec:
    // 0x7e6cec: 0x2445fff4  addiu       $a1, $v0, -0xC
    ctx->pc = 0x7e6cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7e6cf0:
    // 0x7e6cf0: 0x8c4afffc  lw          $t2, -0x4($v0)
    ctx->pc = 0x7e6cf0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6cf4:
    // 0x7e6cf4: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6cf8:
    // 0x7e6cf8: 0x8c46fff8  lw          $a2, -0x8($v0)
    ctx->pc = 0x7e6cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e6cfc:
    // 0x7e6cfc: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6d00:
    // 0x7e6d00: 0x8c44fff4  lw          $a0, -0xC($v0)
    ctx->pc = 0x7e6d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
label_7e6d04:
    // 0x7e6d04: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x7e6d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e6d08:
    // 0x7e6d08: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x7e6d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
label_7e6d0c:
    // 0x7e6d0c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7e6d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7e6d10:
    // 0x7e6d10: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x7e6d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7e6d14:
    // 0x7e6d14: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7e6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7e6d18:
    // 0x7e6d18: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7e6d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e6d1c:
    // 0x7e6d1c: 0x10400485  beqz        $v0, . + 4 + (0x485 << 2)
label_7e6d20:
    if (ctx->pc == 0x7E6D20u) {
        ctx->pc = 0x7E6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D1Cu;
        // 0x7e6d20: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6D24u;
        goto label_7e6d24;
    }
    ctx->pc = 0x7E6D1Cu;
    {
        const bool branch_taken_0x7e6d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D1Cu;
        // 0x7e6d20: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6d1c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6D24u;
label_7e6d24:
    // 0x7e6d24: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_7e6d28:
    // 0x7e6d28: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7e6d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7e6d2c:
    // 0x7e6d2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7e6d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7e6d30:
    // 0x7e6d30: 0x654821  addu        $t1, $v1, $a1
    ctx->pc = 0x7e6d30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7e6d34:
    // 0x7e6d34: 0x54490005  bnel        $v0, $t1, . + 4 + (0x5 << 2)
label_7e6d38:
    if (ctx->pc == 0x7E6D38u) {
        ctx->pc = 0x7E6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D34u;
        // 0x7e6d38: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6D3Cu;
        goto label_7e6d3c;
    }
    ctx->pc = 0x7E6D34u;
    {
        const bool branch_taken_0x7e6d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7e6d34) {
            ctx->pc = 0x7E6D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6D34u;
            // 0x7e6d38: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E6D4Cu;
            goto label_7e6d4c;
        }
    }
    ctx->pc = 0x7E6D3Cu;
label_7e6d3c:
    // 0x7e6d3c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e6d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e6d40:
    // 0x7e6d40: 0x5440047d  bnel        $v0, $zero, . + 4 + (0x47D << 2)
label_7e6d44:
    if (ctx->pc == 0x7E6D44u) {
        ctx->pc = 0x7E6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D40u;
        // 0x7e6d44: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6D48u;
        goto label_7e6d48;
    }
    ctx->pc = 0x7E6D40u;
    {
        const bool branch_taken_0x7e6d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e6d40) {
            ctx->pc = 0x7E6D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6D40u;
            // 0x7e6d44: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6D48u;
label_7e6d48:
    // 0x7e6d48: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x7e6d48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6d4c:
    // 0x7e6d4c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6d50:
    // 0x7e6d50: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x7e6d50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6d54:
    // 0x7e6d54: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x7e6d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7e6d58:
    // 0x7e6d58: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x7e6d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e6d5c:
    // 0x7e6d5c: 0xa7aa0010  sh          $t2, 0x10($sp)
    ctx->pc = 0x7e6d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 10));
label_7e6d60:
    // 0x7e6d60: 0x32c00  sll         $a1, $v1, 16
    ctx->pc = 0x7e6d60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_7e6d64:
    // 0x7e6d64: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7e6d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
label_7e6d68:
    // 0x7e6d68: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x7e6d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
label_7e6d6c:
    // 0x7e6d6c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e6d6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e6d70:
    // 0x7e6d70: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e6d70u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e6d74:
    // 0x7e6d74: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x7e6d74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
label_7e6d78:
    // 0x7e6d78: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x7e6d78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
label_7e6d7c:
    // 0x7e6d7c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6d80:
    // 0x7e6d80: 0xa7a3001c  sh          $v1, 0x1C($sp)
    ctx->pc = 0x7e6d80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 3));
label_7e6d84:
    // 0x7e6d84: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e6d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6d88:
    // 0x7e6d88: 0xc1fa49a  jal         func_7E9268
label_7e6d8c:
    if (ctx->pc == 0x7E6D8Cu) {
        ctx->pc = 0x7E6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D88u;
        // 0x7e6d8c: 0x27aa0024  addiu       $t2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6D90u;
        goto label_7e6d90;
    }
    ctx->pc = 0x7E6D88u;
    SET_GPR_U32(ctx, 31, 0x7E6D90u);
    ctx->pc = 0x7E6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6D88u;
    // 0x7e6d8c: 0x27aa0024  addiu       $t2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6D88u, 0x7E6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6D90u;
label_7e6d90:
    // 0x7e6d90: 0x10000469  b           . + 4 + (0x469 << 2)
label_7e6d94:
    if (ctx->pc == 0x7E6D94u) {
        ctx->pc = 0x7E6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D90u;
        // 0x7e6d94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6D98u;
        goto label_7e6d98;
    }
    ctx->pc = 0x7E6D90u;
    {
        const bool branch_taken_0x7e6d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6D90u;
        // 0x7e6d94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6d90) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6D98u;
label_7e6d98:
    // 0x7e6d98: 0x96820008  lhu         $v0, 0x8($s4)
    ctx->pc = 0x7e6d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
label_7e6d9c:
    // 0x7e6d9c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6da0:
    // 0x7e6da0: 0x9683000a  lhu         $v1, 0xA($s4)
    ctx->pc = 0x7e6da0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
label_7e6da4:
    // 0x7e6da4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7e6da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e6da8:
    // 0x7e6da8: 0x86840004  lh          $a0, 0x4($s4)
    ctx->pc = 0x7e6da8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6dac:
    // 0x7e6dac: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6db0:
    // 0x7e6db0: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6db0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6db4:
    // 0x7e6db4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e6db4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6db8:
    // 0x7e6db8: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x7e6db8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_7e6dbc:
    // 0x7e6dbc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e6dbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6dc0:
    // 0x7e6dc0: 0xc1fa49a  jal         func_7E9268
label_7e6dc4:
    if (ctx->pc == 0x7E6DC4u) {
        ctx->pc = 0x7E6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DC0u;
        // 0x7e6dc4: 0xa7a30012  sh          $v1, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6DC8u;
        goto label_7e6dc8;
    }
    ctx->pc = 0x7E6DC0u;
    SET_GPR_U32(ctx, 31, 0x7E6DC8u);
    ctx->pc = 0x7E6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6DC0u;
    // 0x7e6dc4: 0xa7a30012  sh          $v1, 0x12($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6DC0u, 0x7E6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6DC8u;
label_7e6dc8:
    // 0x7e6dc8: 0x1000045b  b           . + 4 + (0x45B << 2)
label_7e6dcc:
    if (ctx->pc == 0x7E6DCCu) {
        ctx->pc = 0x7E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DC8u;
        // 0x7e6dcc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6DD0u;
        goto label_7e6dd0;
    }
    ctx->pc = 0x7E6DC8u;
    {
        const bool branch_taken_0x7e6dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DC8u;
        // 0x7e6dcc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6dc8) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6DD0u;
label_7e6dd0:
    // 0x7e6dd0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6dd4:
    // 0x7e6dd4: 0x2450fffc  addiu       $s0, $v0, -0x4
    ctx->pc = 0x7e6dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6dd8:
    // 0x7e6dd8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x7e6dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_7e6ddc:
    // 0x7e6ddc: 0x8c42fffc  lw          $v0, -0x4($v0)
    ctx->pc = 0x7e6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6de0:
    // 0x7e6de0: 0x50400454  beql        $v0, $zero, . + 4 + (0x454 << 2)
label_7e6de4:
    if (ctx->pc == 0x7E6DE4u) {
        ctx->pc = 0x7E6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DE0u;
        // 0x7e6de4: 0xae00fffc  sw          $zero, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6DE8u;
        goto label_7e6de8;
    }
    ctx->pc = 0x7E6DE0u;
    {
        const bool branch_taken_0x7e6de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6de0) {
            ctx->pc = 0x7E6DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6DE0u;
            // 0x7e6de4: 0xae00fffc  sw          $zero, -0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6DE8u;
label_7e6de8:
    // 0x7e6de8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7e6de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7e6dec:
    // 0x7e6dec: 0xc1eb99e  jal         func_7AE678
label_7e6df0:
    if (ctx->pc == 0x7E6DF0u) {
        ctx->pc = 0x7E6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DECu;
        // 0x7e6df0: 0x26108000  addiu       $s0, $s0, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6DF4u;
        goto label_7e6df4;
    }
    ctx->pc = 0x7E6DECu;
    SET_GPR_U32(ctx, 31, 0x7E6DF4u);
    ctx->pc = 0x7E6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6DECu;
    // 0x7e6df0: 0x26108000  addiu       $s0, $s0, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E6DECu, 0x7E6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6DF4u;
label_7e6df4:
    // 0x7e6df4: 0x1000044f  b           . + 4 + (0x44F << 2)
label_7e6df8:
    if (ctx->pc == 0x7E6DF8u) {
        ctx->pc = 0x7E6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DF4u;
        // 0x7e6df8: 0xae027ffc  sw          $v0, 0x7FFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6DFCu;
        goto label_7e6dfc;
    }
    ctx->pc = 0x7E6DF4u;
    {
        const bool branch_taken_0x7e6df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6DF4u;
        // 0x7e6df8: 0xae027ffc  sw          $v0, 0x7FFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6df4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6DFCu;
label_7e6dfc:
    // 0x7e6dfc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6e00:
    // 0x7e6e00: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6e04:
    // 0x7e6e04: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e6e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e6e08:
    // 0x7e6e08: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6e08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6e0c:
    // 0x7e6e0c: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x7e6e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6e10:
    // 0x7e6e10: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6e10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6e14:
    // 0x7e6e14: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7e6e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e6e18:
    // 0x7e6e18: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_7e6e1c:
    if (ctx->pc == 0x7E6E1Cu) {
        ctx->pc = 0x7E6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E18u;
        // 0x7e6e1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E20u;
        goto label_7e6e20;
    }
    ctx->pc = 0x7E6E18u;
    {
        const bool branch_taken_0x7e6e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E18u;
        // 0x7e6e1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6e18) {
            ctx->pc = 0x7E6E3Cu;
            goto label_7e6e3c;
        }
    }
    ctx->pc = 0x7E6E20u;
label_7e6e20:
    // 0x7e6e20: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e6e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7e6e24:
    // 0x7e6e24: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e6e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e6e28:
    // 0x7e6e28: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7e6e2c:
    if (ctx->pc == 0x7E6E2Cu) {
        ctx->pc = 0x7E6E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E28u;
        // 0x7e6e2c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E30u;
        goto label_7e6e30;
    }
    ctx->pc = 0x7E6E28u;
    {
        const bool branch_taken_0x7e6e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6e28) {
            ctx->pc = 0x7E6E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6E28u;
            // 0x7e6e2c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E6E40u;
            goto label_7e6e40;
        }
    }
    ctx->pc = 0x7E6E30u;
label_7e6e30:
    // 0x7e6e30: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7e6e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7e6e34:
    // 0x7e6e34: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e6e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e6e38:
    // 0x7e6e38: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x7e6e38u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e6e3c:
    // 0x7e6e3c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6e40:
    // 0x7e6e40: 0x1000043c  b           . + 4 + (0x43C << 2)
label_7e6e44:
    if (ctx->pc == 0x7E6E44u) {
        ctx->pc = 0x7E6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E40u;
        // 0x7e6e44: 0xac46fffc  sw          $a2, -0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E48u;
        goto label_7e6e48;
    }
    ctx->pc = 0x7E6E40u;
    {
        const bool branch_taken_0x7e6e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E40u;
        // 0x7e6e44: 0xac46fffc  sw          $a2, -0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6e40) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6E48u;
label_7e6e48:
    // 0x7e6e48: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6e4c:
    // 0x7e6e4c: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6e50:
    // 0x7e6e50: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e6e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e6e54:
    // 0x7e6e54: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6e54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6e58:
    // 0x7e6e58: 0x2445fff4  addiu       $a1, $v0, -0xC
    ctx->pc = 0x7e6e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7e6e5c:
    // 0x7e6e5c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x7e6e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6e60:
    // 0x7e6e60: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6e64:
    // 0x7e6e64: 0x8c44fff8  lw          $a0, -0x8($v0)
    ctx->pc = 0x7e6e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e6e68:
    // 0x7e6e68: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6e68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6e6c:
    // 0x7e6e6c: 0x8c43fff4  lw          $v1, -0xC($v0)
    ctx->pc = 0x7e6e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
label_7e6e70:
    // 0x7e6e70: 0x50600431  beql        $v1, $zero, . + 4 + (0x431 << 2)
label_7e6e74:
    if (ctx->pc == 0x7E6E74u) {
        ctx->pc = 0x7E6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E70u;
        // 0x7e6e74: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E78u;
        goto label_7e6e78;
    }
    ctx->pc = 0x7E6E70u;
    {
        const bool branch_taken_0x7e6e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6e70) {
            ctx->pc = 0x7E6E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6E70u;
            // 0x7e6e74: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6E78u;
label_7e6e78:
    // 0x7e6e78: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e6e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7e6e7c:
    // 0x7e6e7c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e6e7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e6e80:
    // 0x7e6e80: 0x5040042d  beql        $v0, $zero, . + 4 + (0x42D << 2)
label_7e6e84:
    if (ctx->pc == 0x7E6E84u) {
        ctx->pc = 0x7E6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E80u;
        // 0x7e6e84: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E88u;
        goto label_7e6e88;
    }
    ctx->pc = 0x7E6E80u;
    {
        const bool branch_taken_0x7e6e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e6e80) {
            ctx->pc = 0x7E6E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6E80u;
            // 0x7e6e84: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6E88u;
label_7e6e88:
    // 0x7e6e88: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7e6e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7e6e8c:
    // 0x7e6e8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e6e90:
    // 0x7e6e90: 0x10000428  b           . + 4 + (0x428 << 2)
label_7e6e94:
    if (ctx->pc == 0x7E6E94u) {
        ctx->pc = 0x7E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E90u;
        // 0x7e6e94: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6E98u;
        goto label_7e6e98;
    }
    ctx->pc = 0x7E6E90u;
    {
        const bool branch_taken_0x7e6e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6E90u;
        // 0x7e6e94: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6e90) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6E98u;
label_7e6e98:
    // 0x7e6e98: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6e9c:
    // 0x7e6e9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e6e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e6ea0:
    // 0x7e6ea0: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6ea4:
    // 0x7e6ea4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6ea8:
    // 0x7e6ea8: 0x8c67fffc  lw          $a3, -0x4($v1)
    ctx->pc = 0x7e6ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6eac:
    // 0x7e6eac: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
label_7e6eb0:
    if (ctx->pc == 0x7E6EB0u) {
        ctx->pc = 0x7E6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EACu;
        // 0x7e6eb0: 0x3c080096  lui         $t0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6EB4u;
        goto label_7e6eb4;
    }
    ctx->pc = 0x7E6EACu;
    {
        const bool branch_taken_0x7e6eac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EACu;
        // 0x7e6eb0: 0x3c080096  lui         $t0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6eac) {
            ctx->pc = 0x7E6F00u;
            goto label_7e6f00;
        }
    }
    ctx->pc = 0x7E6EB4u;
label_7e6eb4:
    // 0x7e6eb4: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x7e6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_7e6eb8:
    // 0x7e6eb8: 0x2503b038  addiu       $v1, $t0, -0x4FC8
    ctx->pc = 0x7e6eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946872));
label_7e6ebc:
    // 0x7e6ebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e6ec0:
    // 0x7e6ec0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7e6ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e6ec4:
    // 0x7e6ec4: 0x0  nop
    ctx->pc = 0x7e6ec4u;
    // NOP
label_7e6ec8:
    // 0x7e6ec8: 0x2cc20014  sltiu       $v0, $a2, 0x14
    ctx->pc = 0x7e6ec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_7e6ecc:
    // 0x7e6ecc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7e6ed0:
    if (ctx->pc == 0x7E6ED0u) {
        ctx->pc = 0x7E6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6ECCu;
        // 0x7e6ed0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6ED4u;
        goto label_7e6ed4;
    }
    ctx->pc = 0x7E6ECCu;
    {
        const bool branch_taken_0x7e6ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6ECCu;
        // 0x7e6ed0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ecc) {
            ctx->pc = 0x7E6EE8u;
            goto label_7e6ee8;
        }
    }
    ctx->pc = 0x7E6ED4u;
label_7e6ed4:
    // 0x7e6ed4: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e6ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6ed8:
    // 0x7e6ed8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e6ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e6edc:
    // 0x7e6edc: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x7e6edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6ee0:
    // 0x7e6ee0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7e6ee4:
    if (ctx->pc == 0x7E6EE4u) {
        ctx->pc = 0x7E6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EE0u;
        // 0x7e6ee4: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6EE8u;
        goto label_7e6ee8;
    }
    ctx->pc = 0x7E6EE0u;
    {
        const bool branch_taken_0x7e6ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EE0u;
        // 0x7e6ee4: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ee0) {
            ctx->pc = 0x7E6EF0u;
            goto label_7e6ef0;
        }
    }
    ctx->pc = 0x7E6EE8u;
label_7e6ee8:
    // 0x7e6ee8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6eec:
    // 0x7e6eec: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6eecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6ef0:
    // 0x7e6ef0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7e6ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7e6ef4:
    // 0x7e6ef4: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x7e6ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_7e6ef8:
    // 0x7e6ef8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_7e6efc:
    if (ctx->pc == 0x7E6EFCu) {
        ctx->pc = 0x7E6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EF8u;
        // 0x7e6efc: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F00u;
        goto label_7e6f00;
    }
    ctx->pc = 0x7E6EF8u;
    {
        const bool branch_taken_0x7e6ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6EF8u;
        // 0x7e6efc: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ef8) {
            ctx->pc = 0x7E6EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e6ec8;
        }
    }
    ctx->pc = 0x7E6F00u;
label_7e6f00:
    // 0x7e6f00: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6f04:
    // 0x7e6f04: 0x2508b038  addiu       $t0, $t0, -0x4FC8
    ctx->pc = 0x7e6f04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946872));
label_7e6f08:
    // 0x7e6f08: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6f0c:
    // 0x7e6f0c: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6f10:
    // 0x7e6f10: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e6f10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e6f14:
    // 0x7e6f14: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x7e6f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6f18:
    // 0x7e6f18: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6f18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6f1c:
    // 0x7e6f1c: 0x8c65fff8  lw          $a1, -0x8($v1)
    ctx->pc = 0x7e6f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e6f20:
    // 0x7e6f20: 0xc1fa2b6  jal         func_7E8AD8
label_7e6f24:
    if (ctx->pc == 0x7E6F24u) {
        ctx->pc = 0x7E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F20u;
        // 0x7e6f24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F28u;
        goto label_7e6f28;
    }
    ctx->pc = 0x7E6F20u;
    SET_GPR_U32(ctx, 31, 0x7E6F28u);
    ctx->pc = 0x7E6F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6F20u;
    // 0x7e6f24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8AD8u, 0x7E6F20u, 0x7E6F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6F28u;
label_7e6f28:
    // 0x7e6f28: 0x10000403  b           . + 4 + (0x403 << 2)
label_7e6f2c:
    if (ctx->pc == 0x7E6F2Cu) {
        ctx->pc = 0x7E6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F28u;
        // 0x7e6f2c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F30u;
        goto label_7e6f30;
    }
    ctx->pc = 0x7E6F28u;
    {
        const bool branch_taken_0x7e6f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F28u;
        // 0x7e6f2c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6f28) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6F30u;
label_7e6f30:
    // 0x7e6f30: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6f34:
    // 0x7e6f34: 0x2445fffc  addiu       $a1, $v0, -0x4
    ctx->pc = 0x7e6f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e6f38:
    // 0x7e6f38: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6f3c:
    // 0x7e6f3c: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x7e6f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e6f40:
    // 0x7e6f40: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x7e6f40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6f44:
    // 0x7e6f44: 0x548303fb  bnel        $a0, $v1, . + 4 + (0x3FB << 2)
label_7e6f48:
    if (ctx->pc == 0x7E6F48u) {
        ctx->pc = 0x7E6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F44u;
        // 0x7e6f48: 0xaca0fffc  sw          $zero, -0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F4Cu;
        goto label_7e6f4c;
    }
    ctx->pc = 0x7E6F44u;
    {
        const bool branch_taken_0x7e6f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e6f44) {
            ctx->pc = 0x7E6F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E6F44u;
            // 0x7e6f48: 0xaca0fffc  sw          $zero, -0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6F4Cu;
label_7e6f4c:
    // 0x7e6f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e6f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6f50:
    // 0x7e6f50: 0x100003f8  b           . + 4 + (0x3F8 << 2)
label_7e6f54:
    if (ctx->pc == 0x7E6F54u) {
        ctx->pc = 0x7E6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F50u;
        // 0x7e6f54: 0xaca2fffc  sw          $v0, -0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F58u;
        goto label_7e6f58;
    }
    ctx->pc = 0x7E6F50u;
    {
        const bool branch_taken_0x7e6f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F50u;
        // 0x7e6f54: 0xaca2fffc  sw          $v0, -0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6f50) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6F58u;
label_7e6f58:
    // 0x7e6f58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e6f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6f5c:
    // 0x7e6f5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7e6f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7e6f60:
    // 0x7e6f60: 0xc1f93da  jal         func_7E4F68
label_7e6f64:
    if (ctx->pc == 0x7E6F64u) {
        ctx->pc = 0x7E6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F60u;
        // 0x7e6f64: 0x27a60022  addiu       $a2, $sp, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F68u;
        goto label_7e6f68;
    }
    ctx->pc = 0x7E6F60u;
    SET_GPR_U32(ctx, 31, 0x7E6F68u);
    ctx->pc = 0x7E6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6F60u;
    // 0x7e6f64: 0x27a60022  addiu       $a2, $sp, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x7E6F60u, 0x7E6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6F68u;
label_7e6f68:
    // 0x7e6f68: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x7e6f68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
label_7e6f6c:
    // 0x7e6f6c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x7e6f6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_7e6f70:
    // 0x7e6f70: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6f74:
    // 0x7e6f74: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e6f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e6f78:
    // 0x7e6f78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7e6f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7e6f7c:
    // 0x7e6f7c: 0x100003ed  b           . + 4 + (0x3ED << 2)
label_7e6f80:
    if (ctx->pc == 0x7E6F80u) {
        ctx->pc = 0x7E6F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F7Cu;
        // 0x7e6f80: 0xac82fffc  sw          $v0, -0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6F84u;
        goto label_7e6f84;
    }
    ctx->pc = 0x7E6F7Cu;
    {
        const bool branch_taken_0x7e6f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6F7Cu;
        // 0x7e6f80: 0xac82fffc  sw          $v0, -0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6f7c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6F84u;
label_7e6f84:
    // 0x7e6f84: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6f88:
    // 0x7e6f88: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e6f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e6f8c:
    // 0x7e6f8c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7e6f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7e6f90:
    // 0x7e6f90: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e6f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e6f94:
    // 0x7e6f94: 0x2465fffc  addiu       $a1, $v1, -0x4
    ctx->pc = 0x7e6f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e6f98:
    // 0x7e6f98: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e6f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e6f9c:
    // 0x7e6f9c: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e6f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e6fa0:
    // 0x7e6fa0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e6fa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6fa4:
    // 0x7e6fa4: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x7e6fa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_7e6fa8:
    // 0x7e6fa8: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x7e6fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e6fac:
    // 0x7e6fac: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e6facu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e6fb0:
    // 0x7e6fb0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x7e6fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_7e6fb4:
    // 0x7e6fb4: 0x8ca2fffc  lw          $v0, -0x4($a1)
    ctx->pc = 0x7e6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_7e6fb8:
    // 0x7e6fb8: 0x86840004  lh          $a0, 0x4($s4)
    ctx->pc = 0x7e6fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e6fbc:
    // 0x7e6fbc: 0x86850006  lh          $a1, 0x6($s4)
    ctx->pc = 0x7e6fbcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e6fc0:
    // 0x7e6fc0: 0xc1fa49a  jal         func_7E9268
label_7e6fc4:
    if (ctx->pc == 0x7E6FC4u) {
        ctx->pc = 0x7E6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FC0u;
        // 0x7e6fc4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6FC8u;
        goto label_7e6fc8;
    }
    ctx->pc = 0x7E6FC0u;
    SET_GPR_U32(ctx, 31, 0x7E6FC8u);
    ctx->pc = 0x7E6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E6FC0u;
    // 0x7e6fc4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E6FC0u, 0x7E6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E6FC8u;
label_7e6fc8:
    // 0x7e6fc8: 0x100003db  b           . + 4 + (0x3DB << 2)
label_7e6fcc:
    if (ctx->pc == 0x7E6FCCu) {
        ctx->pc = 0x7E6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FC8u;
        // 0x7e6fcc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6FD0u;
        goto label_7e6fd0;
    }
    ctx->pc = 0x7E6FC8u;
    {
        const bool branch_taken_0x7e6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FC8u;
        // 0x7e6fcc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6fc8) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E6FD0u;
label_7e6fd0:
    // 0x7e6fd0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e6fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e6fd4:
    // 0x7e6fd4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e6fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7e6fd8:
    // 0x7e6fd8: 0x100003d6  b           . + 4 + (0x3D6 << 2)
label_7e6fdc:
    if (ctx->pc == 0x7E6FDCu) {
        ctx->pc = 0x7E6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FD8u;
        // 0x7e6fdc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E6FE0u;
        goto label_7e6fe0;
    }
    ctx->pc = 0x7E6FD8u;
    {
        const bool branch_taken_0x7e6fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FD8u;
        // 0x7e6fdc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6fd8) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E6FE0u;
label_7e6fe0:
    // 0x7e6fe0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e6fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6fe4:
    // 0x7e6fe4: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x7e6fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
label_7e6fe8:
    // 0x7e6fe8: 0x8c447ff8  lw          $a0, 0x7FF8($v0)
    ctx->pc = 0x7e6fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32760)));
label_7e6fec:
    // 0x7e6fec: 0x8c457ffc  lw          $a1, 0x7FFC($v0)
    ctx->pc = 0x7e6fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32764)));
label_7e6ff0:
    // 0x7e6ff0: 0xac447ffc  sw          $a0, 0x7FFC($v0)
    ctx->pc = 0x7e6ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32764), GPR_U32(ctx, 4));
label_7e6ff4:
    // 0x7e6ff4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e6ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e6ff8:
    // 0x7e6ff8: 0x100003ce  b           . + 4 + (0x3CE << 2)
label_7e6ffc:
    if (ctx->pc == 0x7E6FFCu) {
        ctx->pc = 0x7E6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FF8u;
        // 0x7e6ffc: 0xac65fff8  sw          $a1, -0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7000u;
        goto label_7e7000;
    }
    ctx->pc = 0x7E6FF8u;
    {
        const bool branch_taken_0x7e6ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E6FF8u;
        // 0x7e6ffc: 0xac65fff8  sw          $a1, -0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e6ff8) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7000u;
label_7e7000:
    // 0x7e7000: 0x100003cc  b           . + 4 + (0x3CC << 2)
label_7e7004:
    if (ctx->pc == 0x7E7004u) {
        ctx->pc = 0x7E7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7000u;
        // 0x7e7004: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7008u;
        goto label_7e7008;
    }
    ctx->pc = 0x7E7000u;
    {
        const bool branch_taken_0x7e7000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7000u;
        // 0x7e7004: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7000) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7008u;
label_7e7008:
    // 0x7e7008: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e7008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e700c:
    // 0x7e700c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7e7010:
    // 0x7e7010: 0x100003c8  b           . + 4 + (0x3C8 << 2)
label_7e7014:
    if (ctx->pc == 0x7E7014u) {
        ctx->pc = 0x7E7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7010u;
        // 0x7e7014: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7018u;
        goto label_7e7018;
    }
    ctx->pc = 0x7E7010u;
    {
        const bool branch_taken_0x7e7010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7010u;
        // 0x7e7014: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7010) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7018u;
label_7e7018:
    // 0x7e7018: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e7018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e701c:
    // 0x7e701c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x7e701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e7020:
    // 0x7e7020: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x7e7020u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7024:
    // 0x7e7024: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x7e7024u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_7e7028:
    // 0x7e7028: 0x8ef1006c  lw          $s1, 0x6C($s7)
    ctx->pc = 0x7e7028u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 108)));
label_7e702c:
    // 0x7e702c: 0x8ee20068  lw          $v0, 0x68($s7)
    ctx->pc = 0x7e702cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 104)));
label_7e7030:
    // 0x7e7030: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e7030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7034:
    // 0x7e7034: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_7e7038:
    if (ctx->pc == 0x7E7038u) {
        ctx->pc = 0x7E7038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7034u;
        // 0x7e7038: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E703Cu;
        goto label_7e703c;
    }
    ctx->pc = 0x7E7034u;
    {
        const bool branch_taken_0x7e7034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7034u;
        // 0x7e7038: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7034) {
            ctx->pc = 0x7E7144u;
            goto label_7e7144;
        }
    }
    ctx->pc = 0x7E703Cu;
label_7e703c:
    // 0x7e703c: 0x8e4a0000  lw          $t2, 0x0($s2)
    ctx->pc = 0x7e703cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7040:
    // 0x7e7040: 0x96870004  lhu         $a3, 0x4($s4)
    ctx->pc = 0x7e7040u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e7044:
    // 0x7e7044: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7e7044u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e7048:
    // 0x7e7048: 0x1425023  subu        $t2, $t2, $v0
    ctx->pc = 0x7e7048u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_7e704c:
    // 0x7e704c: 0x96880006  lhu         $t0, 0x6($s4)
    ctx->pc = 0x7e704cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e7050:
    // 0x7e7050: 0x8d43fffc  lw          $v1, -0x4($t2)
    ctx->pc = 0x7e7050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294967292)));
label_7e7054:
    // 0x7e7054: 0x72400  sll         $a0, $a3, 16
    ctx->pc = 0x7e7054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_7e7058:
    // 0x7e7058: 0x82c00  sll         $a1, $t0, 16
    ctx->pc = 0x7e7058u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
label_7e705c:
    // 0x7e705c: 0xa7a70014  sh          $a3, 0x14($sp)
    ctx->pc = 0x7e705cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 7));
label_7e7060:
    // 0x7e7060: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x7e7060u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_7e7064:
    // 0x7e7064: 0xa7a80016  sh          $t0, 0x16($sp)
    ctx->pc = 0x7e7064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 8));
label_7e7068:
    // 0x7e7068: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7e7068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7e706c:
    // 0x7e706c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e706cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e7070:
    // 0x7e7070: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x7e7070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
label_7e7074:
    // 0x7e7074: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e7074u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e7078:
    // 0x7e7078: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e7078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e707c:
    // 0x7e707c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e707cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7080:
    // 0x7e7080: 0xc1fa49a  jal         func_7E9268
label_7e7084:
    if (ctx->pc == 0x7E7084u) {
        ctx->pc = 0x7E7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7080u;
        // 0x7e7084: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7088u;
        goto label_7e7088;
    }
    ctx->pc = 0x7E7080u;
    SET_GPR_U32(ctx, 31, 0x7E7088u);
    ctx->pc = 0x7E7084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7080u;
    // 0x7e7084: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E7080u, 0x7E7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7088u;
label_7e7088:
    // 0x7e7088: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e7088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e708c:
    // 0x7e708c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7e708cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7e7090:
    // 0x7e7090: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e7090u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e7094:
    // 0x7e7094: 0x1203000a  beq         $s0, $v1, . + 4 + (0xA << 2)
label_7e7098:
    if (ctx->pc == 0x7E7098u) {
        ctx->pc = 0x7E7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7094u;
        // 0x7e7098: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E709Cu;
        goto label_7e709c;
    }
    ctx->pc = 0x7E7094u;
    {
        const bool branch_taken_0x7e7094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7094u;
        // 0x7e7098: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7094) {
            ctx->pc = 0x7E70C0u;
            goto label_7e70c0;
        }
    }
    ctx->pc = 0x7E709Cu;
label_7e709c:
    // 0x7e709c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e709cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e70a0:
    // 0x7e70a0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e70a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e70a4:
    // 0x7e70a4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e70a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e70a8:
    // 0x7e70a8: 0x0  nop
    ctx->pc = 0x7e70a8u;
    // NOP
label_7e70ac:
    // 0x7e70ac: 0x0  nop
    ctx->pc = 0x7e70acu;
    // NOP
label_7e70b0:
    // 0x7e70b0: 0x0  nop
    ctx->pc = 0x7e70b0u;
    // NOP
label_7e70b4:
    // 0x7e70b4: 0x1604fffa  bne         $s0, $a0, . + 4 + (-0x6 << 2)
label_7e70b8:
    if (ctx->pc == 0x7E70B8u) {
        ctx->pc = 0x7E70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E70B4u;
        // 0x7e70b8: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E70BCu;
        goto label_7e70bc;
    }
    ctx->pc = 0x7E70B4u;
    {
        const bool branch_taken_0x7e70b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x7E70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E70B4u;
        // 0x7e70b8: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e70b4) {
            ctx->pc = 0x7E70A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e70a0;
        }
    }
    ctx->pc = 0x7E70BCu;
label_7e70bc:
    // 0x7e70bc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e70bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e70c0:
    // 0x7e70c0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e70c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e70c4:
    // 0x7e70c4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x7e70c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_7e70c8:
    // 0x7e70c8: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x7e70c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7e70cc:
    // 0x7e70cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7e70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e70d0:
    // 0x7e70d0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x7e70d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e70d4:
    // 0x7e70d4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e70d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e70d8:
    // 0x7e70d8: 0x8ee50070  lw          $a1, 0x70($s7)
    ctx->pc = 0x7e70d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 112)));
label_7e70dc:
    // 0x7e70dc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e70e0:
    // 0x7e70e0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7e70e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_7e70e4:
    // 0x7e70e4: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x7e70e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
label_7e70e8:
    // 0x7e70e8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7e70e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e70ec:
    // 0x7e70ec: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x7e70ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
label_7e70f0:
    // 0x7e70f0: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x7e70f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_7e70f4:
    // 0x7e70f4: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x7e70f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_7e70f8:
    // 0x7e70f8: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x7e70f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_7e70fc:
    // 0x7e70fc: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x7e70fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_7e7100:
    // 0x7e7100: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x7e7100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_7e7104:
    // 0x7e7104: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x7e7104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_7e7108:
    // 0x7e7108: 0xaca4001c  sw          $a0, 0x1C($a1)
    ctx->pc = 0x7e7108u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 4));
label_7e710c:
    // 0x7e710c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7e710cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_7e7110:
    // 0x7e7110: 0xacbe0020  sw          $fp, 0x20($a1)
    ctx->pc = 0x7e7110u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 30));
label_7e7114:
    // 0x7e7114: 0xafc60004  sw          $a2, 0x4($fp)
    ctx->pc = 0x7e7114u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 6));
label_7e7118:
    // 0x7e7118: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x7e7118u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_7e711c:
    // 0x7e711c: 0xa4a30026  sh          $v1, 0x26($a1)
    ctx->pc = 0x7e711cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 38), (uint16_t)GPR_U32(ctx, 3));
label_7e7120:
    // 0x7e7120: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7e7120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7e7124:
    // 0x7e7124: 0x97a40012  lhu         $a0, 0x12($sp)
    ctx->pc = 0x7e7124u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
label_7e7128:
    // 0x7e7128: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x7e7128u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
label_7e712c:
    // 0x7e712c: 0xa4a40024  sh          $a0, 0x24($a1)
    ctx->pc = 0x7e712cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 36), (uint16_t)GPR_U32(ctx, 4));
label_7e7130:
    // 0x7e7130: 0xacb40018  sw          $s4, 0x18($a1)
    ctx->pc = 0x7e7130u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 20));
label_7e7134:
    // 0x7e7134: 0x8ee3006c  lw          $v1, 0x6C($s7)
    ctx->pc = 0x7e7134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 108)));
label_7e7138:
    // 0x7e7138: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e7138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e713c:
    // 0x7e713c: 0x10000381  b           . + 4 + (0x381 << 2)
label_7e7140:
    if (ctx->pc == 0x7E7140u) {
        ctx->pc = 0x7E7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E713Cu;
        // 0x7e7140: 0xaee3006c  sw          $v1, 0x6C($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7144u;
        goto label_7e7144;
    }
    ctx->pc = 0x7E713Cu;
    {
        const bool branch_taken_0x7e713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E713Cu;
        // 0x7e7140: 0xaee3006c  sw          $v1, 0x6C($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e713c) {
            ctx->pc = 0x7E7F44u;
            goto label_7e7f44;
        }
    }
    ctx->pc = 0x7E7144u;
label_7e7144:
    // 0x7e7144: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e7144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e7148:
    // 0x7e7148: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7e7148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7e714c:
    // 0x7e714c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e714cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e7150:
    // 0x7e7150: 0x12030378  beq         $s0, $v1, . + 4 + (0x378 << 2)
label_7e7154:
    if (ctx->pc == 0x7E7154u) {
        ctx->pc = 0x7E7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7150u;
        // 0x7e7154: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7158u;
        goto label_7e7158;
    }
    ctx->pc = 0x7E7150u;
    {
        const bool branch_taken_0x7e7150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7150u;
        // 0x7e7154: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7150) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7158u;
label_7e7158:
    // 0x7e7158: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e715c:
    // 0x7e715c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7e715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e7160:
    // 0x7e7160: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7e7160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7e7164:
    // 0x7e7164: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x7e7164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7168:
    // 0x7e7168: 0x0  nop
    ctx->pc = 0x7e7168u;
    // NOP
label_7e716c:
    // 0x7e716c: 0x1604fffa  bne         $s0, $a0, . + 4 + (-0x6 << 2)
label_7e7170:
    if (ctx->pc == 0x7E7170u) {
        ctx->pc = 0x7E7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E716Cu;
        // 0x7e7170: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7174u;
        goto label_7e7174;
    }
    ctx->pc = 0x7E716Cu;
    {
        const bool branch_taken_0x7e716c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x7E7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E716Cu;
        // 0x7e7170: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e716c) {
            ctx->pc = 0x7E7158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7158;
        }
    }
    ctx->pc = 0x7E7174u;
label_7e7174:
    // 0x7e7174: 0x10000370  b           . + 4 + (0x370 << 2)
label_7e7178:
    if (ctx->pc == 0x7E7178u) {
        ctx->pc = 0x7E7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7174u;
        // 0x7e7178: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E717Cu;
        goto label_7e717c;
    }
    ctx->pc = 0x7E7174u;
    {
        const bool branch_taken_0x7e7174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7174u;
        // 0x7e7178: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7174) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E717Cu;
label_7e717c:
    // 0x7e717c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7180:
    // 0x7e7180: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e7180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e7184:
    // 0x7e7184: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x7e7184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7e7188:
    // 0x7e7188: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e7188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e718c:
    // 0x7e718c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7190:
    // 0x7e7190: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e7190u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7194:
    // 0x7e7194: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7194u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7198:
    // 0x7e7198: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e7198u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e719c:
    // 0x7e719c: 0x968b0004  lhu         $t3, 0x4($s4)
    ctx->pc = 0x7e719cu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e71a0:
    // 0x7e71a0: 0x968c0006  lhu         $t4, 0x6($s4)
    ctx->pc = 0x7e71a0u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e71a4:
    // 0x7e71a4: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x7e71a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e71a8:
    // 0x7e71a8: 0xb2400  sll         $a0, $t3, 16
    ctx->pc = 0x7e71a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
label_7e71ac:
    // 0x7e71ac: 0xc2c00  sll         $a1, $t4, 16
    ctx->pc = 0x7e71acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_7e71b0:
    // 0x7e71b0: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e71b0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e71b4:
    // 0x7e71b4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7e71b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7e71b8:
    // 0x7e71b8: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e71b8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e71bc:
    // 0x7e71bc: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x7e71bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
label_7e71c0:
    // 0x7e71c0: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x7e71c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
label_7e71c4:
    // 0x7e71c4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x7e71c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_7e71c8:
    // 0x7e71c8: 0xa7ab001e  sh          $t3, 0x1E($sp)
    ctx->pc = 0x7e71c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 11));
label_7e71cc:
    // 0x7e71cc: 0xc1fa49a  jal         func_7E9268
label_7e71d0:
    if (ctx->pc == 0x7E71D0u) {
        ctx->pc = 0x7E71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E71CCu;
        // 0x7e71d0: 0xa7ac001c  sh          $t4, 0x1C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E71D4u;
        goto label_7e71d4;
    }
    ctx->pc = 0x7E71CCu;
    SET_GPR_U32(ctx, 31, 0x7E71D4u);
    ctx->pc = 0x7E71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E71CCu;
    // 0x7e71d0: 0xa7ac001c  sh          $t4, 0x1C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E71CCu, 0x7E71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E71D4u;
label_7e71d4:
    // 0x7e71d4: 0x10000358  b           . + 4 + (0x358 << 2)
label_7e71d8:
    if (ctx->pc == 0x7E71D8u) {
        ctx->pc = 0x7E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E71D4u;
        // 0x7e71d8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E71DCu;
        goto label_7e71dc;
    }
    ctx->pc = 0x7E71D4u;
    {
        const bool branch_taken_0x7e71d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E71D4u;
        // 0x7e71d8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e71d4) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E71DCu;
label_7e71dc:
    // 0x7e71dc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e71dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e71e0:
    // 0x7e71e0: 0x240a006b  addiu       $t2, $zero, 0x6B
    ctx->pc = 0x7e71e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_7e71e4:
    // 0x7e71e4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7e71e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e71e8:
    // 0x7e71e8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e71ec:
    // 0x7e71ec: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e71ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e71f0:
    // 0x7e71f0: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x7e71f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e71f4:
    // 0x7e71f4: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e71f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e71f8:
    // 0x7e71f8: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e71f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e71fc:
    // 0x7e71fc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e71fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7200:
    // 0x7e7200: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e7200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e7204:
    // 0x7e7204: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x7e7204u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
label_7e7208:
    // 0x7e7208: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e7208u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e720c:
    // 0x7e720c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e720cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7210:
    // 0x7e7210: 0x906b0002  lbu         $t3, 0x2($v1)
    ctx->pc = 0x7e7210u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e7214:
    // 0x7e7214: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7218:
    // 0x7e7218: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7218u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e721c:
    // 0x7e721c: 0xb1400  sll         $v0, $t3, 16
    ctx->pc = 0x7e721cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
label_7e7220:
    // 0x7e7220: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x7e7220u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e7224:
    // 0x7e7224: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7228:
    // 0x7e7228: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e7228u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e722c:
    // 0x7e722c: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x7e722cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_7e7230:
    // 0x7e7230: 0x906b0004  lbu         $t3, 0x4($v1)
    ctx->pc = 0x7e7230u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e7234:
    // 0x7e7234: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7238:
    // 0x7e7238: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e7238u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e723c:
    // 0x7e723c: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x7e723cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e7240:
    // 0x7e7240: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e7240u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e7244:
    // 0x7e7244: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x7e7244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_7e7248:
    // 0x7e7248: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x7e7248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
label_7e724c:
    // 0x7e724c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7e724cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7250:
    // 0x7e7250: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e7250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e7254:
    // 0x7e7254: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e7254u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e7258:
    // 0x7e7258: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e7258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e725c:
    // 0x7e725c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7260:
    // 0x7e7260: 0x15aa0003  bne         $t5, $t2, . + 4 + (0x3 << 2)
label_7e7264:
    if (ctx->pc == 0x7E7264u) {
        ctx->pc = 0x7E7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7260u;
        // 0x7e7264: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7268u;
        goto label_7e7268;
    }
    ctx->pc = 0x7E7260u;
    {
        const bool branch_taken_0x7e7260 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 10));
        ctx->pc = 0x7E7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7260u;
        // 0x7e7264: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7260) {
            ctx->pc = 0x7E7270u;
            goto label_7e7270;
        }
    }
    ctx->pc = 0x7E7268u;
label_7e7268:
    // 0x7e7268: 0x1000026a  b           . + 4 + (0x26A << 2)
label_7e726c:
    if (ctx->pc == 0x7E726Cu) {
        ctx->pc = 0x7E726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7268u;
        // 0x7e726c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7270u;
        goto label_7e7270;
    }
    ctx->pc = 0x7E7268u;
    {
        const bool branch_taken_0x7e7268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7268u;
        // 0x7e726c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7268) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E7270u;
label_7e7270:
    // 0x7e7270: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7e7270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7e7274:
    // 0x7e7274: 0x10000267  b           . + 4 + (0x267 << 2)
label_7e7278:
    if (ctx->pc == 0x7E7278u) {
        ctx->pc = 0x7E7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7274u;
        // 0x7e7278: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E727Cu;
        goto label_7e727c;
    }
    ctx->pc = 0x7E7274u;
    {
        const bool branch_taken_0x7e7274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7274u;
        // 0x7e7278: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7274) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E727Cu;
label_7e727c:
    // 0x7e727c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e727cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7280:
    // 0x7e7280: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7e7280u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7284:
    // 0x7e7284: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7288:
    // 0x7e7288: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7288u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e728c:
    // 0x7e728c: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x7e728cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e7290:
    // 0x7e7290: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e7290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7294:
    // 0x7e7294: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7298:
    // 0x7e7298: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e729c:
    // 0x7e729c: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e729cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e72a0:
    // 0x7e72a0: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x7e72a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
label_7e72a4:
    // 0x7e72a4: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e72a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e72a8:
    // 0x7e72a8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e72ac:
    // 0x7e72ac: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x7e72acu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e72b0:
    // 0x7e72b0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e72b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e72b4:
    // 0x7e72b4: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e72b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e72b8:
    // 0x7e72b8: 0xa1400  sll         $v0, $t2, 16
    ctx->pc = 0x7e72b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
label_7e72bc:
    // 0x7e72bc: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x7e72bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e72c0:
    // 0x7e72c0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e72c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e72c4:
    // 0x7e72c4: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e72c8:
    // 0x7e72c8: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x7e72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_7e72cc:
    // 0x7e72cc: 0x906a0004  lbu         $t2, 0x4($v1)
    ctx->pc = 0x7e72ccu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e72d0:
    // 0x7e72d0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e72d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e72d4:
    // 0x7e72d4: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e72d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e72d8:
    // 0x7e72d8: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x7e72d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e72dc:
    // 0x7e72dc: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e72dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e72e0:
    // 0x7e72e0: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x7e72e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_7e72e4:
    // 0x7e72e4: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x7e72e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_7e72e8:
    // 0x7e72e8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7e72e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e72ec:
    // 0x7e72ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e72f0:
    // 0x7e72f0: 0x8d86fffc  lw          $a2, -0x4($t4)
    ctx->pc = 0x7e72f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e72f4:
    // 0x7e72f4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e72f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e72f8:
    // 0x7e72f8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e72f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e72fc:
    // 0x7e72fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e72fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7300:
    // 0x7e7300: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7e7300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7e7304:
    // 0x7e7304: 0x100001f7  b           . + 4 + (0x1F7 << 2)
label_7e7308:
    if (ctx->pc == 0x7E7308u) {
        ctx->pc = 0x7E7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7304u;
        // 0x7e7308: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E730Cu;
        goto label_7e730c;
    }
    ctx->pc = 0x7E7304u;
    {
        const bool branch_taken_0x7e7304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7304u;
        // 0x7e7308: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7304) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E730Cu;
label_7e730c:
    // 0x7e730c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e730cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7310:
    // 0x7e7310: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7e7310u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7314:
    // 0x7e7314: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7318:
    // 0x7e7318: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7318u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e731c:
    // 0x7e731c: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x7e731cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e7320:
    // 0x7e7320: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e7320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7324:
    // 0x7e7324: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7328:
    // 0x7e7328: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e732c:
    // 0x7e732c: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e732cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e7330:
    // 0x7e7330: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x7e7330u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
label_7e7334:
    // 0x7e7334: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e7334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e7338:
    // 0x7e7338: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e733c:
    // 0x7e733c: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x7e733cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e7340:
    // 0x7e7340: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7344:
    // 0x7e7344: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7344u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7348:
    // 0x7e7348: 0xa1400  sll         $v0, $t2, 16
    ctx->pc = 0x7e7348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
label_7e734c:
    // 0x7e734c: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x7e734cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e7350:
    // 0x7e7350: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7354:
    // 0x7e7354: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e7354u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e7358:
    // 0x7e7358: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x7e7358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_7e735c:
    // 0x7e735c: 0x906a0004  lbu         $t2, 0x4($v1)
    ctx->pc = 0x7e735cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e7360:
    // 0x7e7360: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7e7360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7e7364:
    // 0x7e7364: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e7364u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e7368:
    // 0x7e7368: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x7e7368u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e736c:
    // 0x7e736c: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e736cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e7370:
    // 0x7e7370: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x7e7370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_7e7374:
    // 0x7e7374: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x7e7374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_7e7378:
    // 0x7e7378: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7e7378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e737c:
    // 0x7e737c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e737cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e7380:
    // 0x7e7380: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e7380u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e7384:
    // 0x7e7384: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e7384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e7388:
    // 0x7e7388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e7388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e738c:
    // 0x7e738c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7e738cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7e7390:
    // 0x7e7390: 0x10000220  b           . + 4 + (0x220 << 2)
label_7e7394:
    if (ctx->pc == 0x7E7394u) {
        ctx->pc = 0x7E7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7390u;
        // 0x7e7394: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7398u;
        goto label_7e7398;
    }
    ctx->pc = 0x7E7390u;
    {
        const bool branch_taken_0x7e7390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7390u;
        // 0x7e7394: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7390) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E7398u;
label_7e7398:
    // 0x7e7398: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e7398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e739c:
    // 0x7e739c: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e739cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e73a0:
    // 0x7e73a0: 0x8c837ff8  lw          $v1, 0x7FF8($a0)
    ctx->pc = 0x7e73a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_7e73a4:
    // 0x7e73a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7e73a8:
    if (ctx->pc == 0x7E73A8u) {
        ctx->pc = 0x7E73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E73A4u;
        // 0x7e73a8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E73ACu;
        goto label_7e73ac;
    }
    ctx->pc = 0x7E73A4u;
    {
        const bool branch_taken_0x7e73a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e73a4) {
            ctx->pc = 0x7E73A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E73A4u;
            // 0x7e73a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E73ACu;
            goto label_7e73ac;
        }
    }
    ctx->pc = 0x7E73ACu;
label_7e73ac:
    // 0x7e73ac: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x7e73acu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_7e73b0:
    // 0x7e73b0: 0x2810  mfhi        $a1
    ctx->pc = 0x7e73b0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_7e73b4:
    // 0x7e73b4: 0x100001cb  b           . + 4 + (0x1CB << 2)
label_7e73b8:
    if (ctx->pc == 0x7E73B8u) {
        ctx->pc = 0x7E73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E73B4u;
        // 0x7e73b8: 0xac857ff8  sw          $a1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E73BCu;
        goto label_7e73bc;
    }
    ctx->pc = 0x7E73B4u;
    {
        const bool branch_taken_0x7e73b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E73B4u;
        // 0x7e73b8: 0xac857ff8  sw          $a1, 0x7FF8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32760), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e73b4) {
            ctx->pc = 0x7E7AE4u;
            goto label_7e7ae4;
        }
    }
    ctx->pc = 0x7E73BCu;
label_7e73bc:
    // 0x7e73bc: 0x25a3ffa5  addiu       $v1, $t5, -0x5B
    ctx->pc = 0x7e73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967205));
label_7e73c0:
    // 0x7e73c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e73c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e73c4:
    // 0x7e73c4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x7e73c4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e73c8:
    // 0x7e73c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x7e73c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e73cc:
    // 0x7e73cc: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x7e73ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_7e73d0:
    // 0x7e73d0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_7e73d4:
    if (ctx->pc == 0x7E73D4u) {
        ctx->pc = 0x7E73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E73D0u;
        // 0x7e73d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E73D8u;
        goto label_7e73d8;
    }
    ctx->pc = 0x7E73D0u;
    {
        const bool branch_taken_0x7e73d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E73D0u;
        // 0x7e73d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e73d0) {
            ctx->pc = 0x7E74B8u;
            goto label_7e74b8;
        }
    }
    ctx->pc = 0x7E73D8u;
label_7e73d8:
    // 0x7e73d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7e73dc:
    // 0x7e73dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e73dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e73e0:
    // 0x7e73e0: 0x24421590  addiu       $v0, $v0, 0x1590
    ctx->pc = 0x7e73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
label_7e73e4:
    // 0x7e73e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e73e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e73e8:
    // 0x7e73e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e73e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e73ec:
    // 0x7e73ec: 0x800008  jr          $a0
label_7e73f0:
    if (ctx->pc == 0x7E73F0u) {
        ctx->pc = 0x7E73F4u;
        goto label_7e73f4;
    }
    ctx->pc = 0x7E73ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E73F4u: goto label_7e73f4;
            case 0x7E740Cu: goto label_7e740c;
            case 0x7E7424u: goto label_7e7424;
            case 0x7E7430u: goto label_7e7430;
            case 0x7E74B8u: goto label_7e74b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E73ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E73F4u;
label_7e73f4:
    // 0x7e73f4: 0x8d82fffc  lw          $v0, -0x4($t4)
    ctx->pc = 0x7e73f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e73f8:
    // 0x7e73f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7e73f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e73fc:
    // 0x7e73fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e73fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e7400:
    // 0x7e7400: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7e7400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_7e7404:
    // 0x7e7404: 0x1000002c  b           . + 4 + (0x2C << 2)
label_7e7408:
    if (ctx->pc == 0x7E7408u) {
        ctx->pc = 0x7E7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7404u;
        // 0x7e7408: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E740Cu;
        goto label_7e740c;
    }
    ctx->pc = 0x7E7404u;
    {
        const bool branch_taken_0x7e7404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7404u;
        // 0x7e7408: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7404) {
            ctx->pc = 0x7E74B8u;
            goto label_7e74b8;
        }
    }
    ctx->pc = 0x7E740Cu;
label_7e740c:
    // 0x7e740c: 0x8d82fffc  lw          $v0, -0x4($t4)
    ctx->pc = 0x7e740cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e7410:
    // 0x7e7410: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7e7410u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7414:
    // 0x7e7414: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e7414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e7418:
    // 0x7e7418: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e7418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e741c:
    // 0x7e741c: 0x10000026  b           . + 4 + (0x26 << 2)
label_7e7420:
    if (ctx->pc == 0x7E7420u) {
        ctx->pc = 0x7E7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E741Cu;
        // 0x7e7420: 0x1822821  addu        $a1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7424u;
        goto label_7e7424;
    }
    ctx->pc = 0x7E741Cu;
    {
        const bool branch_taken_0x7e741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E741Cu;
        // 0x7e7420: 0x1822821  addu        $a1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e741c) {
            ctx->pc = 0x7E74B8u;
            goto label_7e74b8;
        }
    }
    ctx->pc = 0x7E7424u;
label_7e7424:
    // 0x7e7424: 0x8d85fffc  lw          $a1, -0x4($t4)
    ctx->pc = 0x7e7424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e7428:
    // 0x7e7428: 0x10000023  b           . + 4 + (0x23 << 2)
label_7e742c:
    if (ctx->pc == 0x7E742Cu) {
        ctx->pc = 0x7E742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7428u;
        // 0x7e742c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7430u;
        goto label_7e7430;
    }
    ctx->pc = 0x7E7428u;
    {
        const bool branch_taken_0x7e7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7428u;
        // 0x7e742c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7428) {
            ctx->pc = 0x7E74B8u;
            goto label_7e74b8;
        }
    }
    ctx->pc = 0x7E7430u;
label_7e7430:
    // 0x7e7430: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e7430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7434:
    // 0x7e7434: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e7434u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7438:
    // 0x7e7438: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e7438u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e743c:
    // 0x7e743c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7440:
    // 0x7e7440: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7440u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7444:
    // 0x7e7444: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e7444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e7448:
    // 0x7e7448: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e7448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e744c:
    // 0x7e744c: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e744cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7450:
    // 0x7e7450: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7454:
    // 0x7e7454: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e7454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e7458:
    // 0x7e7458: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e7458u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e745c:
    // 0x7e745c: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e745cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e7460:
    // 0x7e7460: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7464:
    // 0x7e7464: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x7e7464u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e7468:
    // 0x7e7468: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e7468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e746c:
    // 0x7e746c: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e746cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7470:
    // 0x7e7470: 0xa1400  sll         $v0, $t2, 16
    ctx->pc = 0x7e7470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
label_7e7474:
    // 0x7e7474: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x7e7474u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e7478:
    // 0x7e7478: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e7478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e747c:
    // 0x7e747c: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e747cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e7480:
    // 0x7e7480: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x7e7480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_7e7484:
    // 0x7e7484: 0x906a0004  lbu         $t2, 0x4($v1)
    ctx->pc = 0x7e7484u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e7488:
    // 0x7e7488: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e7488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e748c:
    // 0x7e748c: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e748cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e7490:
    // 0x7e7490: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x7e7490u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e7494:
    // 0x7e7494: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e7494u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e7498:
    // 0x7e7498: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x7e7498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_7e749c:
    // 0x7e749c: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x7e749cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_7e74a0:
    // 0x7e74a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e74a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e74a4:
    // 0x7e74a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e74a8:
    // 0x7e74a8: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e74a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e74ac:
    // 0x7e74ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e74acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e74b0:
    // 0x7e74b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e74b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e74b4:
    // 0x7e74b4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7e74b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7e74b8:
    // 0x7e74b8: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x7e74b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7e74bc:
    // 0x7e74bc: 0x19200017  blez        $t1, . + 4 + (0x17 << 2)
label_7e74c0:
    if (ctx->pc == 0x7E74C0u) {
        ctx->pc = 0x7E74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E74BCu;
        // 0x7e74c0: 0x25aaff94  addiu       $t2, $t5, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E74C4u;
        goto label_7e74c4;
    }
    ctx->pc = 0x7E74BCu;
    {
        const bool branch_taken_0x7e74bc = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x7E74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E74BCu;
        // 0x7e74c0: 0x25aaff94  addiu       $t2, $t5, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e74bc) {
            ctx->pc = 0x7E751Cu;
            goto label_7e751c;
        }
    }
    ctx->pc = 0x7E74C4u;
label_7e74c4:
    // 0x7e74c4: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x7e74c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_7e74c8:
    // 0x7e74c8: 0x24a80004  addiu       $t0, $a1, 0x4
    ctx->pc = 0x7e74c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_7e74cc:
    // 0x7e74cc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7e74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7e74d0:
    // 0x7e74d0: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x7e74d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7e74d4:
    // 0x7e74d4: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7e74d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_7e74d8:
    // 0x7e74d8: 0x2446fffc  addiu       $a2, $v0, -0x4
    ctx->pc = 0x7e74d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e74dc:
    // 0x7e74dc: 0x0  nop
    ctx->pc = 0x7e74dcu;
    // NOP
label_7e74e0:
    // 0x7e74e0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7e74e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7e74e4:
    // 0x7e74e4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x7e74e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7e74e8:
    // 0x7e74e8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x7e74e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_7e74ec:
    // 0x7e74ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e74f0:
    if (ctx->pc == 0x7E74F0u) {
        ctx->pc = 0x7E74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E74ECu;
        // 0x7e74f0: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E74F4u;
        goto label_7e74f4;
    }
    ctx->pc = 0x7E74ECu;
    {
        const bool branch_taken_0x7e74ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e74ec) {
            ctx->pc = 0x7E74F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E74ECu;
            // 0x7e74f0: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7500u;
            goto label_7e7500;
        }
    }
    ctx->pc = 0x7E74F4u;
label_7e74f4:
    // 0x7e74f4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_7e74f8:
    if (ctx->pc == 0x7E74F8u) {
        ctx->pc = 0x7E74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E74F4u;
        // 0x7e74f8: 0x1e31018  mult        $v0, $t7, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E74FCu;
        goto label_7e74fc;
    }
    ctx->pc = 0x7E74F4u;
    {
        const bool branch_taken_0x7e74f4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7E74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E74F4u;
        // 0x7e74f8: 0x1e31018  mult        $v0, $t7, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e74f4) {
            ctx->pc = 0x7E7504u;
            goto label_7e7504;
        }
    }
    ctx->pc = 0x7E74FCu;
label_7e74fc:
    // 0x7e74fc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7e74fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e7500:
    // 0x7e7500: 0x1e31018  mult        $v0, $t7, $v1
    ctx->pc = 0x7e7500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e7504:
    // 0x7e7504: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7e7504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_7e7508:
    // 0x7e7508: 0x1e47818  mult        $t7, $t7, $a0
    ctx->pc = 0x7e7508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_7e750c:
    // 0x7e750c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7e750cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_7e7510:
    // 0x7e7510: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e7510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_7e7514:
    // 0x7e7514: 0x14e0fff2  bnez        $a3, . + 4 + (-0xE << 2)
label_7e7518:
    if (ctx->pc == 0x7E7518u) {
        ctx->pc = 0x7E7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7514u;
        // 0x7e7518: 0x4e7021  addu        $t6, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E751Cu;
        goto label_7e751c;
    }
    ctx->pc = 0x7E7514u;
    {
        const bool branch_taken_0x7e7514 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7514u;
        // 0x7e7518: 0x4e7021  addu        $t6, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7514) {
            ctx->pc = 0x7E74E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e74e0;
        }
    }
    ctx->pc = 0x7E751Cu;
label_7e751c:
    // 0x7e751c: 0x314200ff  andi        $v0, $t2, 0xFF
    ctx->pc = 0x7e751cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_7e7520:
    // 0x7e7520: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7e7520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_7e7524:
    // 0x7e7524: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7e7528:
    if (ctx->pc == 0x7E7528u) {
        ctx->pc = 0x7E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7524u;
        // 0x7e7528: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E752Cu;
        goto label_7e752c;
    }
    ctx->pc = 0x7E7524u;
    {
        const bool branch_taken_0x7e7524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7524u;
        // 0x7e7528: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7524) {
            ctx->pc = 0x7E754Cu;
            goto label_7e754c;
        }
    }
    ctx->pc = 0x7E752Cu;
label_7e752c:
    // 0x7e752c: 0x12b1821  addu        $v1, $t1, $t3
    ctx->pc = 0x7e752cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
label_7e7530:
    // 0x7e7530: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x7e7530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_7e7534:
    // 0x7e7534: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e7534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e7538:
    // 0x7e7538: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e7538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e753c:
    // 0x7e753c: 0x1831823  subu        $v1, $t4, $v1
    ctx->pc = 0x7e753cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
label_7e7540:
    // 0x7e7540: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7e7540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7e7544:
    // 0x7e7544: 0x10000009  b           . + 4 + (0x9 << 2)
label_7e7548:
    if (ctx->pc == 0x7E7548u) {
        ctx->pc = 0x7E7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7544u;
        // 0x7e7548: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E754Cu;
        goto label_7e754c;
    }
    ctx->pc = 0x7E7544u;
    {
        const bool branch_taken_0x7e7544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7544u;
        // 0x7e7548: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7544) {
            ctx->pc = 0x7E756Cu;
            goto label_7e756c;
        }
    }
    ctx->pc = 0x7E754Cu;
label_7e754c:
    // 0x7e754c: 0x1c91021  addu        $v0, $t6, $t1
    ctx->pc = 0x7e754cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
label_7e7550:
    // 0x7e7550: 0x12b2021  addu        $a0, $t1, $t3
    ctx->pc = 0x7e7550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
label_7e7554:
    // 0x7e7554: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e7554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e7558:
    // 0x7e7558: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7e7558u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e755c:
    // 0x7e755c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e755cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e7560:
    // 0x7e7560: 0x1842023  subu        $a0, $t4, $a0
    ctx->pc = 0x7e7560u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
label_7e7564:
    // 0x7e7564: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7e7564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e7568:
    // 0x7e7568: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7e7568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_7e756c:
    // 0x7e756c: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x7e756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_7e7570:
    // 0x7e7570: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7574:
    // 0x7e7574: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x7e7574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_7e7578:
    // 0x7e7578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e7578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e757c:
    // 0x7e757c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7e757cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7580:
    // 0x7e7580: 0x1000026c  b           . + 4 + (0x26C << 2)
label_7e7584:
    if (ctx->pc == 0x7E7584u) {
        ctx->pc = 0x7E7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7580u;
        // 0x7e7584: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7588u;
        goto label_7e7588;
    }
    ctx->pc = 0x7E7580u;
    {
        const bool branch_taken_0x7e7580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7580u;
        // 0x7e7584: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7580) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7588u;
label_7e7588:
    // 0x7e7588: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e7588u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e758c:
    // 0x7e758c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e758cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7590:
    // 0x7e7590: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x7e7590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7594:
    // 0x7e7594: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x7e7594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_7e7598:
    // 0x7e7598: 0x11a2001b  beq         $t5, $v0, . + 4 + (0x1B << 2)
label_7e759c:
    if (ctx->pc == 0x7E759Cu) {
        ctx->pc = 0x7E759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7598u;
        // 0x7e759c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75A0u;
        goto label_7e75a0;
    }
    ctx->pc = 0x7E7598u;
    {
        const bool branch_taken_0x7e7598 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7598u;
        // 0x7e759c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7598) {
            ctx->pc = 0x7E7608u;
            goto label_7e7608;
        }
    }
    ctx->pc = 0x7E75A0u;
label_7e75a0:
    // 0x7e75a0: 0x29a20061  slti        $v0, $t5, 0x61
    ctx->pc = 0x7e75a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)97) ? 1 : 0);
label_7e75a4:
    // 0x7e75a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7e75a8:
    if (ctx->pc == 0x7E75A8u) {
        ctx->pc = 0x7E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75A4u;
        // 0x7e75a8: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75ACu;
        goto label_7e75ac;
    }
    ctx->pc = 0x7E75A4u;
    {
        const bool branch_taken_0x7e75a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75A4u;
        // 0x7e75a8: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e75a4) {
            ctx->pc = 0x7E75C4u;
            goto label_7e75c4;
        }
    }
    ctx->pc = 0x7E75ACu;
label_7e75ac:
    // 0x7e75ac: 0x11a2000e  beq         $t5, $v0, . + 4 + (0xE << 2)
label_7e75b0:
    if (ctx->pc == 0x7E75B0u) {
        ctx->pc = 0x7E75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75ACu;
        // 0x7e75b0: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75B4u;
        goto label_7e75b4;
    }
    ctx->pc = 0x7E75ACu;
    {
        const bool branch_taken_0x7e75ac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75ACu;
        // 0x7e75b0: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e75ac) {
            ctx->pc = 0x7E75E8u;
            goto label_7e75e8;
        }
    }
    ctx->pc = 0x7E75B4u;
label_7e75b4:
    // 0x7e75b4: 0x51a20012  beql        $t5, $v0, . + 4 + (0x12 << 2)
label_7e75b8:
    if (ctx->pc == 0x7E75B8u) {
        ctx->pc = 0x7E75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75B4u;
        // 0x7e75b8: 0x8d89fffc  lw          $t1, -0x4($t4) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75BCu;
        goto label_7e75bc;
    }
    ctx->pc = 0x7E75B4u;
    {
        const bool branch_taken_0x7e75b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e75b4) {
            ctx->pc = 0x7E75B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E75B4u;
            // 0x7e75b8: 0x8d89fffc  lw          $t1, -0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7600u;
            goto label_7e7600;
        }
    }
    ctx->pc = 0x7E75BCu;
label_7e75bc:
    // 0x7e75bc: 0x10000034  b           . + 4 + (0x34 << 2)
label_7e75c0:
    if (ctx->pc == 0x7E75C0u) {
        ctx->pc = 0x7E75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75BCu;
        // 0x7e75c0: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75C4u;
        goto label_7e75c4;
    }
    ctx->pc = 0x7E75BCu;
    {
        const bool branch_taken_0x7e75bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75BCu;
        // 0x7e75c0: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e75bc) {
            ctx->pc = 0x7E7690u;
            goto label_7e7690;
        }
    }
    ctx->pc = 0x7E75C4u;
label_7e75c4:
    // 0x7e75c4: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x7e75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
label_7e75c8:
    // 0x7e75c8: 0x55a20031  bnel        $t5, $v0, . + 4 + (0x31 << 2)
label_7e75cc:
    if (ctx->pc == 0x7E75CCu) {
        ctx->pc = 0x7E75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75C8u;
        // 0x7e75cc: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75D0u;
        goto label_7e75d0;
    }
    ctx->pc = 0x7E75C8u;
    {
        const bool branch_taken_0x7e75c8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e75c8) {
            ctx->pc = 0x7E75CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E75C8u;
            // 0x7e75cc: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7690u;
            goto label_7e7690;
        }
    }
    ctx->pc = 0x7E75D0u;
label_7e75d0:
    // 0x7e75d0: 0x8d82fffc  lw          $v0, -0x4($t4)
    ctx->pc = 0x7e75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e75d4:
    // 0x7e75d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x7e75d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e75d8:
    // 0x7e75d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e75d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e75dc:
    // 0x7e75dc: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7e75dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_7e75e0:
    // 0x7e75e0: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7e75e4:
    if (ctx->pc == 0x7E75E4u) {
        ctx->pc = 0x7E75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75E0u;
        // 0x7e75e4: 0x8c49fffc  lw          $t1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E75E8u;
        goto label_7e75e8;
    }
    ctx->pc = 0x7E75E0u;
    {
        const bool branch_taken_0x7e75e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75E0u;
        // 0x7e75e4: 0x8c49fffc  lw          $t1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e75e0) {
            ctx->pc = 0x7E768Cu;
            goto label_7e768c;
        }
    }
    ctx->pc = 0x7E75E8u;
label_7e75e8:
    // 0x7e75e8: 0x8d82fffc  lw          $v0, -0x4($t4)
    ctx->pc = 0x7e75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e75ec:
    // 0x7e75ec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x7e75ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e75f0:
    // 0x7e75f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e75f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e75f4:
    // 0x7e75f4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e75f8:
    // 0x7e75f8: 0x10000024  b           . + 4 + (0x24 << 2)
label_7e75fc:
    if (ctx->pc == 0x7E75FCu) {
        ctx->pc = 0x7E75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75F8u;
        // 0x7e75fc: 0x1824821  addu        $t1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7600u;
        goto label_7e7600;
    }
    ctx->pc = 0x7E75F8u;
    {
        const bool branch_taken_0x7e75f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E75F8u;
        // 0x7e75fc: 0x1824821  addu        $t1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e75f8) {
            ctx->pc = 0x7E768Cu;
            goto label_7e768c;
        }
    }
    ctx->pc = 0x7E7600u;
label_7e7600:
    // 0x7e7600: 0x10000022  b           . + 4 + (0x22 << 2)
label_7e7604:
    if (ctx->pc == 0x7E7604u) {
        ctx->pc = 0x7E7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7600u;
        // 0x7e7604: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7608u;
        goto label_7e7608;
    }
    ctx->pc = 0x7E7600u;
    {
        const bool branch_taken_0x7e7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7600u;
        // 0x7e7604: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7600) {
            ctx->pc = 0x7E768Cu;
            goto label_7e768c;
        }
    }
    ctx->pc = 0x7E7608u;
label_7e7608:
    // 0x7e7608: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e7608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e760c:
    // 0x7e760c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e760cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7610:
    // 0x7e7610: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7614:
    // 0x7e7614: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7614u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7618:
    // 0x7e7618: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e7618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e761c:
    // 0x7e761c: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7620:
    // 0x7e7620: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7624:
    // 0x7e7624: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7628:
    // 0x7e7628: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e7628u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e762c:
    // 0x7e762c: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e762cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e7630:
    // 0x7e7630: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e7630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e7634:
    // 0x7e7634: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7638:
    // 0x7e7638: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x7e7638u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e763c:
    // 0x7e763c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e763cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7640:
    // 0x7e7640: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7640u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7644:
    // 0x7e7644: 0xa1400  sll         $v0, $t2, 16
    ctx->pc = 0x7e7644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
label_7e7648:
    // 0x7e7648: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x7e7648u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e764c:
    // 0x7e764c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e764cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7650:
    // 0x7e7650: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e7650u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e7654:
    // 0x7e7654: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x7e7654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_7e7658:
    // 0x7e7658: 0x906a0004  lbu         $t2, 0x4($v1)
    ctx->pc = 0x7e7658u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e765c:
    // 0x7e765c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e765cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7660:
    // 0x7e7660: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e7660u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e7664:
    // 0x7e7664: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x7e7664u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e7668:
    // 0x7e7668: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e7668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e766c:
    // 0x7e766c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x7e766cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_7e7670:
    // 0x7e7670: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x7e7670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_7e7674:
    // 0x7e7674: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e7674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7678:
    // 0x7e7678: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e7678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e767c:
    // 0x7e767c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e767cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e7680:
    // 0x7e7680: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e7684:
    // 0x7e7684: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e7684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7688:
    // 0x7e7688: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x7e7688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7e768c:
    // 0x7e768c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x7e768cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_7e7690:
    // 0x7e7690: 0xe5827  nor         $t3, $zero, $t6
    ctx->pc = 0x7e7690u;
    SET_GPR_U64(ctx, 11, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
label_7e7694:
    // 0x7e7694: 0x18800015  blez        $a0, . + 4 + (0x15 << 2)
label_7e7698:
    if (ctx->pc == 0x7E7698u) {
        ctx->pc = 0x7E7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7694u;
        // 0x7e7698: 0x25ca0001  addiu       $t2, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E769Cu;
        goto label_7e769c;
    }
    ctx->pc = 0x7E7694u;
    {
        const bool branch_taken_0x7e7694 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7E7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7694u;
        // 0x7e7698: 0x25ca0001  addiu       $t2, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7694) {
            ctx->pc = 0x7E76ECu;
            goto label_7e76ec;
        }
    }
    ctx->pc = 0x7E769Cu;
label_7e769c:
    // 0x7e769c: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x7e769cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_7e76a0:
    // 0x7e76a0: 0x25280004  addiu       $t0, $t1, 0x4
    ctx->pc = 0x7e76a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
label_7e76a4:
    // 0x7e76a4: 0x1821023  subu        $v0, $t4, $v0
    ctx->pc = 0x7e76a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_7e76a8:
    // 0x7e76a8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7e76a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e76ac:
    // 0x7e76ac: 0x2446fffc  addiu       $a2, $v0, -0x4
    ctx->pc = 0x7e76acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e76b0:
    // 0x7e76b0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7e76b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7e76b4:
    // 0x7e76b4: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x7e76b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7e76b8:
    // 0x7e76b8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x7e76b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_7e76bc:
    // 0x7e76bc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e76c0:
    if (ctx->pc == 0x7E76C0u) {
        ctx->pc = 0x7E76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E76BCu;
        // 0x7e76c0: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E76C4u;
        goto label_7e76c4;
    }
    ctx->pc = 0x7E76BCu;
    {
        const bool branch_taken_0x7e76bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e76bc) {
            ctx->pc = 0x7E76C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E76BCu;
            // 0x7e76c0: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E76D0u;
            goto label_7e76d0;
        }
    }
    ctx->pc = 0x7E76C4u;
label_7e76c4:
    // 0x7e76c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_7e76c8:
    if (ctx->pc == 0x7E76C8u) {
        ctx->pc = 0x7E76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E76C4u;
        // 0x7e76c8: 0x1e31018  mult        $v0, $t7, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E76CCu;
        goto label_7e76cc;
    }
    ctx->pc = 0x7E76C4u;
    {
        const bool branch_taken_0x7e76c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7E76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E76C4u;
        // 0x7e76c8: 0x1e31018  mult        $v0, $t7, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e76c4) {
            ctx->pc = 0x7E76D4u;
            goto label_7e76d4;
        }
    }
    ctx->pc = 0x7E76CCu;
label_7e76cc:
    // 0x7e76cc: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x7e76ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_7e76d0:
    // 0x7e76d0: 0x1e31018  mult        $v0, $t7, $v1
    ctx->pc = 0x7e76d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e76d4:
    // 0x7e76d4: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7e76d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_7e76d8:
    // 0x7e76d8: 0x1e57818  mult        $t7, $t7, $a1
    ctx->pc = 0x7e76d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_7e76dc:
    // 0x7e76dc: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7e76dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_7e76e0:
    // 0x7e76e0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e76e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_7e76e4:
    // 0x7e76e4: 0x14e0fff2  bnez        $a3, . + 4 + (-0xE << 2)
label_7e76e8:
    if (ctx->pc == 0x7E76E8u) {
        ctx->pc = 0x7E76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E76E4u;
        // 0x7e76e8: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E76ECu;
        goto label_7e76ec;
    }
    ctx->pc = 0x7E76E4u;
    {
        const bool branch_taken_0x7e76e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E76E4u;
        // 0x7e76e8: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e76e4) {
            ctx->pc = 0x7E76B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e76b0;
        }
    }
    ctx->pc = 0x7E76ECu;
label_7e76ec:
    // 0x7e76ec: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x7e76ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_7e76f0:
    // 0x7e76f0: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x7e76f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_7e76f4:
    // 0x7e76f4: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7e76f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_7e76f8:
    // 0x7e76f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e76f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e76fc:
    // 0x7e76fc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7e76fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7700:
    // 0x7e7700: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x7e7700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_7e7704:
    // 0x7e7704: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x7e7704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_7e7708:
    // 0x7e7708: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x7e7708u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_7e770c:
    // 0x7e770c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7e770cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e7710:
    // 0x7e7710: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7714:
    // 0x7e7714: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7e7714u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e7718:
    // 0x7e7718: 0x10000206  b           . + 4 + (0x206 << 2)
label_7e771c:
    if (ctx->pc == 0x7E771Cu) {
        ctx->pc = 0x7E771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7718u;
        // 0x7e771c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7720u;
        goto label_7e7720;
    }
    ctx->pc = 0x7E7718u;
    {
        const bool branch_taken_0x7e7718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7718u;
        // 0x7e771c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7718) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7720u;
label_7e7720:
    // 0x7e7720: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e7720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7724:
    // 0x7e7724: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e7724u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7728:
    // 0x7e7728: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e772c:
    // 0x7e772c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e772cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7730:
    // 0x7e7730: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e7730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e7734:
    // 0x7e7734: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e7734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7738:
    // 0x7e7738: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e773c:
    // 0x7e773c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e773cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7740:
    // 0x7e7740: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e7740u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e7744:
    // 0x7e7744: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7748:
    // 0x7e7748: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x7e7748u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e774c:
    // 0x7e774c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e774cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7750:
    // 0x7e7750: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7750u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7754:
    // 0x7e7754: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7e7754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7e7758:
    // 0x7e7758: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7e7758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e775c:
    // 0x7e775c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7e775cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_7e7760:
    // 0x7e7760: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e7760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7e7764:
    // 0x7e7764: 0xa21825  or          $v1, $a1, $v0
    ctx->pc = 0x7e7764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7768:
    // 0x7e7768: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
label_7e776c:
    if (ctx->pc == 0x7E776Cu) {
        ctx->pc = 0x7E776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7768u;
        // 0x7e776c: 0xae670000  sw          $a3, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7770u;
        goto label_7e7770;
    }
    ctx->pc = 0x7E7768u;
    {
        const bool branch_taken_0x7e7768 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7E776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7768u;
        // 0x7e776c: 0xae670000  sw          $a3, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7768) {
            ctx->pc = 0x7E779Cu;
            goto label_7e779c;
        }
    }
    ctx->pc = 0x7E7770u;
label_7e7770:
    // 0x7e7770: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x7e7770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_7e7774:
    // 0x7e7774: 0x25848000  addiu       $a0, $t4, -0x8000
    ctx->pc = 0x7e7774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e7778:
    // 0x7e7778: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7e7778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7e777c:
    // 0x7e777c: 0x0  nop
    ctx->pc = 0x7e777cu;
    // NOP
label_7e7780:
    // 0x7e7780: 0x8c827ffc  lw          $v0, 0x7FFC($a0)
    ctx->pc = 0x7e7780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_7e7784:
    // 0x7e7784: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e7784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7e7788:
    // 0x7e7788: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x7e7788u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_7e778c:
    // 0x7e778c: 0x0  nop
    ctx->pc = 0x7e778cu;
    // NOP
label_7e7790:
    // 0x7e7790: 0x0  nop
    ctx->pc = 0x7e7790u;
    // NOP
label_7e7794:
    // 0x7e7794: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
label_7e7798:
    if (ctx->pc == 0x7E7798u) {
        ctx->pc = 0x7E7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7794u;
        // 0x7e7798: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E779Cu;
        goto label_7e779c;
    }
    ctx->pc = 0x7E7794u;
    {
        const bool branch_taken_0x7e7794 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7794u;
        // 0x7e7798: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7794) {
            ctx->pc = 0x7E7780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7780;
        }
    }
    ctx->pc = 0x7E779Cu;
label_7e779c:
    // 0x7e779c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e77a0:
    // 0x7e77a0: 0x1000003a  b           . + 4 + (0x3A << 2)
label_7e77a4:
    if (ctx->pc == 0x7E77A4u) {
        ctx->pc = 0x7E77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E77A0u;
        // 0x7e77a4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E77A8u;
        goto label_7e77a8;
    }
    ctx->pc = 0x7E77A0u;
    {
        const bool branch_taken_0x7e77a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E77A0u;
        // 0x7e77a4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e77a0) {
            ctx->pc = 0x7E788Cu;
            goto label_7e788c;
        }
    }
    ctx->pc = 0x7E77A8u;
label_7e77a8:
    // 0x7e77a8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x7e77a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e77ac:
    // 0x7e77ac: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x7e77acu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7e77b0:
    // 0x7e77b0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7e77b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7e77b4:
    // 0x7e77b4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e77b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e77b8:
    // 0x7e77b8: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x7e77b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_7e77bc:
    // 0x7e77bc: 0x24870003  addiu       $a3, $a0, 0x3
    ctx->pc = 0x7e77bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
label_7e77c0:
    // 0x7e77c0: 0x24880004  addiu       $t0, $a0, 0x4
    ctx->pc = 0x7e77c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_7e77c4:
    // 0x7e77c4: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x7e77c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_7e77c8:
    // 0x7e77c8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x7e77c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_7e77cc:
    // 0x7e77cc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e77ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e77d0:
    // 0x7e77d0: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x7e77d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_7e77d4:
    // 0x7e77d4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7e77d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_7e77d8:
    // 0x7e77d8: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e77d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e77dc:
    // 0x7e77dc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7e77dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7e77e0:
    // 0x7e77e0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x7e77e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_7e77e4:
    // 0x7e77e4: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x7e77e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
label_7e77e8:
    // 0x7e77e8: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e77e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e77ec:
    // 0x7e77ec: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x7e77ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_7e77f0:
    // 0x7e77f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e77f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e77f4:
    // 0x7e77f4: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x7e77f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_7e77f8:
    // 0x7e77f8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7e77f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7e77fc:
    // 0x7e77fc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7e77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7e7800:
    // 0x7e7800: 0x100001cc  b           . + 4 + (0x1CC << 2)
label_7e7804:
    if (ctx->pc == 0x7E7804u) {
        ctx->pc = 0x7E7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7800u;
        // 0x7e7804: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7808u;
        goto label_7e7808;
    }
    ctx->pc = 0x7E7800u;
    {
        const bool branch_taken_0x7e7800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7800u;
        // 0x7e7804: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7800) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7808u;
label_7e7808:
    // 0x7e7808: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e7808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e780c:
    // 0x7e780c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e780cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7810:
    // 0x7e7810: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7814:
    // 0x7e7814: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7814u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7818:
    // 0x7e7818: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e7818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e781c:
    // 0x7e781c: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e781cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7820:
    // 0x7e7820: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7824:
    // 0x7e7824: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7824u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7828:
    // 0x7e7828: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e7828u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e782c:
    // 0x7e782c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e782cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7830:
    // 0x7e7830: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x7e7830u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e7834:
    // 0x7e7834: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e7834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7838:
    // 0x7e7838: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7838u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e783c:
    // 0x7e783c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7e783cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7e7840:
    // 0x7e7840: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7e7840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e7844:
    // 0x7e7844: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7e7844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_7e7848:
    // 0x7e7848: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e7848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7e784c:
    // 0x7e784c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e784cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7850:
    // 0x7e7850: 0x18a0000c  blez        $a1, . + 4 + (0xC << 2)
label_7e7854:
    if (ctx->pc == 0x7E7854u) {
        ctx->pc = 0x7E7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7850u;
        // 0x7e7854: 0xae670000  sw          $a3, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7858u;
        goto label_7e7858;
    }
    ctx->pc = 0x7E7850u;
    {
        const bool branch_taken_0x7e7850 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7E7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7850u;
        // 0x7e7854: 0xae670000  sw          $a3, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7850) {
            ctx->pc = 0x7E7884u;
            goto label_7e7884;
        }
    }
    ctx->pc = 0x7E7858u;
label_7e7858:
    // 0x7e7858: 0x180182d  daddu       $v1, $t4, $zero
    ctx->pc = 0x7e7858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_7e785c:
    // 0x7e785c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7e785cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e7860:
    // 0x7e7860: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x7e7860u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7864:
    // 0x7e7864: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7e7864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e7868:
    // 0x7e7868: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e7868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7e786c:
    // 0x7e786c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e786cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7e7870:
    // 0x7e7870: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x7e7870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_7e7874:
    // 0x7e7874: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7e7874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7e7878:
    // 0x7e7878: 0x0  nop
    ctx->pc = 0x7e7878u;
    // NOP
label_7e787c:
    // 0x7e787c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
label_7e7880:
    if (ctx->pc == 0x7E7880u) {
        ctx->pc = 0x7E7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E787Cu;
        // 0x7e7880: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7884u;
        goto label_7e7884;
    }
    ctx->pc = 0x7E787Cu;
    {
        const bool branch_taken_0x7e787c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E787Cu;
        // 0x7e7880: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e787c) {
            ctx->pc = 0x7E7868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7868;
        }
    }
    ctx->pc = 0x7E7884u;
label_7e7884:
    // 0x7e7884: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7888:
    // 0x7e7888: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7e7888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e788c:
    // 0x7e788c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e7890:
    // 0x7e7890: 0x100001a8  b           . + 4 + (0x1A8 << 2)
label_7e7894:
    if (ctx->pc == 0x7E7894u) {
        ctx->pc = 0x7E7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7890u;
        // 0x7e7894: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7898u;
        goto label_7e7898;
    }
    ctx->pc = 0x7E7890u;
    {
        const bool branch_taken_0x7e7890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7890u;
        // 0x7e7894: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7890) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7898u;
label_7e7898:
    // 0x7e7898: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7e7898u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e789c:
    // 0x7e789c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7e789cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e78a0:
    // 0x7e78a0: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x7e78a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
label_7e78a4:
    // 0x7e78a4: 0x11a20012  beq         $t5, $v0, . + 4 + (0x12 << 2)
label_7e78a8:
    if (ctx->pc == 0x7E78A8u) {
        ctx->pc = 0x7E78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78A4u;
        // 0x7e78a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78ACu;
        goto label_7e78ac;
    }
    ctx->pc = 0x7E78A4u;
    {
        const bool branch_taken_0x7e78a4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78A4u;
        // 0x7e78a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78a4) {
            ctx->pc = 0x7E78F0u;
            goto label_7e78f0;
        }
    }
    ctx->pc = 0x7E78ACu;
label_7e78ac:
    // 0x7e78ac: 0x29a20068  slti        $v0, $t5, 0x68
    ctx->pc = 0x7e78acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)104) ? 1 : 0);
label_7e78b0:
    // 0x7e78b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7e78b4:
    if (ctx->pc == 0x7E78B4u) {
        ctx->pc = 0x7E78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78B0u;
        // 0x7e78b4: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78B8u;
        goto label_7e78b8;
    }
    ctx->pc = 0x7E78B0u;
    {
        const bool branch_taken_0x7e78b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78B0u;
        // 0x7e78b4: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78b0) {
            ctx->pc = 0x7E78C8u;
            goto label_7e78c8;
        }
    }
    ctx->pc = 0x7E78B8u;
label_7e78b8:
    // 0x7e78b8: 0x51a20008  beql        $t5, $v0, . + 4 + (0x8 << 2)
label_7e78bc:
    if (ctx->pc == 0x7E78BCu) {
        ctx->pc = 0x7E78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78B8u;
        // 0x7e78bc: 0x8d82fffc  lw          $v0, -0x4($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78C0u;
        goto label_7e78c0;
    }
    ctx->pc = 0x7E78B8u;
    {
        const bool branch_taken_0x7e78b8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e78b8) {
            ctx->pc = 0x7E78BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E78B8u;
            // 0x7e78bc: 0x8d82fffc  lw          $v0, -0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E78DCu;
            goto label_7e78dc;
        }
    }
    ctx->pc = 0x7E78C0u;
label_7e78c0:
    // 0x7e78c0: 0x1000002f  b           . + 4 + (0x2F << 2)
label_7e78c4:
    if (ctx->pc == 0x7E78C4u) {
        ctx->pc = 0x7E78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78C0u;
        // 0x7e78c4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78C8u;
        goto label_7e78c8;
    }
    ctx->pc = 0x7E78C0u;
    {
        const bool branch_taken_0x7e78c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78C0u;
        // 0x7e78c4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78c0) {
            ctx->pc = 0x7E7980u;
            goto label_7e7980;
        }
    }
    ctx->pc = 0x7E78C8u;
label_7e78c8:
    // 0x7e78c8: 0x24020068  addiu       $v0, $zero, 0x68
    ctx->pc = 0x7e78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_7e78cc:
    // 0x7e78cc: 0x51a2000b  beql        $t5, $v0, . + 4 + (0xB << 2)
label_7e78d0:
    if (ctx->pc == 0x7E78D0u) {
        ctx->pc = 0x7E78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78CCu;
        // 0x7e78d0: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78D4u;
        goto label_7e78d4;
    }
    ctx->pc = 0x7E78CCu;
    {
        const bool branch_taken_0x7e78cc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e78cc) {
            ctx->pc = 0x7E78D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E78CCu;
            // 0x7e78d0: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E78FCu;
            goto label_7e78fc;
        }
    }
    ctx->pc = 0x7E78D4u;
label_7e78d4:
    // 0x7e78d4: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7e78d8:
    if (ctx->pc == 0x7E78D8u) {
        ctx->pc = 0x7E78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78D4u;
        // 0x7e78d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78DCu;
        goto label_7e78dc;
    }
    ctx->pc = 0x7E78D4u;
    {
        const bool branch_taken_0x7e78d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78D4u;
        // 0x7e78d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78d4) {
            ctx->pc = 0x7E7980u;
            goto label_7e7980;
        }
    }
    ctx->pc = 0x7E78DCu;
label_7e78dc:
    // 0x7e78dc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x7e78dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e78e0:
    // 0x7e78e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e78e4:
    // 0x7e78e4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e78e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e78e8:
    // 0x7e78e8: 0x10000024  b           . + 4 + (0x24 << 2)
label_7e78ec:
    if (ctx->pc == 0x7E78ECu) {
        ctx->pc = 0x7E78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78E8u;
        // 0x7e78ec: 0x1821821  addu        $v1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78F0u;
        goto label_7e78f0;
    }
    ctx->pc = 0x7E78E8u;
    {
        const bool branch_taken_0x7e78e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78E8u;
        // 0x7e78ec: 0x1821821  addu        $v1, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78e8) {
            ctx->pc = 0x7E797Cu;
            goto label_7e797c;
        }
    }
    ctx->pc = 0x7E78F0u;
label_7e78f0:
    // 0x7e78f0: 0x8d83fffc  lw          $v1, -0x4($t4)
    ctx->pc = 0x7e78f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e78f4:
    // 0x7e78f4: 0x10000021  b           . + 4 + (0x21 << 2)
label_7e78f8:
    if (ctx->pc == 0x7E78F8u) {
        ctx->pc = 0x7E78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78F4u;
        // 0x7e78f8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E78FCu;
        goto label_7e78fc;
    }
    ctx->pc = 0x7E78F4u;
    {
        const bool branch_taken_0x7e78f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E78F4u;
        // 0x7e78f8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e78f4) {
            ctx->pc = 0x7E797Cu;
            goto label_7e797c;
        }
    }
    ctx->pc = 0x7E78FCu;
label_7e78fc:
    // 0x7e78fc: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7e78fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7900:
    // 0x7e7900: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7904:
    // 0x7e7904: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7904u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7908:
    // 0x7e7908: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x7e7908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e790c:
    // 0x7e790c: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x7e790cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7910:
    // 0x7e7910: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7914:
    // 0x7e7914: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7918:
    // 0x7e7918: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x7e7918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e791c:
    // 0x7e791c: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7e791cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_7e7920:
    // 0x7e7920: 0x24690006  addiu       $t1, $v1, 0x6
    ctx->pc = 0x7e7920u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e7924:
    // 0x7e7924: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7928:
    // 0x7e7928: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x7e7928u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e792c:
    // 0x7e792c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e792cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7930:
    // 0x7e7930: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7930u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7934:
    // 0x7e7934: 0xa1400  sll         $v0, $t2, 16
    ctx->pc = 0x7e7934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
label_7e7938:
    // 0x7e7938: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x7e7938u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e793c:
    // 0x7e793c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e793cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7940:
    // 0x7e7940: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e7940u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e7944:
    // 0x7e7944: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x7e7944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_7e7948:
    // 0x7e7948: 0x906a0004  lbu         $t2, 0x4($v1)
    ctx->pc = 0x7e7948u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e794c:
    // 0x7e794c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7e794cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7e7950:
    // 0x7e7950: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e7950u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e7954:
    // 0x7e7954: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x7e7954u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e7958:
    // 0x7e7958: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x7e7958u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_7e795c:
    // 0x7e795c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x7e795cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_7e7960:
    // 0x7e7960: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x7e7960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_7e7964:
    // 0x7e7964: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e7964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7968:
    // 0x7e7968: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e7968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e796c:
    // 0x7e796c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e796cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e7970:
    // 0x7e7970: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e7970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e7974:
    // 0x7e7974: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e7974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7978:
    // 0x7e7978: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7e7978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7e797c:
    // 0x7e797c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e797cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7980:
    // 0x7e7980: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
label_7e7984:
    if (ctx->pc == 0x7E7984u) {
        ctx->pc = 0x7E7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7980u;
        // 0x7e7984: 0xe4080  sll         $t0, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7988u;
        goto label_7e7988;
    }
    ctx->pc = 0x7E7980u;
    {
        const bool branch_taken_0x7e7980 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7E7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7980u;
        // 0x7e7984: 0xe4080  sll         $t0, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7980) {
            ctx->pc = 0x7E79ACu;
            goto label_7e79ac;
        }
    }
    ctx->pc = 0x7E7988u;
label_7e7988:
    // 0x7e7988: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7e7988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e798c:
    // 0x7e798c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7e798cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e7990:
    // 0x7e7990: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e7990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7e7994:
    // 0x7e7994: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e7994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7e7998:
    // 0x7e7998: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x7e7998u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_7e799c:
    // 0x7e799c: 0x0  nop
    ctx->pc = 0x7e799cu;
    // NOP
label_7e79a0:
    // 0x7e79a0: 0x0  nop
    ctx->pc = 0x7e79a0u;
    // NOP
label_7e79a4:
    // 0x7e79a4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
label_7e79a8:
    if (ctx->pc == 0x7E79A8u) {
        ctx->pc = 0x7E79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79A4u;
        // 0x7e79a8: 0x1625818  mult        $t3, $t3, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E79ACu;
        goto label_7e79ac;
    }
    ctx->pc = 0x7E79A4u;
    {
        const bool branch_taken_0x7e79a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79A4u;
        // 0x7e79a8: 0x1625818  mult        $t3, $t3, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e79a4) {
            ctx->pc = 0x7E7990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7990;
        }
    }
    ctx->pc = 0x7E79ACu;
label_7e79ac:
    // 0x7e79ac: 0x1960000f  blez        $t3, . + 4 + (0xF << 2)
label_7e79b0:
    if (ctx->pc == 0x7E79B0u) {
        ctx->pc = 0x7E79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79ACu;
        // 0x7e79b0: 0xe1027  nor         $v0, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E79B4u;
        goto label_7e79b4;
    }
    ctx->pc = 0x7E79ACu;
    {
        const bool branch_taken_0x7e79ac = (GPR_S32(ctx, 11) <= 0);
        ctx->pc = 0x7E79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79ACu;
        // 0x7e79b0: 0xe1027  nor         $v0, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e79ac) {
            ctx->pc = 0x7E79ECu;
            goto label_7e79ec;
        }
    }
    ctx->pc = 0x7E79B4u;
label_7e79b4:
    // 0x7e79b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7e79b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e79b8:
    // 0x7e79b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e79b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7e79bc:
    // 0x7e79bc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7e79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e79c0:
    // 0x7e79c0: 0x4c2821  addu        $a1, $v0, $t4
    ctx->pc = 0x7e79c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_7e79c4:
    // 0x7e79c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7e79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7e79c8:
    // 0x7e79c8: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x7e79c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7e79cc:
    // 0x7e79cc: 0x0  nop
    ctx->pc = 0x7e79ccu;
    // NOP
label_7e79d0:
    // 0x7e79d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7e79d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7e79d4:
    // 0x7e79d4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e79d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7e79d8:
    // 0x7e79d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7e79d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7e79dc:
    // 0x7e79dc: 0x0  nop
    ctx->pc = 0x7e79dcu;
    // NOP
label_7e79e0:
    // 0x7e79e0: 0x0  nop
    ctx->pc = 0x7e79e0u;
    // NOP
label_7e79e4:
    // 0x7e79e4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
label_7e79e8:
    if (ctx->pc == 0x7E79E8u) {
        ctx->pc = 0x7E79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79E4u;
        // 0x7e79e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E79ECu;
        goto label_7e79ec;
    }
    ctx->pc = 0x7E79E4u;
    {
        const bool branch_taken_0x7e79e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79E4u;
        // 0x7e79e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e79e4) {
            ctx->pc = 0x7E79D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e79d0;
        }
    }
    ctx->pc = 0x7E79ECu;
label_7e79ec:
    // 0x7e79ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e79ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e79f0:
    // 0x7e79f0: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x7e79f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_7e79f4:
    // 0x7e79f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7e79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e79f8:
    // 0x7e79f8: 0x1000014e  b           . + 4 + (0x14E << 2)
label_7e79fc:
    if (ctx->pc == 0x7E79FCu) {
        ctx->pc = 0x7E79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79F8u;
        // 0x7e79fc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7A00u;
        goto label_7e7a00;
    }
    ctx->pc = 0x7E79F8u;
    {
        const bool branch_taken_0x7e79f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E79F8u;
        // 0x7e79fc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e79f8) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7A00u;
label_7e7a00:
    // 0x7e7a00: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x7e7a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e7a04:
    // 0x7e7a04: 0x25838000  addiu       $v1, $t4, -0x8000
    ctx->pc = 0x7e7a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294934528));
label_7e7a08:
    // 0x7e7a08: 0x8c647ffc  lw          $a0, 0x7FFC($v1)
    ctx->pc = 0x7e7a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32764)));
label_7e7a0c:
    // 0x7e7a0c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7e7a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7e7a10:
    // 0x7e7a10: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e7a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7a14:
    // 0x7e7a14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7e7a18:
    if (ctx->pc == 0x7E7A18u) {
        ctx->pc = 0x7E7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A14u;
        // 0x7e7a18: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7A1Cu;
        goto label_7e7a1c;
    }
    ctx->pc = 0x7E7A14u;
    {
        const bool branch_taken_0x7e7a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A14u;
        // 0x7e7a18: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7a14) {
            ctx->pc = 0x7E7A38u;
            goto label_7e7a38;
        }
    }
    ctx->pc = 0x7E7A1Cu;
label_7e7a1c:
    // 0x7e7a1c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_7e7a20:
    if (ctx->pc == 0x7E7A20u) {
        ctx->pc = 0x7E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A1Cu;
        // 0x7e7a20: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7A24u;
        goto label_7e7a24;
    }
    ctx->pc = 0x7E7A1Cu;
    {
        const bool branch_taken_0x7e7a1c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A1Cu;
        // 0x7e7a20: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7a1c) {
            ctx->pc = 0x7E7A38u;
            goto label_7e7a38;
        }
    }
    ctx->pc = 0x7E7A24u;
label_7e7a24:
    // 0x7e7a24: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7e7a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7e7a28:
    // 0x7e7a28: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e7a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e7a2c:
    // 0x7e7a2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e7a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7a30:
    // 0x7e7a30: 0x10000140  b           . + 4 + (0x140 << 2)
label_7e7a34:
    if (ctx->pc == 0x7E7A34u) {
        ctx->pc = 0x7E7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A30u;
        // 0x7e7a34: 0xacc37ffc  sw          $v1, 0x7FFC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32764), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7A38u;
        goto label_7e7a38;
    }
    ctx->pc = 0x7E7A30u;
    {
        const bool branch_taken_0x7e7a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A30u;
        // 0x7e7a34: 0xacc37ffc  sw          $v1, 0x7FFC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32764), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7a30) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7A38u;
label_7e7a38:
    // 0x7e7a38: 0x1000013e  b           . + 4 + (0x13E << 2)
label_7e7a3c:
    if (ctx->pc == 0x7E7A3Cu) {
        ctx->pc = 0x7E7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A38u;
        // 0x7e7a3c: 0xacc07ffc  sw          $zero, 0x7FFC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32764), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7A40u;
        goto label_7e7a40;
    }
    ctx->pc = 0x7E7A38u;
    {
        const bool branch_taken_0x7e7a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7A38u;
        // 0x7e7a3c: 0xacc07ffc  sw          $zero, 0x7FFC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32764), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7a38) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7A40u;
label_7e7a40:
    // 0x7e7a40: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7e7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7a44:
    // 0x7e7a44: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e7a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e7a48:
    // 0x7e7a48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e7a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e7a4c:
    // 0x7e7a4c: 0x90690000  lbu         $t1, 0x0($v1)
    ctx->pc = 0x7e7a4cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7a50:
    // 0x7e7a50: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7e7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7e7a54:
    // 0x7e7a54: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7e7a54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7e7a58:
    // 0x7e7a58: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x7e7a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_7e7a5c:
    // 0x7e7a5c: 0x24670003  addiu       $a3, $v1, 0x3
    ctx->pc = 0x7e7a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_7e7a60:
    // 0x7e7a60: 0x24680004  addiu       $t0, $v1, 0x4
    ctx->pc = 0x7e7a60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7e7a64:
    // 0x7e7a64: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7e7a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_7e7a68:
    // 0x7e7a68: 0x246a0005  addiu       $t2, $v1, 0x5
    ctx->pc = 0x7e7a68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7e7a6c:
    // 0x7e7a6c: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7a70:
    // 0x7e7a70: 0x246b0006  addiu       $t3, $v1, 0x6
    ctx->pc = 0x7e7a70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_7e7a74:
    // 0x7e7a74: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7e7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7e7a78:
    // 0x7e7a78: 0x24660007  addiu       $a2, $v1, 0x7
    ctx->pc = 0x7e7a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
label_7e7a7c:
    // 0x7e7a7c: 0x906d0002  lbu         $t5, 0x2($v1)
    ctx->pc = 0x7e7a7cu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7e7a80:
    // 0x7e7a80: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x7e7a80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
label_7e7a84:
    // 0x7e7a84: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7e7a84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
label_7e7a88:
    // 0x7e7a88: 0xd1400  sll         $v0, $t5, 16
    ctx->pc = 0x7e7a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
label_7e7a8c:
    // 0x7e7a8c: 0x90670003  lbu         $a3, 0x3($v1)
    ctx->pc = 0x7e7a8cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_7e7a90:
    // 0x7e7a90: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x7e7a90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
label_7e7a94:
    // 0x7e7a94: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x7e7a94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
label_7e7a98:
    // 0x7e7a98: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x7e7a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_7e7a9c:
    // 0x7e7a9c: 0x906d0004  lbu         $t5, 0x4($v1)
    ctx->pc = 0x7e7a9cu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_7e7aa0:
    // 0x7e7aa0: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x7e7aa0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
label_7e7aa4:
    // 0x7e7aa4: 0xae6a0000  sw          $t2, 0x0($s3)
    ctx->pc = 0x7e7aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 10));
label_7e7aa8:
    // 0x7e7aa8: 0x90670005  lbu         $a3, 0x5($v1)
    ctx->pc = 0x7e7aa8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
label_7e7aac:
    // 0x7e7aac: 0xae6b0000  sw          $t3, 0x0($s3)
    ctx->pc = 0x7e7aacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 11));
label_7e7ab0:
    // 0x7e7ab0: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x7e7ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
label_7e7ab4:
    // 0x7e7ab4: 0x90670006  lbu         $a3, 0x6($v1)
    ctx->pc = 0x7e7ab4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
label_7e7ab8:
    // 0x7e7ab8: 0x1a21025  or          $v0, $t5, $v0
    ctx->pc = 0x7e7ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) | GPR_U64(ctx, 2));
label_7e7abc:
    // 0x7e7abc: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x7e7abcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_7e7ac0:
    // 0x7e7ac0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7e7ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7e7ac4:
    // 0x7e7ac4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x7e7ac4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_7e7ac8:
    // 0x7e7ac8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7e7ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e7acc:
    // 0x7e7acc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7ad0:
    // 0x7e7ad0: 0x8d88fffc  lw          $t0, -0x4($t4)
    ctx->pc = 0x7e7ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_7e7ad4:
    // 0x7e7ad4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e7ad8:
    // 0x7e7ad8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x7e7ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7adc:
    // 0x7e7adc: 0xc1f967e  jal         func_7E59F8
label_7e7ae0:
    if (ctx->pc == 0x7E7AE0u) {
        ctx->pc = 0x7E7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7ADCu;
        // 0x7e7ae0: 0x1273821  addu        $a3, $t1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7AE4u;
        goto label_7e7ae4;
    }
    ctx->pc = 0x7E7ADCu;
    SET_GPR_U32(ctx, 31, 0x7E7AE4u);
    ctx->pc = 0x7E7AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7ADCu;
    // 0x7e7ae0: 0x1273821  addu        $a3, $t1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E59F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E59F8u, 0x7E7ADCu, 0x7E7AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7AE4u;
label_7e7ae4:
    // 0x7e7ae4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7ae8:
    // 0x7e7ae8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7e7ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e7aec:
    // 0x7e7aec: 0x10000111  b           . + 4 + (0x111 << 2)
label_7e7af0:
    if (ctx->pc == 0x7E7AF0u) {
        ctx->pc = 0x7E7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7AECu;
        // 0x7e7af0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7AF4u;
        goto label_7e7af4;
    }
    ctx->pc = 0x7E7AECu;
    {
        const bool branch_taken_0x7e7aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7AECu;
        // 0x7e7af0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7aec) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7AF4u;
label_7e7af4:
    // 0x7e7af4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7af8:
    // 0x7e7af8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7e7af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e7afc:
    // 0x7e7afc: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7b00:
    // 0x7e7b00: 0x2466fff8  addiu       $a2, $v1, -0x8
    ctx->pc = 0x7e7b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e7b04:
    // 0x7e7b04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7b04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7b08:
    // 0x7e7b08: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x7e7b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e7b0c:
    // 0x7e7b0c: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x7e7b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
label_7e7b10:
    // 0x7e7b10: 0xc1f96c2  jal         func_7E5B08
label_7e7b14:
    if (ctx->pc == 0x7E7B14u) {
        ctx->pc = 0x7E7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B10u;
        // 0x7e7b14: 0x8c66fff8  lw          $a2, -0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7B18u;
        goto label_7e7b18;
    }
    ctx->pc = 0x7E7B10u;
    SET_GPR_U32(ctx, 31, 0x7E7B18u);
    ctx->pc = 0x7E7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7B10u;
    // 0x7e7b14: 0x8c66fff8  lw          $a2, -0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B08u, 0x7E7B10u, 0x7E7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7B18u;
label_7e7b18:
    // 0x7e7b18: 0x8ee30060  lw          $v1, 0x60($s7)
    ctx->pc = 0x7e7b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 96)));
label_7e7b1c:
    // 0x7e7b1c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e7b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7b20:
    // 0x7e7b20: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e7b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e7b24:
    // 0x7e7b24: 0x1000003b  b           . + 4 + (0x3B << 2)
label_7e7b28:
    if (ctx->pc == 0x7E7B28u) {
        ctx->pc = 0x7E7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B24u;
        // 0x7e7b28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7B2Cu;
        goto label_7e7b2c;
    }
    ctx->pc = 0x7E7B24u;
    {
        const bool branch_taken_0x7e7b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B24u;
        // 0x7e7b28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7b24) {
            ctx->pc = 0x7E7C14u;
            goto label_7e7c14;
        }
    }
    ctx->pc = 0x7E7B2Cu;
label_7e7b2c:
    // 0x7e7b2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7b30:
    // 0x7e7b30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e7b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e7b34:
    // 0x7e7b34: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7e7b34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7e7b38:
    // 0x7e7b38: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7e7b38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e7b3c:
    // 0x7e7b3c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e7b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7b40:
    // 0x7e7b40: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x7e7b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7e7b44:
    // 0x7e7b44: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7b44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7b48:
    // 0x7e7b48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e7b48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7b4c:
    // 0x7e7b4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e7b4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7b50:
    // 0x7e7b50: 0x8c6dfffc  lw          $t5, -0x4($v1)
    ctx->pc = 0x7e7b50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e7b54:
    // 0x7e7b54: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e7b54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e7b58:
    // 0x7e7b58: 0x8c6bfff8  lw          $t3, -0x8($v1)
    ctx->pc = 0x7e7b58u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
label_7e7b5c:
    // 0x7e7b5c: 0x968c0004  lhu         $t4, 0x4($s4)
    ctx->pc = 0x7e7b5cu;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e7b60:
    // 0x7e7b60: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x7e7b60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_7e7b64:
    // 0x7e7b64: 0xb1402  srl         $v0, $t3, 16
    ctx->pc = 0x7e7b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
label_7e7b68:
    // 0x7e7b68: 0xc2400  sll         $a0, $t4, 16
    ctx->pc = 0x7e7b68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_7e7b6c:
    // 0x7e7b6c: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7e7b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7e7b70:
    // 0x7e7b70: 0x32c00  sll         $a1, $v1, 16
    ctx->pc = 0x7e7b70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_7e7b74:
    // 0x7e7b74: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x7e7b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
label_7e7b78:
    // 0x7e7b78: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e7b78u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7e7b7c:
    // 0x7e7b7c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e7b7cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7e7b80:
    // 0x7e7b80: 0xa7ab0010  sh          $t3, 0x10($sp)
    ctx->pc = 0x7e7b80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 11));
label_7e7b84:
    // 0x7e7b84: 0xa7ac0014  sh          $t4, 0x14($sp)
    ctx->pc = 0x7e7b84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 12));
label_7e7b88:
    // 0x7e7b88: 0xc1fa49a  jal         func_7E9268
label_7e7b8c:
    if (ctx->pc == 0x7E7B8Cu) {
        ctx->pc = 0x7E7B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B88u;
        // 0x7e7b8c: 0xa7a30016  sh          $v1, 0x16($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7B90u;
        goto label_7e7b90;
    }
    ctx->pc = 0x7E7B88u;
    SET_GPR_U32(ctx, 31, 0x7E7B90u);
    ctx->pc = 0x7E7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7B88u;
    // 0x7e7b8c: 0xa7a30016  sh          $v1, 0x16($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E7B88u, 0x7E7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7B90u;
label_7e7b90:
    // 0x7e7b90: 0x100000e9  b           . + 4 + (0xE9 << 2)
label_7e7b94:
    if (ctx->pc == 0x7E7B94u) {
        ctx->pc = 0x7E7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B90u;
        // 0x7e7b94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7B98u;
        goto label_7e7b98;
    }
    ctx->pc = 0x7E7B90u;
    {
        const bool branch_taken_0x7e7b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7B90u;
        // 0x7e7b94: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7b90) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7B98u;
label_7e7b98:
    // 0x7e7b98: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7b9c:
    // 0x7e7b9c: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e7b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e7ba0:
    // 0x7e7ba0: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e7ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e7ba4:
    // 0x7e7ba4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e7ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e7ba8:
    // 0x7e7ba8: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x7e7ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e7bac:
    // 0x7e7bac: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e7bacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e7bb0:
    // 0x7e7bb0: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7e7bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e7bb4:
    // 0x7e7bb4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_7e7bb8:
    if (ctx->pc == 0x7E7BB8u) {
        ctx->pc = 0x7E7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BB4u;
        // 0x7e7bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7BBCu;
        goto label_7e7bbc;
    }
    ctx->pc = 0x7E7BB4u;
    {
        const bool branch_taken_0x7e7bb4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7E7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BB4u;
        // 0x7e7bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7bb4) {
            ctx->pc = 0x7E7BC4u;
            goto label_7e7bc4;
        }
    }
    ctx->pc = 0x7E7BBCu;
label_7e7bbc:
    // 0x7e7bbc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7e7bc0:
    if (ctx->pc == 0x7E7BC0u) {
        ctx->pc = 0x7E7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BBCu;
        // 0x7e7bc0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7BC4u;
        goto label_7e7bc4;
    }
    ctx->pc = 0x7E7BBCu;
    {
        const bool branch_taken_0x7e7bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BBCu;
        // 0x7e7bc0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7bbc) {
            ctx->pc = 0x7E7BC8u;
            goto label_7e7bc8;
        }
    }
    ctx->pc = 0x7E7BC4u;
label_7e7bc4:
    // 0x7e7bc4: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x7e7bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_7e7bc8:
    // 0x7e7bc8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_7e7bcc:
    if (ctx->pc == 0x7E7BCCu) {
        ctx->pc = 0x7E7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BC8u;
        // 0x7e7bcc: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7BD0u;
        goto label_7e7bd0;
    }
    ctx->pc = 0x7E7BC8u;
    {
        const bool branch_taken_0x7e7bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BC8u;
        // 0x7e7bcc: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7bc8) {
            ctx->pc = 0x7E7BDCu;
            goto label_7e7bdc;
        }
    }
    ctx->pc = 0x7E7BD0u;
label_7e7bd0:
    // 0x7e7bd0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7e7bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7e7bd4:
    // 0x7e7bd4: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_7e7bd8:
    if (ctx->pc == 0x7E7BD8u) {
        ctx->pc = 0x7E7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BD4u;
        // 0x7e7bd8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7BDCu;
        goto label_7e7bdc;
    }
    ctx->pc = 0x7E7BD4u;
    {
        const bool branch_taken_0x7e7bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BD4u;
        // 0x7e7bd8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7bd4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7BDCu;
label_7e7bdc:
    // 0x7e7bdc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x7e7bdcu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_7e7be0:
    // 0x7e7be0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7e7be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7e7be4:
    // 0x7e7be4: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_7e7be8:
    if (ctx->pc == 0x7E7BE8u) {
        ctx->pc = 0x7E7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BE4u;
        // 0x7e7be8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7BECu;
        goto label_7e7bec;
    }
    ctx->pc = 0x7E7BE4u;
    {
        const bool branch_taken_0x7e7be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7BE4u;
        // 0x7e7be8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7be4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7BECu;
label_7e7bec:
    // 0x7e7bec: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7e7becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7bf0:
    // 0x7e7bf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e7bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7bf4:
    // 0x7e7bf4: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x7e7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_7e7bf8:
    // 0x7e7bf8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7bfc:
    // 0x7e7bfc: 0x8cc5fffc  lw          $a1, -0x4($a2)
    ctx->pc = 0x7e7bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
label_7e7c00:
    // 0x7e7c00: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7e7c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e7c04:
    // 0x7e7c04: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x7e7c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
label_7e7c08:
    // 0x7e7c08: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7e7c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_7e7c0c:
    // 0x7e7c0c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x7e7c0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7e7c10:
    // 0x7e7c10: 0xacc3fffc  sw          $v1, -0x4($a2)
    ctx->pc = 0x7e7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967292), GPR_U32(ctx, 3));
label_7e7c14:
    // 0x7e7c14: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7c18:
    // 0x7e7c18: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7e7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7e7c1c:
    // 0x7e7c1c: 0x100000c5  b           . + 4 + (0xC5 << 2)
label_7e7c20:
    if (ctx->pc == 0x7E7C20u) {
        ctx->pc = 0x7E7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C1Cu;
        // 0x7e7c20: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C24u;
        goto label_7e7c24;
    }
    ctx->pc = 0x7E7C1Cu;
    {
        const bool branch_taken_0x7e7c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C1Cu;
        // 0x7e7c20: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7c1c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7C24u;
label_7e7c24:
    // 0x7e7c24: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7c28:
    // 0x7e7c28: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e7c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e7c2c:
    // 0x7e7c2c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e7c30:
    // 0x7e7c30: 0x8c42fffc  lw          $v0, -0x4($v0)
    ctx->pc = 0x7e7c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e7c34:
    // 0x7e7c34: 0x504000bf  beql        $v0, $zero, . + 4 + (0xBF << 2)
label_7e7c38:
    if (ctx->pc == 0x7E7C38u) {
        ctx->pc = 0x7E7C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C34u;
        // 0x7e7c38: 0xac60fffc  sw          $zero, -0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C3Cu;
        goto label_7e7c3c;
    }
    ctx->pc = 0x7E7C34u;
    {
        const bool branch_taken_0x7e7c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7c34) {
            ctx->pc = 0x7E7C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7C34u;
            // 0x7e7c38: 0xac60fffc  sw          $zero, -0x4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7C3Cu;
label_7e7c3c:
    // 0x7e7c3c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e7c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e7c40:
    // 0x7e7c40: 0x100000bc  b           . + 4 + (0xBC << 2)
label_7e7c44:
    if (ctx->pc == 0x7E7C44u) {
        ctx->pc = 0x7E7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C40u;
        // 0x7e7c44: 0xac62fffc  sw          $v0, -0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C48u;
        goto label_7e7c48;
    }
    ctx->pc = 0x7E7C40u;
    {
        const bool branch_taken_0x7e7c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C40u;
        // 0x7e7c44: 0xac62fffc  sw          $v0, -0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7c40) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7C48u;
label_7e7c48:
    // 0x7e7c48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7c4c:
    // 0x7e7c4c: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e7c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7c50:
    // 0x7e7c50: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7c50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7c54:
    // 0x7e7c54: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x7e7c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e7c58:
    // 0x7e7c58: 0x50c000b7  beql        $a2, $zero, . + 4 + (0xB7 << 2)
label_7e7c5c:
    if (ctx->pc == 0x7E7C5Cu) {
        ctx->pc = 0x7E7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C58u;
        // 0x7e7c5c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C60u;
        goto label_7e7c60;
    }
    ctx->pc = 0x7E7C58u;
    {
        const bool branch_taken_0x7e7c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7c58) {
            ctx->pc = 0x7E7C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7C58u;
            // 0x7e7c5c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7C60u;
label_7e7c60:
    // 0x7e7c60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7e7c64:
    // 0x7e7c64: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
label_7e7c68:
    if (ctx->pc == 0x7E7C68u) {
        ctx->pc = 0x7E7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C64u;
        // 0x7e7c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C6Cu;
        goto label_7e7c6c;
    }
    ctx->pc = 0x7E7C64u;
    {
        const bool branch_taken_0x7e7c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C64u;
        // 0x7e7c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7c64) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7C6Cu;
label_7e7c6c:
    // 0x7e7c6c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7e7c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7e7c70:
    // 0x7e7c70: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x7e7c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e7c74:
    // 0x7e7c74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7e7c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7e7c78:
    // 0x7e7c78: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x7e7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
label_7e7c7c:
    // 0x7e7c7c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7e7c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_7e7c80:
    // 0x7e7c80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7e7c84:
    if (ctx->pc == 0x7E7C84u) {
        ctx->pc = 0x7E7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C80u;
        // 0x7e7c84: 0x2462ffe0  addiu       $v0, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7C88u;
        goto label_7e7c88;
    }
    ctx->pc = 0x7E7C80u;
    {
        const bool branch_taken_0x7e7c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C80u;
        // 0x7e7c84: 0x2462ffe0  addiu       $v0, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7c80) {
            ctx->pc = 0x7E7C8Cu;
            goto label_7e7c8c;
        }
    }
    ctx->pc = 0x7E7C88u;
label_7e7c88:
    // 0x7e7c88: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7e7c88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_7e7c8c:
    // 0x7e7c8c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7e7c90:
    // 0x7e7c90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e7c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7e7c94:
    // 0x7e7c94: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e7c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7c98:
    // 0x7e7c98: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_7e7c9c:
    if (ctx->pc == 0x7E7C9Cu) {
        ctx->pc = 0x7E7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7C98u;
        // 0x7e7c9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7CA0u;
        goto label_7e7ca0;
    }
    ctx->pc = 0x7E7C98u;
    {
        const bool branch_taken_0x7e7c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e7c98) {
            ctx->pc = 0x7E7C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7C98u;
            // 0x7e7c9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7c70;
        }
    }
    ctx->pc = 0x7E7CA0u;
label_7e7ca0:
    // 0x7e7ca0: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_7e7ca4:
    if (ctx->pc == 0x7E7CA4u) {
        ctx->pc = 0x7E7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CA0u;
        // 0x7e7ca4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7CA8u;
        goto label_7e7ca8;
    }
    ctx->pc = 0x7E7CA0u;
    {
        const bool branch_taken_0x7e7ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CA0u;
        // 0x7e7ca4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7ca0) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7CA8u;
label_7e7ca8:
    // 0x7e7ca8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7cac:
    // 0x7e7cac: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7cb0:
    // 0x7e7cb0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7cb4:
    // 0x7e7cb4: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x7e7cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e7cb8:
    // 0x7e7cb8: 0x50c0009f  beql        $a2, $zero, . + 4 + (0x9F << 2)
label_7e7cbc:
    if (ctx->pc == 0x7E7CBCu) {
        ctx->pc = 0x7E7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CB8u;
        // 0x7e7cbc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7CC0u;
        goto label_7e7cc0;
    }
    ctx->pc = 0x7E7CB8u;
    {
        const bool branch_taken_0x7e7cb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7cb8) {
            ctx->pc = 0x7E7CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7CB8u;
            // 0x7e7cbc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7CC0u;
label_7e7cc0:
    // 0x7e7cc0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7e7cc4:
    // 0x7e7cc4: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
label_7e7cc8:
    if (ctx->pc == 0x7E7CC8u) {
        ctx->pc = 0x7E7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CC4u;
        // 0x7e7cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7CCCu;
        goto label_7e7ccc;
    }
    ctx->pc = 0x7E7CC4u;
    {
        const bool branch_taken_0x7e7cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CC4u;
        // 0x7e7cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7cc4) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7CCCu;
label_7e7ccc:
    // 0x7e7ccc: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7e7cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7e7cd0:
    // 0x7e7cd0: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x7e7cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e7cd4:
    // 0x7e7cd4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7e7cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7e7cd8:
    // 0x7e7cd8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x7e7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
label_7e7cdc:
    // 0x7e7cdc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7e7cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_7e7ce0:
    // 0x7e7ce0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7e7ce4:
    if (ctx->pc == 0x7E7CE4u) {
        ctx->pc = 0x7E7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CE0u;
        // 0x7e7ce4: 0x24620020  addiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7CE8u;
        goto label_7e7ce8;
    }
    ctx->pc = 0x7E7CE0u;
    {
        const bool branch_taken_0x7e7ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CE0u;
        // 0x7e7ce4: 0x24620020  addiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7ce0) {
            ctx->pc = 0x7E7CECu;
            goto label_7e7cec;
        }
    }
    ctx->pc = 0x7E7CE8u;
label_7e7ce8:
    // 0x7e7ce8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7e7ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_7e7cec:
    // 0x7e7cec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e7cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7e7cf0:
    // 0x7e7cf0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7e7cf4:
    // 0x7e7cf4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e7cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7cf8:
    // 0x7e7cf8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_7e7cfc:
    if (ctx->pc == 0x7E7CFCu) {
        ctx->pc = 0x7E7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7CF8u;
        // 0x7e7cfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D00u;
        goto label_7e7d00;
    }
    ctx->pc = 0x7E7CF8u;
    {
        const bool branch_taken_0x7e7cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e7cf8) {
            ctx->pc = 0x7E7CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7CF8u;
            // 0x7e7cfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7cd0;
        }
    }
    ctx->pc = 0x7E7D00u;
label_7e7d00:
    // 0x7e7d00: 0x1000008d  b           . + 4 + (0x8D << 2)
label_7e7d04:
    if (ctx->pc == 0x7E7D04u) {
        ctx->pc = 0x7E7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D00u;
        // 0x7e7d04: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D08u;
        goto label_7e7d08;
    }
    ctx->pc = 0x7E7D00u;
    {
        const bool branch_taken_0x7e7d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D00u;
        // 0x7e7d04: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7d00) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7D08u;
label_7e7d08:
    // 0x7e7d08: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7e7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7d0c:
    // 0x7e7d0c: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x7e7d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7e7d10:
    // 0x7e7d10: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7e7d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7e7d14:
    // 0x7e7d14: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7e7d14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7e7d18:
    // 0x7e7d18: 0x2445fff4  addiu       $a1, $v0, -0xC
    ctx->pc = 0x7e7d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_7e7d1c:
    // 0x7e7d1c: 0x8c56fffc  lw          $s6, -0x4($v0)
    ctx->pc = 0x7e7d1cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_7e7d20:
    // 0x7e7d20: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x7e7d20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_7e7d24:
    // 0x7e7d24: 0x8c55fff8  lw          $s5, -0x8($v0)
    ctx->pc = 0x7e7d24u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7e7d28:
    // 0x7e7d28: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x7e7d28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
label_7e7d2c:
    // 0x7e7d2c: 0x8c50fff4  lw          $s0, -0xC($v0)
    ctx->pc = 0x7e7d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
label_7e7d30:
    // 0x7e7d30: 0x52000081  beql        $s0, $zero, . + 4 + (0x81 << 2)
label_7e7d34:
    if (ctx->pc == 0x7E7D34u) {
        ctx->pc = 0x7E7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D30u;
        // 0x7e7d34: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D38u;
        goto label_7e7d38;
    }
    ctx->pc = 0x7E7D30u;
    {
        const bool branch_taken_0x7e7d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7d30) {
            ctx->pc = 0x7E7D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7D30u;
            // 0x7e7d34: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7D38u;
label_7e7d38:
    // 0x7e7d38: 0x52a0007f  beql        $s5, $zero, . + 4 + (0x7F << 2)
label_7e7d3c:
    if (ctx->pc == 0x7E7D3Cu) {
        ctx->pc = 0x7E7D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D38u;
        // 0x7e7d3c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D40u;
        goto label_7e7d40;
    }
    ctx->pc = 0x7E7D38u;
    {
        const bool branch_taken_0x7e7d38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7d38) {
            ctx->pc = 0x7E7D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7D38u;
            // 0x7e7d3c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7D40u;
label_7e7d40:
    // 0x7e7d40: 0x52c0007d  beql        $s6, $zero, . + 4 + (0x7D << 2)
label_7e7d44:
    if (ctx->pc == 0x7E7D44u) {
        ctx->pc = 0x7E7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D40u;
        // 0x7e7d44: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D48u;
        goto label_7e7d48;
    }
    ctx->pc = 0x7E7D40u;
    {
        const bool branch_taken_0x7e7d40 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7d40) {
            ctx->pc = 0x7E7D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7D40u;
            // 0x7e7d44: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7D48u;
label_7e7d48:
    // 0x7e7d48: 0xc1eb99e  jal         func_7AE678
label_7e7d4c:
    if (ctx->pc == 0x7E7D4Cu) {
        ctx->pc = 0x7E7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D48u;
        // 0x7e7d4c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D50u;
        goto label_7e7d50;
    }
    ctx->pc = 0x7E7D48u;
    SET_GPR_U32(ctx, 31, 0x7E7D50u);
    ctx->pc = 0x7E7D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7D48u;
    // 0x7e7d4c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E7D48u, 0x7E7D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7D50u;
label_7e7d50:
    // 0x7e7d50: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x7e7d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_7e7d54:
    // 0x7e7d54: 0xc1eb99e  jal         func_7AE678
label_7e7d58:
    if (ctx->pc == 0x7E7D58u) {
        ctx->pc = 0x7E7D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D54u;
        // 0x7e7d58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D5Cu;
        goto label_7e7d5c;
    }
    ctx->pc = 0x7E7D54u;
    SET_GPR_U32(ctx, 31, 0x7E7D5Cu);
    ctx->pc = 0x7E7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7D54u;
    // 0x7e7d58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E7D54u, 0x7E7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7D5Cu;
label_7e7d5c:
    // 0x7e7d5c: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x7e7d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_7e7d60:
    // 0x7e7d60: 0xc1eb99e  jal         func_7AE678
label_7e7d64:
    if (ctx->pc == 0x7E7D64u) {
        ctx->pc = 0x7E7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D60u;
        // 0x7e7d64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D68u;
        goto label_7e7d68;
    }
    ctx->pc = 0x7E7D60u;
    SET_GPR_U32(ctx, 31, 0x7E7D68u);
    ctx->pc = 0x7E7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E7D60u;
    // 0x7e7d64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E7D60u, 0x7E7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E7D68u;
label_7e7d68:
    // 0x7e7d68: 0x12200072  beqz        $s1, . + 4 + (0x72 << 2)
label_7e7d6c:
    if (ctx->pc == 0x7E7D6Cu) {
        ctx->pc = 0x7E7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D68u;
        // 0x7e7d6c: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D70u;
        goto label_7e7d70;
    }
    ctx->pc = 0x7E7D68u;
    {
        const bool branch_taken_0x7e7d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D68u;
        // 0x7e7d6c: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7d68) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7D70u;
label_7e7d70:
    // 0x7e7d70: 0x12400070  beqz        $s2, . + 4 + (0x70 << 2)
label_7e7d74:
    if (ctx->pc == 0x7E7D74u) {
        ctx->pc = 0x7E7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D70u;
        // 0x7e7d74: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D78u;
        goto label_7e7d78;
    }
    ctx->pc = 0x7E7D70u;
    {
        const bool branch_taken_0x7e7d70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D70u;
        // 0x7e7d74: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7d70) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7D78u;
label_7e7d78:
    // 0x7e7d78: 0x5440006f  bnel        $v0, $zero, . + 4 + (0x6F << 2)
label_7e7d7c:
    if (ctx->pc == 0x7E7D7Cu) {
        ctx->pc = 0x7E7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D78u;
        // 0x7e7d7c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D80u;
        goto label_7e7d80;
    }
    ctx->pc = 0x7E7D78u;
    {
        const bool branch_taken_0x7e7d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e7d78) {
            ctx->pc = 0x7E7D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7D78u;
            // 0x7e7d7c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7D80u;
label_7e7d80:
    // 0x7e7d80: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x7e7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7e7d84:
    // 0x7e7d84: 0x1724823  subu        $t1, $t3, $s2
    ctx->pc = 0x7e7d84u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
label_7e7d88:
    // 0x7e7d88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e7d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e7d8c:
    // 0x7e7d8c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
label_7e7d90:
    if (ctx->pc == 0x7E7D90u) {
        ctx->pc = 0x7E7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D8Cu;
        // 0x7e7d90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7D94u;
        goto label_7e7d94;
    }
    ctx->pc = 0x7E7D8Cu;
    {
        const bool branch_taken_0x7e7d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7D8Cu;
        // 0x7e7d90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7d8c) {
            ctx->pc = 0x7E7F34u;
            goto label_7e7f34;
        }
    }
    ctx->pc = 0x7E7D94u;
label_7e7d94:
    // 0x7e7d94: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x7e7d94u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e7d98:
    // 0x7e7d98: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7e7d98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7d9c:
    // 0x7e7d9c: 0x0  nop
    ctx->pc = 0x7e7d9cu;
    // NOP
label_7e7da0:
    // 0x7e7da0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7e7da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e7da4:
    // 0x7e7da4: 0xf24021  addu        $t0, $a3, $s2
    ctx->pc = 0x7e7da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
label_7e7da8:
    // 0x7e7da8: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x7e7da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_7e7dac:
    // 0x7e7dac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7e7db0:
    if (ctx->pc == 0x7E7DB0u) {
        ctx->pc = 0x7E7DB4u;
        goto label_7e7db4;
    }
    ctx->pc = 0x7E7DACu;
    {
        const bool branch_taken_0x7e7dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7dac) {
            ctx->pc = 0x7E7DE8u;
            goto label_7e7de8;
        }
    }
    ctx->pc = 0x7E7DB4u;
label_7e7db4:
    // 0x7e7db4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e7db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7db8:
    // 0x7e7db8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7e7db8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7dbc:
    // 0x7e7dbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7e7dc0:
    if (ctx->pc == 0x7E7DC0u) {
        ctx->pc = 0x7E7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DBCu;
        // 0x7e7dc0: 0xc71023  subu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7DC4u;
        goto label_7e7dc4;
    }
    ctx->pc = 0x7E7DBCu;
    {
        const bool branch_taken_0x7e7dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DBCu;
        // 0x7e7dc0: 0xc71023  subu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7dbc) {
            ctx->pc = 0x7E7DE4u;
            goto label_7e7de4;
        }
    }
    ctx->pc = 0x7E7DC4u;
label_7e7dc4:
    // 0x7e7dc4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7e7dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7e7dc8:
    // 0x7e7dc8: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x7e7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_7e7dcc:
    // 0x7e7dcc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7e7dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_7e7dd0:
    // 0x7e7dd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e7dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7dd4:
    // 0x7e7dd4: 0x80850000  lb          $a1, 0x0($a0)
    ctx->pc = 0x7e7dd4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7e7dd8:
    // 0x7e7dd8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7e7dd8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7e7ddc:
    // 0x7e7ddc: 0x50a2fff2  beql        $a1, $v0, . + 4 + (-0xE << 2)
label_7e7de0:
    if (ctx->pc == 0x7E7DE0u) {
        ctx->pc = 0x7E7DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DDCu;
        // 0x7e7de0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7DE4u;
        goto label_7e7de4;
    }
    ctx->pc = 0x7E7DDCu;
    {
        const bool branch_taken_0x7e7ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e7ddc) {
            ctx->pc = 0x7E7DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7DDCu;
            // 0x7e7de0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7da8;
        }
    }
    ctx->pc = 0x7E7DE4u;
label_7e7de4:
    // 0x7e7de4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e7de4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7de8:
    // 0x7e7de8: 0x5140003e  beql        $t2, $zero, . + 4 + (0x3E << 2)
label_7e7dec:
    if (ctx->pc == 0x7E7DECu) {
        ctx->pc = 0x7E7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DE8u;
        // 0x7e7dec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7DF0u;
        goto label_7e7df0;
    }
    ctx->pc = 0x7E7DE8u;
    {
        const bool branch_taken_0x7e7de8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7de8) {
            ctx->pc = 0x7E7DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7DE8u;
            // 0x7e7dec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7EE4u;
            goto label_7e7ee4;
        }
    }
    ctx->pc = 0x7E7DF0u;
label_7e7df0:
    // 0x7e7df0: 0x19200012  blez        $t1, . + 4 + (0x12 << 2)
label_7e7df4:
    if (ctx->pc == 0x7E7DF4u) {
        ctx->pc = 0x7E7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DF0u;
        // 0x7e7df4: 0xe92821  addu        $a1, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7DF8u;
        goto label_7e7df8;
    }
    ctx->pc = 0x7E7DF0u;
    {
        const bool branch_taken_0x7e7df0 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x7E7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7DF0u;
        // 0x7e7df4: 0xe92821  addu        $a1, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7df0) {
            ctx->pc = 0x7E7E3Cu;
            goto label_7e7e3c;
        }
    }
    ctx->pc = 0x7E7DF8u;
label_7e7df8:
    // 0x7e7df8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e7df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7dfc:
    // 0x7e7dfc: 0xeb4021  addu        $t0, $a3, $t3
    ctx->pc = 0x7e7dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_7e7e00:
    // 0x7e7e00: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x7e7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7e7e04:
    // 0x7e7e04: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7e7e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7e7e08:
    // 0x7e7e08: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_7e7e0c:
    if (ctx->pc == 0x7E7E0Cu) {
        ctx->pc = 0x7E7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E08u;
        // 0x7e7e0c: 0x24eaffff  addiu       $t2, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E10u;
        goto label_7e7e10;
    }
    ctx->pc = 0x7E7E08u;
    {
        const bool branch_taken_0x7e7e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E08u;
        // 0x7e7e0c: 0x24eaffff  addiu       $t2, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7e08) {
            ctx->pc = 0x7E7E84u;
            goto label_7e7e84;
        }
    }
    ctx->pc = 0x7E7E10u;
label_7e7e10:
    // 0x7e7e10: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7e7e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7e7e14:
    // 0x7e7e14: 0xc91023  subu        $v0, $a2, $t1
    ctx->pc = 0x7e7e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_7e7e18:
    // 0x7e7e18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7e7e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7e1c:
    // 0x7e7e1c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7e7e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7e7e20:
    // 0x7e7e20: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7e7e20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7e24:
    // 0x7e7e24: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e7e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7e7e28:
    // 0x7e7e28: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7e7e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7e7e2c:
    // 0x7e7e2c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
label_7e7e30:
    if (ctx->pc == 0x7E7E30u) {
        ctx->pc = 0x7E7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E2Cu;
        // 0x7e7e30: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E34u;
        goto label_7e7e34;
    }
    ctx->pc = 0x7E7E2Cu;
    {
        const bool branch_taken_0x7e7e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E2Cu;
        // 0x7e7e30: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7e2c) {
            ctx->pc = 0x7E7E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7e10;
        }
    }
    ctx->pc = 0x7E7E34u;
label_7e7e34:
    // 0x7e7e34: 0x10000014  b           . + 4 + (0x14 << 2)
label_7e7e38:
    if (ctx->pc == 0x7E7E38u) {
        ctx->pc = 0x7E7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E34u;
        // 0x7e7e38: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E3Cu;
        goto label_7e7e3c;
    }
    ctx->pc = 0x7E7E34u;
    {
        const bool branch_taken_0x7e7e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E34u;
        // 0x7e7e38: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7e34) {
            ctx->pc = 0x7E7E88u;
            goto label_7e7e88;
        }
    }
    ctx->pc = 0x7E7E3Cu;
label_7e7e3c:
    // 0x7e7e3c: 0xeb4021  addu        $t0, $a3, $t3
    ctx->pc = 0x7e7e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_7e7e40:
    // 0x7e7e40: 0x5210010  bgez        $t1, . + 4 + (0x10 << 2)
label_7e7e44:
    if (ctx->pc == 0x7E7E44u) {
        ctx->pc = 0x7E7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E40u;
        // 0x7e7e44: 0x24eaffff  addiu       $t2, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E48u;
        goto label_7e7e48;
    }
    ctx->pc = 0x7E7E40u;
    {
        const bool branch_taken_0x7e7e40 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x7E7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E40u;
        // 0x7e7e44: 0x24eaffff  addiu       $t2, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7e40) {
            ctx->pc = 0x7E7E84u;
            goto label_7e7e84;
        }
    }
    ctx->pc = 0x7E7E48u;
label_7e7e48:
    // 0x7e7e48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e7e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7e4c:
    // 0x7e7e4c: 0x10000009  b           . + 4 + (0x9 << 2)
label_7e7e50:
    if (ctx->pc == 0x7E7E50u) {
        ctx->pc = 0x7E7E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E4Cu;
        // 0x7e7e50: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E54u;
        goto label_7e7e54;
    }
    ctx->pc = 0x7E7E4Cu;
    {
        const bool branch_taken_0x7e7e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E4Cu;
        // 0x7e7e50: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7e4c) {
            ctx->pc = 0x7E7E74u;
            goto label_7e7e74;
        }
    }
    ctx->pc = 0x7E7E54u;
label_7e7e54:
    // 0x7e7e54: 0x0  nop
    ctx->pc = 0x7e7e54u;
    // NOP
label_7e7e58:
    // 0x7e7e58: 0xc91023  subu        $v0, $a2, $t1
    ctx->pc = 0x7e7e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_7e7e5c:
    // 0x7e7e5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7e7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e7e60:
    // 0x7e7e60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7e7e60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7e64:
    // 0x7e7e64: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7e7e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7e7e68:
    // 0x7e7e68: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7e7e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7e7e6c:
    // 0x7e7e6c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x7e7e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_7e7e70:
    // 0x7e7e70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e7e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7e74:
    // 0x7e7e74: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7e7e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_7e7e78:
    // 0x7e7e78: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x7e7e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7e7e7c:
    // 0x7e7e7c: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
label_7e7e80:
    if (ctx->pc == 0x7E7E80u) {
        ctx->pc = 0x7E7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E7Cu;
        // 0x7e7e80: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E84u;
        goto label_7e7e84;
    }
    ctx->pc = 0x7E7E7Cu;
    {
        const bool branch_taken_0x7e7e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7e7c) {
            ctx->pc = 0x7E7E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7E7Cu;
            // 0x7e7e80: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7e58;
        }
    }
    ctx->pc = 0x7E7E84u;
label_7e7e84:
    // 0x7e7e84: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7e7e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e7e88:
    // 0x7e7e88: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x7e7e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_7e7e8c:
    // 0x7e7e8c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_7e7e90:
    if (ctx->pc == 0x7E7E90u) {
        ctx->pc = 0x7E7E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E8Cu;
        // 0x7e7e90: 0x14b3821  addu        $a3, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7E94u;
        goto label_7e7e94;
    }
    ctx->pc = 0x7E7E8Cu;
    {
        const bool branch_taken_0x7e7e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7e8c) {
            ctx->pc = 0x7E7E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7E8Cu;
            // 0x7e7e90: 0x14b3821  addu        $a3, $t2, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7EE0u;
            goto label_7e7ee0;
        }
    }
    ctx->pc = 0x7E7E94u;
label_7e7e94:
    // 0x7e7e94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7e98:
    // 0x7e7e98: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7e7e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7e9c:
    // 0x7e7e9c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_7e7ea0:
    if (ctx->pc == 0x7E7EA0u) {
        ctx->pc = 0x7E7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7E9Cu;
        // 0x7e7ea0: 0x14b3821  addu        $a3, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7EA4u;
        goto label_7e7ea4;
    }
    ctx->pc = 0x7E7E9Cu;
    {
        const bool branch_taken_0x7e7e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7e9c) {
            ctx->pc = 0x7E7EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7E9Cu;
            // 0x7e7ea0: 0x14b3821  addu        $a3, $t2, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7EE0u;
            goto label_7e7ee0;
        }
    }
    ctx->pc = 0x7E7EA4u;
label_7e7ea4:
    // 0x7e7ea4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x7e7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_7e7ea8:
    // 0x7e7ea8: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x7e7ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_7e7eac:
    // 0x7e7eac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7e7eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7e7eb0:
    // 0x7e7eb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e7eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e7eb4:
    // 0x7e7eb4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7e7eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7e7eb8:
    // 0x7e7eb8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7e7eb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7e7ebc:
    // 0x7e7ebc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7e7ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7e7ec0:
    // 0x7e7ec0: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x7e7ec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_7e7ec4:
    // 0x7e7ec4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7e7ec8:
    if (ctx->pc == 0x7E7EC8u) {
        ctx->pc = 0x7E7EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EC4u;
        // 0x7e7ec8: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7ECCu;
        goto label_7e7ecc;
    }
    ctx->pc = 0x7E7EC4u;
    {
        const bool branch_taken_0x7e7ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EC4u;
        // 0x7e7ec8: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7ec4) {
            ctx->pc = 0x7E7EDCu;
            goto label_7e7edc;
        }
    }
    ctx->pc = 0x7E7ECCu;
label_7e7ecc:
    // 0x7e7ecc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e7eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e7ed0:
    // 0x7e7ed0: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7e7ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e7ed4:
    // 0x7e7ed4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_7e7ed8:
    if (ctx->pc == 0x7E7ED8u) {
        ctx->pc = 0x7E7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7ED4u;
        // 0x7e7ed8: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7EDCu;
        goto label_7e7edc;
    }
    ctx->pc = 0x7E7ED4u;
    {
        const bool branch_taken_0x7e7ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e7ed4) {
            ctx->pc = 0x7E7ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7ED4u;
            // 0x7e7ed8: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7ea8;
        }
    }
    ctx->pc = 0x7E7EDCu;
label_7e7edc:
    // 0x7e7edc: 0x14b3821  addu        $a3, $t2, $t3
    ctx->pc = 0x7e7edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
label_7e7ee0:
    // 0x7e7ee0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e7ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7e7ee4:
    // 0x7e7ee4: 0xec102b  sltu        $v0, $a3, $t4
    ctx->pc = 0x7e7ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_7e7ee8:
    // 0x7e7ee8: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
label_7e7eec:
    if (ctx->pc == 0x7E7EECu) {
        ctx->pc = 0x7E7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EE8u;
        // 0x7e7eec: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7EF0u;
        goto label_7e7ef0;
    }
    ctx->pc = 0x7E7EE8u;
    {
        const bool branch_taken_0x7e7ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EE8u;
        // 0x7e7eec: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7ee8) {
            ctx->pc = 0x7E7DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7da0;
        }
    }
    ctx->pc = 0x7E7EF0u;
label_7e7ef0:
    // 0x7e7ef0: 0x10000011  b           . + 4 + (0x11 << 2)
label_7e7ef4:
    if (ctx->pc == 0x7E7EF4u) {
        ctx->pc = 0x7E7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EF0u;
        // 0x7e7ef4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7EF8u;
        goto label_7e7ef8;
    }
    ctx->pc = 0x7E7EF0u;
    {
        const bool branch_taken_0x7e7ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7EF0u;
        // 0x7e7ef4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7ef0) {
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7EF8u;
label_7e7ef8:
    // 0x7e7ef8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7e7ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e7efc:
    // 0x7e7efc: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x7e7efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_7e7f00:
    // 0x7e7f00: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7e7f00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7e7f04:
    // 0x7e7f04: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x7e7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_7e7f08:
    // 0x7e7f08: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_7e7f0c:
    if (ctx->pc == 0x7E7F0Cu) {
        ctx->pc = 0x7E7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F08u;
        // 0x7e7f0c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F10u;
        goto label_7e7f10;
    }
    ctx->pc = 0x7E7F08u;
    {
        const bool branch_taken_0x7e7f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7f08) {
            ctx->pc = 0x7E7F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7F08u;
            // 0x7e7f0c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7F10u;
label_7e7f10:
    // 0x7e7f10: 0x8ee30028  lw          $v1, 0x28($s7)
    ctx->pc = 0x7e7f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_7e7f14:
    // 0x7e7f14: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_7e7f18:
    if (ctx->pc == 0x7E7F18u) {
        ctx->pc = 0x7E7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F14u;
        // 0x7e7f18: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F1Cu;
        goto label_7e7f1c;
    }
    ctx->pc = 0x7E7F14u;
    {
        const bool branch_taken_0x7e7f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7f14) {
            ctx->pc = 0x7E7F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7F14u;
            // 0x7e7f18: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7F1Cu;
label_7e7f1c:
    // 0x7e7f1c: 0x52800006  beql        $s4, $zero, . + 4 + (0x6 << 2)
label_7e7f20:
    if (ctx->pc == 0x7E7F20u) {
        ctx->pc = 0x7E7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F1Cu;
        // 0x7e7f20: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F24u;
        goto label_7e7f24;
    }
    ctx->pc = 0x7E7F1Cu;
    {
        const bool branch_taken_0x7e7f1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e7f1c) {
            ctx->pc = 0x7E7F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7F1Cu;
            // 0x7e7f20: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7F38u;
            goto label_7e7f38;
        }
    }
    ctx->pc = 0x7E7F24u;
label_7e7f24:
    // 0x7e7f24: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x7e7f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7e7f28:
    // 0x7e7f28: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x7e7f28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_7e7f2c:
    // 0x7e7f2c: 0x60f809  jalr        $v1
label_7e7f30:
    if (ctx->pc == 0x7E7F30u) {
        ctx->pc = 0x7E7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F2Cu;
        // 0x7e7f30: 0x96850006  lhu         $a1, 0x6($s4) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F34u;
        goto label_7e7f34;
    }
    ctx->pc = 0x7E7F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E7F34u);
        ctx->pc = 0x7E7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F2Cu;
        // 0x7e7f30: 0x96850006  lhu         $a1, 0x6($s4) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E7F2Cu, 0x7E7F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E7F34u;
label_7e7f34:
    // 0x7e7f34: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7e7f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7e7f38:
    // 0x7e7f38: 0x1440f837  bnez        $v0, . + 4 + (-0x7C9 << 2)
label_7e7f3c:
    if (ctx->pc == 0x7E7F3Cu) {
        ctx->pc = 0x7E7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F38u;
        // 0x7e7f3c: 0xafc20010  sw          $v0, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F40u;
        goto label_7e7f40;
    }
    ctx->pc = 0x7E7F38u;
    {
        const bool branch_taken_0x7e7f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F38u;
        // 0x7e7f3c: 0xafc20010  sw          $v0, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7f38) {
            ctx->pc = 0x7E6018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e6018;
        }
    }
    ctx->pc = 0x7E7F40u;
label_7e7f40:
    // 0x7e7f40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e7f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e7f44:
    // 0x7e7f44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e7f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7e7f48:
    // 0x7e7f48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e7f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7e7f4c:
    // 0x7e7f4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e7f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7e7f50:
    // 0x7e7f50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e7f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e7f54:
    // 0x7e7f54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e7f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e7f58:
    // 0x7e7f58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e7f58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e7f5c:
    // 0x7e7f5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e7f5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e7f60:
    // 0x7e7f60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e7f60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e7f64:
    // 0x7e7f64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e7f64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e7f68:
    // 0x7e7f68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e7f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7e7f6c:
    // 0x7e7f6c: 0x3e00008  jr          $ra
label_7e7f70:
    if (ctx->pc == 0x7E7F70u) {
        ctx->pc = 0x7E7F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F6Cu;
        // 0x7e7f70: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E7F74u;
        goto label_7e7f74;
    }
    ctx->pc = 0x7E7F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E7F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F6Cu;
        // 0x7e7f70: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E7F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E7F74u;
label_7e7f74:
    // 0x7e7f74: 0x0  nop
    ctx->pc = 0x7e7f74u;
    // NOP
}
