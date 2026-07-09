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

// Function: sub_003C60B0
// Address: 0x3c60b0 - 0x3c74f0
void sub_003C60B0_0x3c60b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C60B0_0x3c60b0");
#endif

    switch (ctx->pc) {
        case 0x3c60b0u: goto label_3c60b0;
        case 0x3c60b4u: goto label_3c60b4;
        case 0x3c60b8u: goto label_3c60b8;
        case 0x3c60bcu: goto label_3c60bc;
        case 0x3c60c0u: goto label_3c60c0;
        case 0x3c60c4u: goto label_3c60c4;
        case 0x3c60c8u: goto label_3c60c8;
        case 0x3c60ccu: goto label_3c60cc;
        case 0x3c60d0u: goto label_3c60d0;
        case 0x3c60d4u: goto label_3c60d4;
        case 0x3c60d8u: goto label_3c60d8;
        case 0x3c60dcu: goto label_3c60dc;
        case 0x3c60e0u: goto label_3c60e0;
        case 0x3c60e4u: goto label_3c60e4;
        case 0x3c60e8u: goto label_3c60e8;
        case 0x3c60ecu: goto label_3c60ec;
        case 0x3c60f0u: goto label_3c60f0;
        case 0x3c60f4u: goto label_3c60f4;
        case 0x3c60f8u: goto label_3c60f8;
        case 0x3c60fcu: goto label_3c60fc;
        case 0x3c6100u: goto label_3c6100;
        case 0x3c6104u: goto label_3c6104;
        case 0x3c6108u: goto label_3c6108;
        case 0x3c610cu: goto label_3c610c;
        case 0x3c6110u: goto label_3c6110;
        case 0x3c6114u: goto label_3c6114;
        case 0x3c6118u: goto label_3c6118;
        case 0x3c611cu: goto label_3c611c;
        case 0x3c6120u: goto label_3c6120;
        case 0x3c6124u: goto label_3c6124;
        case 0x3c6128u: goto label_3c6128;
        case 0x3c612cu: goto label_3c612c;
        case 0x3c6130u: goto label_3c6130;
        case 0x3c6134u: goto label_3c6134;
        case 0x3c6138u: goto label_3c6138;
        case 0x3c613cu: goto label_3c613c;
        case 0x3c6140u: goto label_3c6140;
        case 0x3c6144u: goto label_3c6144;
        case 0x3c6148u: goto label_3c6148;
        case 0x3c614cu: goto label_3c614c;
        case 0x3c6150u: goto label_3c6150;
        case 0x3c6154u: goto label_3c6154;
        case 0x3c6158u: goto label_3c6158;
        case 0x3c615cu: goto label_3c615c;
        case 0x3c6160u: goto label_3c6160;
        case 0x3c6164u: goto label_3c6164;
        case 0x3c6168u: goto label_3c6168;
        case 0x3c616cu: goto label_3c616c;
        case 0x3c6170u: goto label_3c6170;
        case 0x3c6174u: goto label_3c6174;
        case 0x3c6178u: goto label_3c6178;
        case 0x3c617cu: goto label_3c617c;
        case 0x3c6180u: goto label_3c6180;
        case 0x3c6184u: goto label_3c6184;
        case 0x3c6188u: goto label_3c6188;
        case 0x3c618cu: goto label_3c618c;
        case 0x3c6190u: goto label_3c6190;
        case 0x3c6194u: goto label_3c6194;
        case 0x3c6198u: goto label_3c6198;
        case 0x3c619cu: goto label_3c619c;
        case 0x3c61a0u: goto label_3c61a0;
        case 0x3c61a4u: goto label_3c61a4;
        case 0x3c61a8u: goto label_3c61a8;
        case 0x3c61acu: goto label_3c61ac;
        case 0x3c61b0u: goto label_3c61b0;
        case 0x3c61b4u: goto label_3c61b4;
        case 0x3c61b8u: goto label_3c61b8;
        case 0x3c61bcu: goto label_3c61bc;
        case 0x3c61c0u: goto label_3c61c0;
        case 0x3c61c4u: goto label_3c61c4;
        case 0x3c61c8u: goto label_3c61c8;
        case 0x3c61ccu: goto label_3c61cc;
        case 0x3c61d0u: goto label_3c61d0;
        case 0x3c61d4u: goto label_3c61d4;
        case 0x3c61d8u: goto label_3c61d8;
        case 0x3c61dcu: goto label_3c61dc;
        case 0x3c61e0u: goto label_3c61e0;
        case 0x3c61e4u: goto label_3c61e4;
        case 0x3c61e8u: goto label_3c61e8;
        case 0x3c61ecu: goto label_3c61ec;
        case 0x3c61f0u: goto label_3c61f0;
        case 0x3c61f4u: goto label_3c61f4;
        case 0x3c61f8u: goto label_3c61f8;
        case 0x3c61fcu: goto label_3c61fc;
        case 0x3c6200u: goto label_3c6200;
        case 0x3c6204u: goto label_3c6204;
        case 0x3c6208u: goto label_3c6208;
        case 0x3c620cu: goto label_3c620c;
        case 0x3c6210u: goto label_3c6210;
        case 0x3c6214u: goto label_3c6214;
        case 0x3c6218u: goto label_3c6218;
        case 0x3c621cu: goto label_3c621c;
        case 0x3c6220u: goto label_3c6220;
        case 0x3c6224u: goto label_3c6224;
        case 0x3c6228u: goto label_3c6228;
        case 0x3c622cu: goto label_3c622c;
        case 0x3c6230u: goto label_3c6230;
        case 0x3c6234u: goto label_3c6234;
        case 0x3c6238u: goto label_3c6238;
        case 0x3c623cu: goto label_3c623c;
        case 0x3c6240u: goto label_3c6240;
        case 0x3c6244u: goto label_3c6244;
        case 0x3c6248u: goto label_3c6248;
        case 0x3c624cu: goto label_3c624c;
        case 0x3c6250u: goto label_3c6250;
        case 0x3c6254u: goto label_3c6254;
        case 0x3c6258u: goto label_3c6258;
        case 0x3c625cu: goto label_3c625c;
        case 0x3c6260u: goto label_3c6260;
        case 0x3c6264u: goto label_3c6264;
        case 0x3c6268u: goto label_3c6268;
        case 0x3c626cu: goto label_3c626c;
        case 0x3c6270u: goto label_3c6270;
        case 0x3c6274u: goto label_3c6274;
        case 0x3c6278u: goto label_3c6278;
        case 0x3c627cu: goto label_3c627c;
        case 0x3c6280u: goto label_3c6280;
        case 0x3c6284u: goto label_3c6284;
        case 0x3c6288u: goto label_3c6288;
        case 0x3c628cu: goto label_3c628c;
        case 0x3c6290u: goto label_3c6290;
        case 0x3c6294u: goto label_3c6294;
        case 0x3c6298u: goto label_3c6298;
        case 0x3c629cu: goto label_3c629c;
        case 0x3c62a0u: goto label_3c62a0;
        case 0x3c62a4u: goto label_3c62a4;
        case 0x3c62a8u: goto label_3c62a8;
        case 0x3c62acu: goto label_3c62ac;
        case 0x3c62b0u: goto label_3c62b0;
        case 0x3c62b4u: goto label_3c62b4;
        case 0x3c62b8u: goto label_3c62b8;
        case 0x3c62bcu: goto label_3c62bc;
        case 0x3c62c0u: goto label_3c62c0;
        case 0x3c62c4u: goto label_3c62c4;
        case 0x3c62c8u: goto label_3c62c8;
        case 0x3c62ccu: goto label_3c62cc;
        case 0x3c62d0u: goto label_3c62d0;
        case 0x3c62d4u: goto label_3c62d4;
        case 0x3c62d8u: goto label_3c62d8;
        case 0x3c62dcu: goto label_3c62dc;
        case 0x3c62e0u: goto label_3c62e0;
        case 0x3c62e4u: goto label_3c62e4;
        case 0x3c62e8u: goto label_3c62e8;
        case 0x3c62ecu: goto label_3c62ec;
        case 0x3c62f0u: goto label_3c62f0;
        case 0x3c62f4u: goto label_3c62f4;
        case 0x3c62f8u: goto label_3c62f8;
        case 0x3c62fcu: goto label_3c62fc;
        case 0x3c6300u: goto label_3c6300;
        case 0x3c6304u: goto label_3c6304;
        case 0x3c6308u: goto label_3c6308;
        case 0x3c630cu: goto label_3c630c;
        case 0x3c6310u: goto label_3c6310;
        case 0x3c6314u: goto label_3c6314;
        case 0x3c6318u: goto label_3c6318;
        case 0x3c631cu: goto label_3c631c;
        case 0x3c6320u: goto label_3c6320;
        case 0x3c6324u: goto label_3c6324;
        case 0x3c6328u: goto label_3c6328;
        case 0x3c632cu: goto label_3c632c;
        case 0x3c6330u: goto label_3c6330;
        case 0x3c6334u: goto label_3c6334;
        case 0x3c6338u: goto label_3c6338;
        case 0x3c633cu: goto label_3c633c;
        case 0x3c6340u: goto label_3c6340;
        case 0x3c6344u: goto label_3c6344;
        case 0x3c6348u: goto label_3c6348;
        case 0x3c634cu: goto label_3c634c;
        case 0x3c6350u: goto label_3c6350;
        case 0x3c6354u: goto label_3c6354;
        case 0x3c6358u: goto label_3c6358;
        case 0x3c635cu: goto label_3c635c;
        case 0x3c6360u: goto label_3c6360;
        case 0x3c6364u: goto label_3c6364;
        case 0x3c6368u: goto label_3c6368;
        case 0x3c636cu: goto label_3c636c;
        case 0x3c6370u: goto label_3c6370;
        case 0x3c6374u: goto label_3c6374;
        case 0x3c6378u: goto label_3c6378;
        case 0x3c637cu: goto label_3c637c;
        case 0x3c6380u: goto label_3c6380;
        case 0x3c6384u: goto label_3c6384;
        case 0x3c6388u: goto label_3c6388;
        case 0x3c638cu: goto label_3c638c;
        case 0x3c6390u: goto label_3c6390;
        case 0x3c6394u: goto label_3c6394;
        case 0x3c6398u: goto label_3c6398;
        case 0x3c639cu: goto label_3c639c;
        case 0x3c63a0u: goto label_3c63a0;
        case 0x3c63a4u: goto label_3c63a4;
        case 0x3c63a8u: goto label_3c63a8;
        case 0x3c63acu: goto label_3c63ac;
        case 0x3c63b0u: goto label_3c63b0;
        case 0x3c63b4u: goto label_3c63b4;
        case 0x3c63b8u: goto label_3c63b8;
        case 0x3c63bcu: goto label_3c63bc;
        case 0x3c63c0u: goto label_3c63c0;
        case 0x3c63c4u: goto label_3c63c4;
        case 0x3c63c8u: goto label_3c63c8;
        case 0x3c63ccu: goto label_3c63cc;
        case 0x3c63d0u: goto label_3c63d0;
        case 0x3c63d4u: goto label_3c63d4;
        case 0x3c63d8u: goto label_3c63d8;
        case 0x3c63dcu: goto label_3c63dc;
        case 0x3c63e0u: goto label_3c63e0;
        case 0x3c63e4u: goto label_3c63e4;
        case 0x3c63e8u: goto label_3c63e8;
        case 0x3c63ecu: goto label_3c63ec;
        case 0x3c63f0u: goto label_3c63f0;
        case 0x3c63f4u: goto label_3c63f4;
        case 0x3c63f8u: goto label_3c63f8;
        case 0x3c63fcu: goto label_3c63fc;
        case 0x3c6400u: goto label_3c6400;
        case 0x3c6404u: goto label_3c6404;
        case 0x3c6408u: goto label_3c6408;
        case 0x3c640cu: goto label_3c640c;
        case 0x3c6410u: goto label_3c6410;
        case 0x3c6414u: goto label_3c6414;
        case 0x3c6418u: goto label_3c6418;
        case 0x3c641cu: goto label_3c641c;
        case 0x3c6420u: goto label_3c6420;
        case 0x3c6424u: goto label_3c6424;
        case 0x3c6428u: goto label_3c6428;
        case 0x3c642cu: goto label_3c642c;
        case 0x3c6430u: goto label_3c6430;
        case 0x3c6434u: goto label_3c6434;
        case 0x3c6438u: goto label_3c6438;
        case 0x3c643cu: goto label_3c643c;
        case 0x3c6440u: goto label_3c6440;
        case 0x3c6444u: goto label_3c6444;
        case 0x3c6448u: goto label_3c6448;
        case 0x3c644cu: goto label_3c644c;
        case 0x3c6450u: goto label_3c6450;
        case 0x3c6454u: goto label_3c6454;
        case 0x3c6458u: goto label_3c6458;
        case 0x3c645cu: goto label_3c645c;
        case 0x3c6460u: goto label_3c6460;
        case 0x3c6464u: goto label_3c6464;
        case 0x3c6468u: goto label_3c6468;
        case 0x3c646cu: goto label_3c646c;
        case 0x3c6470u: goto label_3c6470;
        case 0x3c6474u: goto label_3c6474;
        case 0x3c6478u: goto label_3c6478;
        case 0x3c647cu: goto label_3c647c;
        case 0x3c6480u: goto label_3c6480;
        case 0x3c6484u: goto label_3c6484;
        case 0x3c6488u: goto label_3c6488;
        case 0x3c648cu: goto label_3c648c;
        case 0x3c6490u: goto label_3c6490;
        case 0x3c6494u: goto label_3c6494;
        case 0x3c6498u: goto label_3c6498;
        case 0x3c649cu: goto label_3c649c;
        case 0x3c64a0u: goto label_3c64a0;
        case 0x3c64a4u: goto label_3c64a4;
        case 0x3c64a8u: goto label_3c64a8;
        case 0x3c64acu: goto label_3c64ac;
        case 0x3c64b0u: goto label_3c64b0;
        case 0x3c64b4u: goto label_3c64b4;
        case 0x3c64b8u: goto label_3c64b8;
        case 0x3c64bcu: goto label_3c64bc;
        case 0x3c64c0u: goto label_3c64c0;
        case 0x3c64c4u: goto label_3c64c4;
        case 0x3c64c8u: goto label_3c64c8;
        case 0x3c64ccu: goto label_3c64cc;
        case 0x3c64d0u: goto label_3c64d0;
        case 0x3c64d4u: goto label_3c64d4;
        case 0x3c64d8u: goto label_3c64d8;
        case 0x3c64dcu: goto label_3c64dc;
        case 0x3c64e0u: goto label_3c64e0;
        case 0x3c64e4u: goto label_3c64e4;
        case 0x3c64e8u: goto label_3c64e8;
        case 0x3c64ecu: goto label_3c64ec;
        case 0x3c64f0u: goto label_3c64f0;
        case 0x3c64f4u: goto label_3c64f4;
        case 0x3c64f8u: goto label_3c64f8;
        case 0x3c64fcu: goto label_3c64fc;
        case 0x3c6500u: goto label_3c6500;
        case 0x3c6504u: goto label_3c6504;
        case 0x3c6508u: goto label_3c6508;
        case 0x3c650cu: goto label_3c650c;
        case 0x3c6510u: goto label_3c6510;
        case 0x3c6514u: goto label_3c6514;
        case 0x3c6518u: goto label_3c6518;
        case 0x3c651cu: goto label_3c651c;
        case 0x3c6520u: goto label_3c6520;
        case 0x3c6524u: goto label_3c6524;
        case 0x3c6528u: goto label_3c6528;
        case 0x3c652cu: goto label_3c652c;
        case 0x3c6530u: goto label_3c6530;
        case 0x3c6534u: goto label_3c6534;
        case 0x3c6538u: goto label_3c6538;
        case 0x3c653cu: goto label_3c653c;
        case 0x3c6540u: goto label_3c6540;
        case 0x3c6544u: goto label_3c6544;
        case 0x3c6548u: goto label_3c6548;
        case 0x3c654cu: goto label_3c654c;
        case 0x3c6550u: goto label_3c6550;
        case 0x3c6554u: goto label_3c6554;
        case 0x3c6558u: goto label_3c6558;
        case 0x3c655cu: goto label_3c655c;
        case 0x3c6560u: goto label_3c6560;
        case 0x3c6564u: goto label_3c6564;
        case 0x3c6568u: goto label_3c6568;
        case 0x3c656cu: goto label_3c656c;
        case 0x3c6570u: goto label_3c6570;
        case 0x3c6574u: goto label_3c6574;
        case 0x3c6578u: goto label_3c6578;
        case 0x3c657cu: goto label_3c657c;
        case 0x3c6580u: goto label_3c6580;
        case 0x3c6584u: goto label_3c6584;
        case 0x3c6588u: goto label_3c6588;
        case 0x3c658cu: goto label_3c658c;
        case 0x3c6590u: goto label_3c6590;
        case 0x3c6594u: goto label_3c6594;
        case 0x3c6598u: goto label_3c6598;
        case 0x3c659cu: goto label_3c659c;
        case 0x3c65a0u: goto label_3c65a0;
        case 0x3c65a4u: goto label_3c65a4;
        case 0x3c65a8u: goto label_3c65a8;
        case 0x3c65acu: goto label_3c65ac;
        case 0x3c65b0u: goto label_3c65b0;
        case 0x3c65b4u: goto label_3c65b4;
        case 0x3c65b8u: goto label_3c65b8;
        case 0x3c65bcu: goto label_3c65bc;
        case 0x3c65c0u: goto label_3c65c0;
        case 0x3c65c4u: goto label_3c65c4;
        case 0x3c65c8u: goto label_3c65c8;
        case 0x3c65ccu: goto label_3c65cc;
        case 0x3c65d0u: goto label_3c65d0;
        case 0x3c65d4u: goto label_3c65d4;
        case 0x3c65d8u: goto label_3c65d8;
        case 0x3c65dcu: goto label_3c65dc;
        case 0x3c65e0u: goto label_3c65e0;
        case 0x3c65e4u: goto label_3c65e4;
        case 0x3c65e8u: goto label_3c65e8;
        case 0x3c65ecu: goto label_3c65ec;
        case 0x3c65f0u: goto label_3c65f0;
        case 0x3c65f4u: goto label_3c65f4;
        case 0x3c65f8u: goto label_3c65f8;
        case 0x3c65fcu: goto label_3c65fc;
        case 0x3c6600u: goto label_3c6600;
        case 0x3c6604u: goto label_3c6604;
        case 0x3c6608u: goto label_3c6608;
        case 0x3c660cu: goto label_3c660c;
        case 0x3c6610u: goto label_3c6610;
        case 0x3c6614u: goto label_3c6614;
        case 0x3c6618u: goto label_3c6618;
        case 0x3c661cu: goto label_3c661c;
        case 0x3c6620u: goto label_3c6620;
        case 0x3c6624u: goto label_3c6624;
        case 0x3c6628u: goto label_3c6628;
        case 0x3c662cu: goto label_3c662c;
        case 0x3c6630u: goto label_3c6630;
        case 0x3c6634u: goto label_3c6634;
        case 0x3c6638u: goto label_3c6638;
        case 0x3c663cu: goto label_3c663c;
        case 0x3c6640u: goto label_3c6640;
        case 0x3c6644u: goto label_3c6644;
        case 0x3c6648u: goto label_3c6648;
        case 0x3c664cu: goto label_3c664c;
        case 0x3c6650u: goto label_3c6650;
        case 0x3c6654u: goto label_3c6654;
        case 0x3c6658u: goto label_3c6658;
        case 0x3c665cu: goto label_3c665c;
        case 0x3c6660u: goto label_3c6660;
        case 0x3c6664u: goto label_3c6664;
        case 0x3c6668u: goto label_3c6668;
        case 0x3c666cu: goto label_3c666c;
        case 0x3c6670u: goto label_3c6670;
        case 0x3c6674u: goto label_3c6674;
        case 0x3c6678u: goto label_3c6678;
        case 0x3c667cu: goto label_3c667c;
        case 0x3c6680u: goto label_3c6680;
        case 0x3c6684u: goto label_3c6684;
        case 0x3c6688u: goto label_3c6688;
        case 0x3c668cu: goto label_3c668c;
        case 0x3c6690u: goto label_3c6690;
        case 0x3c6694u: goto label_3c6694;
        case 0x3c6698u: goto label_3c6698;
        case 0x3c669cu: goto label_3c669c;
        case 0x3c66a0u: goto label_3c66a0;
        case 0x3c66a4u: goto label_3c66a4;
        case 0x3c66a8u: goto label_3c66a8;
        case 0x3c66acu: goto label_3c66ac;
        case 0x3c66b0u: goto label_3c66b0;
        case 0x3c66b4u: goto label_3c66b4;
        case 0x3c66b8u: goto label_3c66b8;
        case 0x3c66bcu: goto label_3c66bc;
        case 0x3c66c0u: goto label_3c66c0;
        case 0x3c66c4u: goto label_3c66c4;
        case 0x3c66c8u: goto label_3c66c8;
        case 0x3c66ccu: goto label_3c66cc;
        case 0x3c66d0u: goto label_3c66d0;
        case 0x3c66d4u: goto label_3c66d4;
        case 0x3c66d8u: goto label_3c66d8;
        case 0x3c66dcu: goto label_3c66dc;
        case 0x3c66e0u: goto label_3c66e0;
        case 0x3c66e4u: goto label_3c66e4;
        case 0x3c66e8u: goto label_3c66e8;
        case 0x3c66ecu: goto label_3c66ec;
        case 0x3c66f0u: goto label_3c66f0;
        case 0x3c66f4u: goto label_3c66f4;
        case 0x3c66f8u: goto label_3c66f8;
        case 0x3c66fcu: goto label_3c66fc;
        case 0x3c6700u: goto label_3c6700;
        case 0x3c6704u: goto label_3c6704;
        case 0x3c6708u: goto label_3c6708;
        case 0x3c670cu: goto label_3c670c;
        case 0x3c6710u: goto label_3c6710;
        case 0x3c6714u: goto label_3c6714;
        case 0x3c6718u: goto label_3c6718;
        case 0x3c671cu: goto label_3c671c;
        case 0x3c6720u: goto label_3c6720;
        case 0x3c6724u: goto label_3c6724;
        case 0x3c6728u: goto label_3c6728;
        case 0x3c672cu: goto label_3c672c;
        case 0x3c6730u: goto label_3c6730;
        case 0x3c6734u: goto label_3c6734;
        case 0x3c6738u: goto label_3c6738;
        case 0x3c673cu: goto label_3c673c;
        case 0x3c6740u: goto label_3c6740;
        case 0x3c6744u: goto label_3c6744;
        case 0x3c6748u: goto label_3c6748;
        case 0x3c674cu: goto label_3c674c;
        case 0x3c6750u: goto label_3c6750;
        case 0x3c6754u: goto label_3c6754;
        case 0x3c6758u: goto label_3c6758;
        case 0x3c675cu: goto label_3c675c;
        case 0x3c6760u: goto label_3c6760;
        case 0x3c6764u: goto label_3c6764;
        case 0x3c6768u: goto label_3c6768;
        case 0x3c676cu: goto label_3c676c;
        case 0x3c6770u: goto label_3c6770;
        case 0x3c6774u: goto label_3c6774;
        case 0x3c6778u: goto label_3c6778;
        case 0x3c677cu: goto label_3c677c;
        case 0x3c6780u: goto label_3c6780;
        case 0x3c6784u: goto label_3c6784;
        case 0x3c6788u: goto label_3c6788;
        case 0x3c678cu: goto label_3c678c;
        case 0x3c6790u: goto label_3c6790;
        case 0x3c6794u: goto label_3c6794;
        case 0x3c6798u: goto label_3c6798;
        case 0x3c679cu: goto label_3c679c;
        case 0x3c67a0u: goto label_3c67a0;
        case 0x3c67a4u: goto label_3c67a4;
        case 0x3c67a8u: goto label_3c67a8;
        case 0x3c67acu: goto label_3c67ac;
        case 0x3c67b0u: goto label_3c67b0;
        case 0x3c67b4u: goto label_3c67b4;
        case 0x3c67b8u: goto label_3c67b8;
        case 0x3c67bcu: goto label_3c67bc;
        case 0x3c67c0u: goto label_3c67c0;
        case 0x3c67c4u: goto label_3c67c4;
        case 0x3c67c8u: goto label_3c67c8;
        case 0x3c67ccu: goto label_3c67cc;
        case 0x3c67d0u: goto label_3c67d0;
        case 0x3c67d4u: goto label_3c67d4;
        case 0x3c67d8u: goto label_3c67d8;
        case 0x3c67dcu: goto label_3c67dc;
        case 0x3c67e0u: goto label_3c67e0;
        case 0x3c67e4u: goto label_3c67e4;
        case 0x3c67e8u: goto label_3c67e8;
        case 0x3c67ecu: goto label_3c67ec;
        case 0x3c67f0u: goto label_3c67f0;
        case 0x3c67f4u: goto label_3c67f4;
        case 0x3c67f8u: goto label_3c67f8;
        case 0x3c67fcu: goto label_3c67fc;
        case 0x3c6800u: goto label_3c6800;
        case 0x3c6804u: goto label_3c6804;
        case 0x3c6808u: goto label_3c6808;
        case 0x3c680cu: goto label_3c680c;
        case 0x3c6810u: goto label_3c6810;
        case 0x3c6814u: goto label_3c6814;
        case 0x3c6818u: goto label_3c6818;
        case 0x3c681cu: goto label_3c681c;
        case 0x3c6820u: goto label_3c6820;
        case 0x3c6824u: goto label_3c6824;
        case 0x3c6828u: goto label_3c6828;
        case 0x3c682cu: goto label_3c682c;
        case 0x3c6830u: goto label_3c6830;
        case 0x3c6834u: goto label_3c6834;
        case 0x3c6838u: goto label_3c6838;
        case 0x3c683cu: goto label_3c683c;
        case 0x3c6840u: goto label_3c6840;
        case 0x3c6844u: goto label_3c6844;
        case 0x3c6848u: goto label_3c6848;
        case 0x3c684cu: goto label_3c684c;
        case 0x3c6850u: goto label_3c6850;
        case 0x3c6854u: goto label_3c6854;
        case 0x3c6858u: goto label_3c6858;
        case 0x3c685cu: goto label_3c685c;
        case 0x3c6860u: goto label_3c6860;
        case 0x3c6864u: goto label_3c6864;
        case 0x3c6868u: goto label_3c6868;
        case 0x3c686cu: goto label_3c686c;
        case 0x3c6870u: goto label_3c6870;
        case 0x3c6874u: goto label_3c6874;
        case 0x3c6878u: goto label_3c6878;
        case 0x3c687cu: goto label_3c687c;
        case 0x3c6880u: goto label_3c6880;
        case 0x3c6884u: goto label_3c6884;
        case 0x3c6888u: goto label_3c6888;
        case 0x3c688cu: goto label_3c688c;
        case 0x3c6890u: goto label_3c6890;
        case 0x3c6894u: goto label_3c6894;
        case 0x3c6898u: goto label_3c6898;
        case 0x3c689cu: goto label_3c689c;
        case 0x3c68a0u: goto label_3c68a0;
        case 0x3c68a4u: goto label_3c68a4;
        case 0x3c68a8u: goto label_3c68a8;
        case 0x3c68acu: goto label_3c68ac;
        case 0x3c68b0u: goto label_3c68b0;
        case 0x3c68b4u: goto label_3c68b4;
        case 0x3c68b8u: goto label_3c68b8;
        case 0x3c68bcu: goto label_3c68bc;
        case 0x3c68c0u: goto label_3c68c0;
        case 0x3c68c4u: goto label_3c68c4;
        case 0x3c68c8u: goto label_3c68c8;
        case 0x3c68ccu: goto label_3c68cc;
        case 0x3c68d0u: goto label_3c68d0;
        case 0x3c68d4u: goto label_3c68d4;
        case 0x3c68d8u: goto label_3c68d8;
        case 0x3c68dcu: goto label_3c68dc;
        case 0x3c68e0u: goto label_3c68e0;
        case 0x3c68e4u: goto label_3c68e4;
        case 0x3c68e8u: goto label_3c68e8;
        case 0x3c68ecu: goto label_3c68ec;
        case 0x3c68f0u: goto label_3c68f0;
        case 0x3c68f4u: goto label_3c68f4;
        case 0x3c68f8u: goto label_3c68f8;
        case 0x3c68fcu: goto label_3c68fc;
        case 0x3c6900u: goto label_3c6900;
        case 0x3c6904u: goto label_3c6904;
        case 0x3c6908u: goto label_3c6908;
        case 0x3c690cu: goto label_3c690c;
        case 0x3c6910u: goto label_3c6910;
        case 0x3c6914u: goto label_3c6914;
        case 0x3c6918u: goto label_3c6918;
        case 0x3c691cu: goto label_3c691c;
        case 0x3c6920u: goto label_3c6920;
        case 0x3c6924u: goto label_3c6924;
        case 0x3c6928u: goto label_3c6928;
        case 0x3c692cu: goto label_3c692c;
        case 0x3c6930u: goto label_3c6930;
        case 0x3c6934u: goto label_3c6934;
        case 0x3c6938u: goto label_3c6938;
        case 0x3c693cu: goto label_3c693c;
        case 0x3c6940u: goto label_3c6940;
        case 0x3c6944u: goto label_3c6944;
        case 0x3c6948u: goto label_3c6948;
        case 0x3c694cu: goto label_3c694c;
        case 0x3c6950u: goto label_3c6950;
        case 0x3c6954u: goto label_3c6954;
        case 0x3c6958u: goto label_3c6958;
        case 0x3c695cu: goto label_3c695c;
        case 0x3c6960u: goto label_3c6960;
        case 0x3c6964u: goto label_3c6964;
        case 0x3c6968u: goto label_3c6968;
        case 0x3c696cu: goto label_3c696c;
        case 0x3c6970u: goto label_3c6970;
        case 0x3c6974u: goto label_3c6974;
        case 0x3c6978u: goto label_3c6978;
        case 0x3c697cu: goto label_3c697c;
        case 0x3c6980u: goto label_3c6980;
        case 0x3c6984u: goto label_3c6984;
        case 0x3c6988u: goto label_3c6988;
        case 0x3c698cu: goto label_3c698c;
        case 0x3c6990u: goto label_3c6990;
        case 0x3c6994u: goto label_3c6994;
        case 0x3c6998u: goto label_3c6998;
        case 0x3c699cu: goto label_3c699c;
        case 0x3c69a0u: goto label_3c69a0;
        case 0x3c69a4u: goto label_3c69a4;
        case 0x3c69a8u: goto label_3c69a8;
        case 0x3c69acu: goto label_3c69ac;
        case 0x3c69b0u: goto label_3c69b0;
        case 0x3c69b4u: goto label_3c69b4;
        case 0x3c69b8u: goto label_3c69b8;
        case 0x3c69bcu: goto label_3c69bc;
        case 0x3c69c0u: goto label_3c69c0;
        case 0x3c69c4u: goto label_3c69c4;
        case 0x3c69c8u: goto label_3c69c8;
        case 0x3c69ccu: goto label_3c69cc;
        case 0x3c69d0u: goto label_3c69d0;
        case 0x3c69d4u: goto label_3c69d4;
        case 0x3c69d8u: goto label_3c69d8;
        case 0x3c69dcu: goto label_3c69dc;
        case 0x3c69e0u: goto label_3c69e0;
        case 0x3c69e4u: goto label_3c69e4;
        case 0x3c69e8u: goto label_3c69e8;
        case 0x3c69ecu: goto label_3c69ec;
        case 0x3c69f0u: goto label_3c69f0;
        case 0x3c69f4u: goto label_3c69f4;
        case 0x3c69f8u: goto label_3c69f8;
        case 0x3c69fcu: goto label_3c69fc;
        case 0x3c6a00u: goto label_3c6a00;
        case 0x3c6a04u: goto label_3c6a04;
        case 0x3c6a08u: goto label_3c6a08;
        case 0x3c6a0cu: goto label_3c6a0c;
        case 0x3c6a10u: goto label_3c6a10;
        case 0x3c6a14u: goto label_3c6a14;
        case 0x3c6a18u: goto label_3c6a18;
        case 0x3c6a1cu: goto label_3c6a1c;
        case 0x3c6a20u: goto label_3c6a20;
        case 0x3c6a24u: goto label_3c6a24;
        case 0x3c6a28u: goto label_3c6a28;
        case 0x3c6a2cu: goto label_3c6a2c;
        case 0x3c6a30u: goto label_3c6a30;
        case 0x3c6a34u: goto label_3c6a34;
        case 0x3c6a38u: goto label_3c6a38;
        case 0x3c6a3cu: goto label_3c6a3c;
        case 0x3c6a40u: goto label_3c6a40;
        case 0x3c6a44u: goto label_3c6a44;
        case 0x3c6a48u: goto label_3c6a48;
        case 0x3c6a4cu: goto label_3c6a4c;
        case 0x3c6a50u: goto label_3c6a50;
        case 0x3c6a54u: goto label_3c6a54;
        case 0x3c6a58u: goto label_3c6a58;
        case 0x3c6a5cu: goto label_3c6a5c;
        case 0x3c6a60u: goto label_3c6a60;
        case 0x3c6a64u: goto label_3c6a64;
        case 0x3c6a68u: goto label_3c6a68;
        case 0x3c6a6cu: goto label_3c6a6c;
        case 0x3c6a70u: goto label_3c6a70;
        case 0x3c6a74u: goto label_3c6a74;
        case 0x3c6a78u: goto label_3c6a78;
        case 0x3c6a7cu: goto label_3c6a7c;
        case 0x3c6a80u: goto label_3c6a80;
        case 0x3c6a84u: goto label_3c6a84;
        case 0x3c6a88u: goto label_3c6a88;
        case 0x3c6a8cu: goto label_3c6a8c;
        case 0x3c6a90u: goto label_3c6a90;
        case 0x3c6a94u: goto label_3c6a94;
        case 0x3c6a98u: goto label_3c6a98;
        case 0x3c6a9cu: goto label_3c6a9c;
        case 0x3c6aa0u: goto label_3c6aa0;
        case 0x3c6aa4u: goto label_3c6aa4;
        case 0x3c6aa8u: goto label_3c6aa8;
        case 0x3c6aacu: goto label_3c6aac;
        case 0x3c6ab0u: goto label_3c6ab0;
        case 0x3c6ab4u: goto label_3c6ab4;
        case 0x3c6ab8u: goto label_3c6ab8;
        case 0x3c6abcu: goto label_3c6abc;
        case 0x3c6ac0u: goto label_3c6ac0;
        case 0x3c6ac4u: goto label_3c6ac4;
        case 0x3c6ac8u: goto label_3c6ac8;
        case 0x3c6accu: goto label_3c6acc;
        case 0x3c6ad0u: goto label_3c6ad0;
        case 0x3c6ad4u: goto label_3c6ad4;
        case 0x3c6ad8u: goto label_3c6ad8;
        case 0x3c6adcu: goto label_3c6adc;
        case 0x3c6ae0u: goto label_3c6ae0;
        case 0x3c6ae4u: goto label_3c6ae4;
        case 0x3c6ae8u: goto label_3c6ae8;
        case 0x3c6aecu: goto label_3c6aec;
        case 0x3c6af0u: goto label_3c6af0;
        case 0x3c6af4u: goto label_3c6af4;
        case 0x3c6af8u: goto label_3c6af8;
        case 0x3c6afcu: goto label_3c6afc;
        case 0x3c6b00u: goto label_3c6b00;
        case 0x3c6b04u: goto label_3c6b04;
        case 0x3c6b08u: goto label_3c6b08;
        case 0x3c6b0cu: goto label_3c6b0c;
        case 0x3c6b10u: goto label_3c6b10;
        case 0x3c6b14u: goto label_3c6b14;
        case 0x3c6b18u: goto label_3c6b18;
        case 0x3c6b1cu: goto label_3c6b1c;
        case 0x3c6b20u: goto label_3c6b20;
        case 0x3c6b24u: goto label_3c6b24;
        case 0x3c6b28u: goto label_3c6b28;
        case 0x3c6b2cu: goto label_3c6b2c;
        case 0x3c6b30u: goto label_3c6b30;
        case 0x3c6b34u: goto label_3c6b34;
        case 0x3c6b38u: goto label_3c6b38;
        case 0x3c6b3cu: goto label_3c6b3c;
        case 0x3c6b40u: goto label_3c6b40;
        case 0x3c6b44u: goto label_3c6b44;
        case 0x3c6b48u: goto label_3c6b48;
        case 0x3c6b4cu: goto label_3c6b4c;
        case 0x3c6b50u: goto label_3c6b50;
        case 0x3c6b54u: goto label_3c6b54;
        case 0x3c6b58u: goto label_3c6b58;
        case 0x3c6b5cu: goto label_3c6b5c;
        case 0x3c6b60u: goto label_3c6b60;
        case 0x3c6b64u: goto label_3c6b64;
        case 0x3c6b68u: goto label_3c6b68;
        case 0x3c6b6cu: goto label_3c6b6c;
        case 0x3c6b70u: goto label_3c6b70;
        case 0x3c6b74u: goto label_3c6b74;
        case 0x3c6b78u: goto label_3c6b78;
        case 0x3c6b7cu: goto label_3c6b7c;
        case 0x3c6b80u: goto label_3c6b80;
        case 0x3c6b84u: goto label_3c6b84;
        case 0x3c6b88u: goto label_3c6b88;
        case 0x3c6b8cu: goto label_3c6b8c;
        case 0x3c6b90u: goto label_3c6b90;
        case 0x3c6b94u: goto label_3c6b94;
        case 0x3c6b98u: goto label_3c6b98;
        case 0x3c6b9cu: goto label_3c6b9c;
        case 0x3c6ba0u: goto label_3c6ba0;
        case 0x3c6ba4u: goto label_3c6ba4;
        case 0x3c6ba8u: goto label_3c6ba8;
        case 0x3c6bacu: goto label_3c6bac;
        case 0x3c6bb0u: goto label_3c6bb0;
        case 0x3c6bb4u: goto label_3c6bb4;
        case 0x3c6bb8u: goto label_3c6bb8;
        case 0x3c6bbcu: goto label_3c6bbc;
        case 0x3c6bc0u: goto label_3c6bc0;
        case 0x3c6bc4u: goto label_3c6bc4;
        case 0x3c6bc8u: goto label_3c6bc8;
        case 0x3c6bccu: goto label_3c6bcc;
        case 0x3c6bd0u: goto label_3c6bd0;
        case 0x3c6bd4u: goto label_3c6bd4;
        case 0x3c6bd8u: goto label_3c6bd8;
        case 0x3c6bdcu: goto label_3c6bdc;
        case 0x3c6be0u: goto label_3c6be0;
        case 0x3c6be4u: goto label_3c6be4;
        case 0x3c6be8u: goto label_3c6be8;
        case 0x3c6becu: goto label_3c6bec;
        case 0x3c6bf0u: goto label_3c6bf0;
        case 0x3c6bf4u: goto label_3c6bf4;
        case 0x3c6bf8u: goto label_3c6bf8;
        case 0x3c6bfcu: goto label_3c6bfc;
        case 0x3c6c00u: goto label_3c6c00;
        case 0x3c6c04u: goto label_3c6c04;
        case 0x3c6c08u: goto label_3c6c08;
        case 0x3c6c0cu: goto label_3c6c0c;
        case 0x3c6c10u: goto label_3c6c10;
        case 0x3c6c14u: goto label_3c6c14;
        case 0x3c6c18u: goto label_3c6c18;
        case 0x3c6c1cu: goto label_3c6c1c;
        case 0x3c6c20u: goto label_3c6c20;
        case 0x3c6c24u: goto label_3c6c24;
        case 0x3c6c28u: goto label_3c6c28;
        case 0x3c6c2cu: goto label_3c6c2c;
        case 0x3c6c30u: goto label_3c6c30;
        case 0x3c6c34u: goto label_3c6c34;
        case 0x3c6c38u: goto label_3c6c38;
        case 0x3c6c3cu: goto label_3c6c3c;
        case 0x3c6c40u: goto label_3c6c40;
        case 0x3c6c44u: goto label_3c6c44;
        case 0x3c6c48u: goto label_3c6c48;
        case 0x3c6c4cu: goto label_3c6c4c;
        case 0x3c6c50u: goto label_3c6c50;
        case 0x3c6c54u: goto label_3c6c54;
        case 0x3c6c58u: goto label_3c6c58;
        case 0x3c6c5cu: goto label_3c6c5c;
        case 0x3c6c60u: goto label_3c6c60;
        case 0x3c6c64u: goto label_3c6c64;
        case 0x3c6c68u: goto label_3c6c68;
        case 0x3c6c6cu: goto label_3c6c6c;
        case 0x3c6c70u: goto label_3c6c70;
        case 0x3c6c74u: goto label_3c6c74;
        case 0x3c6c78u: goto label_3c6c78;
        case 0x3c6c7cu: goto label_3c6c7c;
        case 0x3c6c80u: goto label_3c6c80;
        case 0x3c6c84u: goto label_3c6c84;
        case 0x3c6c88u: goto label_3c6c88;
        case 0x3c6c8cu: goto label_3c6c8c;
        case 0x3c6c90u: goto label_3c6c90;
        case 0x3c6c94u: goto label_3c6c94;
        case 0x3c6c98u: goto label_3c6c98;
        case 0x3c6c9cu: goto label_3c6c9c;
        case 0x3c6ca0u: goto label_3c6ca0;
        case 0x3c6ca4u: goto label_3c6ca4;
        case 0x3c6ca8u: goto label_3c6ca8;
        case 0x3c6cacu: goto label_3c6cac;
        case 0x3c6cb0u: goto label_3c6cb0;
        case 0x3c6cb4u: goto label_3c6cb4;
        case 0x3c6cb8u: goto label_3c6cb8;
        case 0x3c6cbcu: goto label_3c6cbc;
        case 0x3c6cc0u: goto label_3c6cc0;
        case 0x3c6cc4u: goto label_3c6cc4;
        case 0x3c6cc8u: goto label_3c6cc8;
        case 0x3c6cccu: goto label_3c6ccc;
        case 0x3c6cd0u: goto label_3c6cd0;
        case 0x3c6cd4u: goto label_3c6cd4;
        case 0x3c6cd8u: goto label_3c6cd8;
        case 0x3c6cdcu: goto label_3c6cdc;
        case 0x3c6ce0u: goto label_3c6ce0;
        case 0x3c6ce4u: goto label_3c6ce4;
        case 0x3c6ce8u: goto label_3c6ce8;
        case 0x3c6cecu: goto label_3c6cec;
        case 0x3c6cf0u: goto label_3c6cf0;
        case 0x3c6cf4u: goto label_3c6cf4;
        case 0x3c6cf8u: goto label_3c6cf8;
        case 0x3c6cfcu: goto label_3c6cfc;
        case 0x3c6d00u: goto label_3c6d00;
        case 0x3c6d04u: goto label_3c6d04;
        case 0x3c6d08u: goto label_3c6d08;
        case 0x3c6d0cu: goto label_3c6d0c;
        case 0x3c6d10u: goto label_3c6d10;
        case 0x3c6d14u: goto label_3c6d14;
        case 0x3c6d18u: goto label_3c6d18;
        case 0x3c6d1cu: goto label_3c6d1c;
        case 0x3c6d20u: goto label_3c6d20;
        case 0x3c6d24u: goto label_3c6d24;
        case 0x3c6d28u: goto label_3c6d28;
        case 0x3c6d2cu: goto label_3c6d2c;
        case 0x3c6d30u: goto label_3c6d30;
        case 0x3c6d34u: goto label_3c6d34;
        case 0x3c6d38u: goto label_3c6d38;
        case 0x3c6d3cu: goto label_3c6d3c;
        case 0x3c6d40u: goto label_3c6d40;
        case 0x3c6d44u: goto label_3c6d44;
        case 0x3c6d48u: goto label_3c6d48;
        case 0x3c6d4cu: goto label_3c6d4c;
        case 0x3c6d50u: goto label_3c6d50;
        case 0x3c6d54u: goto label_3c6d54;
        case 0x3c6d58u: goto label_3c6d58;
        case 0x3c6d5cu: goto label_3c6d5c;
        case 0x3c6d60u: goto label_3c6d60;
        case 0x3c6d64u: goto label_3c6d64;
        case 0x3c6d68u: goto label_3c6d68;
        case 0x3c6d6cu: goto label_3c6d6c;
        case 0x3c6d70u: goto label_3c6d70;
        case 0x3c6d74u: goto label_3c6d74;
        case 0x3c6d78u: goto label_3c6d78;
        case 0x3c6d7cu: goto label_3c6d7c;
        case 0x3c6d80u: goto label_3c6d80;
        case 0x3c6d84u: goto label_3c6d84;
        case 0x3c6d88u: goto label_3c6d88;
        case 0x3c6d8cu: goto label_3c6d8c;
        case 0x3c6d90u: goto label_3c6d90;
        case 0x3c6d94u: goto label_3c6d94;
        case 0x3c6d98u: goto label_3c6d98;
        case 0x3c6d9cu: goto label_3c6d9c;
        case 0x3c6da0u: goto label_3c6da0;
        case 0x3c6da4u: goto label_3c6da4;
        case 0x3c6da8u: goto label_3c6da8;
        case 0x3c6dacu: goto label_3c6dac;
        case 0x3c6db0u: goto label_3c6db0;
        case 0x3c6db4u: goto label_3c6db4;
        case 0x3c6db8u: goto label_3c6db8;
        case 0x3c6dbcu: goto label_3c6dbc;
        case 0x3c6dc0u: goto label_3c6dc0;
        case 0x3c6dc4u: goto label_3c6dc4;
        case 0x3c6dc8u: goto label_3c6dc8;
        case 0x3c6dccu: goto label_3c6dcc;
        case 0x3c6dd0u: goto label_3c6dd0;
        case 0x3c6dd4u: goto label_3c6dd4;
        case 0x3c6dd8u: goto label_3c6dd8;
        case 0x3c6ddcu: goto label_3c6ddc;
        case 0x3c6de0u: goto label_3c6de0;
        case 0x3c6de4u: goto label_3c6de4;
        case 0x3c6de8u: goto label_3c6de8;
        case 0x3c6decu: goto label_3c6dec;
        case 0x3c6df0u: goto label_3c6df0;
        case 0x3c6df4u: goto label_3c6df4;
        case 0x3c6df8u: goto label_3c6df8;
        case 0x3c6dfcu: goto label_3c6dfc;
        case 0x3c6e00u: goto label_3c6e00;
        case 0x3c6e04u: goto label_3c6e04;
        case 0x3c6e08u: goto label_3c6e08;
        case 0x3c6e0cu: goto label_3c6e0c;
        case 0x3c6e10u: goto label_3c6e10;
        case 0x3c6e14u: goto label_3c6e14;
        case 0x3c6e18u: goto label_3c6e18;
        case 0x3c6e1cu: goto label_3c6e1c;
        case 0x3c6e20u: goto label_3c6e20;
        case 0x3c6e24u: goto label_3c6e24;
        case 0x3c6e28u: goto label_3c6e28;
        case 0x3c6e2cu: goto label_3c6e2c;
        case 0x3c6e30u: goto label_3c6e30;
        case 0x3c6e34u: goto label_3c6e34;
        case 0x3c6e38u: goto label_3c6e38;
        case 0x3c6e3cu: goto label_3c6e3c;
        case 0x3c6e40u: goto label_3c6e40;
        case 0x3c6e44u: goto label_3c6e44;
        case 0x3c6e48u: goto label_3c6e48;
        case 0x3c6e4cu: goto label_3c6e4c;
        case 0x3c6e50u: goto label_3c6e50;
        case 0x3c6e54u: goto label_3c6e54;
        case 0x3c6e58u: goto label_3c6e58;
        case 0x3c6e5cu: goto label_3c6e5c;
        case 0x3c6e60u: goto label_3c6e60;
        case 0x3c6e64u: goto label_3c6e64;
        case 0x3c6e68u: goto label_3c6e68;
        case 0x3c6e6cu: goto label_3c6e6c;
        case 0x3c6e70u: goto label_3c6e70;
        case 0x3c6e74u: goto label_3c6e74;
        case 0x3c6e78u: goto label_3c6e78;
        case 0x3c6e7cu: goto label_3c6e7c;
        case 0x3c6e80u: goto label_3c6e80;
        case 0x3c6e84u: goto label_3c6e84;
        case 0x3c6e88u: goto label_3c6e88;
        case 0x3c6e8cu: goto label_3c6e8c;
        case 0x3c6e90u: goto label_3c6e90;
        case 0x3c6e94u: goto label_3c6e94;
        case 0x3c6e98u: goto label_3c6e98;
        case 0x3c6e9cu: goto label_3c6e9c;
        case 0x3c6ea0u: goto label_3c6ea0;
        case 0x3c6ea4u: goto label_3c6ea4;
        case 0x3c6ea8u: goto label_3c6ea8;
        case 0x3c6eacu: goto label_3c6eac;
        case 0x3c6eb0u: goto label_3c6eb0;
        case 0x3c6eb4u: goto label_3c6eb4;
        case 0x3c6eb8u: goto label_3c6eb8;
        case 0x3c6ebcu: goto label_3c6ebc;
        case 0x3c6ec0u: goto label_3c6ec0;
        case 0x3c6ec4u: goto label_3c6ec4;
        case 0x3c6ec8u: goto label_3c6ec8;
        case 0x3c6eccu: goto label_3c6ecc;
        case 0x3c6ed0u: goto label_3c6ed0;
        case 0x3c6ed4u: goto label_3c6ed4;
        case 0x3c6ed8u: goto label_3c6ed8;
        case 0x3c6edcu: goto label_3c6edc;
        case 0x3c6ee0u: goto label_3c6ee0;
        case 0x3c6ee4u: goto label_3c6ee4;
        case 0x3c6ee8u: goto label_3c6ee8;
        case 0x3c6eecu: goto label_3c6eec;
        case 0x3c6ef0u: goto label_3c6ef0;
        case 0x3c6ef4u: goto label_3c6ef4;
        case 0x3c6ef8u: goto label_3c6ef8;
        case 0x3c6efcu: goto label_3c6efc;
        case 0x3c6f00u: goto label_3c6f00;
        case 0x3c6f04u: goto label_3c6f04;
        case 0x3c6f08u: goto label_3c6f08;
        case 0x3c6f0cu: goto label_3c6f0c;
        case 0x3c6f10u: goto label_3c6f10;
        case 0x3c6f14u: goto label_3c6f14;
        case 0x3c6f18u: goto label_3c6f18;
        case 0x3c6f1cu: goto label_3c6f1c;
        case 0x3c6f20u: goto label_3c6f20;
        case 0x3c6f24u: goto label_3c6f24;
        case 0x3c6f28u: goto label_3c6f28;
        case 0x3c6f2cu: goto label_3c6f2c;
        case 0x3c6f30u: goto label_3c6f30;
        case 0x3c6f34u: goto label_3c6f34;
        case 0x3c6f38u: goto label_3c6f38;
        case 0x3c6f3cu: goto label_3c6f3c;
        case 0x3c6f40u: goto label_3c6f40;
        case 0x3c6f44u: goto label_3c6f44;
        case 0x3c6f48u: goto label_3c6f48;
        case 0x3c6f4cu: goto label_3c6f4c;
        case 0x3c6f50u: goto label_3c6f50;
        case 0x3c6f54u: goto label_3c6f54;
        case 0x3c6f58u: goto label_3c6f58;
        case 0x3c6f5cu: goto label_3c6f5c;
        case 0x3c6f60u: goto label_3c6f60;
        case 0x3c6f64u: goto label_3c6f64;
        case 0x3c6f68u: goto label_3c6f68;
        case 0x3c6f6cu: goto label_3c6f6c;
        case 0x3c6f70u: goto label_3c6f70;
        case 0x3c6f74u: goto label_3c6f74;
        case 0x3c6f78u: goto label_3c6f78;
        case 0x3c6f7cu: goto label_3c6f7c;
        case 0x3c6f80u: goto label_3c6f80;
        case 0x3c6f84u: goto label_3c6f84;
        case 0x3c6f88u: goto label_3c6f88;
        case 0x3c6f8cu: goto label_3c6f8c;
        case 0x3c6f90u: goto label_3c6f90;
        case 0x3c6f94u: goto label_3c6f94;
        case 0x3c6f98u: goto label_3c6f98;
        case 0x3c6f9cu: goto label_3c6f9c;
        case 0x3c6fa0u: goto label_3c6fa0;
        case 0x3c6fa4u: goto label_3c6fa4;
        case 0x3c6fa8u: goto label_3c6fa8;
        case 0x3c6facu: goto label_3c6fac;
        case 0x3c6fb0u: goto label_3c6fb0;
        case 0x3c6fb4u: goto label_3c6fb4;
        case 0x3c6fb8u: goto label_3c6fb8;
        case 0x3c6fbcu: goto label_3c6fbc;
        case 0x3c6fc0u: goto label_3c6fc0;
        case 0x3c6fc4u: goto label_3c6fc4;
        case 0x3c6fc8u: goto label_3c6fc8;
        case 0x3c6fccu: goto label_3c6fcc;
        case 0x3c6fd0u: goto label_3c6fd0;
        case 0x3c6fd4u: goto label_3c6fd4;
        case 0x3c6fd8u: goto label_3c6fd8;
        case 0x3c6fdcu: goto label_3c6fdc;
        case 0x3c6fe0u: goto label_3c6fe0;
        case 0x3c6fe4u: goto label_3c6fe4;
        case 0x3c6fe8u: goto label_3c6fe8;
        case 0x3c6fecu: goto label_3c6fec;
        case 0x3c6ff0u: goto label_3c6ff0;
        case 0x3c6ff4u: goto label_3c6ff4;
        case 0x3c6ff8u: goto label_3c6ff8;
        case 0x3c6ffcu: goto label_3c6ffc;
        case 0x3c7000u: goto label_3c7000;
        case 0x3c7004u: goto label_3c7004;
        case 0x3c7008u: goto label_3c7008;
        case 0x3c700cu: goto label_3c700c;
        case 0x3c7010u: goto label_3c7010;
        case 0x3c7014u: goto label_3c7014;
        case 0x3c7018u: goto label_3c7018;
        case 0x3c701cu: goto label_3c701c;
        case 0x3c7020u: goto label_3c7020;
        case 0x3c7024u: goto label_3c7024;
        case 0x3c7028u: goto label_3c7028;
        case 0x3c702cu: goto label_3c702c;
        case 0x3c7030u: goto label_3c7030;
        case 0x3c7034u: goto label_3c7034;
        case 0x3c7038u: goto label_3c7038;
        case 0x3c703cu: goto label_3c703c;
        case 0x3c7040u: goto label_3c7040;
        case 0x3c7044u: goto label_3c7044;
        case 0x3c7048u: goto label_3c7048;
        case 0x3c704cu: goto label_3c704c;
        case 0x3c7050u: goto label_3c7050;
        case 0x3c7054u: goto label_3c7054;
        case 0x3c7058u: goto label_3c7058;
        case 0x3c705cu: goto label_3c705c;
        case 0x3c7060u: goto label_3c7060;
        case 0x3c7064u: goto label_3c7064;
        case 0x3c7068u: goto label_3c7068;
        case 0x3c706cu: goto label_3c706c;
        case 0x3c7070u: goto label_3c7070;
        case 0x3c7074u: goto label_3c7074;
        case 0x3c7078u: goto label_3c7078;
        case 0x3c707cu: goto label_3c707c;
        case 0x3c7080u: goto label_3c7080;
        case 0x3c7084u: goto label_3c7084;
        case 0x3c7088u: goto label_3c7088;
        case 0x3c708cu: goto label_3c708c;
        case 0x3c7090u: goto label_3c7090;
        case 0x3c7094u: goto label_3c7094;
        case 0x3c7098u: goto label_3c7098;
        case 0x3c709cu: goto label_3c709c;
        case 0x3c70a0u: goto label_3c70a0;
        case 0x3c70a4u: goto label_3c70a4;
        case 0x3c70a8u: goto label_3c70a8;
        case 0x3c70acu: goto label_3c70ac;
        case 0x3c70b0u: goto label_3c70b0;
        case 0x3c70b4u: goto label_3c70b4;
        case 0x3c70b8u: goto label_3c70b8;
        case 0x3c70bcu: goto label_3c70bc;
        case 0x3c70c0u: goto label_3c70c0;
        case 0x3c70c4u: goto label_3c70c4;
        case 0x3c70c8u: goto label_3c70c8;
        case 0x3c70ccu: goto label_3c70cc;
        case 0x3c70d0u: goto label_3c70d0;
        case 0x3c70d4u: goto label_3c70d4;
        case 0x3c70d8u: goto label_3c70d8;
        case 0x3c70dcu: goto label_3c70dc;
        case 0x3c70e0u: goto label_3c70e0;
        case 0x3c70e4u: goto label_3c70e4;
        case 0x3c70e8u: goto label_3c70e8;
        case 0x3c70ecu: goto label_3c70ec;
        case 0x3c70f0u: goto label_3c70f0;
        case 0x3c70f4u: goto label_3c70f4;
        case 0x3c70f8u: goto label_3c70f8;
        case 0x3c70fcu: goto label_3c70fc;
        case 0x3c7100u: goto label_3c7100;
        case 0x3c7104u: goto label_3c7104;
        case 0x3c7108u: goto label_3c7108;
        case 0x3c710cu: goto label_3c710c;
        case 0x3c7110u: goto label_3c7110;
        case 0x3c7114u: goto label_3c7114;
        case 0x3c7118u: goto label_3c7118;
        case 0x3c711cu: goto label_3c711c;
        case 0x3c7120u: goto label_3c7120;
        case 0x3c7124u: goto label_3c7124;
        case 0x3c7128u: goto label_3c7128;
        case 0x3c712cu: goto label_3c712c;
        case 0x3c7130u: goto label_3c7130;
        case 0x3c7134u: goto label_3c7134;
        case 0x3c7138u: goto label_3c7138;
        case 0x3c713cu: goto label_3c713c;
        case 0x3c7140u: goto label_3c7140;
        case 0x3c7144u: goto label_3c7144;
        case 0x3c7148u: goto label_3c7148;
        case 0x3c714cu: goto label_3c714c;
        case 0x3c7150u: goto label_3c7150;
        case 0x3c7154u: goto label_3c7154;
        case 0x3c7158u: goto label_3c7158;
        case 0x3c715cu: goto label_3c715c;
        case 0x3c7160u: goto label_3c7160;
        case 0x3c7164u: goto label_3c7164;
        case 0x3c7168u: goto label_3c7168;
        case 0x3c716cu: goto label_3c716c;
        case 0x3c7170u: goto label_3c7170;
        case 0x3c7174u: goto label_3c7174;
        case 0x3c7178u: goto label_3c7178;
        case 0x3c717cu: goto label_3c717c;
        case 0x3c7180u: goto label_3c7180;
        case 0x3c7184u: goto label_3c7184;
        case 0x3c7188u: goto label_3c7188;
        case 0x3c718cu: goto label_3c718c;
        case 0x3c7190u: goto label_3c7190;
        case 0x3c7194u: goto label_3c7194;
        case 0x3c7198u: goto label_3c7198;
        case 0x3c719cu: goto label_3c719c;
        case 0x3c71a0u: goto label_3c71a0;
        case 0x3c71a4u: goto label_3c71a4;
        case 0x3c71a8u: goto label_3c71a8;
        case 0x3c71acu: goto label_3c71ac;
        case 0x3c71b0u: goto label_3c71b0;
        case 0x3c71b4u: goto label_3c71b4;
        case 0x3c71b8u: goto label_3c71b8;
        case 0x3c71bcu: goto label_3c71bc;
        case 0x3c71c0u: goto label_3c71c0;
        case 0x3c71c4u: goto label_3c71c4;
        case 0x3c71c8u: goto label_3c71c8;
        case 0x3c71ccu: goto label_3c71cc;
        case 0x3c71d0u: goto label_3c71d0;
        case 0x3c71d4u: goto label_3c71d4;
        case 0x3c71d8u: goto label_3c71d8;
        case 0x3c71dcu: goto label_3c71dc;
        case 0x3c71e0u: goto label_3c71e0;
        case 0x3c71e4u: goto label_3c71e4;
        case 0x3c71e8u: goto label_3c71e8;
        case 0x3c71ecu: goto label_3c71ec;
        case 0x3c71f0u: goto label_3c71f0;
        case 0x3c71f4u: goto label_3c71f4;
        case 0x3c71f8u: goto label_3c71f8;
        case 0x3c71fcu: goto label_3c71fc;
        case 0x3c7200u: goto label_3c7200;
        case 0x3c7204u: goto label_3c7204;
        case 0x3c7208u: goto label_3c7208;
        case 0x3c720cu: goto label_3c720c;
        case 0x3c7210u: goto label_3c7210;
        case 0x3c7214u: goto label_3c7214;
        case 0x3c7218u: goto label_3c7218;
        case 0x3c721cu: goto label_3c721c;
        case 0x3c7220u: goto label_3c7220;
        case 0x3c7224u: goto label_3c7224;
        case 0x3c7228u: goto label_3c7228;
        case 0x3c722cu: goto label_3c722c;
        case 0x3c7230u: goto label_3c7230;
        case 0x3c7234u: goto label_3c7234;
        case 0x3c7238u: goto label_3c7238;
        case 0x3c723cu: goto label_3c723c;
        case 0x3c7240u: goto label_3c7240;
        case 0x3c7244u: goto label_3c7244;
        case 0x3c7248u: goto label_3c7248;
        case 0x3c724cu: goto label_3c724c;
        case 0x3c7250u: goto label_3c7250;
        case 0x3c7254u: goto label_3c7254;
        case 0x3c7258u: goto label_3c7258;
        case 0x3c725cu: goto label_3c725c;
        case 0x3c7260u: goto label_3c7260;
        case 0x3c7264u: goto label_3c7264;
        case 0x3c7268u: goto label_3c7268;
        case 0x3c726cu: goto label_3c726c;
        case 0x3c7270u: goto label_3c7270;
        case 0x3c7274u: goto label_3c7274;
        case 0x3c7278u: goto label_3c7278;
        case 0x3c727cu: goto label_3c727c;
        case 0x3c7280u: goto label_3c7280;
        case 0x3c7284u: goto label_3c7284;
        case 0x3c7288u: goto label_3c7288;
        case 0x3c728cu: goto label_3c728c;
        case 0x3c7290u: goto label_3c7290;
        case 0x3c7294u: goto label_3c7294;
        case 0x3c7298u: goto label_3c7298;
        case 0x3c729cu: goto label_3c729c;
        case 0x3c72a0u: goto label_3c72a0;
        case 0x3c72a4u: goto label_3c72a4;
        case 0x3c72a8u: goto label_3c72a8;
        case 0x3c72acu: goto label_3c72ac;
        case 0x3c72b0u: goto label_3c72b0;
        case 0x3c72b4u: goto label_3c72b4;
        case 0x3c72b8u: goto label_3c72b8;
        case 0x3c72bcu: goto label_3c72bc;
        case 0x3c72c0u: goto label_3c72c0;
        case 0x3c72c4u: goto label_3c72c4;
        case 0x3c72c8u: goto label_3c72c8;
        case 0x3c72ccu: goto label_3c72cc;
        case 0x3c72d0u: goto label_3c72d0;
        case 0x3c72d4u: goto label_3c72d4;
        case 0x3c72d8u: goto label_3c72d8;
        case 0x3c72dcu: goto label_3c72dc;
        case 0x3c72e0u: goto label_3c72e0;
        case 0x3c72e4u: goto label_3c72e4;
        case 0x3c72e8u: goto label_3c72e8;
        case 0x3c72ecu: goto label_3c72ec;
        case 0x3c72f0u: goto label_3c72f0;
        case 0x3c72f4u: goto label_3c72f4;
        case 0x3c72f8u: goto label_3c72f8;
        case 0x3c72fcu: goto label_3c72fc;
        case 0x3c7300u: goto label_3c7300;
        case 0x3c7304u: goto label_3c7304;
        case 0x3c7308u: goto label_3c7308;
        case 0x3c730cu: goto label_3c730c;
        case 0x3c7310u: goto label_3c7310;
        case 0x3c7314u: goto label_3c7314;
        case 0x3c7318u: goto label_3c7318;
        case 0x3c731cu: goto label_3c731c;
        case 0x3c7320u: goto label_3c7320;
        case 0x3c7324u: goto label_3c7324;
        case 0x3c7328u: goto label_3c7328;
        case 0x3c732cu: goto label_3c732c;
        case 0x3c7330u: goto label_3c7330;
        case 0x3c7334u: goto label_3c7334;
        case 0x3c7338u: goto label_3c7338;
        case 0x3c733cu: goto label_3c733c;
        case 0x3c7340u: goto label_3c7340;
        case 0x3c7344u: goto label_3c7344;
        case 0x3c7348u: goto label_3c7348;
        case 0x3c734cu: goto label_3c734c;
        case 0x3c7350u: goto label_3c7350;
        case 0x3c7354u: goto label_3c7354;
        case 0x3c7358u: goto label_3c7358;
        case 0x3c735cu: goto label_3c735c;
        case 0x3c7360u: goto label_3c7360;
        case 0x3c7364u: goto label_3c7364;
        case 0x3c7368u: goto label_3c7368;
        case 0x3c736cu: goto label_3c736c;
        case 0x3c7370u: goto label_3c7370;
        case 0x3c7374u: goto label_3c7374;
        case 0x3c7378u: goto label_3c7378;
        case 0x3c737cu: goto label_3c737c;
        case 0x3c7380u: goto label_3c7380;
        case 0x3c7384u: goto label_3c7384;
        case 0x3c7388u: goto label_3c7388;
        case 0x3c738cu: goto label_3c738c;
        case 0x3c7390u: goto label_3c7390;
        case 0x3c7394u: goto label_3c7394;
        case 0x3c7398u: goto label_3c7398;
        case 0x3c739cu: goto label_3c739c;
        case 0x3c73a0u: goto label_3c73a0;
        case 0x3c73a4u: goto label_3c73a4;
        case 0x3c73a8u: goto label_3c73a8;
        case 0x3c73acu: goto label_3c73ac;
        case 0x3c73b0u: goto label_3c73b0;
        case 0x3c73b4u: goto label_3c73b4;
        case 0x3c73b8u: goto label_3c73b8;
        case 0x3c73bcu: goto label_3c73bc;
        case 0x3c73c0u: goto label_3c73c0;
        case 0x3c73c4u: goto label_3c73c4;
        case 0x3c73c8u: goto label_3c73c8;
        case 0x3c73ccu: goto label_3c73cc;
        case 0x3c73d0u: goto label_3c73d0;
        case 0x3c73d4u: goto label_3c73d4;
        case 0x3c73d8u: goto label_3c73d8;
        case 0x3c73dcu: goto label_3c73dc;
        case 0x3c73e0u: goto label_3c73e0;
        case 0x3c73e4u: goto label_3c73e4;
        case 0x3c73e8u: goto label_3c73e8;
        case 0x3c73ecu: goto label_3c73ec;
        case 0x3c73f0u: goto label_3c73f0;
        case 0x3c73f4u: goto label_3c73f4;
        case 0x3c73f8u: goto label_3c73f8;
        case 0x3c73fcu: goto label_3c73fc;
        case 0x3c7400u: goto label_3c7400;
        case 0x3c7404u: goto label_3c7404;
        case 0x3c7408u: goto label_3c7408;
        case 0x3c740cu: goto label_3c740c;
        case 0x3c7410u: goto label_3c7410;
        case 0x3c7414u: goto label_3c7414;
        case 0x3c7418u: goto label_3c7418;
        case 0x3c741cu: goto label_3c741c;
        case 0x3c7420u: goto label_3c7420;
        case 0x3c7424u: goto label_3c7424;
        case 0x3c7428u: goto label_3c7428;
        case 0x3c742cu: goto label_3c742c;
        case 0x3c7430u: goto label_3c7430;
        case 0x3c7434u: goto label_3c7434;
        case 0x3c7438u: goto label_3c7438;
        case 0x3c743cu: goto label_3c743c;
        case 0x3c7440u: goto label_3c7440;
        case 0x3c7444u: goto label_3c7444;
        case 0x3c7448u: goto label_3c7448;
        case 0x3c744cu: goto label_3c744c;
        case 0x3c7450u: goto label_3c7450;
        case 0x3c7454u: goto label_3c7454;
        case 0x3c7458u: goto label_3c7458;
        case 0x3c745cu: goto label_3c745c;
        case 0x3c7460u: goto label_3c7460;
        case 0x3c7464u: goto label_3c7464;
        case 0x3c7468u: goto label_3c7468;
        case 0x3c746cu: goto label_3c746c;
        case 0x3c7470u: goto label_3c7470;
        case 0x3c7474u: goto label_3c7474;
        case 0x3c7478u: goto label_3c7478;
        case 0x3c747cu: goto label_3c747c;
        case 0x3c7480u: goto label_3c7480;
        case 0x3c7484u: goto label_3c7484;
        case 0x3c7488u: goto label_3c7488;
        case 0x3c748cu: goto label_3c748c;
        case 0x3c7490u: goto label_3c7490;
        case 0x3c7494u: goto label_3c7494;
        case 0x3c7498u: goto label_3c7498;
        case 0x3c749cu: goto label_3c749c;
        case 0x3c74a0u: goto label_3c74a0;
        case 0x3c74a4u: goto label_3c74a4;
        case 0x3c74a8u: goto label_3c74a8;
        case 0x3c74acu: goto label_3c74ac;
        case 0x3c74b0u: goto label_3c74b0;
        case 0x3c74b4u: goto label_3c74b4;
        case 0x3c74b8u: goto label_3c74b8;
        case 0x3c74bcu: goto label_3c74bc;
        case 0x3c74c0u: goto label_3c74c0;
        case 0x3c74c4u: goto label_3c74c4;
        case 0x3c74c8u: goto label_3c74c8;
        case 0x3c74ccu: goto label_3c74cc;
        case 0x3c74d0u: goto label_3c74d0;
        case 0x3c74d4u: goto label_3c74d4;
        case 0x3c74d8u: goto label_3c74d8;
        case 0x3c74dcu: goto label_3c74dc;
        case 0x3c74e0u: goto label_3c74e0;
        case 0x3c74e4u: goto label_3c74e4;
        case 0x3c74e8u: goto label_3c74e8;
        case 0x3c74ecu: goto label_3c74ec;
        default: break;
    }

    ctx->pc = 0x3c60b0u;

label_3c60b0:
    // 0x3c60b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c60b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c60b4:
    // 0x3c60b4: 0x8f865c38  lw          $a2, 0x5C38($gp)
    ctx->pc = 0x3c60b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23608)));
label_3c60b8:
    // 0x3c60b8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c60bc:
    if (ctx->pc == 0x3C60BCu) {
        ctx->pc = 0x3C60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60B8u;
        // 0x3c60bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C60C0u;
        goto label_3c60c0;
    }
    ctx->pc = 0x3C60B8u;
    {
        const bool branch_taken_0x3c60b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60B8u;
        // 0x3c60bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c60b8) {
            ctx->pc = 0x3C60D8u;
            goto label_3c60d8;
        }
    }
    ctx->pc = 0x3C60C0u;
label_3c60c0:
    // 0x3c60c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c60c4:
    // 0x3c60c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c60c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c60c8:
    // 0x3c60c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c60c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c60cc:
    // 0x3c60cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c60ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c60d0:
    // 0x3c60d0: 0x60f809  jalr        $v1
label_3c60d4:
    if (ctx->pc == 0x3C60D4u) {
        ctx->pc = 0x3C60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60D0u;
        // 0x3c60d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C60D8u;
        goto label_3c60d8;
    }
    ctx->pc = 0x3C60D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C60D8u);
        ctx->pc = 0x3C60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60D0u;
        // 0x3c60d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C60D0u, 0x3C60D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C60D8u;
label_3c60d8:
    // 0x3c60d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c60d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c60dc:
    // 0x3c60dc: 0x3e00008  jr          $ra
label_3c60e0:
    if (ctx->pc == 0x3C60E0u) {
        ctx->pc = 0x3C60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60DCu;
        // 0x3c60e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C60E4u;
        goto label_3c60e4;
    }
    ctx->pc = 0x3C60DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60DCu;
        // 0x3c60e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C60DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C60E4u;
label_3c60e4:
    // 0x3c60e4: 0x0  nop
    ctx->pc = 0x3c60e4u;
    // NOP
label_3c60e8:
    // 0x3c60e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3c60e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3c60ec:
    // 0x3c60ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3c60ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c60f0:
    // 0x3c60f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3c60f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3c60f4:
    // 0x3c60f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3c60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3c60f8:
    // 0x3c60f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c60f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c60fc:
    // 0x3c60fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c60fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c6100:
    // 0x3c6100: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3c6100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3c6104:
    // 0x3c6104: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3c6104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3c6108:
    // 0x3c6108: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c6108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c610c:
    // 0x3c610c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3c610cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3c6110:
    // 0x3c6110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6114:
    // 0x3c6114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3c6114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3c6118:
    // 0x3c6118: 0xc1eb53a  jal         func_7AD4E8
label_3c611c:
    if (ctx->pc == 0x3C611Cu) {
        ctx->pc = 0x3C611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6118u;
        // 0x3c611c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6120u;
        goto label_3c6120;
    }
    ctx->pc = 0x3C6118u;
    SET_GPR_U32(ctx, 31, 0x3C6120u);
    ctx->pc = 0x3C611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6118u;
    // 0x3c611c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3C6118u, 0x3C6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6120u;
label_3c6120:
    // 0x3c6120: 0x3c02636c  lui         $v0, 0x636C
    ctx->pc = 0x3c6120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
label_3c6124:
    // 0x3c6124: 0x34426f67  ori         $v0, $v0, 0x6F67
    ctx->pc = 0x3c6124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28519);
label_3c6128:
    // 0x3c6128: 0x120200c0  beq         $s0, $v0, . + 4 + (0xC0 << 2)
label_3c612c:
    if (ctx->pc == 0x3C612Cu) {
        ctx->pc = 0x3C612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6128u;
        // 0x3c612c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6130u;
        goto label_3c6130;
    }
    ctx->pc = 0x3C6128u;
    {
        const bool branch_taken_0x3c6128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6128u;
        // 0x3c612c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6128) {
            ctx->pc = 0x3C642Cu;
            goto label_3c642c;
        }
    }
    ctx->pc = 0x3C6130u;
label_3c6130:
    // 0x3c6130: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_3c6134:
    if (ctx->pc == 0x3C6134u) {
        ctx->pc = 0x3C6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6130u;
        // 0x3c6134: 0x3c026370  lui         $v0, 0x6370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25456 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6138u;
        goto label_3c6138;
    }
    ctx->pc = 0x3C6130u;
    {
        const bool branch_taken_0x3c6130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6130u;
        // 0x3c6134: 0x3c026370  lui         $v0, 0x6370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25456 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6130) {
            ctx->pc = 0x3C6188u;
            goto label_3c6188;
        }
    }
    ctx->pc = 0x3C6138u;
label_3c6138:
    // 0x3c6138: 0x3c026366  lui         $v0, 0x6366
    ctx->pc = 0x3c6138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
label_3c613c:
    // 0x3c613c: 0x34426772  ori         $v0, $v0, 0x6772
    ctx->pc = 0x3c613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26482);
label_3c6140:
    // 0x3c6140: 0x120200d4  beq         $s0, $v0, . + 4 + (0xD4 << 2)
label_3c6144:
    if (ctx->pc == 0x3C6144u) {
        ctx->pc = 0x3C6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6140u;
        // 0x3c6144: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6148u;
        goto label_3c6148;
    }
    ctx->pc = 0x3C6140u;
    {
        const bool branch_taken_0x3c6140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6140u;
        // 0x3c6144: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6140) {
            ctx->pc = 0x3C6494u;
            goto label_3c6494;
        }
    }
    ctx->pc = 0x3C6148u;
label_3c6148:
    // 0x3c6148: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3c614c:
    if (ctx->pc == 0x3C614Cu) {
        ctx->pc = 0x3C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6148u;
        // 0x3c614c: 0x3c026366  lui         $v0, 0x6366 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6150u;
        goto label_3c6150;
    }
    ctx->pc = 0x3C6148u;
    {
        const bool branch_taken_0x3c6148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6148u;
        // 0x3c614c: 0x3c026366  lui         $v0, 0x6366 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25446 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6148) {
            ctx->pc = 0x3C6168u;
            goto label_3c6168;
        }
    }
    ctx->pc = 0x3C6150u;
label_3c6150:
    // 0x3c6150: 0x3c026364  lui         $v0, 0x6364
    ctx->pc = 0x3c6150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25444 << 16));
label_3c6154:
    // 0x3c6154: 0x34426e66  ori         $v0, $v0, 0x6E66
    ctx->pc = 0x3c6154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28262);
label_3c6158:
    // 0x3c6158: 0x1202006c  beq         $s0, $v0, . + 4 + (0x6C << 2)
label_3c615c:
    if (ctx->pc == 0x3C615Cu) {
        ctx->pc = 0x3C615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6158u;
        // 0x3c615c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6160u;
        goto label_3c6160;
    }
    ctx->pc = 0x3C6158u;
    {
        const bool branch_taken_0x3c6158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6158u;
        // 0x3c615c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6158) {
            ctx->pc = 0x3C630Cu;
            goto label_3c630c;
        }
    }
    ctx->pc = 0x3C6160u;
label_3c6160:
    // 0x3c6160: 0x10000100  b           . + 4 + (0x100 << 2)
label_3c6164:
    if (ctx->pc == 0x3C6164u) {
        ctx->pc = 0x3C6168u;
        goto label_3c6168;
    }
    ctx->pc = 0x3C6160u;
    {
        const bool branch_taken_0x3c6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6160) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6168u;
label_3c6168:
    // 0x3c6168: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x3c6168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
label_3c616c:
    // 0x3c616c: 0x120200e3  beq         $s0, $v0, . + 4 + (0xE3 << 2)
label_3c6170:
    if (ctx->pc == 0x3C6170u) {
        ctx->pc = 0x3C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C616Cu;
        // 0x3c6170: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6174u;
        goto label_3c6174;
    }
    ctx->pc = 0x3C616Cu;
    {
        const bool branch_taken_0x3c616c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C616Cu;
        // 0x3c6170: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c616c) {
            ctx->pc = 0x3C64FCu;
            goto label_3c64fc;
        }
    }
    ctx->pc = 0x3C6174u;
label_3c6174:
    // 0x3c6174: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x3c6174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_3c6178:
    // 0x3c6178: 0x120200b9  beq         $s0, $v0, . + 4 + (0xB9 << 2)
label_3c617c:
    if (ctx->pc == 0x3C617Cu) {
        ctx->pc = 0x3C617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6178u;
        // 0x3c617c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6180u;
        goto label_3c6180;
    }
    ctx->pc = 0x3C6178u;
    {
        const bool branch_taken_0x3c6178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6178u;
        // 0x3c617c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6178) {
            ctx->pc = 0x3C6460u;
            goto label_3c6460;
        }
    }
    ctx->pc = 0x3C6180u;
label_3c6180:
    // 0x3c6180: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_3c6184:
    if (ctx->pc == 0x3C6184u) {
        ctx->pc = 0x3C6188u;
        goto label_3c6188;
    }
    ctx->pc = 0x3C6180u;
    {
        const bool branch_taken_0x3c6180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6180) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6188u;
label_3c6188:
    // 0x3c6188: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x3c6188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
label_3c618c:
    // 0x3c618c: 0x12020085  beq         $s0, $v0, . + 4 + (0x85 << 2)
label_3c6190:
    if (ctx->pc == 0x3C6190u) {
        ctx->pc = 0x3C6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C618Cu;
        // 0x3c6190: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6194u;
        goto label_3c6194;
    }
    ctx->pc = 0x3C618Cu;
    {
        const bool branch_taken_0x3c618c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C618Cu;
        // 0x3c6190: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c618c) {
            ctx->pc = 0x3C63A4u;
            goto label_3c63a4;
        }
    }
    ctx->pc = 0x3C6194u;
label_3c6194:
    // 0x3c6194: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3c6198:
    if (ctx->pc == 0x3C6198u) {
        ctx->pc = 0x3C6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6194u;
        // 0x3c6198: 0x3c026372  lui         $v0, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C619Cu;
        goto label_3c619c;
    }
    ctx->pc = 0x3C6194u;
    {
        const bool branch_taken_0x3c6194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6194u;
        // 0x3c6198: 0x3c026372  lui         $v0, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6194) {
            ctx->pc = 0x3C61C0u;
            goto label_3c61c0;
        }
    }
    ctx->pc = 0x3C619Cu;
label_3c619c:
    // 0x3c619c: 0x3c02636d  lui         $v0, 0x636D
    ctx->pc = 0x3c619cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25453 << 16));
label_3c61a0:
    // 0x3c61a0: 0x3442656d  ori         $v0, $v0, 0x656D
    ctx->pc = 0x3c61a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25965);
label_3c61a4:
    // 0x3c61a4: 0x120200e1  beq         $s0, $v0, . + 4 + (0xE1 << 2)
label_3c61a8:
    if (ctx->pc == 0x3C61A8u) {
        ctx->pc = 0x3C61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61A4u;
        // 0x3c61a8: 0x3c02636e  lui         $v0, 0x636E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25454 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61ACu;
        goto label_3c61ac;
    }
    ctx->pc = 0x3C61A4u;
    {
        const bool branch_taken_0x3c61a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61A4u;
        // 0x3c61a8: 0x3c02636e  lui         $v0, 0x636E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25454 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61a4) {
            ctx->pc = 0x3C652Cu;
            goto label_3c652c;
        }
    }
    ctx->pc = 0x3C61ACu;
label_3c61ac:
    // 0x3c61ac: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3c61acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
label_3c61b0:
    // 0x3c61b0: 0x12020047  beq         $s0, $v0, . + 4 + (0x47 << 2)
label_3c61b4:
    if (ctx->pc == 0x3C61B4u) {
        ctx->pc = 0x3C61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61B0u;
        // 0x3c61b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61B8u;
        goto label_3c61b8;
    }
    ctx->pc = 0x3C61B0u;
    {
        const bool branch_taken_0x3c61b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61B0u;
        // 0x3c61b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61b0) {
            ctx->pc = 0x3C62D0u;
            goto label_3c62d0;
        }
    }
    ctx->pc = 0x3C61B8u;
label_3c61b8:
    // 0x3c61b8: 0x100000ea  b           . + 4 + (0xEA << 2)
label_3c61bc:
    if (ctx->pc == 0x3C61BCu) {
        ctx->pc = 0x3C61C0u;
        goto label_3c61c0;
    }
    ctx->pc = 0x3C61B8u;
    {
        const bool branch_taken_0x3c61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c61b8) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C61C0u;
label_3c61c0:
    // 0x3c61c0: 0x34426e6b  ori         $v0, $v0, 0x6E6B
    ctx->pc = 0x3c61c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28267);
label_3c61c4:
    // 0x3c61c4: 0x12020081  beq         $s0, $v0, . + 4 + (0x81 << 2)
label_3c61c8:
    if (ctx->pc == 0x3C61C8u) {
        ctx->pc = 0x3C61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61C4u;
        // 0x3c61c8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61CCu;
        goto label_3c61cc;
    }
    ctx->pc = 0x3C61C4u;
    {
        const bool branch_taken_0x3c61c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61C4u;
        // 0x3c61c8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61c4) {
            ctx->pc = 0x3C63CCu;
            goto label_3c63cc;
        }
    }
    ctx->pc = 0x3C61CCu;
label_3c61cc:
    // 0x3c61cc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3c61ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3c61d0:
    // 0x3c61d0: 0x160200e4  bne         $s0, $v0, . + 4 + (0xE4 << 2)
label_3c61d4:
    if (ctx->pc == 0x3C61D4u) {
        ctx->pc = 0x3C61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61D0u;
        // 0x3c61d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61D8u;
        goto label_3c61d8;
    }
    ctx->pc = 0x3C61D0u;
    {
        const bool branch_taken_0x3c61d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61D0u;
        // 0x3c61d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61d0) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C61D8u;
label_3c61d8:
    // 0x3c61d8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c61d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c61dc:
    // 0x3c61dc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c61dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c61e0:
    // 0x3c61e0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c61e4:
    // 0x3c61e4: 0x40f809  jalr        $v0
label_3c61e8:
    if (ctx->pc == 0x3C61E8u) {
        ctx->pc = 0x3C61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61E4u;
        // 0x3c61e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61ECu;
        goto label_3c61ec;
    }
    ctx->pc = 0x3C61E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C61ECu);
        ctx->pc = 0x3C61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61E4u;
        // 0x3c61e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C61E4u, 0x3C61ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C61ECu;
label_3c61ec:
    // 0x3c61ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c61ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c61f0:
    // 0x3c61f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c61f4:
    // 0x3c61f4: 0xc1eb932  jal         func_7AE4C8
label_3c61f8:
    if (ctx->pc == 0x3C61F8u) {
        ctx->pc = 0x3C61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61F4u;
        // 0x3c61f8: 0x24a522b0  addiu       $a1, $a1, 0x22B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C61FCu;
        goto label_3c61fc;
    }
    ctx->pc = 0x3C61F4u;
    SET_GPR_U32(ctx, 31, 0x3C61FCu);
    ctx->pc = 0x3C61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C61F4u;
    // 0x3c61f8: 0x24a522b0  addiu       $a1, $a1, 0x22B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C61F4u, 0x3C61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C61FCu;
label_3c61fc:
    // 0x3c61fc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3c6200:
    if (ctx->pc == 0x3C6200u) {
        ctx->pc = 0x3C6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61FCu;
        // 0x3c6200: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6204u;
        goto label_3c6204;
    }
    ctx->pc = 0x3C61FCu;
    {
        const bool branch_taken_0x3c61fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C61FCu;
        // 0x3c6200: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c61fc) {
            ctx->pc = 0x3C6278u;
            goto label_3c6278;
        }
    }
    ctx->pc = 0x3C6204u;
label_3c6204:
    // 0x3c6204: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6208:
    // 0x3c6208: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3c6208u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3c620c:
    // 0x3c620c: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c620cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6210:
    // 0x3c6210: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c6210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c6214:
    // 0x3c6214: 0x2631a028  addiu       $s1, $s1, -0x5FD8
    ctx->pc = 0x3c6214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942760));
label_3c6218:
    // 0x3c6218: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c621c:
    // 0x3c621c: 0x40f809  jalr        $v0
label_3c6220:
    if (ctx->pc == 0x3C6220u) {
        ctx->pc = 0x3C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C621Cu;
        // 0x3c6220: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6224u;
        goto label_3c6224;
    }
    ctx->pc = 0x3C621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6224u);
        ctx->pc = 0x3C6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C621Cu;
        // 0x3c6220: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C621Cu, 0x3C6224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6224u;
label_3c6224:
    // 0x3c6224: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6228:
    // 0x3c6228: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c6228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c622c:
    // 0x3c622c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c622cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c6230:
    // 0x3c6230: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c6230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c6234:
    // 0x3c6234: 0x40f809  jalr        $v0
label_3c6238:
    if (ctx->pc == 0x3C6238u) {
        ctx->pc = 0x3C6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6234u;
        // 0x3c6238: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C623Cu;
        goto label_3c623c;
    }
    ctx->pc = 0x3C6234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C623Cu);
        ctx->pc = 0x3C6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6234u;
        // 0x3c6238: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6234u, 0x3C623Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C623Cu;
label_3c623c:
    // 0x3c623c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c623cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c6240:
    // 0x3c6240: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c6240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6244:
    // 0x3c6244: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x3c6244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_3c6248:
    // 0x3c6248: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x3c6248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_3c624c:
    // 0x3c624c: 0x40f809  jalr        $v0
label_3c6250:
    if (ctx->pc == 0x3C6250u) {
        ctx->pc = 0x3C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C624Cu;
        // 0x3c6250: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6254u;
        goto label_3c6254;
    }
    ctx->pc = 0x3C624Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6254u);
        ctx->pc = 0x3C6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C624Cu;
        // 0x3c6250: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C624Cu, 0x3C6254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6254u;
label_3c6254:
    // 0x3c6254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c6254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6258:
    // 0x3c6258: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c6258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c625c:
    // 0x3c625c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3c625cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c6260:
    // 0x3c6260: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3c6260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c6264:
    // 0x3c6264: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3c6264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6268:
    // 0x3c6268: 0xc1170f4  jal         func_45C3D0
label_3c626c:
    if (ctx->pc == 0x3C626Cu) {
        ctx->pc = 0x3C626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6268u;
        // 0x3c626c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6270u;
        goto label_3c6270;
    }
    ctx->pc = 0x3C6268u;
    SET_GPR_U32(ctx, 31, 0x3C6270u);
    ctx->pc = 0x3C626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6268u;
    // 0x3c626c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6268u, 0x3C6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6270u;
label_3c6270:
    // 0x3c6270: 0x100000bb  b           . + 4 + (0xBB << 2)
label_3c6274:
    if (ctx->pc == 0x3C6274u) {
        ctx->pc = 0x3C6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6270u;
        // 0x3c6274: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6278u;
        goto label_3c6278;
    }
    ctx->pc = 0x3C6270u;
    {
        const bool branch_taken_0x3c6270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6270u;
        // 0x3c6274: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6270) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6278u;
label_3c6278:
    // 0x3c6278: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c627c:
    // 0x3c627c: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3c627cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3c6280:
    // 0x3c6280: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c6280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6284:
    // 0x3c6284: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c6284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c6288:
    // 0x3c6288: 0x2631a038  addiu       $s1, $s1, -0x5FC8
    ctx->pc = 0x3c6288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942776));
label_3c628c:
    // 0x3c628c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c6290:
    // 0x3c6290: 0x40f809  jalr        $v0
label_3c6294:
    if (ctx->pc == 0x3C6294u) {
        ctx->pc = 0x3C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6290u;
        // 0x3c6294: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6298u;
        goto label_3c6298;
    }
    ctx->pc = 0x3C6290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6298u);
        ctx->pc = 0x3C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6290u;
        // 0x3c6294: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6290u, 0x3C6298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6298u;
label_3c6298:
    // 0x3c6298: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3c6298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3c629c:
    // 0x3c629c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c629cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c62a0:
    // 0x3c62a0: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x3c62a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_3c62a4:
    // 0x3c62a4: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x3c62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_3c62a8:
    // 0x3c62a8: 0x40f809  jalr        $v0
label_3c62ac:
    if (ctx->pc == 0x3C62ACu) {
        ctx->pc = 0x3C62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62A8u;
        // 0x3c62ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62B0u;
        goto label_3c62b0;
    }
    ctx->pc = 0x3C62A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C62B0u);
        ctx->pc = 0x3C62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62A8u;
        // 0x3c62ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C62A8u, 0x3C62B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C62B0u;
label_3c62b0:
    // 0x3c62b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c62b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c62b4:
    // 0x3c62b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c62b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c62b8:
    // 0x3c62b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c62b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c62bc:
    // 0x3c62bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3c62bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c62c0:
    // 0x3c62c0: 0xc1170f4  jal         func_45C3D0
label_3c62c4:
    if (ctx->pc == 0x3C62C4u) {
        ctx->pc = 0x3C62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C0u;
        // 0x3c62c4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62C8u;
        goto label_3c62c8;
    }
    ctx->pc = 0x3C62C0u;
    SET_GPR_U32(ctx, 31, 0x3C62C8u);
    ctx->pc = 0x3C62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62C0u;
    // 0x3c62c4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C62C0u, 0x3C62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C62C8u;
label_3c62c8:
    // 0x3c62c8: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_3c62cc:
    if (ctx->pc == 0x3C62CCu) {
        ctx->pc = 0x3C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C8u;
        // 0x3c62cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62D0u;
        goto label_3c62d0;
    }
    ctx->pc = 0x3C62C8u;
    {
        const bool branch_taken_0x3c62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62C8u;
        // 0x3c62cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c62c8) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C62D0u;
label_3c62d0:
    // 0x3c62d0: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c62d4:
    // 0x3c62d4: 0xc0f34d2  jal         func_3CD348
label_3c62d8:
    if (ctx->pc == 0x3C62D8u) {
        ctx->pc = 0x3C62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62D4u;
        // 0x3c62d8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62DCu;
        goto label_3c62dc;
    }
    ctx->pc = 0x3C62D4u;
    SET_GPR_U32(ctx, 31, 0x3C62DCu);
    ctx->pc = 0x3C62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62D4u;
    // 0x3c62d8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C62D4u, 0x3C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C62DCu;
label_3c62dc:
    // 0x3c62dc: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
label_3c62e0:
    if (ctx->pc == 0x3C62E0u) {
        ctx->pc = 0x3C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62DCu;
        // 0x3c62e0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C62E4u;
        goto label_3c62e4;
    }
    ctx->pc = 0x3C62DCu;
    {
        const bool branch_taken_0x3c62dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62DCu;
        // 0x3c62e0: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c62dc) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C62E4u;
label_3c62e4:
    // 0x3c62e4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c62e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c62e8:
    // 0x3c62e8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c62e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c62ec:
    // 0x3c62ec: 0x24c6a048  addiu       $a2, $a2, -0x5FB8
    ctx->pc = 0x3c62ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942792));
label_3c62f0:
    // 0x3c62f0: 0x2448003b  addiu       $t0, $v0, 0x3B
    ctx->pc = 0x3c62f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 59));
label_3c62f4:
    // 0x3c62f4: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c62f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c62f8:
    // 0x3c62f8: 0x2447001a  addiu       $a3, $v0, 0x1A
    ctx->pc = 0x3c62f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
label_3c62fc:
    // 0x3c62fc: 0xc1170f4  jal         func_45C3D0
label_3c6300:
    if (ctx->pc == 0x3C6300u) {
        ctx->pc = 0x3C6300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C62FCu;
        // 0x3c6300: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6304u;
        goto label_3c6304;
    }
    ctx->pc = 0x3C62FCu;
    SET_GPR_U32(ctx, 31, 0x3C6304u);
    ctx->pc = 0x3C6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C62FCu;
    // 0x3c6300: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C62FCu, 0x3C6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6304u;
label_3c6304:
    // 0x3c6304: 0x10000097  b           . + 4 + (0x97 << 2)
label_3c6308:
    if (ctx->pc == 0x3C6308u) {
        ctx->pc = 0x3C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6304u;
        // 0x3c6308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C630Cu;
        goto label_3c630c;
    }
    ctx->pc = 0x3C6304u;
    {
        const bool branch_taken_0x3c6304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6304u;
        // 0x3c6308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6304) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C630Cu;
label_3c630c:
    // 0x3c630c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c630cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6310:
    // 0x3c6310: 0xc0f34d2  jal         func_3CD348
label_3c6314:
    if (ctx->pc == 0x3C6314u) {
        ctx->pc = 0x3C6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6310u;
        // 0x3c6314: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6318u;
        goto label_3c6318;
    }
    ctx->pc = 0x3C6310u;
    SET_GPR_U32(ctx, 31, 0x3C6318u);
    ctx->pc = 0x3C6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6310u;
    // 0x3c6314: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6310u, 0x3C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6318u;
label_3c6318:
    // 0x3c6318: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
label_3c631c:
    if (ctx->pc == 0x3C631Cu) {
        ctx->pc = 0x3C631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6318u;
        // 0x3c631c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6320u;
        goto label_3c6320;
    }
    ctx->pc = 0x3C6318u;
    {
        const bool branch_taken_0x3c6318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6318u;
        // 0x3c631c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6318) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6320u;
label_3c6320:
    // 0x3c6320: 0x8c470058  lw          $a3, 0x58($v0)
    ctx->pc = 0x3c6320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_3c6324:
    // 0x3c6324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c6324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c6328:
    // 0x3c6328: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c6328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c632c:
    // 0x3c632c: 0x24c622f8  addiu       $a2, $a2, 0x22F8
    ctx->pc = 0x3c632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
label_3c6330:
    // 0x3c6330: 0xc1170f4  jal         func_45C3D0
label_3c6334:
    if (ctx->pc == 0x3C6334u) {
        ctx->pc = 0x3C6334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6330u;
        // 0x3c6334: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6338u;
        goto label_3c6338;
    }
    ctx->pc = 0x3C6330u;
    SET_GPR_U32(ctx, 31, 0x3C6338u);
    ctx->pc = 0x3C6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6330u;
    // 0x3c6334: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6330u, 0x3C6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6338u;
label_3c6338:
    // 0x3c6338: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3c6338u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3c633c:
    // 0x3c633c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3c633cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_3c6340:
    // 0x3c6340: 0xafbd0020  sw          $sp, 0x20($sp)
    ctx->pc = 0x3c6340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 29));
label_3c6344:
    // 0x3c6344: 0x2610b458  addiu       $s0, $s0, -0x4BA8
    ctx->pc = 0x3c6344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947928));
label_3c6348:
    // 0x3c6348: 0xc0df54c  jal         func_37D530
label_3c634c:
    if (ctx->pc == 0x3C634Cu) {
        ctx->pc = 0x3C634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6348u;
        // 0x3c634c: 0x26312300  addiu       $s1, $s1, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6350u;
        goto label_3c6350;
    }
    ctx->pc = 0x3C6348u;
    SET_GPR_U32(ctx, 31, 0x3C6350u);
    ctx->pc = 0x3C634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6348u;
    // 0x3c634c: 0x26312300  addiu       $s1, $s1, 0x2300 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3C6348u, 0x3C6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6350u;
label_3c6350:
    // 0x3c6350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c6350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c6354:
    // 0x3c6354: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c6354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c6358:
    // 0x3c6358: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3c6358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c635c:
    // 0x3c635c: 0xa0f809  jalr        $a1
label_3c6360:
    if (ctx->pc == 0x3C6360u) {
        ctx->pc = 0x3C6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C635Cu;
        // 0x3c6360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6364u;
        goto label_3c6364;
    }
    ctx->pc = 0x3C635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C6364u);
        ctx->pc = 0x3C6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C635Cu;
        // 0x3c6360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C635Cu, 0x3C6364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6364u;
label_3c6364:
    // 0x3c6364: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3c6364u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c6368:
    // 0x3c6368: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c636c:
    // 0x3c636c: 0x24a5a060  addiu       $a1, $a1, -0x5FA0
    ctx->pc = 0x3c636cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942816));
label_3c6370:
    // 0x3c6370: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x3c6370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c6374:
    // 0x3c6374: 0x85040028  lh          $a0, 0x28($t0)
    ctx->pc = 0x3c6374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 40)));
label_3c6378:
    // 0x3c6378: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3c6378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c637c:
    // 0x3c637c: 0x8d03002c  lw          $v1, 0x2C($t0)
    ctx->pc = 0x3c637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_3c6380:
    // 0x3c6380: 0x60f809  jalr        $v1
label_3c6384:
    if (ctx->pc == 0x3C6384u) {
        ctx->pc = 0x3C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6380u;
        // 0x3c6384: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6388u;
        goto label_3c6388;
    }
    ctx->pc = 0x3C6380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6388u);
        ctx->pc = 0x3C6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6380u;
        // 0x3c6384: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6380u, 0x3C6388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6388u;
label_3c6388:
    // 0x3c6388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c6388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c638c:
    // 0x3c638c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c638cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c6390:
    // 0x3c6390: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6394:
    // 0x3c6394: 0xc1170f4  jal         func_45C3D0
label_3c6398:
    if (ctx->pc == 0x3C6398u) {
        ctx->pc = 0x3C6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6394u;
        // 0x3c6398: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C639Cu;
        goto label_3c639c;
    }
    ctx->pc = 0x3C6394u;
    SET_GPR_U32(ctx, 31, 0x3C639Cu);
    ctx->pc = 0x3C6398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6394u;
    // 0x3c6398: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6394u, 0x3C639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C639Cu;
label_3c639c:
    // 0x3c639c: 0x10000071  b           . + 4 + (0x71 << 2)
label_3c63a0:
    if (ctx->pc == 0x3C63A0u) {
        ctx->pc = 0x3C63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C639Cu;
        // 0x3c63a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63A4u;
        goto label_3c63a4;
    }
    ctx->pc = 0x3C639Cu;
    {
        const bool branch_taken_0x3c639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C639Cu;
        // 0x3c63a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c639c) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C63A4u;
label_3c63a4:
    // 0x3c63a4: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c63a8:
    // 0x3c63a8: 0xc0f34d2  jal         func_3CD348
label_3c63ac:
    if (ctx->pc == 0x3C63ACu) {
        ctx->pc = 0x3C63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63A8u;
        // 0x3c63ac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63B0u;
        goto label_3c63b0;
    }
    ctx->pc = 0x3C63A8u;
    SET_GPR_U32(ctx, 31, 0x3C63B0u);
    ctx->pc = 0x3C63ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63A8u;
    // 0x3c63ac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C63A8u, 0x3C63B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C63B0u;
label_3c63b0:
    // 0x3c63b0: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_3c63b4:
    if (ctx->pc == 0x3C63B4u) {
        ctx->pc = 0x3C63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63B0u;
        // 0x3c63b4: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63B8u;
        goto label_3c63b8;
    }
    ctx->pc = 0x3C63B0u;
    {
        const bool branch_taken_0x3c63b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63B0u;
        // 0x3c63b4: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63b0) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C63B8u;
label_3c63b8:
    // 0x3c63b8: 0x8c47006c  lw          $a3, 0x6C($v0)
    ctx->pc = 0x3c63b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3c63bc:
    // 0x3c63bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c63bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c63c0:
    // 0x3c63c0: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c63c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c63c4:
    // 0x3c63c4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3c63c8:
    if (ctx->pc == 0x3C63C8u) {
        ctx->pc = 0x3C63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63C4u;
        // 0x3c63c8: 0x24c622f8  addiu       $a2, $a2, 0x22F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63CCu;
        goto label_3c63cc;
    }
    ctx->pc = 0x3C63C4u;
    {
        const bool branch_taken_0x3c63c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63C4u;
        // 0x3c63c8: 0x24c622f8  addiu       $a2, $a2, 0x22F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63c4) {
            ctx->pc = 0x3C6484u;
            goto label_3c6484;
        }
    }
    ctx->pc = 0x3C63CCu;
label_3c63cc:
    // 0x3c63cc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c63ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c63d0:
    // 0x3c63d0: 0xc0f34d2  jal         func_3CD348
label_3c63d4:
    if (ctx->pc == 0x3C63D4u) {
        ctx->pc = 0x3C63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63D0u;
        // 0x3c63d4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63D8u;
        goto label_3c63d8;
    }
    ctx->pc = 0x3C63D0u;
    SET_GPR_U32(ctx, 31, 0x3C63D8u);
    ctx->pc = 0x3C63D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63D0u;
    // 0x3c63d4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C63D0u, 0x3C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C63D8u;
label_3c63d8:
    // 0x3c63d8: 0x50400062  beql        $v0, $zero, . + 4 + (0x62 << 2)
label_3c63dc:
    if (ctx->pc == 0x3C63DCu) {
        ctx->pc = 0x3C63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63D8u;
        // 0x3c63dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63E0u;
        goto label_3c63e0;
    }
    ctx->pc = 0x3C63D8u;
    {
        const bool branch_taken_0x3c63d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c63d8) {
            ctx->pc = 0x3C63DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C63D8u;
            // 0x3c63dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C63E0u;
label_3c63e0:
    // 0x3c63e0: 0x8c47005c  lw          $a3, 0x5C($v0)
    ctx->pc = 0x3c63e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_3c63e4:
    // 0x3c63e4: 0x18e00009  blez        $a3, . + 4 + (0x9 << 2)
label_3c63e8:
    if (ctx->pc == 0x3C63E8u) {
        ctx->pc = 0x3C63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63E4u;
        // 0x3c63e8: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C63ECu;
        goto label_3c63ec;
    }
    ctx->pc = 0x3C63E4u;
    {
        const bool branch_taken_0x3c63e4 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3C63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63E4u;
        // 0x3c63e8: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c63e4) {
            ctx->pc = 0x3C640Cu;
            goto label_3c640c;
        }
    }
    ctx->pc = 0x3C63ECu;
label_3c63ec:
    // 0x3c63ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c63ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c63f0:
    // 0x3c63f0: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c63f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c63f4:
    // 0x3c63f4: 0x24c622f8  addiu       $a2, $a2, 0x22F8
    ctx->pc = 0x3c63f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8952));
label_3c63f8:
    // 0x3c63f8: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c63f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c63fc:
    // 0x3c63fc: 0xc1170f4  jal         func_45C3D0
label_3c6400:
    if (ctx->pc == 0x3C6400u) {
        ctx->pc = 0x3C6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C63FCu;
        // 0x3c6400: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6404u;
        goto label_3c6404;
    }
    ctx->pc = 0x3C63FCu;
    SET_GPR_U32(ctx, 31, 0x3C6404u);
    ctx->pc = 0x3C6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C63FCu;
    // 0x3c6400: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C63FCu, 0x3C6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6404u;
label_3c6404:
    // 0x3c6404: 0x10000057  b           . + 4 + (0x57 << 2)
label_3c6408:
    if (ctx->pc == 0x3C6408u) {
        ctx->pc = 0x3C6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6404u;
        // 0x3c6408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C640Cu;
        goto label_3c640c;
    }
    ctx->pc = 0x3C6404u;
    {
        const bool branch_taken_0x3c6404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6404u;
        // 0x3c6408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6404) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C640Cu;
label_3c640c:
    // 0x3c640c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c640cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c6410:
    // 0x3c6410: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c6414:
    // 0x3c6414: 0x24a52308  addiu       $a1, $a1, 0x2308
    ctx->pc = 0x3c6414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8968));
label_3c6418:
    // 0x3c6418: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x3c6418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c641c:
    // 0x3c641c: 0xc117104  jal         func_45C410
label_3c6420:
    if (ctx->pc == 0x3C6420u) {
        ctx->pc = 0x3C6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C641Cu;
        // 0x3c6420: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6424u;
        goto label_3c6424;
    }
    ctx->pc = 0x3C641Cu;
    SET_GPR_U32(ctx, 31, 0x3C6424u);
    ctx->pc = 0x3C6420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C641Cu;
    // 0x3c6420: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C641Cu, 0x3C6424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6424u;
label_3c6424:
    // 0x3c6424: 0x1000004f  b           . + 4 + (0x4F << 2)
label_3c6428:
    if (ctx->pc == 0x3C6428u) {
        ctx->pc = 0x3C6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6424u;
        // 0x3c6428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C642Cu;
        goto label_3c642c;
    }
    ctx->pc = 0x3C6424u;
    {
        const bool branch_taken_0x3c6424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6424u;
        // 0x3c6428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6424) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C642Cu;
label_3c642c:
    // 0x3c642c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6430:
    // 0x3c6430: 0xc0f34d2  jal         func_3CD348
label_3c6434:
    if (ctx->pc == 0x3C6434u) {
        ctx->pc = 0x3C6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6430u;
        // 0x3c6434: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6438u;
        goto label_3c6438;
    }
    ctx->pc = 0x3C6430u;
    SET_GPR_U32(ctx, 31, 0x3C6438u);
    ctx->pc = 0x3C6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6430u;
    // 0x3c6434: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6430u, 0x3C6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6438u;
label_3c6438:
    // 0x3c6438: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_3c643c:
    if (ctx->pc == 0x3C643Cu) {
        ctx->pc = 0x3C643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6438u;
        // 0x3c643c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6440u;
        goto label_3c6440;
    }
    ctx->pc = 0x3C6438u;
    {
        const bool branch_taken_0x3c6438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6438u;
        // 0x3c643c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6438) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6440u;
label_3c6440:
    // 0x3c6440: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c6440u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c6444:
    // 0x3c6444: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c6448:
    // 0x3c6448: 0x24c6a070  addiu       $a2, $a2, -0x5F90
    ctx->pc = 0x3c6448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942832));
label_3c644c:
    // 0x3c644c: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c644cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c6450:
    // 0x3c6450: 0xc1170f4  jal         func_45C3D0
label_3c6454:
    if (ctx->pc == 0x3C6454u) {
        ctx->pc = 0x3C6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6450u;
        // 0x3c6454: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6458u;
        goto label_3c6458;
    }
    ctx->pc = 0x3C6450u;
    SET_GPR_U32(ctx, 31, 0x3C6458u);
    ctx->pc = 0x3C6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6450u;
    // 0x3c6454: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6450u, 0x3C6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6458u;
label_3c6458:
    // 0x3c6458: 0x10000042  b           . + 4 + (0x42 << 2)
label_3c645c:
    if (ctx->pc == 0x3C645Cu) {
        ctx->pc = 0x3C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6458u;
        // 0x3c645c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6460u;
        goto label_3c6460;
    }
    ctx->pc = 0x3C6458u;
    {
        const bool branch_taken_0x3c6458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6458u;
        // 0x3c645c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6458) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C6460u;
label_3c6460:
    // 0x3c6460: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c6460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6464:
    // 0x3c6464: 0xc0f34d2  jal         func_3CD348
label_3c6468:
    if (ctx->pc == 0x3C6468u) {
        ctx->pc = 0x3C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6464u;
        // 0x3c6468: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C646Cu;
        goto label_3c646c;
    }
    ctx->pc = 0x3C6464u;
    SET_GPR_U32(ctx, 31, 0x3C646Cu);
    ctx->pc = 0x3C6468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6464u;
    // 0x3c6468: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6464u, 0x3C646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C646Cu;
label_3c646c:
    // 0x3c646c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_3c6470:
    if (ctx->pc == 0x3C6470u) {
        ctx->pc = 0x3C6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C646Cu;
        // 0x3c6470: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6474u;
        goto label_3c6474;
    }
    ctx->pc = 0x3C646Cu;
    {
        const bool branch_taken_0x3c646c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C646Cu;
        // 0x3c6470: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c646c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6474u;
label_3c6474:
    // 0x3c6474: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c6474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c6478:
    // 0x3c6478: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c647c:
    // 0x3c647c: 0x24c62300  addiu       $a2, $a2, 0x2300
    ctx->pc = 0x3c647cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8960));
label_3c6480:
    // 0x3c6480: 0x24470041  addiu       $a3, $v0, 0x41
    ctx->pc = 0x3c6480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
label_3c6484:
    // 0x3c6484: 0xc1170f4  jal         func_45C3D0
label_3c6488:
    if (ctx->pc == 0x3C6488u) {
        ctx->pc = 0x3C6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6484u;
        // 0x3c6488: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C648Cu;
        goto label_3c648c;
    }
    ctx->pc = 0x3C6484u;
    SET_GPR_U32(ctx, 31, 0x3C648Cu);
    ctx->pc = 0x3C6488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6484u;
    // 0x3c6488: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6484u, 0x3C648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C648Cu;
label_3c648c:
    // 0x3c648c: 0x10000034  b           . + 4 + (0x34 << 2)
label_3c6490:
    if (ctx->pc == 0x3C6490u) {
        ctx->pc = 0x3C6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C648Cu;
        // 0x3c6490: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6494u;
        goto label_3c6494;
    }
    ctx->pc = 0x3C648Cu;
    {
        const bool branch_taken_0x3c648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C648Cu;
        // 0x3c6490: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c648c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6494u;
label_3c6494:
    // 0x3c6494: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c6494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6498:
    // 0x3c6498: 0xc0f34d2  jal         func_3CD348
label_3c649c:
    if (ctx->pc == 0x3C649Cu) {
        ctx->pc = 0x3C649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6498u;
        // 0x3c649c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64A0u;
        goto label_3c64a0;
    }
    ctx->pc = 0x3C6498u;
    SET_GPR_U32(ctx, 31, 0x3C64A0u);
    ctx->pc = 0x3C649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6498u;
    // 0x3c649c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6498u, 0x3C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64A0u;
label_3c64a0:
    // 0x3c64a0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_3c64a4:
    if (ctx->pc == 0x3C64A4u) {
        ctx->pc = 0x3C64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64A0u;
        // 0x3c64a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64A8u;
        goto label_3c64a8;
    }
    ctx->pc = 0x3C64A0u;
    {
        const bool branch_taken_0x3c64a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64A0u;
        // 0x3c64a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64a0) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C64A8u;
label_3c64a8:
    // 0x3c64a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c64a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c64ac:
    // 0x3c64ac: 0xc0f2c02  jal         func_3CB008
label_3c64b0:
    if (ctx->pc == 0x3C64B0u) {
        ctx->pc = 0x3C64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64ACu;
        // 0x3c64b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64B4u;
        goto label_3c64b4;
    }
    ctx->pc = 0x3C64ACu;
    SET_GPR_U32(ctx, 31, 0x3C64B4u);
    ctx->pc = 0x3C64B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64ACu;
    // 0x3c64b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB008u, 0x3C64ACu, 0x3C64B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64B4u;
label_3c64b4:
    // 0x3c64b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3c64b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3c64b8:
    // 0x3c64b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c64bc:
    // 0x3c64bc: 0x245022b0  addiu       $s0, $v0, 0x22B0
    ctx->pc = 0x3c64bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8880));
label_3c64c0:
    // 0x3c64c0: 0xc1eb932  jal         func_7AE4C8
label_3c64c4:
    if (ctx->pc == 0x3C64C4u) {
        ctx->pc = 0x3C64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C0u;
        // 0x3c64c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64C8u;
        goto label_3c64c8;
    }
    ctx->pc = 0x3C64C0u;
    SET_GPR_U32(ctx, 31, 0x3C64C8u);
    ctx->pc = 0x3C64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64C0u;
    // 0x3c64c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C64C0u, 0x3C64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64C8u;
label_3c64c8:
    // 0x3c64c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3c64cc:
    if (ctx->pc == 0x3C64CCu) {
        ctx->pc = 0x3C64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C8u;
        // 0x3c64cc: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64D0u;
        goto label_3c64d0;
    }
    ctx->pc = 0x3C64C8u;
    {
        const bool branch_taken_0x3c64c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64C8u;
        // 0x3c64cc: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64c8) {
            ctx->pc = 0x3C64E4u;
            goto label_3c64e4;
        }
    }
    ctx->pc = 0x3C64D0u;
label_3c64d0:
    // 0x3c64d0: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c64d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c64d4:
    // 0x3c64d4: 0x83a70010  lb          $a3, 0x10($sp)
    ctx->pc = 0x3c64d4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_3c64d8:
    // 0x3c64d8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c64d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c64dc:
    // 0x3c64dc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_3c64e0:
    if (ctx->pc == 0x3C64E0u) {
        ctx->pc = 0x3C64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64DCu;
        // 0x3c64e0: 0x24c6a090  addiu       $a2, $a2, -0x5F70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64E4u;
        goto label_3c64e4;
    }
    ctx->pc = 0x3C64DCu;
    {
        const bool branch_taken_0x3c64dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64DCu;
        // 0x3c64e0: 0x24c6a090  addiu       $a2, $a2, -0x5F70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64dc) {
            ctx->pc = 0x3C6484u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c6484;
        }
    }
    ctx->pc = 0x3C64E4u;
label_3c64e4:
    // 0x3c64e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c64e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c64e8:
    // 0x3c64e8: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c64e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c64ec:
    // 0x3c64ec: 0xc117104  jal         func_45C410
label_3c64f0:
    if (ctx->pc == 0x3C64F0u) {
        ctx->pc = 0x3C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64ECu;
        // 0x3c64f0: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64F4u;
        goto label_3c64f4;
    }
    ctx->pc = 0x3C64ECu;
    SET_GPR_U32(ctx, 31, 0x3C64F4u);
    ctx->pc = 0x3C64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C64ECu;
    // 0x3c64f0: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C64ECu, 0x3C64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C64F4u;
label_3c64f4:
    // 0x3c64f4: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3c64f8:
    if (ctx->pc == 0x3C64F8u) {
        ctx->pc = 0x3C64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64F4u;
        // 0x3c64f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C64FCu;
        goto label_3c64fc;
    }
    ctx->pc = 0x3C64F4u;
    {
        const bool branch_taken_0x3c64f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C64F4u;
        // 0x3c64f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c64f4) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C64FCu;
label_3c64fc:
    // 0x3c64fc: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6500:
    // 0x3c6500: 0xc0f34d2  jal         func_3CD348
label_3c6504:
    if (ctx->pc == 0x3C6504u) {
        ctx->pc = 0x3C6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6500u;
        // 0x3c6504: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6508u;
        goto label_3c6508;
    }
    ctx->pc = 0x3C6500u;
    SET_GPR_U32(ctx, 31, 0x3C6508u);
    ctx->pc = 0x3C6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6500u;
    // 0x3c6504: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6500u, 0x3C6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6508u;
label_3c6508:
    // 0x3c6508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c650c:
    // 0x3c650c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_3c6510:
    if (ctx->pc == 0x3C6510u) {
        ctx->pc = 0x3C6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C650Cu;
        // 0x3c6510: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6514u;
        goto label_3c6514;
    }
    ctx->pc = 0x3C650Cu;
    {
        const bool branch_taken_0x3c650c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C650Cu;
        // 0x3c6510: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c650c) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6514u;
label_3c6514:
    // 0x3c6514: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3c6514u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6518:
    // 0x3c6518: 0x2445b458  addiu       $a1, $v0, -0x4BA8
    ctx->pc = 0x3c6518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947928));
label_3c651c:
    // 0x3c651c: 0xc0f2c02  jal         func_3CB008
label_3c6520:
    if (ctx->pc == 0x3C6520u) {
        ctx->pc = 0x3C6520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C651Cu;
        // 0x3c6520: 0xa040b458  sb          $zero, -0x4BA8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294947928), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6524u;
        goto label_3c6524;
    }
    ctx->pc = 0x3C651Cu;
    SET_GPR_U32(ctx, 31, 0x3C6524u);
    ctx->pc = 0x3C6520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C651Cu;
    // 0x3c6520: 0xa040b458  sb          $zero, -0x4BA8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294947928), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB008u, 0x3C651Cu, 0x3C6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6524u;
label_3c6524:
    // 0x3c6524: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c6528:
    if (ctx->pc == 0x3C6528u) {
        ctx->pc = 0x3C6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6524u;
        // 0x3c6528: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C652Cu;
        goto label_3c652c;
    }
    ctx->pc = 0x3C6524u;
    {
        const bool branch_taken_0x3c6524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6524u;
        // 0x3c6528: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6524) {
            ctx->pc = 0x3C6564u;
            goto label_3c6564;
        }
    }
    ctx->pc = 0x3C652Cu;
label_3c652c:
    // 0x3c652c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c652cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c6530:
    // 0x3c6530: 0xc0f34d2  jal         func_3CD348
label_3c6534:
    if (ctx->pc == 0x3C6534u) {
        ctx->pc = 0x3C6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6530u;
        // 0x3c6534: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6538u;
        goto label_3c6538;
    }
    ctx->pc = 0x3C6530u;
    SET_GPR_U32(ctx, 31, 0x3C6538u);
    ctx->pc = 0x3C6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6530u;
    // 0x3c6534: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3C6530u, 0x3C6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6538u;
label_3c6538:
    // 0x3c6538: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3c653c:
    if (ctx->pc == 0x3C653Cu) {
        ctx->pc = 0x3C653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6538u;
        // 0x3c653c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6540u;
        goto label_3c6540;
    }
    ctx->pc = 0x3C6538u;
    {
        const bool branch_taken_0x3c6538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6538u;
        // 0x3c653c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6538) {
            ctx->pc = 0x3C6560u;
            goto label_3c6560;
        }
    }
    ctx->pc = 0x3C6540u;
label_3c6540:
    // 0x3c6540: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c6540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c6544:
    // 0x3c6544: 0x8c480074  lw          $t0, 0x74($v0)
    ctx->pc = 0x3c6544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3c6548:
    // 0x3c6548: 0x2484b458  addiu       $a0, $a0, -0x4BA8
    ctx->pc = 0x3c6548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947928));
label_3c654c:
    // 0x3c654c: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x3c654cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
label_3c6550:
    // 0x3c6550: 0x24c62310  addiu       $a2, $a2, 0x2310
    ctx->pc = 0x3c6550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8976));
label_3c6554:
    // 0x3c6554: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x3c6554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3c6558:
    // 0x3c6558: 0xc1170f4  jal         func_45C3D0
label_3c655c:
    if (ctx->pc == 0x3C655Cu) {
        ctx->pc = 0x3C655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6558u;
        // 0x3c655c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6560u;
        goto label_3c6560;
    }
    ctx->pc = 0x3C6558u;
    SET_GPR_U32(ctx, 31, 0x3C6560u);
    ctx->pc = 0x3C655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6558u;
    // 0x3c655c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C6558u, 0x3C6560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6560u;
label_3c6560:
    // 0x3c6560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3c6560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6564:
    // 0x3c6564: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_3c6568:
    if (ctx->pc == 0x3C6568u) {
        ctx->pc = 0x3C6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6564u;
        // 0x3c6568: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C656Cu;
        goto label_3c656c;
    }
    ctx->pc = 0x3C6564u;
    {
        const bool branch_taken_0x3c6564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6564u;
        // 0x3c6568: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6564) {
            ctx->pc = 0x3C6578u;
            goto label_3c6578;
        }
    }
    ctx->pc = 0x3C656Cu;
label_3c656c:
    // 0x3c656c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3c656cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_3c6570:
    // 0x3c6570: 0x2442b458  addiu       $v0, $v0, -0x4BA8
    ctx->pc = 0x3c6570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947928));
label_3c6574:
    // 0x3c6574: 0xa040003f  sb          $zero, 0x3F($v0)
    ctx->pc = 0x3c6574u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 63), (uint8_t)GPR_U32(ctx, 0));
label_3c6578:
    // 0x3c6578: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3c6578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c657c:
    // 0x3c657c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3c657cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c6580:
    // 0x3c6580: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3c6580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c6584:
    // 0x3c6584: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3c6584u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c6588:
    // 0x3c6588: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c6588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c658c:
    // 0x3c658c: 0x3e00008  jr          $ra
label_3c6590:
    if (ctx->pc == 0x3C6590u) {
        ctx->pc = 0x3C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C658Cu;
        // 0x3c6590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6594u;
        goto label_3c6594;
    }
    ctx->pc = 0x3C658Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C658Cu;
        // 0x3c6590: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C658Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6594u;
label_3c6594:
    // 0x3c6594: 0x0  nop
    ctx->pc = 0x3c6594u;
    // NOP
label_3c6598:
    // 0x3c6598: 0x38840009  xori        $a0, $a0, 0x9
    ctx->pc = 0x3c6598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)9);
label_3c659c:
    // 0x3c659c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3c659cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3c65a0:
    // 0x3c65a0: 0x3e00008  jr          $ra
label_3c65a4:
    if (ctx->pc == 0x3C65A4u) {
        ctx->pc = 0x3C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65A0u;
        // 0x3c65a4: 0x4100b  movn        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65A8u;
        goto label_3c65a8;
    }
    ctx->pc = 0x3C65A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65A0u;
        // 0x3c65a4: 0x4100b  movn        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C65A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C65A8u;
label_3c65a8:
    // 0x3c65a8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3c65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3c65ac:
    // 0x3c65ac: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_3c65b0:
    if (ctx->pc == 0x3C65B0u) {
        ctx->pc = 0x3C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65ACu;
        // 0x3c65b0: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65B4u;
        goto label_3c65b4;
    }
    ctx->pc = 0x3C65ACu;
    {
        const bool branch_taken_0x3c65ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65ACu;
        // 0x3c65b0: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c65ac) {
            ctx->pc = 0x3C65BCu;
            goto label_3c65bc;
        }
    }
    ctx->pc = 0x3C65B4u;
label_3c65b4:
    // 0x3c65b4: 0x3e00008  jr          $ra
label_3c65b8:
    if (ctx->pc == 0x3C65B8u) {
        ctx->pc = 0x3C65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65B4u;
        // 0x3c65b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65BCu;
        goto label_3c65bc;
    }
    ctx->pc = 0x3C65B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65B4u;
        // 0x3c65b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C65B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C65BCu;
label_3c65bc:
    // 0x3c65bc: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c65c0:
    // 0x3c65c0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x3c65c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3c65c4:
    // 0x3c65c4: 0x24429f40  addiu       $v0, $v0, -0x60C0
    ctx->pc = 0x3c65c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
label_3c65c8:
    // 0x3c65c8: 0x3e00008  jr          $ra
label_3c65cc:
    if (ctx->pc == 0x3C65CCu) {
        ctx->pc = 0x3C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65C8u;
        // 0x3c65cc: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65D0u;
        goto label_3c65d0;
    }
    ctx->pc = 0x3C65C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65C8u;
        // 0x3c65cc: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C65C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C65D0u;
label_3c65d0:
    // 0x3c65d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c65d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c65d4:
    // 0x3c65d4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c65d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c65d8:
    // 0x3c65d8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c65d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c65dc:
    // 0x3c65dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c65dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c65e0:
    // 0x3c65e0: 0xaf824bdc  sw          $v0, 0x4BDC($gp)
    ctx->pc = 0x3c65e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19420), GPR_U32(ctx, 2));
label_3c65e4:
    // 0x3c65e4: 0xc0e9538  jal         func_3A54E0
label_3c65e8:
    if (ctx->pc == 0x3C65E8u) {
        ctx->pc = 0x3C65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65E4u;
        // 0x3c65e8: 0x24a5a168  addiu       $a1, $a1, -0x5E98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65ECu;
        goto label_3c65ec;
    }
    ctx->pc = 0x3C65E4u;
    SET_GPR_U32(ctx, 31, 0x3C65ECu);
    ctx->pc = 0x3C65E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C65E4u;
    // 0x3c65e8: 0x24a5a168  addiu       $a1, $a1, -0x5E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C65E4u, 0x3C65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C65ECu;
label_3c65ec:
    // 0x3c65ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c65ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c65f0:
    // 0x3c65f0: 0x3e00008  jr          $ra
label_3c65f4:
    if (ctx->pc == 0x3C65F4u) {
        ctx->pc = 0x3C65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65F0u;
        // 0x3c65f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C65F8u;
        goto label_3c65f8;
    }
    ctx->pc = 0x3C65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65F0u;
        // 0x3c65f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C65F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C65F8u;
label_3c65f8:
    // 0x3c65f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c65f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c65fc:
    // 0x3c65fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c65fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6600:
    // 0x3c6600: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6604:
    // 0x3c6604: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c6608:
    if (ctx->pc == 0x3C6608u) {
        ctx->pc = 0x3C6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6604u;
        // 0x3c6608: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C660Cu;
        goto label_3c660c;
    }
    ctx->pc = 0x3C6604u;
    {
        const bool branch_taken_0x3c6604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6604u;
        // 0x3c6608: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6604) {
            ctx->pc = 0x3C668Cu;
            goto label_3c668c;
        }
    }
    ctx->pc = 0x3C660Cu;
label_3c660c:
    // 0x3c660c: 0xc0e94c8  jal         func_3A5320
label_3c6610:
    if (ctx->pc == 0x3C6610u) {
        ctx->pc = 0x3C6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C660Cu;
        // 0x3c6610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6614u;
        goto label_3c6614;
    }
    ctx->pc = 0x3C660Cu;
    SET_GPR_U32(ctx, 31, 0x3C6614u);
    ctx->pc = 0x3C6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C660Cu;
    // 0x3c6610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C660Cu, 0x3C6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6614u;
label_3c6614:
    // 0x3c6614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c6614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6618:
    // 0x3c6618: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c661c:
    if (ctx->pc == 0x3C661Cu) {
        ctx->pc = 0x3C661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6618u;
        // 0x3c661c: 0x8f904bdc  lw          $s0, 0x4BDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6620u;
        goto label_3c6620;
    }
    ctx->pc = 0x3C6618u;
    {
        const bool branch_taken_0x3c6618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6618u;
        // 0x3c661c: 0x8f904bdc  lw          $s0, 0x4BDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6618) {
            ctx->pc = 0x3C665Cu;
            goto label_3c665c;
        }
    }
    ctx->pc = 0x3C6620u;
label_3c6620:
    // 0x3c6620: 0xc117170  jal         func_45C5C0
label_3c6624:
    if (ctx->pc == 0x3C6624u) {
        ctx->pc = 0x3C6628u;
        goto label_3c6628;
    }
    ctx->pc = 0x3C6620u;
    SET_GPR_U32(ctx, 31, 0x3C6628u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6620u, 0x3C6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6628u;
label_3c6628:
    // 0x3c6628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c662c:
    // 0x3c662c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c662cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6630:
    // 0x3c6630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6634:
    // 0x3c6634: 0xc115ce6  jal         func_457398
label_3c6638:
    if (ctx->pc == 0x3C6638u) {
        ctx->pc = 0x3C6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6634u;
        // 0x3c6638: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C663Cu;
        goto label_3c663c;
    }
    ctx->pc = 0x3C6634u;
    SET_GPR_U32(ctx, 31, 0x3C663Cu);
    ctx->pc = 0x3C6638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6634u;
    // 0x3c6638: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6634u, 0x3C663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C663Cu;
label_3c663c:
    // 0x3c663c: 0xc0f1d3c  jal         func_3C74F0
label_3c6640:
    if (ctx->pc == 0x3C6640u) {
        ctx->pc = 0x3C6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C663Cu;
        // 0x3c6640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6644u;
        goto label_3c6644;
    }
    ctx->pc = 0x3C663Cu;
    SET_GPR_U32(ctx, 31, 0x3C6644u);
    ctx->pc = 0x3C6640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C663Cu;
    // 0x3c6640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C74F0u, 0x3C663Cu, 0x3C6644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6644u;
label_3c6644:
    // 0x3c6644: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6648:
    // 0x3c6648: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c664c:
    // 0x3c664c: 0xc0e3d10  jal         func_38F440
label_3c6650:
    if (ctx->pc == 0x3C6650u) {
        ctx->pc = 0x3C6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C664Cu;
        // 0x3c6650: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6654u;
        goto label_3c6654;
    }
    ctx->pc = 0x3C664Cu;
    SET_GPR_U32(ctx, 31, 0x3C6654u);
    ctx->pc = 0x3C6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C664Cu;
    // 0x3c6650: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C664Cu, 0x3C6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6654u;
label_3c6654:
    // 0x3c6654: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c6658:
    if (ctx->pc == 0x3C6658u) {
        ctx->pc = 0x3C665Cu;
        goto label_3c665c;
    }
    ctx->pc = 0x3C6654u;
    {
        const bool branch_taken_0x3c6654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6654) {
            ctx->pc = 0x3C668Cu;
            goto label_3c668c;
        }
    }
    ctx->pc = 0x3C665Cu;
label_3c665c:
    // 0x3c665c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6660:
    // 0x3c6660: 0xc0e3d18  jal         func_38F460
label_3c6664:
    if (ctx->pc == 0x3C6664u) {
        ctx->pc = 0x3C6664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6660u;
        // 0x3c6664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6668u;
        goto label_3c6668;
    }
    ctx->pc = 0x3C6660u;
    SET_GPR_U32(ctx, 31, 0x3C6668u);
    ctx->pc = 0x3C6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6660u;
    // 0x3c6664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6660u, 0x3C6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6668u;
label_3c6668:
    // 0x3c6668: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c666c:
    // 0x3c666c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6670:
    if (ctx->pc == 0x3C6670u) {
        ctx->pc = 0x3C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C666Cu;
        // 0x3c6670: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6674u;
        goto label_3c6674;
    }
    ctx->pc = 0x3C666Cu;
    {
        const bool branch_taken_0x3c666c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C666Cu;
        // 0x3c6670: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c666c) {
            ctx->pc = 0x3C6688u;
            goto label_3c6688;
        }
    }
    ctx->pc = 0x3C6674u;
label_3c6674:
    // 0x3c6674: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6678:
    // 0x3c6678: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c667c:
    // 0x3c667c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c667cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6680:
    // 0x3c6680: 0x60f809  jalr        $v1
label_3c6684:
    if (ctx->pc == 0x3C6684u) {
        ctx->pc = 0x3C6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6680u;
        // 0x3c6684: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6688u;
        goto label_3c6688;
    }
    ctx->pc = 0x3C6680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6688u);
        ctx->pc = 0x3C6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6680u;
        // 0x3c6684: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6680u, 0x3C6688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6688u;
label_3c6688:
    // 0x3c6688: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c668c:
    // 0x3c668c: 0xc0e94f0  jal         func_3A53C0
label_3c6690:
    if (ctx->pc == 0x3C6690u) {
        ctx->pc = 0x3C6694u;
        goto label_3c6694;
    }
    ctx->pc = 0x3C668Cu;
    SET_GPR_U32(ctx, 31, 0x3C6694u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C668Cu, 0x3C6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6694u;
label_3c6694:
    // 0x3c6694: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6698:
    // 0x3c6698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c669c:
    // 0x3c669c: 0x3e00008  jr          $ra
label_3c66a0:
    if (ctx->pc == 0x3C66A0u) {
        ctx->pc = 0x3C66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C669Cu;
        // 0x3c66a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66A4u;
        goto label_3c66a4;
    }
    ctx->pc = 0x3C669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C669Cu;
        // 0x3c66a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C66A4u;
label_3c66a4:
    // 0x3c66a4: 0x0  nop
    ctx->pc = 0x3c66a4u;
    // NOP
label_3c66a8:
    // 0x3c66a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c66a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c66ac:
    // 0x3c66ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c66acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c66b0:
    // 0x3c66b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c66b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c66b4:
    // 0x3c66b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c66b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c66b8:
    // 0x3c66b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3c66bc:
    if (ctx->pc == 0x3C66BCu) {
        ctx->pc = 0x3C66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66B8u;
        // 0x3c66bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66C0u;
        goto label_3c66c0;
    }
    ctx->pc = 0x3C66B8u;
    {
        const bool branch_taken_0x3c66b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66B8u;
        // 0x3c66bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c66b8) {
            ctx->pc = 0x3C6708u;
            goto label_3c6708;
        }
    }
    ctx->pc = 0x3C66C0u;
label_3c66c0:
    // 0x3c66c0: 0xc0e94b8  jal         func_3A52E0
label_3c66c4:
    if (ctx->pc == 0x3C66C4u) {
        ctx->pc = 0x3C66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66C0u;
        // 0x3c66c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66C8u;
        goto label_3c66c8;
    }
    ctx->pc = 0x3C66C0u;
    SET_GPR_U32(ctx, 31, 0x3C66C8u);
    ctx->pc = 0x3C66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66C0u;
    // 0x3c66c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C66C0u, 0x3C66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66C8u;
label_3c66c8:
    // 0x3c66c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c66c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c66cc:
    // 0x3c66cc: 0xc0e94d2  jal         func_3A5348
label_3c66d0:
    if (ctx->pc == 0x3C66D0u) {
        ctx->pc = 0x3C66D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66CCu;
        // 0x3c66d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66D4u;
        goto label_3c66d4;
    }
    ctx->pc = 0x3C66CCu;
    SET_GPR_U32(ctx, 31, 0x3C66D4u);
    ctx->pc = 0x3C66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66CCu;
    // 0x3c66d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C66CCu, 0x3C66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66D4u;
label_3c66d4:
    // 0x3c66d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c66d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c66d8:
    // 0x3c66d8: 0xc0e94d2  jal         func_3A5348
label_3c66dc:
    if (ctx->pc == 0x3C66DCu) {
        ctx->pc = 0x3C66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66D8u;
        // 0x3c66dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66E0u;
        goto label_3c66e0;
    }
    ctx->pc = 0x3C66D8u;
    SET_GPR_U32(ctx, 31, 0x3C66E0u);
    ctx->pc = 0x3C66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66D8u;
    // 0x3c66dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C66D8u, 0x3C66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66E0u;
label_3c66e0:
    // 0x3c66e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c66e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c66e4:
    // 0x3c66e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c66e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c66e8:
    // 0x3c66e8: 0x8f824bdc  lw          $v0, 0x4BDC($gp)
    ctx->pc = 0x3c66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
label_3c66ec:
    // 0x3c66ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c66ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c66f0:
    // 0x3c66f0: 0xc0f1dca  jal         func_3C7728
label_3c66f4:
    if (ctx->pc == 0x3C66F4u) {
        ctx->pc = 0x3C66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66F0u;
        // 0x3c66f4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66F8u;
        goto label_3c66f8;
    }
    ctx->pc = 0x3C66F0u;
    SET_GPR_U32(ctx, 31, 0x3C66F8u);
    ctx->pc = 0x3C66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66F0u;
    // 0x3c66f4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7728u, 0x3C66F0u, 0x3C66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66F8u;
label_3c66f8:
    // 0x3c66f8: 0xc0e9520  jal         func_3A5480
label_3c66fc:
    if (ctx->pc == 0x3C66FCu) {
        ctx->pc = 0x3C66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66F8u;
        // 0x3c66fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6700u;
        goto label_3c6700;
    }
    ctx->pc = 0x3C66F8u;
    SET_GPR_U32(ctx, 31, 0x3C6700u);
    ctx->pc = 0x3C66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66F8u;
    // 0x3c66fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C66F8u, 0x3C6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6700u;
label_3c6700:
    // 0x3c6700: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6704:
    if (ctx->pc == 0x3C6704u) {
        ctx->pc = 0x3C6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6700u;
        // 0x3c6704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6708u;
        goto label_3c6708;
    }
    ctx->pc = 0x3C6700u;
    {
        const bool branch_taken_0x3c6700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6700u;
        // 0x3c6704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6700) {
            ctx->pc = 0x3C6714u;
            goto label_3c6714;
        }
    }
    ctx->pc = 0x3C6708u;
label_3c6708:
    // 0x3c6708: 0xc0e94f0  jal         func_3A53C0
label_3c670c:
    if (ctx->pc == 0x3C670Cu) {
        ctx->pc = 0x3C6710u;
        goto label_3c6710;
    }
    ctx->pc = 0x3C6708u;
    SET_GPR_U32(ctx, 31, 0x3C6710u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6708u, 0x3C6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6710u;
label_3c6710:
    // 0x3c6710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c6714:
    // 0x3c6714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6718:
    // 0x3c6718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c671c:
    // 0x3c671c: 0x3e00008  jr          $ra
label_3c6720:
    if (ctx->pc == 0x3C6720u) {
        ctx->pc = 0x3C6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C671Cu;
        // 0x3c6720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6724u;
        goto label_3c6724;
    }
    ctx->pc = 0x3C671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C671Cu;
        // 0x3c6720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C671Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6724u;
label_3c6724:
    // 0x3c6724: 0x0  nop
    ctx->pc = 0x3c6724u;
    // NOP
label_3c6728:
    // 0x3c6728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c672c:
    // 0x3c672c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6730:
    // 0x3c6730: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3c6734:
    if (ctx->pc == 0x3C6734u) {
        ctx->pc = 0x3C6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6730u;
        // 0x3c6734: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6738u;
        goto label_3c6738;
    }
    ctx->pc = 0x3C6730u;
    {
        const bool branch_taken_0x3c6730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6730u;
        // 0x3c6734: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6730) {
            ctx->pc = 0x3C6758u;
            goto label_3c6758;
        }
    }
    ctx->pc = 0x3C6738u;
label_3c6738:
    // 0x3c6738: 0xc0e94d2  jal         func_3A5348
label_3c673c:
    if (ctx->pc == 0x3C673Cu) {
        ctx->pc = 0x3C673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6738u;
        // 0x3c673c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6740u;
        goto label_3c6740;
    }
    ctx->pc = 0x3C6738u;
    SET_GPR_U32(ctx, 31, 0x3C6740u);
    ctx->pc = 0x3C673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6738u;
    // 0x3c673c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6738u, 0x3C6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6740u;
label_3c6740:
    // 0x3c6740: 0x8f854bdc  lw          $a1, 0x4BDC($gp)
    ctx->pc = 0x3c6740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
label_3c6744:
    // 0x3c6744: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6748:
    // 0x3c6748: 0xc0f403a  jal         func_3D00E8
label_3c674c:
    if (ctx->pc == 0x3C674Cu) {
        ctx->pc = 0x3C674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6748u;
        // 0x3c674c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6750u;
        goto label_3c6750;
    }
    ctx->pc = 0x3C6748u;
    SET_GPR_U32(ctx, 31, 0x3C6750u);
    ctx->pc = 0x3C674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6748u;
    // 0x3c674c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D00E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D00E8u, 0x3C6748u, 0x3C6750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6750u;
label_3c6750:
    // 0x3c6750: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c6754:
    if (ctx->pc == 0x3C6754u) {
        ctx->pc = 0x3C6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6750u;
        // 0x3c6754: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6758u;
        goto label_3c6758;
    }
    ctx->pc = 0x3C6750u;
    {
        const bool branch_taken_0x3c6750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6750u;
        // 0x3c6754: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6750) {
            ctx->pc = 0x3C6760u;
            goto label_3c6760;
        }
    }
    ctx->pc = 0x3C6758u;
label_3c6758:
    // 0x3c6758: 0xc0e94f0  jal         func_3A53C0
label_3c675c:
    if (ctx->pc == 0x3C675Cu) {
        ctx->pc = 0x3C6760u;
        goto label_3c6760;
    }
    ctx->pc = 0x3C6758u;
    SET_GPR_U32(ctx, 31, 0x3C6760u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6758u, 0x3C6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6760u;
label_3c6760:
    // 0x3c6760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c6760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6764:
    // 0x3c6764: 0x3e00008  jr          $ra
label_3c6768:
    if (ctx->pc == 0x3C6768u) {
        ctx->pc = 0x3C6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6764u;
        // 0x3c6768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C676Cu;
        goto label_3c676c;
    }
    ctx->pc = 0x3C6764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6764u;
        // 0x3c6768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C676Cu;
label_3c676c:
    // 0x3c676c: 0x0  nop
    ctx->pc = 0x3c676cu;
    // NOP
label_3c6770:
    // 0x3c6770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6774:
    // 0x3c6774: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c6778:
    // 0x3c6778: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c677c:
    // 0x3c677c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c677cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c6780:
    // 0x3c6780: 0xaf824c10  sw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19472), GPR_U32(ctx, 2));
label_3c6784:
    // 0x3c6784: 0xc0e9538  jal         func_3A54E0
label_3c6788:
    if (ctx->pc == 0x3C6788u) {
        ctx->pc = 0x3C6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6784u;
        // 0x3c6788: 0x24a5a2e8  addiu       $a1, $a1, -0x5D18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C678Cu;
        goto label_3c678c;
    }
    ctx->pc = 0x3C6784u;
    SET_GPR_U32(ctx, 31, 0x3C678Cu);
    ctx->pc = 0x3C6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6784u;
    // 0x3c6788: 0x24a5a2e8  addiu       $a1, $a1, -0x5D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C6784u, 0x3C678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C678Cu;
label_3c678c:
    // 0x3c678c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c678cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6790:
    // 0x3c6790: 0x3e00008  jr          $ra
label_3c6794:
    if (ctx->pc == 0x3C6794u) {
        ctx->pc = 0x3C6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6790u;
        // 0x3c6794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6798u;
        goto label_3c6798;
    }
    ctx->pc = 0x3C6790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6790u;
        // 0x3c6794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6798u;
label_3c6798:
    // 0x3c6798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c679c:
    // 0x3c679c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c679cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c67a0:
    // 0x3c67a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c67a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c67a4:
    // 0x3c67a4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c67a8:
    if (ctx->pc == 0x3C67A8u) {
        ctx->pc = 0x3C67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67A4u;
        // 0x3c67a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67ACu;
        goto label_3c67ac;
    }
    ctx->pc = 0x3C67A4u;
    {
        const bool branch_taken_0x3c67a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67A4u;
        // 0x3c67a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c67a4) {
            ctx->pc = 0x3C682Cu;
            goto label_3c682c;
        }
    }
    ctx->pc = 0x3C67ACu;
label_3c67ac:
    // 0x3c67ac: 0xc0e94c8  jal         func_3A5320
label_3c67b0:
    if (ctx->pc == 0x3C67B0u) {
        ctx->pc = 0x3C67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67ACu;
        // 0x3c67b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67B4u;
        goto label_3c67b4;
    }
    ctx->pc = 0x3C67ACu;
    SET_GPR_U32(ctx, 31, 0x3C67B4u);
    ctx->pc = 0x3C67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67ACu;
    // 0x3c67b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C67ACu, 0x3C67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67B4u;
label_3c67b4:
    // 0x3c67b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c67b8:
    // 0x3c67b8: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c67bc:
    if (ctx->pc == 0x3C67BCu) {
        ctx->pc = 0x3C67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67B8u;
        // 0x3c67bc: 0x8f904c10  lw          $s0, 0x4C10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67C0u;
        goto label_3c67c0;
    }
    ctx->pc = 0x3C67B8u;
    {
        const bool branch_taken_0x3c67b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67B8u;
        // 0x3c67bc: 0x8f904c10  lw          $s0, 0x4C10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c67b8) {
            ctx->pc = 0x3C67FCu;
            goto label_3c67fc;
        }
    }
    ctx->pc = 0x3C67C0u;
label_3c67c0:
    // 0x3c67c0: 0xc117170  jal         func_45C5C0
label_3c67c4:
    if (ctx->pc == 0x3C67C4u) {
        ctx->pc = 0x3C67C8u;
        goto label_3c67c8;
    }
    ctx->pc = 0x3C67C0u;
    SET_GPR_U32(ctx, 31, 0x3C67C8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C67C0u, 0x3C67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67C8u;
label_3c67c8:
    // 0x3c67c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c67c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c67cc:
    // 0x3c67cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c67ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c67d0:
    // 0x3c67d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c67d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c67d4:
    // 0x3c67d4: 0xc115ce6  jal         func_457398
label_3c67d8:
    if (ctx->pc == 0x3C67D8u) {
        ctx->pc = 0x3C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67D4u;
        // 0x3c67d8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67DCu;
        goto label_3c67dc;
    }
    ctx->pc = 0x3C67D4u;
    SET_GPR_U32(ctx, 31, 0x3C67DCu);
    ctx->pc = 0x3C67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67D4u;
    // 0x3c67d8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C67D4u, 0x3C67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67DCu;
label_3c67dc:
    // 0x3c67dc: 0xc0f1eb8  jal         func_3C7AE0
label_3c67e0:
    if (ctx->pc == 0x3C67E0u) {
        ctx->pc = 0x3C67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67DCu;
        // 0x3c67e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67E4u;
        goto label_3c67e4;
    }
    ctx->pc = 0x3C67DCu;
    SET_GPR_U32(ctx, 31, 0x3C67E4u);
    ctx->pc = 0x3C67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67DCu;
    // 0x3c67e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7AE0u, 0x3C67DCu, 0x3C67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67E4u;
label_3c67e4:
    // 0x3c67e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c67e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c67e8:
    // 0x3c67e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c67e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c67ec:
    // 0x3c67ec: 0xc0e3d10  jal         func_38F440
label_3c67f0:
    if (ctx->pc == 0x3C67F0u) {
        ctx->pc = 0x3C67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67ECu;
        // 0x3c67f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67F4u;
        goto label_3c67f4;
    }
    ctx->pc = 0x3C67ECu;
    SET_GPR_U32(ctx, 31, 0x3C67F4u);
    ctx->pc = 0x3C67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67ECu;
    // 0x3c67f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C67ECu, 0x3C67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67F4u;
label_3c67f4:
    // 0x3c67f4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c67f8:
    if (ctx->pc == 0x3C67F8u) {
        ctx->pc = 0x3C67FCu;
        goto label_3c67fc;
    }
    ctx->pc = 0x3C67F4u;
    {
        const bool branch_taken_0x3c67f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c67f4) {
            ctx->pc = 0x3C682Cu;
            goto label_3c682c;
        }
    }
    ctx->pc = 0x3C67FCu;
label_3c67fc:
    // 0x3c67fc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6800:
    // 0x3c6800: 0xc0e3d18  jal         func_38F460
label_3c6804:
    if (ctx->pc == 0x3C6804u) {
        ctx->pc = 0x3C6804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6800u;
        // 0x3c6804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6808u;
        goto label_3c6808;
    }
    ctx->pc = 0x3C6800u;
    SET_GPR_U32(ctx, 31, 0x3C6808u);
    ctx->pc = 0x3C6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6800u;
    // 0x3c6804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6800u, 0x3C6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6808u;
label_3c6808:
    // 0x3c6808: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c680c:
    // 0x3c680c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6810:
    if (ctx->pc == 0x3C6810u) {
        ctx->pc = 0x3C6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C680Cu;
        // 0x3c6810: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6814u;
        goto label_3c6814;
    }
    ctx->pc = 0x3C680Cu;
    {
        const bool branch_taken_0x3c680c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C680Cu;
        // 0x3c6810: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c680c) {
            ctx->pc = 0x3C6828u;
            goto label_3c6828;
        }
    }
    ctx->pc = 0x3C6814u;
label_3c6814:
    // 0x3c6814: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6818:
    // 0x3c6818: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c681c:
    // 0x3c681c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c681cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6820:
    // 0x3c6820: 0x60f809  jalr        $v1
label_3c6824:
    if (ctx->pc == 0x3C6824u) {
        ctx->pc = 0x3C6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6820u;
        // 0x3c6824: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6828u;
        goto label_3c6828;
    }
    ctx->pc = 0x3C6820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6828u);
        ctx->pc = 0x3C6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6820u;
        // 0x3c6824: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6820u, 0x3C6828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6828u;
label_3c6828:
    // 0x3c6828: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c682c:
    // 0x3c682c: 0xc0e94f0  jal         func_3A53C0
label_3c6830:
    if (ctx->pc == 0x3C6830u) {
        ctx->pc = 0x3C6834u;
        goto label_3c6834;
    }
    ctx->pc = 0x3C682Cu;
    SET_GPR_U32(ctx, 31, 0x3C6834u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C682Cu, 0x3C6834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6834u;
label_3c6834:
    // 0x3c6834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6838:
    // 0x3c6838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c683c:
    // 0x3c683c: 0x3e00008  jr          $ra
label_3c6840:
    if (ctx->pc == 0x3C6840u) {
        ctx->pc = 0x3C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C683Cu;
        // 0x3c6840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6844u;
        goto label_3c6844;
    }
    ctx->pc = 0x3C683Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C683Cu;
        // 0x3c6840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C683Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6844u;
label_3c6844:
    // 0x3c6844: 0x0  nop
    ctx->pc = 0x3c6844u;
    // NOP
label_3c6848:
    // 0x3c6848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c684c:
    // 0x3c684c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c684cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6850:
    // 0x3c6850: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c6854:
    if (ctx->pc == 0x3C6854u) {
        ctx->pc = 0x3C6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6850u;
        // 0x3c6854: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6858u;
        goto label_3c6858;
    }
    ctx->pc = 0x3C6850u;
    {
        const bool branch_taken_0x3c6850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6850u;
        // 0x3c6854: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6850) {
            ctx->pc = 0x3C6870u;
            goto label_3c6870;
        }
    }
    ctx->pc = 0x3C6858u;
label_3c6858:
    // 0x3c6858: 0xc0e94d2  jal         func_3A5348
label_3c685c:
    if (ctx->pc == 0x3C685Cu) {
        ctx->pc = 0x3C685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6858u;
        // 0x3c685c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6860u;
        goto label_3c6860;
    }
    ctx->pc = 0x3C6858u;
    SET_GPR_U32(ctx, 31, 0x3C6860u);
    ctx->pc = 0x3C685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6858u;
    // 0x3c685c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6858u, 0x3C6860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6860u;
label_3c6860:
    // 0x3c6860: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6864:
    // 0x3c6864: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6868:
    // 0x3c6868: 0xc0f206c  jal         func_3C81B0
label_3c686c:
    if (ctx->pc == 0x3C686Cu) {
        ctx->pc = 0x3C686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6868u;
        // 0x3c686c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6870u;
        goto label_3c6870;
    }
    ctx->pc = 0x3C6868u;
    SET_GPR_U32(ctx, 31, 0x3C6870u);
    ctx->pc = 0x3C686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6868u;
    // 0x3c686c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C81B0u, 0x3C6868u, 0x3C6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6870u;
label_3c6870:
    // 0x3c6870: 0xc0e94f0  jal         func_3A53C0
label_3c6874:
    if (ctx->pc == 0x3C6874u) {
        ctx->pc = 0x3C6878u;
        goto label_3c6878;
    }
    ctx->pc = 0x3C6870u;
    SET_GPR_U32(ctx, 31, 0x3C6878u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6870u, 0x3C6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6878u;
label_3c6878:
    // 0x3c6878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c687c:
    // 0x3c687c: 0x3e00008  jr          $ra
label_3c6880:
    if (ctx->pc == 0x3C6880u) {
        ctx->pc = 0x3C6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C687Cu;
        // 0x3c6880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6884u;
        goto label_3c6884;
    }
    ctx->pc = 0x3C687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C687Cu;
        // 0x3c6880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C687Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6884u;
label_3c6884:
    // 0x3c6884: 0x0  nop
    ctx->pc = 0x3c6884u;
    // NOP
label_3c6888:
    // 0x3c6888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c688c:
    // 0x3c688c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c688cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6890:
    // 0x3c6890: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c6894:
    if (ctx->pc == 0x3C6894u) {
        ctx->pc = 0x3C6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6890u;
        // 0x3c6894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6898u;
        goto label_3c6898;
    }
    ctx->pc = 0x3C6890u;
    {
        const bool branch_taken_0x3c6890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6890u;
        // 0x3c6894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6890) {
            ctx->pc = 0x3C68A4u;
            goto label_3c68a4;
        }
    }
    ctx->pc = 0x3C6898u;
label_3c6898:
    // 0x3c6898: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c689c:
    // 0x3c689c: 0xc0f20b0  jal         func_3C82C0
label_3c68a0:
    if (ctx->pc == 0x3C68A0u) {
        ctx->pc = 0x3C68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C689Cu;
        // 0x3c68a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68A4u;
        goto label_3c68a4;
    }
    ctx->pc = 0x3C689Cu;
    SET_GPR_U32(ctx, 31, 0x3C68A4u);
    ctx->pc = 0x3C68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C689Cu;
    // 0x3c68a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C82C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C82C0u, 0x3C689Cu, 0x3C68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68A4u;
label_3c68a4:
    // 0x3c68a4: 0xc0e94f0  jal         func_3A53C0
label_3c68a8:
    if (ctx->pc == 0x3C68A8u) {
        ctx->pc = 0x3C68ACu;
        goto label_3c68ac;
    }
    ctx->pc = 0x3C68A4u;
    SET_GPR_U32(ctx, 31, 0x3C68ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C68A4u, 0x3C68ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68ACu;
label_3c68ac:
    // 0x3c68ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c68acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c68b0:
    // 0x3c68b0: 0x3e00008  jr          $ra
label_3c68b4:
    if (ctx->pc == 0x3C68B4u) {
        ctx->pc = 0x3C68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68B0u;
        // 0x3c68b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68B8u;
        goto label_3c68b8;
    }
    ctx->pc = 0x3C68B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68B0u;
        // 0x3c68b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C68B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C68B8u;
label_3c68b8:
    // 0x3c68b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c68b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c68bc:
    // 0x3c68bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c68c0:
    // 0x3c68c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c68c4:
    if (ctx->pc == 0x3C68C4u) {
        ctx->pc = 0x3C68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68C0u;
        // 0x3c68c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68C8u;
        goto label_3c68c8;
    }
    ctx->pc = 0x3C68C0u;
    {
        const bool branch_taken_0x3c68c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68C0u;
        // 0x3c68c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c68c0) {
            ctx->pc = 0x3C68D4u;
            goto label_3c68d4;
        }
    }
    ctx->pc = 0x3C68C8u;
label_3c68c8:
    // 0x3c68c8: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c68cc:
    // 0x3c68cc: 0xc0f2048  jal         func_3C8120
label_3c68d0:
    if (ctx->pc == 0x3C68D0u) {
        ctx->pc = 0x3C68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68CCu;
        // 0x3c68d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68D4u;
        goto label_3c68d4;
    }
    ctx->pc = 0x3C68CCu;
    SET_GPR_U32(ctx, 31, 0x3C68D4u);
    ctx->pc = 0x3C68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C68CCu;
    // 0x3c68d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8120u, 0x3C68CCu, 0x3C68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68D4u;
label_3c68d4:
    // 0x3c68d4: 0xc0e94f0  jal         func_3A53C0
label_3c68d8:
    if (ctx->pc == 0x3C68D8u) {
        ctx->pc = 0x3C68DCu;
        goto label_3c68dc;
    }
    ctx->pc = 0x3C68D4u;
    SET_GPR_U32(ctx, 31, 0x3C68DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C68D4u, 0x3C68DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68DCu;
label_3c68dc:
    // 0x3c68dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c68dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c68e0:
    // 0x3c68e0: 0x3e00008  jr          $ra
label_3c68e4:
    if (ctx->pc == 0x3C68E4u) {
        ctx->pc = 0x3C68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68E0u;
        // 0x3c68e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68E8u;
        goto label_3c68e8;
    }
    ctx->pc = 0x3C68E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68E0u;
        // 0x3c68e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C68E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C68E8u;
label_3c68e8:
    // 0x3c68e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c68e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c68ec:
    // 0x3c68ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c68f0:
    // 0x3c68f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c68f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c68f4:
    // 0x3c68f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c68f8:
    if (ctx->pc == 0x3C68F8u) {
        ctx->pc = 0x3C68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68F4u;
        // 0x3c68f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C68FCu;
        goto label_3c68fc;
    }
    ctx->pc = 0x3C68F4u;
    {
        const bool branch_taken_0x3c68f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68F4u;
        // 0x3c68f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c68f4) {
            ctx->pc = 0x3C6934u;
            goto label_3c6934;
        }
    }
    ctx->pc = 0x3C68FCu;
label_3c68fc:
    // 0x3c68fc: 0xc0e94b8  jal         func_3A52E0
label_3c6900:
    if (ctx->pc == 0x3C6900u) {
        ctx->pc = 0x3C6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68FCu;
        // 0x3c6900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6904u;
        goto label_3c6904;
    }
    ctx->pc = 0x3C68FCu;
    SET_GPR_U32(ctx, 31, 0x3C6904u);
    ctx->pc = 0x3C6900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C68FCu;
    // 0x3c6900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C68FCu, 0x3C6904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6904u;
label_3c6904:
    // 0x3c6904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6908:
    // 0x3c6908: 0xc0e94d2  jal         func_3A5348
label_3c690c:
    if (ctx->pc == 0x3C690Cu) {
        ctx->pc = 0x3C690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6908u;
        // 0x3c690c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6910u;
        goto label_3c6910;
    }
    ctx->pc = 0x3C6908u;
    SET_GPR_U32(ctx, 31, 0x3C6910u);
    ctx->pc = 0x3C690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6908u;
    // 0x3c690c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6908u, 0x3C6910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6910u;
label_3c6910:
    // 0x3c6910: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6914:
    // 0x3c6914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6918:
    // 0x3c6918: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c691c:
    // 0x3c691c: 0xc0f2050  jal         func_3C8140
label_3c6920:
    if (ctx->pc == 0x3C6920u) {
        ctx->pc = 0x3C6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C691Cu;
        // 0x3c6920: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6924u;
        goto label_3c6924;
    }
    ctx->pc = 0x3C691Cu;
    SET_GPR_U32(ctx, 31, 0x3C6924u);
    ctx->pc = 0x3C6920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C691Cu;
    // 0x3c6920: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8140u, 0x3C691Cu, 0x3C6924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6924u;
label_3c6924:
    // 0x3c6924: 0xc0e9520  jal         func_3A5480
label_3c6928:
    if (ctx->pc == 0x3C6928u) {
        ctx->pc = 0x3C6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6924u;
        // 0x3c6928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C692Cu;
        goto label_3c692c;
    }
    ctx->pc = 0x3C6924u;
    SET_GPR_U32(ctx, 31, 0x3C692Cu);
    ctx->pc = 0x3C6928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6924u;
    // 0x3c6928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C6924u, 0x3C692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C692Cu;
label_3c692c:
    // 0x3c692c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6930:
    if (ctx->pc == 0x3C6930u) {
        ctx->pc = 0x3C6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C692Cu;
        // 0x3c6930: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6934u;
        goto label_3c6934;
    }
    ctx->pc = 0x3C692Cu;
    {
        const bool branch_taken_0x3c692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C692Cu;
        // 0x3c6930: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c692c) {
            ctx->pc = 0x3C6940u;
            goto label_3c6940;
        }
    }
    ctx->pc = 0x3C6934u;
label_3c6934:
    // 0x3c6934: 0xc0e94f0  jal         func_3A53C0
label_3c6938:
    if (ctx->pc == 0x3C6938u) {
        ctx->pc = 0x3C693Cu;
        goto label_3c693c;
    }
    ctx->pc = 0x3C6934u;
    SET_GPR_U32(ctx, 31, 0x3C693Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6934u, 0x3C693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C693Cu;
label_3c693c:
    // 0x3c693c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c693cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6940:
    // 0x3c6940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6944:
    // 0x3c6944: 0x3e00008  jr          $ra
label_3c6948:
    if (ctx->pc == 0x3C6948u) {
        ctx->pc = 0x3C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6944u;
        // 0x3c6948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C694Cu;
        goto label_3c694c;
    }
    ctx->pc = 0x3C6944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6944u;
        // 0x3c6948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C694Cu;
label_3c694c:
    // 0x3c694c: 0x0  nop
    ctx->pc = 0x3c694cu;
    // NOP
label_3c6950:
    // 0x3c6950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6954:
    // 0x3c6954: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6958:
    // 0x3c6958: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c695c:
    if (ctx->pc == 0x3C695Cu) {
        ctx->pc = 0x3C695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6958u;
        // 0x3c695c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6960u;
        goto label_3c6960;
    }
    ctx->pc = 0x3C6958u;
    {
        const bool branch_taken_0x3c6958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6958u;
        // 0x3c695c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6958) {
            ctx->pc = 0x3C6988u;
            goto label_3c6988;
        }
    }
    ctx->pc = 0x3C6960u;
label_3c6960:
    // 0x3c6960: 0xc0e94b8  jal         func_3A52E0
label_3c6964:
    if (ctx->pc == 0x3C6964u) {
        ctx->pc = 0x3C6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6960u;
        // 0x3c6964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6968u;
        goto label_3c6968;
    }
    ctx->pc = 0x3C6960u;
    SET_GPR_U32(ctx, 31, 0x3C6968u);
    ctx->pc = 0x3C6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6960u;
    // 0x3c6964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6960u, 0x3C6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6968u;
label_3c6968:
    // 0x3c6968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c696c:
    // 0x3c696c: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c696cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6970:
    // 0x3c6970: 0xc0f2036  jal         func_3C80D8
label_3c6974:
    if (ctx->pc == 0x3C6974u) {
        ctx->pc = 0x3C6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6970u;
        // 0x3c6974: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6978u;
        goto label_3c6978;
    }
    ctx->pc = 0x3C6970u;
    SET_GPR_U32(ctx, 31, 0x3C6978u);
    ctx->pc = 0x3C6974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6970u;
    // 0x3c6974: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C80D8u, 0x3C6970u, 0x3C6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6978u;
label_3c6978:
    // 0x3c6978: 0xc0e9516  jal         func_3A5458
label_3c697c:
    if (ctx->pc == 0x3C697Cu) {
        ctx->pc = 0x3C697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6978u;
        // 0x3c697c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6980u;
        goto label_3c6980;
    }
    ctx->pc = 0x3C6978u;
    SET_GPR_U32(ctx, 31, 0x3C6980u);
    ctx->pc = 0x3C697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6978u;
    // 0x3c697c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C6978u, 0x3C6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6980u;
label_3c6980:
    // 0x3c6980: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6984:
    if (ctx->pc == 0x3C6984u) {
        ctx->pc = 0x3C6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6980u;
        // 0x3c6984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6988u;
        goto label_3c6988;
    }
    ctx->pc = 0x3C6980u;
    {
        const bool branch_taken_0x3c6980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6980u;
        // 0x3c6984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6980) {
            ctx->pc = 0x3C6994u;
            goto label_3c6994;
        }
    }
    ctx->pc = 0x3C6988u;
label_3c6988:
    // 0x3c6988: 0xc0e94f0  jal         func_3A53C0
label_3c698c:
    if (ctx->pc == 0x3C698Cu) {
        ctx->pc = 0x3C6990u;
        goto label_3c6990;
    }
    ctx->pc = 0x3C6988u;
    SET_GPR_U32(ctx, 31, 0x3C6990u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6988u, 0x3C6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6990u;
label_3c6990:
    // 0x3c6990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6994:
    // 0x3c6994: 0x3e00008  jr          $ra
label_3c6998:
    if (ctx->pc == 0x3C6998u) {
        ctx->pc = 0x3C6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6994u;
        // 0x3c6998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C699Cu;
        goto label_3c699c;
    }
    ctx->pc = 0x3C6994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6994u;
        // 0x3c6998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C699Cu;
label_3c699c:
    // 0x3c699c: 0x0  nop
    ctx->pc = 0x3c699cu;
    // NOP
label_3c69a0:
    // 0x3c69a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c69a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c69a4:
    // 0x3c69a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c69a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c69a8:
    // 0x3c69a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c69a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c69ac:
    // 0x3c69ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c69b0:
    if (ctx->pc == 0x3C69B0u) {
        ctx->pc = 0x3C69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ACu;
        // 0x3c69b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C69B4u;
        goto label_3c69b4;
    }
    ctx->pc = 0x3C69ACu;
    {
        const bool branch_taken_0x3c69ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ACu;
        // 0x3c69b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c69ac) {
            ctx->pc = 0x3C69DCu;
            goto label_3c69dc;
        }
    }
    ctx->pc = 0x3C69B4u;
label_3c69b4:
    // 0x3c69b4: 0xc0e94b8  jal         func_3A52E0
label_3c69b8:
    if (ctx->pc == 0x3C69B8u) {
        ctx->pc = 0x3C69B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69B4u;
        // 0x3c69b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C69BCu;
        goto label_3c69bc;
    }
    ctx->pc = 0x3C69B4u;
    SET_GPR_U32(ctx, 31, 0x3C69BCu);
    ctx->pc = 0x3C69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69B4u;
    // 0x3c69b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C69B4u, 0x3C69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69BCu;
label_3c69bc:
    // 0x3c69bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c69bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c69c0:
    // 0x3c69c0: 0xc0e94d2  jal         func_3A5348
label_3c69c4:
    if (ctx->pc == 0x3C69C4u) {
        ctx->pc = 0x3C69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69C0u;
        // 0x3c69c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C69C8u;
        goto label_3c69c8;
    }
    ctx->pc = 0x3C69C0u;
    SET_GPR_U32(ctx, 31, 0x3C69C8u);
    ctx->pc = 0x3C69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69C0u;
    // 0x3c69c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C69C0u, 0x3C69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69C8u;
label_3c69c8:
    // 0x3c69c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c69c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c69cc:
    // 0x3c69cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c69ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c69d0:
    // 0x3c69d0: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c69d4:
    // 0x3c69d4: 0xc0f21d8  jal         func_3C8760
label_3c69d8:
    if (ctx->pc == 0x3C69D8u) {
        ctx->pc = 0x3C69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69D4u;
        // 0x3c69d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C69DCu;
        goto label_3c69dc;
    }
    ctx->pc = 0x3C69D4u;
    SET_GPR_U32(ctx, 31, 0x3C69DCu);
    ctx->pc = 0x3C69D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69D4u;
    // 0x3c69d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8760u, 0x3C69D4u, 0x3C69DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69DCu;
label_3c69dc:
    // 0x3c69dc: 0xc0e94f0  jal         func_3A53C0
label_3c69e0:
    if (ctx->pc == 0x3C69E0u) {
        ctx->pc = 0x3C69E4u;
        goto label_3c69e4;
    }
    ctx->pc = 0x3C69DCu;
    SET_GPR_U32(ctx, 31, 0x3C69E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C69DCu, 0x3C69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69E4u;
label_3c69e4:
    // 0x3c69e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c69e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c69e8:
    // 0x3c69e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c69e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c69ec:
    // 0x3c69ec: 0x3e00008  jr          $ra
label_3c69f0:
    if (ctx->pc == 0x3C69F0u) {
        ctx->pc = 0x3C69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ECu;
        // 0x3c69f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C69F4u;
        goto label_3c69f4;
    }
    ctx->pc = 0x3C69ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ECu;
        // 0x3c69f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C69ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C69F4u;
label_3c69f4:
    // 0x3c69f4: 0x0  nop
    ctx->pc = 0x3c69f4u;
    // NOP
label_3c69f8:
    // 0x3c69f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c69f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c69fc:
    // 0x3c69fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c69fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6a00:
    // 0x3c6a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c6a04:
    // 0x3c6a04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c6a08:
    // 0x3c6a08: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c6a0c:
    if (ctx->pc == 0x3C6A0Cu) {
        ctx->pc = 0x3C6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A08u;
        // 0x3c6a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A10u;
        goto label_3c6a10;
    }
    ctx->pc = 0x3C6A08u;
    {
        const bool branch_taken_0x3c6a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A08u;
        // 0x3c6a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6a08) {
            ctx->pc = 0x3C6A48u;
            goto label_3c6a48;
        }
    }
    ctx->pc = 0x3C6A10u;
label_3c6a10:
    // 0x3c6a10: 0xc0e94b8  jal         func_3A52E0
label_3c6a14:
    if (ctx->pc == 0x3C6A14u) {
        ctx->pc = 0x3C6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A10u;
        // 0x3c6a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A18u;
        goto label_3c6a18;
    }
    ctx->pc = 0x3C6A10u;
    SET_GPR_U32(ctx, 31, 0x3C6A18u);
    ctx->pc = 0x3C6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A10u;
    // 0x3c6a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A10u, 0x3C6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A18u;
label_3c6a18:
    // 0x3c6a18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a1c:
    // 0x3c6a1c: 0xc0e94d2  jal         func_3A5348
label_3c6a20:
    if (ctx->pc == 0x3C6A20u) {
        ctx->pc = 0x3C6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A1Cu;
        // 0x3c6a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A24u;
        goto label_3c6a24;
    }
    ctx->pc = 0x3C6A1Cu;
    SET_GPR_U32(ctx, 31, 0x3C6A24u);
    ctx->pc = 0x3C6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A1Cu;
    // 0x3c6a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6A1Cu, 0x3C6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A24u;
label_3c6a24:
    // 0x3c6a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a28:
    // 0x3c6a28: 0xc0e94d2  jal         func_3A5348
label_3c6a2c:
    if (ctx->pc == 0x3C6A2Cu) {
        ctx->pc = 0x3C6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A28u;
        // 0x3c6a2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A30u;
        goto label_3c6a30;
    }
    ctx->pc = 0x3C6A28u;
    SET_GPR_U32(ctx, 31, 0x3C6A30u);
    ctx->pc = 0x3C6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A28u;
    // 0x3c6a2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6A28u, 0x3C6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A30u;
label_3c6a30:
    // 0x3c6a30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a34:
    // 0x3c6a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c6a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a38:
    // 0x3c6a38: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6a3c:
    // 0x3c6a3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c6a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a40:
    // 0x3c6a40: 0xc0f20e8  jal         func_3C83A0
label_3c6a44:
    if (ctx->pc == 0x3C6A44u) {
        ctx->pc = 0x3C6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A40u;
        // 0x3c6a44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A48u;
        goto label_3c6a48;
    }
    ctx->pc = 0x3C6A40u;
    SET_GPR_U32(ctx, 31, 0x3C6A48u);
    ctx->pc = 0x3C6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A40u;
    // 0x3c6a44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C83A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C83A0u, 0x3C6A40u, 0x3C6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A48u;
label_3c6a48:
    // 0x3c6a48: 0xc0e94f0  jal         func_3A53C0
label_3c6a4c:
    if (ctx->pc == 0x3C6A4Cu) {
        ctx->pc = 0x3C6A50u;
        goto label_3c6a50;
    }
    ctx->pc = 0x3C6A48u;
    SET_GPR_U32(ctx, 31, 0x3C6A50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6A48u, 0x3C6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A50u;
label_3c6a50:
    // 0x3c6a50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c6a54:
    // 0x3c6a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6a58:
    // 0x3c6a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6a5c:
    // 0x3c6a5c: 0x3e00008  jr          $ra
label_3c6a60:
    if (ctx->pc == 0x3C6A60u) {
        ctx->pc = 0x3C6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A5Cu;
        // 0x3c6a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A64u;
        goto label_3c6a64;
    }
    ctx->pc = 0x3C6A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A5Cu;
        // 0x3c6a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6A64u;
label_3c6a64:
    // 0x3c6a64: 0x0  nop
    ctx->pc = 0x3c6a64u;
    // NOP
label_3c6a68:
    // 0x3c6a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c6a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c6a6c:
    // 0x3c6a6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6a70:
    // 0x3c6a70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c6a74:
    // 0x3c6a74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c6a78:
    // 0x3c6a78: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c6a7c:
    if (ctx->pc == 0x3C6A7Cu) {
        ctx->pc = 0x3C6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A78u;
        // 0x3c6a7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A80u;
        goto label_3c6a80;
    }
    ctx->pc = 0x3C6A78u;
    {
        const bool branch_taken_0x3c6a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A78u;
        // 0x3c6a7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6a78) {
            ctx->pc = 0x3C6AB8u;
            goto label_3c6ab8;
        }
    }
    ctx->pc = 0x3C6A80u;
label_3c6a80:
    // 0x3c6a80: 0xc0e94b8  jal         func_3A52E0
label_3c6a84:
    if (ctx->pc == 0x3C6A84u) {
        ctx->pc = 0x3C6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A80u;
        // 0x3c6a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A88u;
        goto label_3c6a88;
    }
    ctx->pc = 0x3C6A80u;
    SET_GPR_U32(ctx, 31, 0x3C6A88u);
    ctx->pc = 0x3C6A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A80u;
    // 0x3c6a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A80u, 0x3C6A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A88u;
label_3c6a88:
    // 0x3c6a88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a8c:
    // 0x3c6a8c: 0xc0e94b8  jal         func_3A52E0
label_3c6a90:
    if (ctx->pc == 0x3C6A90u) {
        ctx->pc = 0x3C6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A8Cu;
        // 0x3c6a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6A94u;
        goto label_3c6a94;
    }
    ctx->pc = 0x3C6A8Cu;
    SET_GPR_U32(ctx, 31, 0x3C6A94u);
    ctx->pc = 0x3C6A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A8Cu;
    // 0x3c6a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A8Cu, 0x3C6A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A94u;
label_3c6a94:
    // 0x3c6a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6a98:
    // 0x3c6a98: 0xc0e94b8  jal         func_3A52E0
label_3c6a9c:
    if (ctx->pc == 0x3C6A9Cu) {
        ctx->pc = 0x3C6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A98u;
        // 0x3c6a9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6AA0u;
        goto label_3c6aa0;
    }
    ctx->pc = 0x3C6A98u;
    SET_GPR_U32(ctx, 31, 0x3C6AA0u);
    ctx->pc = 0x3C6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A98u;
    // 0x3c6a9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A98u, 0x3C6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AA0u;
label_3c6aa0:
    // 0x3c6aa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6aa4:
    // 0x3c6aa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c6aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c6aa8:
    // 0x3c6aa8: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6aac:
    // 0x3c6aac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c6aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6ab0:
    // 0x3c6ab0: 0xc0f2310  jal         func_3C8C40
label_3c6ab4:
    if (ctx->pc == 0x3C6AB4u) {
        ctx->pc = 0x3C6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6AB0u;
        // 0x3c6ab4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6AB8u;
        goto label_3c6ab8;
    }
    ctx->pc = 0x3C6AB0u;
    SET_GPR_U32(ctx, 31, 0x3C6AB8u);
    ctx->pc = 0x3C6AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6AB0u;
    // 0x3c6ab4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8C40u, 0x3C6AB0u, 0x3C6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AB8u;
label_3c6ab8:
    // 0x3c6ab8: 0xc0e94f0  jal         func_3A53C0
label_3c6abc:
    if (ctx->pc == 0x3C6ABCu) {
        ctx->pc = 0x3C6AC0u;
        goto label_3c6ac0;
    }
    ctx->pc = 0x3C6AB8u;
    SET_GPR_U32(ctx, 31, 0x3C6AC0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6AB8u, 0x3C6AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AC0u;
label_3c6ac0:
    // 0x3c6ac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c6ac4:
    // 0x3c6ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6ac8:
    // 0x3c6ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6acc:
    // 0x3c6acc: 0x3e00008  jr          $ra
label_3c6ad0:
    if (ctx->pc == 0x3C6AD0u) {
        ctx->pc = 0x3C6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ACCu;
        // 0x3c6ad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6AD4u;
        goto label_3c6ad4;
    }
    ctx->pc = 0x3C6ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ACCu;
        // 0x3c6ad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6AD4u;
label_3c6ad4:
    // 0x3c6ad4: 0x0  nop
    ctx->pc = 0x3c6ad4u;
    // NOP
label_3c6ad8:
    // 0x3c6ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6adc:
    // 0x3c6adc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6ae0:
    // 0x3c6ae0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c6ae4:
    if (ctx->pc == 0x3C6AE4u) {
        ctx->pc = 0x3C6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6AE0u;
        // 0x3c6ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6AE8u;
        goto label_3c6ae8;
    }
    ctx->pc = 0x3C6AE0u;
    {
        const bool branch_taken_0x3c6ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6AE0u;
        // 0x3c6ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6ae0) {
            ctx->pc = 0x3C6B10u;
            goto label_3c6b10;
        }
    }
    ctx->pc = 0x3C6AE8u;
label_3c6ae8:
    // 0x3c6ae8: 0xc0e94b8  jal         func_3A52E0
label_3c6aec:
    if (ctx->pc == 0x3C6AECu) {
        ctx->pc = 0x3C6AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6AE8u;
        // 0x3c6aec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6AF0u;
        goto label_3c6af0;
    }
    ctx->pc = 0x3C6AE8u;
    SET_GPR_U32(ctx, 31, 0x3C6AF0u);
    ctx->pc = 0x3C6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6AE8u;
    // 0x3c6aec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6AE8u, 0x3C6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6AF0u;
label_3c6af0:
    // 0x3c6af0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6af4:
    // 0x3c6af4: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6af8:
    // 0x3c6af8: 0xc0f2368  jal         func_3C8DA0
label_3c6afc:
    if (ctx->pc == 0x3C6AFCu) {
        ctx->pc = 0x3C6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6AF8u;
        // 0x3c6afc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B00u;
        goto label_3c6b00;
    }
    ctx->pc = 0x3C6AF8u;
    SET_GPR_U32(ctx, 31, 0x3C6B00u);
    ctx->pc = 0x3C6AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6AF8u;
    // 0x3c6afc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8DA0u, 0x3C6AF8u, 0x3C6B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B00u;
label_3c6b00:
    // 0x3c6b00: 0xc0e9506  jal         func_3A5418
label_3c6b04:
    if (ctx->pc == 0x3C6B04u) {
        ctx->pc = 0x3C6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B00u;
        // 0x3c6b04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B08u;
        goto label_3c6b08;
    }
    ctx->pc = 0x3C6B00u;
    SET_GPR_U32(ctx, 31, 0x3C6B08u);
    ctx->pc = 0x3C6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B00u;
    // 0x3c6b04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3C6B00u, 0x3C6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B08u;
label_3c6b08:
    // 0x3c6b08: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6b0c:
    if (ctx->pc == 0x3C6B0Cu) {
        ctx->pc = 0x3C6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B08u;
        // 0x3c6b0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B10u;
        goto label_3c6b10;
    }
    ctx->pc = 0x3C6B08u;
    {
        const bool branch_taken_0x3c6b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B08u;
        // 0x3c6b0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b08) {
            ctx->pc = 0x3C6B1Cu;
            goto label_3c6b1c;
        }
    }
    ctx->pc = 0x3C6B10u;
label_3c6b10:
    // 0x3c6b10: 0xc0e94f0  jal         func_3A53C0
label_3c6b14:
    if (ctx->pc == 0x3C6B14u) {
        ctx->pc = 0x3C6B18u;
        goto label_3c6b18;
    }
    ctx->pc = 0x3C6B10u;
    SET_GPR_U32(ctx, 31, 0x3C6B18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6B10u, 0x3C6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B18u;
label_3c6b18:
    // 0x3c6b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6b1c:
    // 0x3c6b1c: 0x3e00008  jr          $ra
label_3c6b20:
    if (ctx->pc == 0x3C6B20u) {
        ctx->pc = 0x3C6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B1Cu;
        // 0x3c6b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B24u;
        goto label_3c6b24;
    }
    ctx->pc = 0x3C6B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B1Cu;
        // 0x3c6b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6B24u;
label_3c6b24:
    // 0x3c6b24: 0x0  nop
    ctx->pc = 0x3c6b24u;
    // NOP
label_3c6b28:
    // 0x3c6b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6b2c:
    // 0x3c6b2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6b30:
    // 0x3c6b30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6b34:
    // 0x3c6b34: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c6b38:
    if (ctx->pc == 0x3C6B38u) {
        ctx->pc = 0x3C6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B34u;
        // 0x3c6b38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B3Cu;
        goto label_3c6b3c;
    }
    ctx->pc = 0x3C6B34u;
    {
        const bool branch_taken_0x3c6b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B34u;
        // 0x3c6b38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b34) {
            ctx->pc = 0x3C6B74u;
            goto label_3c6b74;
        }
    }
    ctx->pc = 0x3C6B3Cu;
label_3c6b3c:
    // 0x3c6b3c: 0xc0e94b8  jal         func_3A52E0
label_3c6b40:
    if (ctx->pc == 0x3C6B40u) {
        ctx->pc = 0x3C6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B3Cu;
        // 0x3c6b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B44u;
        goto label_3c6b44;
    }
    ctx->pc = 0x3C6B3Cu;
    SET_GPR_U32(ctx, 31, 0x3C6B44u);
    ctx->pc = 0x3C6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B3Cu;
    // 0x3c6b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6B3Cu, 0x3C6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B44u;
label_3c6b44:
    // 0x3c6b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6b48:
    // 0x3c6b48: 0xc0e94b8  jal         func_3A52E0
label_3c6b4c:
    if (ctx->pc == 0x3C6B4Cu) {
        ctx->pc = 0x3C6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B48u;
        // 0x3c6b4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B50u;
        goto label_3c6b50;
    }
    ctx->pc = 0x3C6B48u;
    SET_GPR_U32(ctx, 31, 0x3C6B50u);
    ctx->pc = 0x3C6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B48u;
    // 0x3c6b4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6B48u, 0x3C6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B50u;
label_3c6b50:
    // 0x3c6b50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6b54:
    // 0x3c6b54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6b58:
    // 0x3c6b58: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6b5c:
    // 0x3c6b5c: 0xc0f2380  jal         func_3C8E00
label_3c6b60:
    if (ctx->pc == 0x3C6B60u) {
        ctx->pc = 0x3C6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B5Cu;
        // 0x3c6b60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B64u;
        goto label_3c6b64;
    }
    ctx->pc = 0x3C6B5Cu;
    SET_GPR_U32(ctx, 31, 0x3C6B64u);
    ctx->pc = 0x3C6B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B5Cu;
    // 0x3c6b60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8E00u, 0x3C6B5Cu, 0x3C6B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B64u;
label_3c6b64:
    // 0x3c6b64: 0xc0e9516  jal         func_3A5458
label_3c6b68:
    if (ctx->pc == 0x3C6B68u) {
        ctx->pc = 0x3C6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B64u;
        // 0x3c6b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B6Cu;
        goto label_3c6b6c;
    }
    ctx->pc = 0x3C6B64u;
    SET_GPR_U32(ctx, 31, 0x3C6B6Cu);
    ctx->pc = 0x3C6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B64u;
    // 0x3c6b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C6B64u, 0x3C6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B6Cu;
label_3c6b6c:
    // 0x3c6b6c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6b70:
    if (ctx->pc == 0x3C6B70u) {
        ctx->pc = 0x3C6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B6Cu;
        // 0x3c6b70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B74u;
        goto label_3c6b74;
    }
    ctx->pc = 0x3C6B6Cu;
    {
        const bool branch_taken_0x3c6b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B6Cu;
        // 0x3c6b70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b6c) {
            ctx->pc = 0x3C6B80u;
            goto label_3c6b80;
        }
    }
    ctx->pc = 0x3C6B74u;
label_3c6b74:
    // 0x3c6b74: 0xc0e94f0  jal         func_3A53C0
label_3c6b78:
    if (ctx->pc == 0x3C6B78u) {
        ctx->pc = 0x3C6B7Cu;
        goto label_3c6b7c;
    }
    ctx->pc = 0x3C6B74u;
    SET_GPR_U32(ctx, 31, 0x3C6B7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6B74u, 0x3C6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B7Cu;
label_3c6b7c:
    // 0x3c6b7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6b80:
    // 0x3c6b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6b84:
    // 0x3c6b84: 0x3e00008  jr          $ra
label_3c6b88:
    if (ctx->pc == 0x3C6B88u) {
        ctx->pc = 0x3C6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B84u;
        // 0x3c6b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6B8Cu;
        goto label_3c6b8c;
    }
    ctx->pc = 0x3C6B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B84u;
        // 0x3c6b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6B8Cu;
label_3c6b8c:
    // 0x3c6b8c: 0x0  nop
    ctx->pc = 0x3c6b8cu;
    // NOP
label_3c6b90:
    // 0x3c6b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6b94:
    // 0x3c6b94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6b98:
    // 0x3c6b98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6b9c:
    // 0x3c6b9c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c6ba0:
    if (ctx->pc == 0x3C6BA0u) {
        ctx->pc = 0x3C6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B9Cu;
        // 0x3c6ba0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BA4u;
        goto label_3c6ba4;
    }
    ctx->pc = 0x3C6B9Cu;
    {
        const bool branch_taken_0x3c6b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B9Cu;
        // 0x3c6ba0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b9c) {
            ctx->pc = 0x3C6BDCu;
            goto label_3c6bdc;
        }
    }
    ctx->pc = 0x3C6BA4u;
label_3c6ba4:
    // 0x3c6ba4: 0xc0e94b8  jal         func_3A52E0
label_3c6ba8:
    if (ctx->pc == 0x3C6BA8u) {
        ctx->pc = 0x3C6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BA4u;
        // 0x3c6ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BACu;
        goto label_3c6bac;
    }
    ctx->pc = 0x3C6BA4u;
    SET_GPR_U32(ctx, 31, 0x3C6BACu);
    ctx->pc = 0x3C6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BA4u;
    // 0x3c6ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6BA4u, 0x3C6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BACu;
label_3c6bac:
    // 0x3c6bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6bb0:
    // 0x3c6bb0: 0xc0e94d2  jal         func_3A5348
label_3c6bb4:
    if (ctx->pc == 0x3C6BB4u) {
        ctx->pc = 0x3C6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BB0u;
        // 0x3c6bb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BB8u;
        goto label_3c6bb8;
    }
    ctx->pc = 0x3C6BB0u;
    SET_GPR_U32(ctx, 31, 0x3C6BB8u);
    ctx->pc = 0x3C6BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BB0u;
    // 0x3c6bb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6BB0u, 0x3C6BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BB8u;
label_3c6bb8:
    // 0x3c6bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6bbc:
    // 0x3c6bbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6bc0:
    // 0x3c6bc0: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6bc4:
    // 0x3c6bc4: 0xc0f2394  jal         func_3C8E50
label_3c6bc8:
    if (ctx->pc == 0x3C6BC8u) {
        ctx->pc = 0x3C6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BC4u;
        // 0x3c6bc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BCCu;
        goto label_3c6bcc;
    }
    ctx->pc = 0x3C6BC4u;
    SET_GPR_U32(ctx, 31, 0x3C6BCCu);
    ctx->pc = 0x3C6BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BC4u;
    // 0x3c6bc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8E50u, 0x3C6BC4u, 0x3C6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BCCu;
label_3c6bcc:
    // 0x3c6bcc: 0xc0e9520  jal         func_3A5480
label_3c6bd0:
    if (ctx->pc == 0x3C6BD0u) {
        ctx->pc = 0x3C6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BCCu;
        // 0x3c6bd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BD4u;
        goto label_3c6bd4;
    }
    ctx->pc = 0x3C6BCCu;
    SET_GPR_U32(ctx, 31, 0x3C6BD4u);
    ctx->pc = 0x3C6BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BCCu;
    // 0x3c6bd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C6BCCu, 0x3C6BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BD4u;
label_3c6bd4:
    // 0x3c6bd4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6bd8:
    if (ctx->pc == 0x3C6BD8u) {
        ctx->pc = 0x3C6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BD4u;
        // 0x3c6bd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BDCu;
        goto label_3c6bdc;
    }
    ctx->pc = 0x3C6BD4u;
    {
        const bool branch_taken_0x3c6bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BD4u;
        // 0x3c6bd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6bd4) {
            ctx->pc = 0x3C6BE8u;
            goto label_3c6be8;
        }
    }
    ctx->pc = 0x3C6BDCu;
label_3c6bdc:
    // 0x3c6bdc: 0xc0e94f0  jal         func_3A53C0
label_3c6be0:
    if (ctx->pc == 0x3C6BE0u) {
        ctx->pc = 0x3C6BE4u;
        goto label_3c6be4;
    }
    ctx->pc = 0x3C6BDCu;
    SET_GPR_U32(ctx, 31, 0x3C6BE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6BDCu, 0x3C6BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BE4u;
label_3c6be4:
    // 0x3c6be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6be8:
    // 0x3c6be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6bec:
    // 0x3c6bec: 0x3e00008  jr          $ra
label_3c6bf0:
    if (ctx->pc == 0x3C6BF0u) {
        ctx->pc = 0x3C6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BECu;
        // 0x3c6bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6BF4u;
        goto label_3c6bf4;
    }
    ctx->pc = 0x3C6BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BECu;
        // 0x3c6bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6BF4u;
label_3c6bf4:
    // 0x3c6bf4: 0x0  nop
    ctx->pc = 0x3c6bf4u;
    // NOP
label_3c6bf8:
    // 0x3c6bf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3c6bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3c6bfc:
    // 0x3c6bfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6c00:
    // 0x3c6c00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3c6c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3c6c04:
    // 0x3c6c04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3c6c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3c6c08:
    // 0x3c6c08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3c6c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3c6c0c:
    // 0x3c6c0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c6c10:
    if (ctx->pc == 0x3C6C10u) {
        ctx->pc = 0x3C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C0Cu;
        // 0x3c6c10: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C14u;
        goto label_3c6c14;
    }
    ctx->pc = 0x3C6C0Cu;
    {
        const bool branch_taken_0x3c6c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C0Cu;
        // 0x3c6c10: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6c0c) {
            ctx->pc = 0x3C6C24u;
            goto label_3c6c24;
        }
    }
    ctx->pc = 0x3C6C14u;
label_3c6c14:
    // 0x3c6c14: 0xc0e94f0  jal         func_3A53C0
label_3c6c18:
    if (ctx->pc == 0x3C6C18u) {
        ctx->pc = 0x3C6C1Cu;
        goto label_3c6c1c;
    }
    ctx->pc = 0x3C6C14u;
    SET_GPR_U32(ctx, 31, 0x3C6C1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6C14u, 0x3C6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C1Cu;
label_3c6c1c:
    // 0x3c6c1c: 0x10000016  b           . + 4 + (0x16 << 2)
label_3c6c20:
    if (ctx->pc == 0x3C6C20u) {
        ctx->pc = 0x3C6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C1Cu;
        // 0x3c6c20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C24u;
        goto label_3c6c24;
    }
    ctx->pc = 0x3C6C1Cu;
    {
        const bool branch_taken_0x3c6c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C1Cu;
        // 0x3c6c20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6c1c) {
            ctx->pc = 0x3C6C78u;
            goto label_3c6c78;
        }
    }
    ctx->pc = 0x3C6C24u;
label_3c6c24:
    // 0x3c6c24: 0x8f924c10  lw          $s2, 0x4C10($gp)
    ctx->pc = 0x3c6c24u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
label_3c6c28:
    // 0x3c6c28: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c6c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c6c2c:
    // 0x3c6c2c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c6c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3c6c30:
    // 0x3c6c30: 0xc0eafba  jal         func_3ABEE8
label_3c6c34:
    if (ctx->pc == 0x3C6C34u) {
        ctx->pc = 0x3C6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C30u;
        // 0x3c6c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C38u;
        goto label_3c6c38;
    }
    ctx->pc = 0x3C6C30u;
    SET_GPR_U32(ctx, 31, 0x3C6C38u);
    ctx->pc = 0x3C6C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C30u;
    // 0x3c6c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3C6C30u, 0x3C6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C38u;
label_3c6c38:
    // 0x3c6c38: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3c6c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c6c3c:
    // 0x3c6c3c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3c6c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c6c40:
    // 0x3c6c40: 0xc0f23b0  jal         func_3C8EC0
label_3c6c44:
    if (ctx->pc == 0x3C6C44u) {
        ctx->pc = 0x3C6C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C40u;
        // 0x3c6c44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C48u;
        goto label_3c6c48;
    }
    ctx->pc = 0x3C6C40u;
    SET_GPR_U32(ctx, 31, 0x3C6C48u);
    ctx->pc = 0x3C6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C40u;
    // 0x3c6c44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8EC0u, 0x3C6C40u, 0x3C6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C48u;
label_3c6c48:
    // 0x3c6c48: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3c6c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3c6c4c:
    // 0x3c6c4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6c50:
    // 0x3c6c50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c6c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c6c54:
    // 0x3c6c54: 0xc0eafc8  jal         func_3ABF20
label_3c6c58:
    if (ctx->pc == 0x3C6C58u) {
        ctx->pc = 0x3C6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C54u;
        // 0x3c6c58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C5Cu;
        goto label_3c6c5c;
    }
    ctx->pc = 0x3C6C54u;
    SET_GPR_U32(ctx, 31, 0x3C6C5Cu);
    ctx->pc = 0x3C6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C54u;
    // 0x3c6c58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3C6C54u, 0x3C6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C5Cu;
label_3c6c5c:
    // 0x3c6c5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c6c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c6c60:
    // 0x3c6c60: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x3c6c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
label_3c6c64:
    // 0x3c6c64: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_3c6c68:
    if (ctx->pc == 0x3C6C68u) {
        ctx->pc = 0x3C6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C64u;
        // 0x3c6c68: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C6Cu;
        goto label_3c6c6c;
    }
    ctx->pc = 0x3C6C64u;
    {
        const bool branch_taken_0x3c6c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c6c64) {
            ctx->pc = 0x3C6C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C6C64u;
            // 0x3c6c68: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C6C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c6c40;
        }
    }
    ctx->pc = 0x3C6C6Cu;
label_3c6c6c:
    // 0x3c6c6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3c6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6c70:
    // 0x3c6c70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c6c74:
    // 0x3c6c74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3c6c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c6c78:
    // 0x3c6c78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3c6c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c6c7c:
    // 0x3c6c7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3c6c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c6c80:
    // 0x3c6c80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c6c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c6c84:
    // 0x3c6c84: 0x3e00008  jr          $ra
label_3c6c88:
    if (ctx->pc == 0x3C6C88u) {
        ctx->pc = 0x3C6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C84u;
        // 0x3c6c88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6C8Cu;
        goto label_3c6c8c;
    }
    ctx->pc = 0x3C6C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C84u;
        // 0x3c6c88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6C8Cu;
label_3c6c8c:
    // 0x3c6c8c: 0x0  nop
    ctx->pc = 0x3c6c8cu;
    // NOP
label_3c6c90:
    // 0x3c6c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6c94:
    // 0x3c6c94: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c6c98:
    // 0x3c6c98: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c6c9c:
    // 0x3c6c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c6c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c6ca0:
    // 0x3c6ca0: 0xaf824c48  sw          $v0, 0x4C48($gp)
    ctx->pc = 0x3c6ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19528), GPR_U32(ctx, 2));
label_3c6ca4:
    // 0x3c6ca4: 0xc0e9538  jal         func_3A54E0
label_3c6ca8:
    if (ctx->pc == 0x3C6CA8u) {
        ctx->pc = 0x3C6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CA4u;
        // 0x3c6ca8: 0x24a5a400  addiu       $a1, $a1, -0x5C00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CACu;
        goto label_3c6cac;
    }
    ctx->pc = 0x3C6CA4u;
    SET_GPR_U32(ctx, 31, 0x3C6CACu);
    ctx->pc = 0x3C6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CA4u;
    // 0x3c6ca8: 0x24a5a400  addiu       $a1, $a1, -0x5C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C6CA4u, 0x3C6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CACu;
label_3c6cac:
    // 0x3c6cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6cb0:
    // 0x3c6cb0: 0x3e00008  jr          $ra
label_3c6cb4:
    if (ctx->pc == 0x3C6CB4u) {
        ctx->pc = 0x3C6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CB0u;
        // 0x3c6cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CB8u;
        goto label_3c6cb8;
    }
    ctx->pc = 0x3C6CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CB0u;
        // 0x3c6cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6CB8u;
label_3c6cb8:
    // 0x3c6cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6cbc:
    // 0x3c6cbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6cc0:
    // 0x3c6cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6cc4:
    // 0x3c6cc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c6cc8:
    if (ctx->pc == 0x3C6CC8u) {
        ctx->pc = 0x3C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CC4u;
        // 0x3c6cc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CCCu;
        goto label_3c6ccc;
    }
    ctx->pc = 0x3C6CC4u;
    {
        const bool branch_taken_0x3c6cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CC4u;
        // 0x3c6cc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6cc4) {
            ctx->pc = 0x3C6D00u;
            goto label_3c6d00;
        }
    }
    ctx->pc = 0x3C6CCCu;
label_3c6ccc:
    // 0x3c6ccc: 0xc117170  jal         func_45C5C0
label_3c6cd0:
    if (ctx->pc == 0x3C6CD0u) {
        ctx->pc = 0x3C6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CCCu;
        // 0x3c6cd0: 0x8f904c48  lw          $s0, 0x4C48($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CD4u;
        goto label_3c6cd4;
    }
    ctx->pc = 0x3C6CCCu;
    SET_GPR_U32(ctx, 31, 0x3C6CD4u);
    ctx->pc = 0x3C6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CCCu;
    // 0x3c6cd0: 0x8f904c48  lw          $s0, 0x4C48($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6CCCu, 0x3C6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CD4u;
label_3c6cd4:
    // 0x3c6cd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6cd8:
    // 0x3c6cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6cdc:
    // 0x3c6cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6ce0:
    // 0x3c6ce0: 0xc115ce6  jal         func_457398
label_3c6ce4:
    if (ctx->pc == 0x3C6CE4u) {
        ctx->pc = 0x3C6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CE0u;
        // 0x3c6ce4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CE8u;
        goto label_3c6ce8;
    }
    ctx->pc = 0x3C6CE0u;
    SET_GPR_U32(ctx, 31, 0x3C6CE8u);
    ctx->pc = 0x3C6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CE0u;
    // 0x3c6ce4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6CE0u, 0x3C6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CE8u;
label_3c6ce8:
    // 0x3c6ce8: 0xc0f2418  jal         func_3C9060
label_3c6cec:
    if (ctx->pc == 0x3C6CECu) {
        ctx->pc = 0x3C6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CE8u;
        // 0x3c6cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6CF0u;
        goto label_3c6cf0;
    }
    ctx->pc = 0x3C6CE8u;
    SET_GPR_U32(ctx, 31, 0x3C6CF0u);
    ctx->pc = 0x3C6CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CE8u;
    // 0x3c6cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9060u, 0x3C6CE8u, 0x3C6CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6CF0u;
label_3c6cf0:
    // 0x3c6cf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6cf4:
    // 0x3c6cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6cf8:
    // 0x3c6cf8: 0xc0e3d10  jal         func_38F440
label_3c6cfc:
    if (ctx->pc == 0x3C6CFCu) {
        ctx->pc = 0x3C6CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6CF8u;
        // 0x3c6cfc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D00u;
        goto label_3c6d00;
    }
    ctx->pc = 0x3C6CF8u;
    SET_GPR_U32(ctx, 31, 0x3C6D00u);
    ctx->pc = 0x3C6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6CF8u;
    // 0x3c6cfc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C6CF8u, 0x3C6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D00u;
label_3c6d00:
    // 0x3c6d00: 0xc0e94f0  jal         func_3A53C0
label_3c6d04:
    if (ctx->pc == 0x3C6D04u) {
        ctx->pc = 0x3C6D08u;
        goto label_3c6d08;
    }
    ctx->pc = 0x3C6D00u;
    SET_GPR_U32(ctx, 31, 0x3C6D08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6D00u, 0x3C6D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D08u;
label_3c6d08:
    // 0x3c6d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6d0c:
    // 0x3c6d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6d10:
    // 0x3c6d10: 0x3e00008  jr          $ra
label_3c6d14:
    if (ctx->pc == 0x3C6D14u) {
        ctx->pc = 0x3C6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D10u;
        // 0x3c6d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D18u;
        goto label_3c6d18;
    }
    ctx->pc = 0x3C6D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D10u;
        // 0x3c6d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6D18u;
label_3c6d18:
    // 0x3c6d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6d1c:
    // 0x3c6d1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6d20:
    // 0x3c6d20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6d24:
    // 0x3c6d24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c6d28:
    if (ctx->pc == 0x3C6D28u) {
        ctx->pc = 0x3C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D24u;
        // 0x3c6d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D2Cu;
        goto label_3c6d2c;
    }
    ctx->pc = 0x3C6D24u;
    {
        const bool branch_taken_0x3c6d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D24u;
        // 0x3c6d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d24) {
            ctx->pc = 0x3C6D60u;
            goto label_3c6d60;
        }
    }
    ctx->pc = 0x3C6D2Cu;
label_3c6d2c:
    // 0x3c6d2c: 0x8f904c48  lw          $s0, 0x4C48($gp)
    ctx->pc = 0x3c6d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
label_3c6d30:
    // 0x3c6d30: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c6d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6d34:
    // 0x3c6d34: 0xc0e3d18  jal         func_38F460
label_3c6d38:
    if (ctx->pc == 0x3C6D38u) {
        ctx->pc = 0x3C6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D34u;
        // 0x3c6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D3Cu;
        goto label_3c6d3c;
    }
    ctx->pc = 0x3C6D34u;
    SET_GPR_U32(ctx, 31, 0x3C6D3Cu);
    ctx->pc = 0x3C6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6D34u;
    // 0x3c6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6D34u, 0x3C6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D3Cu;
label_3c6d3c:
    // 0x3c6d3c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6d40:
    // 0x3c6d40: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6d44:
    if (ctx->pc == 0x3C6D44u) {
        ctx->pc = 0x3C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D40u;
        // 0x3c6d44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D48u;
        goto label_3c6d48;
    }
    ctx->pc = 0x3C6D40u;
    {
        const bool branch_taken_0x3c6d40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D40u;
        // 0x3c6d44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d40) {
            ctx->pc = 0x3C6D5Cu;
            goto label_3c6d5c;
        }
    }
    ctx->pc = 0x3C6D48u;
label_3c6d48:
    // 0x3c6d48: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6d4c:
    // 0x3c6d4c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6d4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c6d50:
    // 0x3c6d50: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c6d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6d54:
    // 0x3c6d54: 0x60f809  jalr        $v1
label_3c6d58:
    if (ctx->pc == 0x3C6D58u) {
        ctx->pc = 0x3C6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D54u;
        // 0x3c6d58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D5Cu;
        goto label_3c6d5c;
    }
    ctx->pc = 0x3C6D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6D5Cu);
        ctx->pc = 0x3C6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D54u;
        // 0x3c6d58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D54u, 0x3C6D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6D5Cu;
label_3c6d5c:
    // 0x3c6d5c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c6d60:
    // 0x3c6d60: 0xc0e94f0  jal         func_3A53C0
label_3c6d64:
    if (ctx->pc == 0x3C6D64u) {
        ctx->pc = 0x3C6D68u;
        goto label_3c6d68;
    }
    ctx->pc = 0x3C6D60u;
    SET_GPR_U32(ctx, 31, 0x3C6D68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6D60u, 0x3C6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D68u;
label_3c6d68:
    // 0x3c6d68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6d6c:
    // 0x3c6d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6d70:
    // 0x3c6d70: 0x3e00008  jr          $ra
label_3c6d74:
    if (ctx->pc == 0x3C6D74u) {
        ctx->pc = 0x3C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D70u;
        // 0x3c6d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D78u;
        goto label_3c6d78;
    }
    ctx->pc = 0x3C6D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D70u;
        // 0x3c6d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6D78u;
label_3c6d78:
    // 0x3c6d78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c6d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3c6d7c:
    // 0x3c6d7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6d80:
    // 0x3c6d80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c6d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3c6d84:
    // 0x3c6d84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c6d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3c6d88:
    // 0x3c6d88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c6d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3c6d8c:
    // 0x3c6d8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c6d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3c6d90:
    // 0x3c6d90: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c6d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3c6d94:
    // 0x3c6d94: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_3c6d98:
    if (ctx->pc == 0x3C6D98u) {
        ctx->pc = 0x3C6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D94u;
        // 0x3c6d98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D9Cu;
        goto label_3c6d9c;
    }
    ctx->pc = 0x3C6D94u;
    {
        const bool branch_taken_0x3c6d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D94u;
        // 0x3c6d98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d94) {
            ctx->pc = 0x3C6E04u;
            goto label_3c6e04;
        }
    }
    ctx->pc = 0x3C6D9Cu;
label_3c6d9c:
    // 0x3c6d9c: 0xc0e94d2  jal         func_3A5348
label_3c6da0:
    if (ctx->pc == 0x3C6DA0u) {
        ctx->pc = 0x3C6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D9Cu;
        // 0x3c6da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DA4u;
        goto label_3c6da4;
    }
    ctx->pc = 0x3C6D9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6DA4u);
    ctx->pc = 0x3C6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6D9Cu;
    // 0x3c6da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6D9Cu, 0x3C6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DA4u;
label_3c6da4:
    // 0x3c6da4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c6da4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6da8:
    // 0x3c6da8: 0xc0e94d2  jal         func_3A5348
label_3c6dac:
    if (ctx->pc == 0x3C6DACu) {
        ctx->pc = 0x3C6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DA8u;
        // 0x3c6dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DB0u;
        goto label_3c6db0;
    }
    ctx->pc = 0x3C6DA8u;
    SET_GPR_U32(ctx, 31, 0x3C6DB0u);
    ctx->pc = 0x3C6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DA8u;
    // 0x3c6dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6DA8u, 0x3C6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DB0u;
label_3c6db0:
    // 0x3c6db0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c6db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6db4:
    // 0x3c6db4: 0xc0e94d2  jal         func_3A5348
label_3c6db8:
    if (ctx->pc == 0x3C6DB8u) {
        ctx->pc = 0x3C6DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DB4u;
        // 0x3c6db8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DBCu;
        goto label_3c6dbc;
    }
    ctx->pc = 0x3C6DB4u;
    SET_GPR_U32(ctx, 31, 0x3C6DBCu);
    ctx->pc = 0x3C6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DB4u;
    // 0x3c6db8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6DB4u, 0x3C6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DBCu;
label_3c6dbc:
    // 0x3c6dbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c6dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6dc0:
    // 0x3c6dc0: 0xc0e94b8  jal         func_3A52E0
label_3c6dc4:
    if (ctx->pc == 0x3C6DC4u) {
        ctx->pc = 0x3C6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DC0u;
        // 0x3c6dc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DC8u;
        goto label_3c6dc8;
    }
    ctx->pc = 0x3C6DC0u;
    SET_GPR_U32(ctx, 31, 0x3C6DC8u);
    ctx->pc = 0x3C6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DC0u;
    // 0x3c6dc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DC0u, 0x3C6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DC8u;
label_3c6dc8:
    // 0x3c6dc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6dcc:
    // 0x3c6dcc: 0xc0e94b8  jal         func_3A52E0
label_3c6dd0:
    if (ctx->pc == 0x3C6DD0u) {
        ctx->pc = 0x3C6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DCCu;
        // 0x3c6dd0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DD4u;
        goto label_3c6dd4;
    }
    ctx->pc = 0x3C6DCCu;
    SET_GPR_U32(ctx, 31, 0x3C6DD4u);
    ctx->pc = 0x3C6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DCCu;
    // 0x3c6dd0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DCCu, 0x3C6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DD4u;
label_3c6dd4:
    // 0x3c6dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6dd8:
    // 0x3c6dd8: 0xc0e94b8  jal         func_3A52E0
label_3c6ddc:
    if (ctx->pc == 0x3C6DDCu) {
        ctx->pc = 0x3C6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DD8u;
        // 0x3c6ddc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6DE0u;
        goto label_3c6de0;
    }
    ctx->pc = 0x3C6DD8u;
    SET_GPR_U32(ctx, 31, 0x3C6DE0u);
    ctx->pc = 0x3C6DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DD8u;
    // 0x3c6ddc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6DD8u, 0x3C6DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6DE0u;
label_3c6de0:
    // 0x3c6de0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x3c6de0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6de4:
    // 0x3c6de4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3c6de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c6de8:
    // 0x3c6de8: 0x8f824c48  lw          $v0, 0x4C48($gp)
    ctx->pc = 0x3c6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
label_3c6dec:
    // 0x3c6dec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c6decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c6df0:
    // 0x3c6df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c6df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c6df4:
    // 0x3c6df4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3c6df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c6df8:
    // 0x3c6df8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3c6df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c6dfc:
    // 0x3c6dfc: 0xc0f247a  jal         func_3C91E8
label_3c6e00:
    if (ctx->pc == 0x3C6E00u) {
        ctx->pc = 0x3C6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6DFCu;
        // 0x3c6e00: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E04u;
        goto label_3c6e04;
    }
    ctx->pc = 0x3C6DFCu;
    SET_GPR_U32(ctx, 31, 0x3C6E04u);
    ctx->pc = 0x3C6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6DFCu;
    // 0x3c6e00: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C91E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C91E8u, 0x3C6DFCu, 0x3C6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E04u;
label_3c6e04:
    // 0x3c6e04: 0xc0e94f0  jal         func_3A53C0
label_3c6e08:
    if (ctx->pc == 0x3C6E08u) {
        ctx->pc = 0x3C6E0Cu;
        goto label_3c6e0c;
    }
    ctx->pc = 0x3C6E04u;
    SET_GPR_U32(ctx, 31, 0x3C6E0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6E04u, 0x3C6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E0Cu;
label_3c6e0c:
    // 0x3c6e0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c6e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c6e10:
    // 0x3c6e10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c6e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c6e14:
    // 0x3c6e14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c6e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c6e18:
    // 0x3c6e18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c6e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c6e1c:
    // 0x3c6e1c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c6e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6e20:
    // 0x3c6e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6e24:
    // 0x3c6e24: 0x3e00008  jr          $ra
label_3c6e28:
    if (ctx->pc == 0x3C6E28u) {
        ctx->pc = 0x3C6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E24u;
        // 0x3c6e28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E2Cu;
        goto label_3c6e2c;
    }
    ctx->pc = 0x3C6E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E24u;
        // 0x3c6e28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6E2Cu;
label_3c6e2c:
    // 0x3c6e2c: 0x0  nop
    ctx->pc = 0x3c6e2cu;
    // NOP
label_3c6e30:
    // 0x3c6e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6e34:
    // 0x3c6e34: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c6e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c6e38:
    // 0x3c6e38: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c6e3c:
    // 0x3c6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c6e40:
    // 0x3c6e40: 0xaf824c84  sw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6e40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19588), GPR_U32(ctx, 2));
label_3c6e44:
    // 0x3c6e44: 0xc0e9538  jal         func_3A54E0
label_3c6e48:
    if (ctx->pc == 0x3C6E48u) {
        ctx->pc = 0x3C6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E44u;
        // 0x3c6e48: 0x24a5a4f8  addiu       $a1, $a1, -0x5B08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E4Cu;
        goto label_3c6e4c;
    }
    ctx->pc = 0x3C6E44u;
    SET_GPR_U32(ctx, 31, 0x3C6E4Cu);
    ctx->pc = 0x3C6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E44u;
    // 0x3c6e48: 0x24a5a4f8  addiu       $a1, $a1, -0x5B08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C6E44u, 0x3C6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E4Cu;
label_3c6e4c:
    // 0x3c6e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6e50:
    // 0x3c6e50: 0x3e00008  jr          $ra
label_3c6e54:
    if (ctx->pc == 0x3C6E54u) {
        ctx->pc = 0x3C6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E50u;
        // 0x3c6e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E58u;
        goto label_3c6e58;
    }
    ctx->pc = 0x3C6E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E50u;
        // 0x3c6e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6E58u;
label_3c6e58:
    // 0x3c6e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6e5c:
    // 0x3c6e5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6e60:
    // 0x3c6e60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6e64:
    // 0x3c6e64: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c6e68:
    if (ctx->pc == 0x3C6E68u) {
        ctx->pc = 0x3C6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E64u;
        // 0x3c6e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E6Cu;
        goto label_3c6e6c;
    }
    ctx->pc = 0x3C6E64u;
    {
        const bool branch_taken_0x3c6e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E64u;
        // 0x3c6e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6e64) {
            ctx->pc = 0x3C6EECu;
            goto label_3c6eec;
        }
    }
    ctx->pc = 0x3C6E6Cu;
label_3c6e6c:
    // 0x3c6e6c: 0xc0e94c8  jal         func_3A5320
label_3c6e70:
    if (ctx->pc == 0x3C6E70u) {
        ctx->pc = 0x3C6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E6Cu;
        // 0x3c6e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E74u;
        goto label_3c6e74;
    }
    ctx->pc = 0x3C6E6Cu;
    SET_GPR_U32(ctx, 31, 0x3C6E74u);
    ctx->pc = 0x3C6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E6Cu;
    // 0x3c6e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C6E6Cu, 0x3C6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E74u;
label_3c6e74:
    // 0x3c6e74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c6e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6e78:
    // 0x3c6e78: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c6e7c:
    if (ctx->pc == 0x3C6E7Cu) {
        ctx->pc = 0x3C6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E78u;
        // 0x3c6e7c: 0x8f904c84  lw          $s0, 0x4C84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E80u;
        goto label_3c6e80;
    }
    ctx->pc = 0x3C6E78u;
    {
        const bool branch_taken_0x3c6e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E78u;
        // 0x3c6e7c: 0x8f904c84  lw          $s0, 0x4C84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6e78) {
            ctx->pc = 0x3C6EBCu;
            goto label_3c6ebc;
        }
    }
    ctx->pc = 0x3C6E80u;
label_3c6e80:
    // 0x3c6e80: 0xc117170  jal         func_45C5C0
label_3c6e84:
    if (ctx->pc == 0x3C6E84u) {
        ctx->pc = 0x3C6E88u;
        goto label_3c6e88;
    }
    ctx->pc = 0x3C6E80u;
    SET_GPR_U32(ctx, 31, 0x3C6E88u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6E80u, 0x3C6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E88u;
label_3c6e88:
    // 0x3c6e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e8c:
    // 0x3c6e8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e90:
    // 0x3c6e90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e94:
    // 0x3c6e94: 0xc115ce6  jal         func_457398
label_3c6e98:
    if (ctx->pc == 0x3C6E98u) {
        ctx->pc = 0x3C6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E94u;
        // 0x3c6e98: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E9Cu;
        goto label_3c6e9c;
    }
    ctx->pc = 0x3C6E94u;
    SET_GPR_U32(ctx, 31, 0x3C6E9Cu);
    ctx->pc = 0x3C6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E94u;
    // 0x3c6e98: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6E94u, 0x3C6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E9Cu;
label_3c6e9c:
    // 0x3c6e9c: 0xc0f24ae  jal         func_3C92B8
label_3c6ea0:
    if (ctx->pc == 0x3C6EA0u) {
        ctx->pc = 0x3C6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E9Cu;
        // 0x3c6ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EA4u;
        goto label_3c6ea4;
    }
    ctx->pc = 0x3C6E9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6EA4u);
    ctx->pc = 0x3C6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E9Cu;
    // 0x3c6ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C92B8u, 0x3C6E9Cu, 0x3C6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EA4u;
label_3c6ea4:
    // 0x3c6ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6ea8:
    // 0x3c6ea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6eac:
    // 0x3c6eac: 0xc0e3d10  jal         func_38F440
label_3c6eb0:
    if (ctx->pc == 0x3C6EB0u) {
        ctx->pc = 0x3C6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EACu;
        // 0x3c6eb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EB4u;
        goto label_3c6eb4;
    }
    ctx->pc = 0x3C6EACu;
    SET_GPR_U32(ctx, 31, 0x3C6EB4u);
    ctx->pc = 0x3C6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6EACu;
    // 0x3c6eb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C6EACu, 0x3C6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EB4u;
label_3c6eb4:
    // 0x3c6eb4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c6eb8:
    if (ctx->pc == 0x3C6EB8u) {
        ctx->pc = 0x3C6EBCu;
        goto label_3c6ebc;
    }
    ctx->pc = 0x3C6EB4u;
    {
        const bool branch_taken_0x3c6eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6eb4) {
            ctx->pc = 0x3C6EECu;
            goto label_3c6eec;
        }
    }
    ctx->pc = 0x3C6EBCu;
label_3c6ebc:
    // 0x3c6ebc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6ec0:
    // 0x3c6ec0: 0xc0e3d18  jal         func_38F460
label_3c6ec4:
    if (ctx->pc == 0x3C6EC4u) {
        ctx->pc = 0x3C6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EC0u;
        // 0x3c6ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EC8u;
        goto label_3c6ec8;
    }
    ctx->pc = 0x3C6EC0u;
    SET_GPR_U32(ctx, 31, 0x3C6EC8u);
    ctx->pc = 0x3C6EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6EC0u;
    // 0x3c6ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6EC0u, 0x3C6EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EC8u;
label_3c6ec8:
    // 0x3c6ec8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6ecc:
    // 0x3c6ecc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6ed0:
    if (ctx->pc == 0x3C6ED0u) {
        ctx->pc = 0x3C6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ECCu;
        // 0x3c6ed0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6ED4u;
        goto label_3c6ed4;
    }
    ctx->pc = 0x3C6ECCu;
    {
        const bool branch_taken_0x3c6ecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ECCu;
        // 0x3c6ed0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6ecc) {
            ctx->pc = 0x3C6EE8u;
            goto label_3c6ee8;
        }
    }
    ctx->pc = 0x3C6ED4u;
label_3c6ed4:
    // 0x3c6ed4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6ed8:
    // 0x3c6ed8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c6edc:
    // 0x3c6edc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6ee0:
    // 0x3c6ee0: 0x60f809  jalr        $v1
label_3c6ee4:
    if (ctx->pc == 0x3C6EE4u) {
        ctx->pc = 0x3C6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EE0u;
        // 0x3c6ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EE8u;
        goto label_3c6ee8;
    }
    ctx->pc = 0x3C6EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6EE8u);
        ctx->pc = 0x3C6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EE0u;
        // 0x3c6ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6EE0u, 0x3C6EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6EE8u;
label_3c6ee8:
    // 0x3c6ee8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c6eec:
    // 0x3c6eec: 0xc0e94f0  jal         func_3A53C0
label_3c6ef0:
    if (ctx->pc == 0x3C6EF0u) {
        ctx->pc = 0x3C6EF4u;
        goto label_3c6ef4;
    }
    ctx->pc = 0x3C6EECu;
    SET_GPR_U32(ctx, 31, 0x3C6EF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6EECu, 0x3C6EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EF4u;
label_3c6ef4:
    // 0x3c6ef4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6ef8:
    // 0x3c6ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6efc:
    // 0x3c6efc: 0x3e00008  jr          $ra
label_3c6f00:
    if (ctx->pc == 0x3C6F00u) {
        ctx->pc = 0x3C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EFCu;
        // 0x3c6f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F04u;
        goto label_3c6f04;
    }
    ctx->pc = 0x3C6EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EFCu;
        // 0x3c6f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6F04u;
label_3c6f04:
    // 0x3c6f04: 0x0  nop
    ctx->pc = 0x3c6f04u;
    // NOP
label_3c6f08:
    // 0x3c6f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6f0c:
    // 0x3c6f0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6f10:
    // 0x3c6f10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c6f14:
    if (ctx->pc == 0x3C6F14u) {
        ctx->pc = 0x3C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F10u;
        // 0x3c6f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F18u;
        goto label_3c6f18;
    }
    ctx->pc = 0x3C6F10u;
    {
        const bool branch_taken_0x3c6f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F10u;
        // 0x3c6f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f10) {
            ctx->pc = 0x3C6F24u;
            goto label_3c6f24;
        }
    }
    ctx->pc = 0x3C6F18u;
label_3c6f18:
    // 0x3c6f18: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
label_3c6f1c:
    // 0x3c6f1c: 0xc0f253a  jal         func_3C94E8
label_3c6f20:
    if (ctx->pc == 0x3C6F20u) {
        ctx->pc = 0x3C6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F1Cu;
        // 0x3c6f20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F24u;
        goto label_3c6f24;
    }
    ctx->pc = 0x3C6F1Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F24u);
    ctx->pc = 0x3C6F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F1Cu;
    // 0x3c6f20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C94E8u, 0x3C6F1Cu, 0x3C6F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F24u;
label_3c6f24:
    // 0x3c6f24: 0xc0e94f0  jal         func_3A53C0
label_3c6f28:
    if (ctx->pc == 0x3C6F28u) {
        ctx->pc = 0x3C6F2Cu;
        goto label_3c6f2c;
    }
    ctx->pc = 0x3C6F24u;
    SET_GPR_U32(ctx, 31, 0x3C6F2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F24u, 0x3C6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F2Cu;
label_3c6f2c:
    // 0x3c6f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6f30:
    // 0x3c6f30: 0x3e00008  jr          $ra
label_3c6f34:
    if (ctx->pc == 0x3C6F34u) {
        ctx->pc = 0x3C6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F30u;
        // 0x3c6f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F38u;
        goto label_3c6f38;
    }
    ctx->pc = 0x3C6F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F30u;
        // 0x3c6f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6F38u;
label_3c6f38:
    // 0x3c6f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6f3c:
    // 0x3c6f3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6f40:
    // 0x3c6f40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3c6f44:
    if (ctx->pc == 0x3C6F44u) {
        ctx->pc = 0x3C6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F40u;
        // 0x3c6f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F48u;
        goto label_3c6f48;
    }
    ctx->pc = 0x3C6F40u;
    {
        const bool branch_taken_0x3c6f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F40u;
        // 0x3c6f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f40) {
            ctx->pc = 0x3C6F64u;
            goto label_3c6f64;
        }
    }
    ctx->pc = 0x3C6F48u;
label_3c6f48:
    // 0x3c6f48: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
label_3c6f4c:
    // 0x3c6f4c: 0xc0f256c  jal         func_3C95B0
label_3c6f50:
    if (ctx->pc == 0x3C6F50u) {
        ctx->pc = 0x3C6F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F4Cu;
        // 0x3c6f50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F54u;
        goto label_3c6f54;
    }
    ctx->pc = 0x3C6F4Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F54u);
    ctx->pc = 0x3C6F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F4Cu;
    // 0x3c6f50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95B0u, 0x3C6F4Cu, 0x3C6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F54u;
label_3c6f54:
    // 0x3c6f54: 0xc0e9506  jal         func_3A5418
label_3c6f58:
    if (ctx->pc == 0x3C6F58u) {
        ctx->pc = 0x3C6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F54u;
        // 0x3c6f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F5Cu;
        goto label_3c6f5c;
    }
    ctx->pc = 0x3C6F54u;
    SET_GPR_U32(ctx, 31, 0x3C6F5Cu);
    ctx->pc = 0x3C6F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F54u;
    // 0x3c6f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3C6F54u, 0x3C6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F5Cu;
label_3c6f5c:
    // 0x3c6f5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c6f60:
    if (ctx->pc == 0x3C6F60u) {
        ctx->pc = 0x3C6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F5Cu;
        // 0x3c6f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F64u;
        goto label_3c6f64;
    }
    ctx->pc = 0x3C6F5Cu;
    {
        const bool branch_taken_0x3c6f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F5Cu;
        // 0x3c6f60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f5c) {
            ctx->pc = 0x3C6F70u;
            goto label_3c6f70;
        }
    }
    ctx->pc = 0x3C6F64u;
label_3c6f64:
    // 0x3c6f64: 0xc0e94f0  jal         func_3A53C0
label_3c6f68:
    if (ctx->pc == 0x3C6F68u) {
        ctx->pc = 0x3C6F6Cu;
        goto label_3c6f6c;
    }
    ctx->pc = 0x3C6F64u;
    SET_GPR_U32(ctx, 31, 0x3C6F6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F64u, 0x3C6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F6Cu;
label_3c6f6c:
    // 0x3c6f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6f70:
    // 0x3c6f70: 0x3e00008  jr          $ra
label_3c6f74:
    if (ctx->pc == 0x3C6F74u) {
        ctx->pc = 0x3C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F70u;
        // 0x3c6f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F78u;
        goto label_3c6f78;
    }
    ctx->pc = 0x3C6F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F70u;
        // 0x3c6f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6F78u;
label_3c6f78:
    // 0x3c6f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6f7c:
    // 0x3c6f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6f80:
    // 0x3c6f80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3c6f84:
    if (ctx->pc == 0x3C6F84u) {
        ctx->pc = 0x3C6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F80u;
        // 0x3c6f84: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F88u;
        goto label_3c6f88;
    }
    ctx->pc = 0x3C6F80u;
    {
        const bool branch_taken_0x3c6f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F80u;
        // 0x3c6f84: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f80) {
            ctx->pc = 0x3C6F9Cu;
            goto label_3c6f9c;
        }
    }
    ctx->pc = 0x3C6F88u;
label_3c6f88:
    // 0x3c6f88: 0x8f854c84  lw          $a1, 0x4C84($gp)
    ctx->pc = 0x3c6f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
label_3c6f8c:
    // 0x3c6f8c: 0xc0f41ce  jal         func_3D0738
label_3c6f90:
    if (ctx->pc == 0x3C6F90u) {
        ctx->pc = 0x3C6F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F8Cu;
        // 0x3c6f90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F94u;
        goto label_3c6f94;
    }
    ctx->pc = 0x3C6F8Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F94u);
    ctx->pc = 0x3C6F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F8Cu;
    // 0x3c6f90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0738u, 0x3C6F8Cu, 0x3C6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F94u;
label_3c6f94:
    // 0x3c6f94: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c6f98:
    if (ctx->pc == 0x3C6F98u) {
        ctx->pc = 0x3C6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F94u;
        // 0x3c6f98: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F9Cu;
        goto label_3c6f9c;
    }
    ctx->pc = 0x3C6F94u;
    {
        const bool branch_taken_0x3c6f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F94u;
        // 0x3c6f98: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f94) {
            ctx->pc = 0x3C6FA4u;
            goto label_3c6fa4;
        }
    }
    ctx->pc = 0x3C6F9Cu;
label_3c6f9c:
    // 0x3c6f9c: 0xc0e94f0  jal         func_3A53C0
label_3c6fa0:
    if (ctx->pc == 0x3C6FA0u) {
        ctx->pc = 0x3C6FA4u;
        goto label_3c6fa4;
    }
    ctx->pc = 0x3C6F9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6FA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F9Cu, 0x3C6FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FA4u;
label_3c6fa4:
    // 0x3c6fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c6fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6fa8:
    // 0x3c6fa8: 0x3e00008  jr          $ra
label_3c6fac:
    if (ctx->pc == 0x3C6FACu) {
        ctx->pc = 0x3C6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FA8u;
        // 0x3c6fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6FB0u;
        goto label_3c6fb0;
    }
    ctx->pc = 0x3C6FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FA8u;
        // 0x3c6fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6FB0u;
label_3c6fb0:
    // 0x3c6fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6fb4:
    // 0x3c6fb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6fb8:
    // 0x3c6fb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c6fbc:
    if (ctx->pc == 0x3C6FBCu) {
        ctx->pc = 0x3C6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FB8u;
        // 0x3c6fbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6FC0u;
        goto label_3c6fc0;
    }
    ctx->pc = 0x3C6FB8u;
    {
        const bool branch_taken_0x3c6fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FB8u;
        // 0x3c6fbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6fb8) {
            ctx->pc = 0x3C6FD8u;
            goto label_3c6fd8;
        }
    }
    ctx->pc = 0x3C6FC0u;
label_3c6fc0:
    // 0x3c6fc0: 0xc0e94b8  jal         func_3A52E0
label_3c6fc4:
    if (ctx->pc == 0x3C6FC4u) {
        ctx->pc = 0x3C6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FC0u;
        // 0x3c6fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6FC8u;
        goto label_3c6fc8;
    }
    ctx->pc = 0x3C6FC0u;
    SET_GPR_U32(ctx, 31, 0x3C6FC8u);
    ctx->pc = 0x3C6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6FC0u;
    // 0x3c6fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6FC0u, 0x3C6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FC8u;
label_3c6fc8:
    // 0x3c6fc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6fcc:
    // 0x3c6fcc: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
label_3c6fd0:
    // 0x3c6fd0: 0xc0f257c  jal         func_3C95F0
label_3c6fd4:
    if (ctx->pc == 0x3C6FD4u) {
        ctx->pc = 0x3C6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FD0u;
        // 0x3c6fd4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6FD8u;
        goto label_3c6fd8;
    }
    ctx->pc = 0x3C6FD0u;
    SET_GPR_U32(ctx, 31, 0x3C6FD8u);
    ctx->pc = 0x3C6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6FD0u;
    // 0x3c6fd4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C95F0u, 0x3C6FD0u, 0x3C6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FD8u;
label_3c6fd8:
    // 0x3c6fd8: 0xc0e94f0  jal         func_3A53C0
label_3c6fdc:
    if (ctx->pc == 0x3C6FDCu) {
        ctx->pc = 0x3C6FE0u;
        goto label_3c6fe0;
    }
    ctx->pc = 0x3C6FD8u;
    SET_GPR_U32(ctx, 31, 0x3C6FE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6FD8u, 0x3C6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FE0u;
label_3c6fe0:
    // 0x3c6fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6fe4:
    // 0x3c6fe4: 0x3e00008  jr          $ra
label_3c6fe8:
    if (ctx->pc == 0x3C6FE8u) {
        ctx->pc = 0x3C6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FE4u;
        // 0x3c6fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6FECu;
        goto label_3c6fec;
    }
    ctx->pc = 0x3C6FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FE4u;
        // 0x3c6fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6FECu;
label_3c6fec:
    // 0x3c6fec: 0x0  nop
    ctx->pc = 0x3c6fecu;
    // NOP
label_3c6ff0:
    // 0x3c6ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c6ff4:
    // 0x3c6ff4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6ff8:
    // 0x3c6ff8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c6ffc:
    if (ctx->pc == 0x3C6FFCu) {
        ctx->pc = 0x3C6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FF8u;
        // 0x3c6ffc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7000u;
        goto label_3c7000;
    }
    ctx->pc = 0x3C6FF8u;
    {
        const bool branch_taken_0x3c6ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FF8u;
        // 0x3c6ffc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6ff8) {
            ctx->pc = 0x3C700Cu;
            goto label_3c700c;
        }
    }
    ctx->pc = 0x3C7000u;
label_3c7000:
    // 0x3c7000: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c7000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
label_3c7004:
    // 0x3c7004: 0xc0f25e2  jal         func_3C9788
label_3c7008:
    if (ctx->pc == 0x3C7008u) {
        ctx->pc = 0x3C7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7004u;
        // 0x3c7008: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C700Cu;
        goto label_3c700c;
    }
    ctx->pc = 0x3C7004u;
    SET_GPR_U32(ctx, 31, 0x3C700Cu);
    ctx->pc = 0x3C7008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7004u;
    // 0x3c7008: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9788u, 0x3C7004u, 0x3C700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C700Cu;
label_3c700c:
    // 0x3c700c: 0xc0e94f0  jal         func_3A53C0
label_3c7010:
    if (ctx->pc == 0x3C7010u) {
        ctx->pc = 0x3C7014u;
        goto label_3c7014;
    }
    ctx->pc = 0x3C700Cu;
    SET_GPR_U32(ctx, 31, 0x3C7014u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C700Cu, 0x3C7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7014u;
label_3c7014:
    // 0x3c7014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7018:
    // 0x3c7018: 0x3e00008  jr          $ra
label_3c701c:
    if (ctx->pc == 0x3C701Cu) {
        ctx->pc = 0x3C701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7018u;
        // 0x3c701c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7020u;
        goto label_3c7020;
    }
    ctx->pc = 0x3C7018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7018u;
        // 0x3c701c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7020u;
label_3c7020:
    // 0x3c7020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c7024:
    // 0x3c7024: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c7024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c7028:
    // 0x3c7028: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c702c:
    // 0x3c702c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c702cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c7030:
    // 0x3c7030: 0xaf824cd0  sw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19664), GPR_U32(ctx, 2));
label_3c7034:
    // 0x3c7034: 0xc0e9538  jal         func_3A54E0
label_3c7038:
    if (ctx->pc == 0x3C7038u) {
        ctx->pc = 0x3C7038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7034u;
        // 0x3c7038: 0x24a5a7a0  addiu       $a1, $a1, -0x5860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C703Cu;
        goto label_3c703c;
    }
    ctx->pc = 0x3C7034u;
    SET_GPR_U32(ctx, 31, 0x3C703Cu);
    ctx->pc = 0x3C7038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7034u;
    // 0x3c7038: 0x24a5a7a0  addiu       $a1, $a1, -0x5860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C7034u, 0x3C703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C703Cu;
label_3c703c:
    // 0x3c703c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7040:
    // 0x3c7040: 0x3e00008  jr          $ra
label_3c7044:
    if (ctx->pc == 0x3C7044u) {
        ctx->pc = 0x3C7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7040u;
        // 0x3c7044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7048u;
        goto label_3c7048;
    }
    ctx->pc = 0x3C7040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7040u;
        // 0x3c7044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7048u;
label_3c7048:
    // 0x3c7048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c704c:
    // 0x3c704c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7050:
    // 0x3c7050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c7054:
    // 0x3c7054: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c7058:
    if (ctx->pc == 0x3C7058u) {
        ctx->pc = 0x3C7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7054u;
        // 0x3c7058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C705Cu;
        goto label_3c705c;
    }
    ctx->pc = 0x3C7054u;
    {
        const bool branch_taken_0x3c7054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7054u;
        // 0x3c7058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7054) {
            ctx->pc = 0x3C70DCu;
            goto label_3c70dc;
        }
    }
    ctx->pc = 0x3C705Cu;
label_3c705c:
    // 0x3c705c: 0xc0e94c8  jal         func_3A5320
label_3c7060:
    if (ctx->pc == 0x3C7060u) {
        ctx->pc = 0x3C7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C705Cu;
        // 0x3c7060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7064u;
        goto label_3c7064;
    }
    ctx->pc = 0x3C705Cu;
    SET_GPR_U32(ctx, 31, 0x3C7064u);
    ctx->pc = 0x3C7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C705Cu;
    // 0x3c7060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C705Cu, 0x3C7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7064u;
label_3c7064:
    // 0x3c7064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c7064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c7068:
    // 0x3c7068: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c706c:
    if (ctx->pc == 0x3C706Cu) {
        ctx->pc = 0x3C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7068u;
        // 0x3c706c: 0x8f904cd0  lw          $s0, 0x4CD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7070u;
        goto label_3c7070;
    }
    ctx->pc = 0x3C7068u;
    {
        const bool branch_taken_0x3c7068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7068u;
        // 0x3c706c: 0x8f904cd0  lw          $s0, 0x4CD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7068) {
            ctx->pc = 0x3C70ACu;
            goto label_3c70ac;
        }
    }
    ctx->pc = 0x3C7070u;
label_3c7070:
    // 0x3c7070: 0xc117170  jal         func_45C5C0
label_3c7074:
    if (ctx->pc == 0x3C7074u) {
        ctx->pc = 0x3C7078u;
        goto label_3c7078;
    }
    ctx->pc = 0x3C7070u;
    SET_GPR_U32(ctx, 31, 0x3C7078u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C7070u, 0x3C7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7078u;
label_3c7078:
    // 0x3c7078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c707c:
    // 0x3c707c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c707cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7080:
    // 0x3c7080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c7080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7084:
    // 0x3c7084: 0xc115ce6  jal         func_457398
label_3c7088:
    if (ctx->pc == 0x3C7088u) {
        ctx->pc = 0x3C7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7084u;
        // 0x3c7088: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C708Cu;
        goto label_3c708c;
    }
    ctx->pc = 0x3C7084u;
    SET_GPR_U32(ctx, 31, 0x3C708Cu);
    ctx->pc = 0x3C7088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7084u;
    // 0x3c7088: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C7084u, 0x3C708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C708Cu;
label_3c708c:
    // 0x3c708c: 0xc0f2644  jal         func_3C9910
label_3c7090:
    if (ctx->pc == 0x3C7090u) {
        ctx->pc = 0x3C7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C708Cu;
        // 0x3c7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7094u;
        goto label_3c7094;
    }
    ctx->pc = 0x3C708Cu;
    SET_GPR_U32(ctx, 31, 0x3C7094u);
    ctx->pc = 0x3C7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C708Cu;
    // 0x3c7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9910u, 0x3C708Cu, 0x3C7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7094u;
label_3c7094:
    // 0x3c7094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c7094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7098:
    // 0x3c7098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c7098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c709c:
    // 0x3c709c: 0xc0e3d10  jal         func_38F440
label_3c70a0:
    if (ctx->pc == 0x3C70A0u) {
        ctx->pc = 0x3C70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C709Cu;
        // 0x3c70a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70A4u;
        goto label_3c70a4;
    }
    ctx->pc = 0x3C709Cu;
    SET_GPR_U32(ctx, 31, 0x3C70A4u);
    ctx->pc = 0x3C70A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C709Cu;
    // 0x3c70a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C709Cu, 0x3C70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70A4u;
label_3c70a4:
    // 0x3c70a4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c70a8:
    if (ctx->pc == 0x3C70A8u) {
        ctx->pc = 0x3C70ACu;
        goto label_3c70ac;
    }
    ctx->pc = 0x3C70A4u;
    {
        const bool branch_taken_0x3c70a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c70a4) {
            ctx->pc = 0x3C70DCu;
            goto label_3c70dc;
        }
    }
    ctx->pc = 0x3C70ACu;
label_3c70ac:
    // 0x3c70ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c70acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c70b0:
    // 0x3c70b0: 0xc0e3d18  jal         func_38F460
label_3c70b4:
    if (ctx->pc == 0x3C70B4u) {
        ctx->pc = 0x3C70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70B0u;
        // 0x3c70b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70B8u;
        goto label_3c70b8;
    }
    ctx->pc = 0x3C70B0u;
    SET_GPR_U32(ctx, 31, 0x3C70B8u);
    ctx->pc = 0x3C70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C70B0u;
    // 0x3c70b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C70B0u, 0x3C70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70B8u;
label_3c70b8:
    // 0x3c70b8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c70b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c70bc:
    // 0x3c70bc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c70c0:
    if (ctx->pc == 0x3C70C0u) {
        ctx->pc = 0x3C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70BCu;
        // 0x3c70c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70C4u;
        goto label_3c70c4;
    }
    ctx->pc = 0x3C70BCu;
    {
        const bool branch_taken_0x3c70bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70BCu;
        // 0x3c70c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c70bc) {
            ctx->pc = 0x3C70D8u;
            goto label_3c70d8;
        }
    }
    ctx->pc = 0x3C70C4u;
label_3c70c4:
    // 0x3c70c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c70c8:
    // 0x3c70c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c70c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c70cc:
    // 0x3c70cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c70ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c70d0:
    // 0x3c70d0: 0x60f809  jalr        $v1
label_3c70d4:
    if (ctx->pc == 0x3C70D4u) {
        ctx->pc = 0x3C70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70D0u;
        // 0x3c70d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70D8u;
        goto label_3c70d8;
    }
    ctx->pc = 0x3C70D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C70D8u);
        ctx->pc = 0x3C70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70D0u;
        // 0x3c70d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C70D0u, 0x3C70D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C70D8u;
label_3c70d8:
    // 0x3c70d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c70d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c70dc:
    // 0x3c70dc: 0xc0e94f0  jal         func_3A53C0
label_3c70e0:
    if (ctx->pc == 0x3C70E0u) {
        ctx->pc = 0x3C70E4u;
        goto label_3c70e4;
    }
    ctx->pc = 0x3C70DCu;
    SET_GPR_U32(ctx, 31, 0x3C70E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C70DCu, 0x3C70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C70E4u;
label_3c70e4:
    // 0x3c70e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c70e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c70e8:
    // 0x3c70e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c70e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c70ec:
    // 0x3c70ec: 0x3e00008  jr          $ra
label_3c70f0:
    if (ctx->pc == 0x3C70F0u) {
        ctx->pc = 0x3C70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70ECu;
        // 0x3c70f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C70F4u;
        goto label_3c70f4;
    }
    ctx->pc = 0x3C70ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C70ECu;
        // 0x3c70f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C70ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C70F4u;
label_3c70f4:
    // 0x3c70f4: 0x0  nop
    ctx->pc = 0x3c70f4u;
    // NOP
label_3c70f8:
    // 0x3c70f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c70f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c70fc:
    // 0x3c70fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c70fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7100:
    // 0x3c7100: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c7104:
    if (ctx->pc == 0x3C7104u) {
        ctx->pc = 0x3C7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7100u;
        // 0x3c7104: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7108u;
        goto label_3c7108;
    }
    ctx->pc = 0x3C7100u;
    {
        const bool branch_taken_0x3c7100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7100u;
        // 0x3c7104: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7100) {
            ctx->pc = 0x3C7114u;
            goto label_3c7114;
        }
    }
    ctx->pc = 0x3C7108u;
label_3c7108:
    // 0x3c7108: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c710c:
    // 0x3c710c: 0xc0f26ae  jal         func_3C9AB8
label_3c7110:
    if (ctx->pc == 0x3C7110u) {
        ctx->pc = 0x3C7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C710Cu;
        // 0x3c7110: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7114u;
        goto label_3c7114;
    }
    ctx->pc = 0x3C710Cu;
    SET_GPR_U32(ctx, 31, 0x3C7114u);
    ctx->pc = 0x3C7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C710Cu;
    // 0x3c7110: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9AB8u, 0x3C710Cu, 0x3C7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7114u;
label_3c7114:
    // 0x3c7114: 0xc0e94f0  jal         func_3A53C0
label_3c7118:
    if (ctx->pc == 0x3C7118u) {
        ctx->pc = 0x3C711Cu;
        goto label_3c711c;
    }
    ctx->pc = 0x3C7114u;
    SET_GPR_U32(ctx, 31, 0x3C711Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7114u, 0x3C711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C711Cu;
label_3c711c:
    // 0x3c711c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7120:
    // 0x3c7120: 0x3e00008  jr          $ra
label_3c7124:
    if (ctx->pc == 0x3C7124u) {
        ctx->pc = 0x3C7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7120u;
        // 0x3c7124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7128u;
        goto label_3c7128;
    }
    ctx->pc = 0x3C7120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7120u;
        // 0x3c7124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7128u;
label_3c7128:
    // 0x3c7128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c712c:
    // 0x3c712c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7130:
    // 0x3c7130: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c7134:
    // 0x3c7134: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c7138:
    if (ctx->pc == 0x3C7138u) {
        ctx->pc = 0x3C7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7134u;
        // 0x3c7138: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C713Cu;
        goto label_3c713c;
    }
    ctx->pc = 0x3C7134u;
    {
        const bool branch_taken_0x3c7134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7134u;
        // 0x3c7138: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7134) {
            ctx->pc = 0x3C7174u;
            goto label_3c7174;
        }
    }
    ctx->pc = 0x3C713Cu;
label_3c713c:
    // 0x3c713c: 0xc0e94b8  jal         func_3A52E0
label_3c7140:
    if (ctx->pc == 0x3C7140u) {
        ctx->pc = 0x3C7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C713Cu;
        // 0x3c7140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7144u;
        goto label_3c7144;
    }
    ctx->pc = 0x3C713Cu;
    SET_GPR_U32(ctx, 31, 0x3C7144u);
    ctx->pc = 0x3C7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C713Cu;
    // 0x3c7140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C713Cu, 0x3C7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7144u;
label_3c7144:
    // 0x3c7144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c7144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7148:
    // 0x3c7148: 0xc0e94b8  jal         func_3A52E0
label_3c714c:
    if (ctx->pc == 0x3C714Cu) {
        ctx->pc = 0x3C714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7148u;
        // 0x3c714c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7150u;
        goto label_3c7150;
    }
    ctx->pc = 0x3C7148u;
    SET_GPR_U32(ctx, 31, 0x3C7150u);
    ctx->pc = 0x3C714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7148u;
    // 0x3c714c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7148u, 0x3C7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7150u;
label_3c7150:
    // 0x3c7150: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c7150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7154:
    // 0x3c7154: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c7154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7158:
    // 0x3c7158: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c715c:
    // 0x3c715c: 0xc0f26fa  jal         func_3C9BE8
label_3c7160:
    if (ctx->pc == 0x3C7160u) {
        ctx->pc = 0x3C7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C715Cu;
        // 0x3c7160: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7164u;
        goto label_3c7164;
    }
    ctx->pc = 0x3C715Cu;
    SET_GPR_U32(ctx, 31, 0x3C7164u);
    ctx->pc = 0x3C7160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C715Cu;
    // 0x3c7160: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9BE8u, 0x3C715Cu, 0x3C7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7164u;
label_3c7164:
    // 0x3c7164: 0xc0f426e  jal         func_3D09B8
label_3c7168:
    if (ctx->pc == 0x3C7168u) {
        ctx->pc = 0x3C7168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7164u;
        // 0x3c7168: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C716Cu;
        goto label_3c716c;
    }
    ctx->pc = 0x3C7164u;
    SET_GPR_U32(ctx, 31, 0x3C716Cu);
    ctx->pc = 0x3C7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7164u;
    // 0x3c7168: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D09B8u, 0x3C7164u, 0x3C716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C716Cu;
label_3c716c:
    // 0x3c716c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c7170:
    if (ctx->pc == 0x3C7170u) {
        ctx->pc = 0x3C7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C716Cu;
        // 0x3c7170: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7174u;
        goto label_3c7174;
    }
    ctx->pc = 0x3C716Cu;
    {
        const bool branch_taken_0x3c716c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C716Cu;
        // 0x3c7170: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c716c) {
            ctx->pc = 0x3C7180u;
            goto label_3c7180;
        }
    }
    ctx->pc = 0x3C7174u;
label_3c7174:
    // 0x3c7174: 0xc0e94f0  jal         func_3A53C0
label_3c7178:
    if (ctx->pc == 0x3C7178u) {
        ctx->pc = 0x3C717Cu;
        goto label_3c717c;
    }
    ctx->pc = 0x3C7174u;
    SET_GPR_U32(ctx, 31, 0x3C717Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7174u, 0x3C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C717Cu;
label_3c717c:
    // 0x3c717c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c717cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7180:
    // 0x3c7180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7184:
    // 0x3c7184: 0x3e00008  jr          $ra
label_3c7188:
    if (ctx->pc == 0x3C7188u) {
        ctx->pc = 0x3C7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7184u;
        // 0x3c7188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C718Cu;
        goto label_3c718c;
    }
    ctx->pc = 0x3C7184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7184u;
        // 0x3c7188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C718Cu;
label_3c718c:
    // 0x3c718c: 0x0  nop
    ctx->pc = 0x3c718cu;
    // NOP
label_3c7190:
    // 0x3c7190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c7194:
    // 0x3c7194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7198:
    // 0x3c7198: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c719c:
    if (ctx->pc == 0x3C719Cu) {
        ctx->pc = 0x3C719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7198u;
        // 0x3c719c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71A0u;
        goto label_3c71a0;
    }
    ctx->pc = 0x3C7198u;
    {
        const bool branch_taken_0x3c7198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7198u;
        // 0x3c719c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7198) {
            ctx->pc = 0x3C71C8u;
            goto label_3c71c8;
        }
    }
    ctx->pc = 0x3C71A0u;
label_3c71a0:
    // 0x3c71a0: 0xc0e94b8  jal         func_3A52E0
label_3c71a4:
    if (ctx->pc == 0x3C71A4u) {
        ctx->pc = 0x3C71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71A0u;
        // 0x3c71a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71A8u;
        goto label_3c71a8;
    }
    ctx->pc = 0x3C71A0u;
    SET_GPR_U32(ctx, 31, 0x3C71A8u);
    ctx->pc = 0x3C71A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71A0u;
    // 0x3c71a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C71A0u, 0x3C71A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71A8u;
label_3c71a8:
    // 0x3c71a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c71a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c71ac:
    // 0x3c71ac: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c71acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c71b0:
    // 0x3c71b0: 0xc0f2718  jal         func_3C9C60
label_3c71b4:
    if (ctx->pc == 0x3C71B4u) {
        ctx->pc = 0x3C71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71B0u;
        // 0x3c71b4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71B8u;
        goto label_3c71b8;
    }
    ctx->pc = 0x3C71B0u;
    SET_GPR_U32(ctx, 31, 0x3C71B8u);
    ctx->pc = 0x3C71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71B0u;
    // 0x3c71b4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9C60u, 0x3C71B0u, 0x3C71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71B8u;
label_3c71b8:
    // 0x3c71b8: 0xc0e950e  jal         func_3A5438
label_3c71bc:
    if (ctx->pc == 0x3C71BCu) {
        ctx->pc = 0x3C71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71B8u;
        // 0x3c71bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71C0u;
        goto label_3c71c0;
    }
    ctx->pc = 0x3C71B8u;
    SET_GPR_U32(ctx, 31, 0x3C71C0u);
    ctx->pc = 0x3C71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71B8u;
    // 0x3c71bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3C71B8u, 0x3C71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71C0u;
label_3c71c0:
    // 0x3c71c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c71c4:
    if (ctx->pc == 0x3C71C4u) {
        ctx->pc = 0x3C71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71C0u;
        // 0x3c71c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71C8u;
        goto label_3c71c8;
    }
    ctx->pc = 0x3C71C0u;
    {
        const bool branch_taken_0x3c71c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71C0u;
        // 0x3c71c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c71c0) {
            ctx->pc = 0x3C71D4u;
            goto label_3c71d4;
        }
    }
    ctx->pc = 0x3C71C8u;
label_3c71c8:
    // 0x3c71c8: 0xc0e94f0  jal         func_3A53C0
label_3c71cc:
    if (ctx->pc == 0x3C71CCu) {
        ctx->pc = 0x3C71D0u;
        goto label_3c71d0;
    }
    ctx->pc = 0x3C71C8u;
    SET_GPR_U32(ctx, 31, 0x3C71D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C71C8u, 0x3C71D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71D0u;
label_3c71d0:
    // 0x3c71d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c71d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c71d4:
    // 0x3c71d4: 0x3e00008  jr          $ra
label_3c71d8:
    if (ctx->pc == 0x3C71D8u) {
        ctx->pc = 0x3C71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71D4u;
        // 0x3c71d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71DCu;
        goto label_3c71dc;
    }
    ctx->pc = 0x3C71D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71D4u;
        // 0x3c71d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C71D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C71DCu;
label_3c71dc:
    // 0x3c71dc: 0x0  nop
    ctx->pc = 0x3c71dcu;
    // NOP
label_3c71e0:
    // 0x3c71e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c71e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c71e4:
    // 0x3c71e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c71e8:
    // 0x3c71e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c71ec:
    if (ctx->pc == 0x3C71ECu) {
        ctx->pc = 0x3C71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71E8u;
        // 0x3c71ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71F0u;
        goto label_3c71f0;
    }
    ctx->pc = 0x3C71E8u;
    {
        const bool branch_taken_0x3c71e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71E8u;
        // 0x3c71ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c71e8) {
            ctx->pc = 0x3C71FCu;
            goto label_3c71fc;
        }
    }
    ctx->pc = 0x3C71F0u;
label_3c71f0:
    // 0x3c71f0: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c71f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c71f4:
    // 0x3c71f4: 0xc0f2a44  jal         func_3CA910
label_3c71f8:
    if (ctx->pc == 0x3C71F8u) {
        ctx->pc = 0x3C71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71F4u;
        // 0x3c71f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C71FCu;
        goto label_3c71fc;
    }
    ctx->pc = 0x3C71F4u;
    SET_GPR_U32(ctx, 31, 0x3C71FCu);
    ctx->pc = 0x3C71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71F4u;
    // 0x3c71f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA910u, 0x3C71F4u, 0x3C71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71FCu;
label_3c71fc:
    // 0x3c71fc: 0xc0e94f0  jal         func_3A53C0
label_3c7200:
    if (ctx->pc == 0x3C7200u) {
        ctx->pc = 0x3C7204u;
        goto label_3c7204;
    }
    ctx->pc = 0x3C71FCu;
    SET_GPR_U32(ctx, 31, 0x3C7204u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C71FCu, 0x3C7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7204u;
label_3c7204:
    // 0x3c7204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7208:
    // 0x3c7208: 0x3e00008  jr          $ra
label_3c720c:
    if (ctx->pc == 0x3C720Cu) {
        ctx->pc = 0x3C720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7208u;
        // 0x3c720c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7210u;
        goto label_3c7210;
    }
    ctx->pc = 0x3C7208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7208u;
        // 0x3c720c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7210u;
label_3c7210:
    // 0x3c7210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c7214:
    // 0x3c7214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7218:
    // 0x3c7218: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c721c:
    if (ctx->pc == 0x3C721Cu) {
        ctx->pc = 0x3C721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7218u;
        // 0x3c721c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7220u;
        goto label_3c7220;
    }
    ctx->pc = 0x3C7218u;
    {
        const bool branch_taken_0x3c7218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7218u;
        // 0x3c721c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7218) {
            ctx->pc = 0x3C7248u;
            goto label_3c7248;
        }
    }
    ctx->pc = 0x3C7220u;
label_3c7220:
    // 0x3c7220: 0xc0e94b8  jal         func_3A52E0
label_3c7224:
    if (ctx->pc == 0x3C7224u) {
        ctx->pc = 0x3C7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7220u;
        // 0x3c7224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7228u;
        goto label_3c7228;
    }
    ctx->pc = 0x3C7220u;
    SET_GPR_U32(ctx, 31, 0x3C7228u);
    ctx->pc = 0x3C7224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7220u;
    // 0x3c7224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7220u, 0x3C7228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7228u;
label_3c7228:
    // 0x3c7228: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c722c:
    // 0x3c722c: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c722cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c7230:
    // 0x3c7230: 0xc0f2730  jal         func_3C9CC0
label_3c7234:
    if (ctx->pc == 0x3C7234u) {
        ctx->pc = 0x3C7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7230u;
        // 0x3c7234: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7238u;
        goto label_3c7238;
    }
    ctx->pc = 0x3C7230u;
    SET_GPR_U32(ctx, 31, 0x3C7238u);
    ctx->pc = 0x3C7234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7230u;
    // 0x3c7234: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9CC0u, 0x3C7230u, 0x3C7238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7238u;
label_3c7238:
    // 0x3c7238: 0xc0e9520  jal         func_3A5480
label_3c723c:
    if (ctx->pc == 0x3C723Cu) {
        ctx->pc = 0x3C723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7238u;
        // 0x3c723c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7240u;
        goto label_3c7240;
    }
    ctx->pc = 0x3C7238u;
    SET_GPR_U32(ctx, 31, 0x3C7240u);
    ctx->pc = 0x3C723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7238u;
    // 0x3c723c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C7238u, 0x3C7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7240u;
label_3c7240:
    // 0x3c7240: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c7244:
    if (ctx->pc == 0x3C7244u) {
        ctx->pc = 0x3C7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7240u;
        // 0x3c7244: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7248u;
        goto label_3c7248;
    }
    ctx->pc = 0x3C7240u;
    {
        const bool branch_taken_0x3c7240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7240u;
        // 0x3c7244: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7240) {
            ctx->pc = 0x3C7254u;
            goto label_3c7254;
        }
    }
    ctx->pc = 0x3C7248u;
label_3c7248:
    // 0x3c7248: 0xc0e94f0  jal         func_3A53C0
label_3c724c:
    if (ctx->pc == 0x3C724Cu) {
        ctx->pc = 0x3C7250u;
        goto label_3c7250;
    }
    ctx->pc = 0x3C7248u;
    SET_GPR_U32(ctx, 31, 0x3C7250u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7248u, 0x3C7250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7250u;
label_3c7250:
    // 0x3c7250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7254:
    // 0x3c7254: 0x3e00008  jr          $ra
label_3c7258:
    if (ctx->pc == 0x3C7258u) {
        ctx->pc = 0x3C7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7254u;
        // 0x3c7258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C725Cu;
        goto label_3c725c;
    }
    ctx->pc = 0x3C7254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7254u;
        // 0x3c7258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C725Cu;
label_3c725c:
    // 0x3c725c: 0x0  nop
    ctx->pc = 0x3c725cu;
    // NOP
label_3c7260:
    // 0x3c7260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c7264:
    // 0x3c7264: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7268:
    // 0x3c7268: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c726c:
    // 0x3c726c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c7270:
    if (ctx->pc == 0x3C7270u) {
        ctx->pc = 0x3C7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C726Cu;
        // 0x3c7270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7274u;
        goto label_3c7274;
    }
    ctx->pc = 0x3C726Cu;
    {
        const bool branch_taken_0x3c726c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C726Cu;
        // 0x3c7270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c726c) {
            ctx->pc = 0x3C72ACu;
            goto label_3c72ac;
        }
    }
    ctx->pc = 0x3C7274u;
label_3c7274:
    // 0x3c7274: 0xc0e94b8  jal         func_3A52E0
label_3c7278:
    if (ctx->pc == 0x3C7278u) {
        ctx->pc = 0x3C7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7274u;
        // 0x3c7278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C727Cu;
        goto label_3c727c;
    }
    ctx->pc = 0x3C7274u;
    SET_GPR_U32(ctx, 31, 0x3C727Cu);
    ctx->pc = 0x3C7278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7274u;
    // 0x3c7278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7274u, 0x3C727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C727Cu;
label_3c727c:
    // 0x3c727c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c727cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7280:
    // 0x3c7280: 0xc0e94b8  jal         func_3A52E0
label_3c7284:
    if (ctx->pc == 0x3C7284u) {
        ctx->pc = 0x3C7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7280u;
        // 0x3c7284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7288u;
        goto label_3c7288;
    }
    ctx->pc = 0x3C7280u;
    SET_GPR_U32(ctx, 31, 0x3C7288u);
    ctx->pc = 0x3C7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7280u;
    // 0x3c7284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7280u, 0x3C7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7288u;
label_3c7288:
    // 0x3c7288: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c7288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c728c:
    // 0x3c728c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c728cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7290:
    // 0x3c7290: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c7294:
    // 0x3c7294: 0xc0f281a  jal         func_3CA068
label_3c7298:
    if (ctx->pc == 0x3C7298u) {
        ctx->pc = 0x3C7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7294u;
        // 0x3c7298: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C729Cu;
        goto label_3c729c;
    }
    ctx->pc = 0x3C7294u;
    SET_GPR_U32(ctx, 31, 0x3C729Cu);
    ctx->pc = 0x3C7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7294u;
    // 0x3c7298: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA068u, 0x3C7294u, 0x3C729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C729Cu;
label_3c729c:
    // 0x3c729c: 0xc0e9516  jal         func_3A5458
label_3c72a0:
    if (ctx->pc == 0x3C72A0u) {
        ctx->pc = 0x3C72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C729Cu;
        // 0x3c72a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72A4u;
        goto label_3c72a4;
    }
    ctx->pc = 0x3C729Cu;
    SET_GPR_U32(ctx, 31, 0x3C72A4u);
    ctx->pc = 0x3C72A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C729Cu;
    // 0x3c72a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C729Cu, 0x3C72A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72A4u;
label_3c72a4:
    // 0x3c72a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c72a8:
    if (ctx->pc == 0x3C72A8u) {
        ctx->pc = 0x3C72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72A4u;
        // 0x3c72a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72ACu;
        goto label_3c72ac;
    }
    ctx->pc = 0x3C72A4u;
    {
        const bool branch_taken_0x3c72a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72A4u;
        // 0x3c72a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72a4) {
            ctx->pc = 0x3C72B8u;
            goto label_3c72b8;
        }
    }
    ctx->pc = 0x3C72ACu;
label_3c72ac:
    // 0x3c72ac: 0xc0e94f0  jal         func_3A53C0
label_3c72b0:
    if (ctx->pc == 0x3C72B0u) {
        ctx->pc = 0x3C72B4u;
        goto label_3c72b4;
    }
    ctx->pc = 0x3C72ACu;
    SET_GPR_U32(ctx, 31, 0x3C72B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C72ACu, 0x3C72B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72B4u;
label_3c72b4:
    // 0x3c72b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c72b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c72b8:
    // 0x3c72b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c72b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c72bc:
    // 0x3c72bc: 0x3e00008  jr          $ra
label_3c72c0:
    if (ctx->pc == 0x3C72C0u) {
        ctx->pc = 0x3C72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72BCu;
        // 0x3c72c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72C4u;
        goto label_3c72c4;
    }
    ctx->pc = 0x3C72BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72BCu;
        // 0x3c72c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C72BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C72C4u;
label_3c72c4:
    // 0x3c72c4: 0x0  nop
    ctx->pc = 0x3c72c4u;
    // NOP
label_3c72c8:
    // 0x3c72c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c72c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c72cc:
    // 0x3c72cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c72d0:
    // 0x3c72d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3c72d4:
    if (ctx->pc == 0x3C72D4u) {
        ctx->pc = 0x3C72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72D0u;
        // 0x3c72d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72D8u;
        goto label_3c72d8;
    }
    ctx->pc = 0x3C72D0u;
    {
        const bool branch_taken_0x3c72d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72D0u;
        // 0x3c72d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72d0) {
            ctx->pc = 0x3C72F4u;
            goto label_3c72f4;
        }
    }
    ctx->pc = 0x3C72D8u;
label_3c72d8:
    // 0x3c72d8: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c72dc:
    // 0x3c72dc: 0xc0f2a50  jal         func_3CA940
label_3c72e0:
    if (ctx->pc == 0x3C72E0u) {
        ctx->pc = 0x3C72E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72DCu;
        // 0x3c72e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72E4u;
        goto label_3c72e4;
    }
    ctx->pc = 0x3C72DCu;
    SET_GPR_U32(ctx, 31, 0x3C72E4u);
    ctx->pc = 0x3C72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C72DCu;
    // 0x3c72e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA940u, 0x3C72DCu, 0x3C72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72E4u;
label_3c72e4:
    // 0x3c72e4: 0xc0f431a  jal         func_3D0C68
label_3c72e8:
    if (ctx->pc == 0x3C72E8u) {
        ctx->pc = 0x3C72E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72E4u;
        // 0x3c72e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72ECu;
        goto label_3c72ec;
    }
    ctx->pc = 0x3C72E4u;
    SET_GPR_U32(ctx, 31, 0x3C72ECu);
    ctx->pc = 0x3C72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C72E4u;
    // 0x3c72e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0C68u, 0x3C72E4u, 0x3C72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72ECu;
label_3c72ec:
    // 0x3c72ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c72f0:
    if (ctx->pc == 0x3C72F0u) {
        ctx->pc = 0x3C72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72ECu;
        // 0x3c72f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C72F4u;
        goto label_3c72f4;
    }
    ctx->pc = 0x3C72ECu;
    {
        const bool branch_taken_0x3c72ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72ECu;
        // 0x3c72f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72ec) {
            ctx->pc = 0x3C7300u;
            goto label_3c7300;
        }
    }
    ctx->pc = 0x3C72F4u;
label_3c72f4:
    // 0x3c72f4: 0xc0e94f0  jal         func_3A53C0
label_3c72f8:
    if (ctx->pc == 0x3C72F8u) {
        ctx->pc = 0x3C72FCu;
        goto label_3c72fc;
    }
    ctx->pc = 0x3C72F4u;
    SET_GPR_U32(ctx, 31, 0x3C72FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C72F4u, 0x3C72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72FCu;
label_3c72fc:
    // 0x3c72fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c72fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7300:
    // 0x3c7300: 0x3e00008  jr          $ra
label_3c7304:
    if (ctx->pc == 0x3C7304u) {
        ctx->pc = 0x3C7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7300u;
        // 0x3c7304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7308u;
        goto label_3c7308;
    }
    ctx->pc = 0x3C7300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7300u;
        // 0x3c7304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7308u;
label_3c7308:
    // 0x3c7308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c730c:
    // 0x3c730c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7310:
    // 0x3c7310: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c7314:
    if (ctx->pc == 0x3C7314u) {
        ctx->pc = 0x3C7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7310u;
        // 0x3c7314: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7318u;
        goto label_3c7318;
    }
    ctx->pc = 0x3C7310u;
    {
        const bool branch_taken_0x3c7310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7310u;
        // 0x3c7314: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7310) {
            ctx->pc = 0x3C7340u;
            goto label_3c7340;
        }
    }
    ctx->pc = 0x3C7318u;
label_3c7318:
    // 0x3c7318: 0xc0e94b8  jal         func_3A52E0
label_3c731c:
    if (ctx->pc == 0x3C731Cu) {
        ctx->pc = 0x3C731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7318u;
        // 0x3c731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7320u;
        goto label_3c7320;
    }
    ctx->pc = 0x3C7318u;
    SET_GPR_U32(ctx, 31, 0x3C7320u);
    ctx->pc = 0x3C731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7318u;
    // 0x3c731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7318u, 0x3C7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7320u;
label_3c7320:
    // 0x3c7320: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7324:
    // 0x3c7324: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c7328:
    // 0x3c7328: 0xc0f273e  jal         func_3C9CF8
label_3c732c:
    if (ctx->pc == 0x3C732Cu) {
        ctx->pc = 0x3C732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7328u;
        // 0x3c732c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7330u;
        goto label_3c7330;
    }
    ctx->pc = 0x3C7328u;
    SET_GPR_U32(ctx, 31, 0x3C7330u);
    ctx->pc = 0x3C732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7328u;
    // 0x3c732c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9CF8u, 0x3C7328u, 0x3C7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7330u;
label_3c7330:
    // 0x3c7330: 0xc0f431a  jal         func_3D0C68
label_3c7334:
    if (ctx->pc == 0x3C7334u) {
        ctx->pc = 0x3C7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7330u;
        // 0x3c7334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7338u;
        goto label_3c7338;
    }
    ctx->pc = 0x3C7330u;
    SET_GPR_U32(ctx, 31, 0x3C7338u);
    ctx->pc = 0x3C7334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7330u;
    // 0x3c7334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0C68u, 0x3C7330u, 0x3C7338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7338u;
label_3c7338:
    // 0x3c7338: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c733c:
    if (ctx->pc == 0x3C733Cu) {
        ctx->pc = 0x3C733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7338u;
        // 0x3c733c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7340u;
        goto label_3c7340;
    }
    ctx->pc = 0x3C7338u;
    {
        const bool branch_taken_0x3c7338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7338u;
        // 0x3c733c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7338) {
            ctx->pc = 0x3C734Cu;
            goto label_3c734c;
        }
    }
    ctx->pc = 0x3C7340u;
label_3c7340:
    // 0x3c7340: 0xc0e94f0  jal         func_3A53C0
label_3c7344:
    if (ctx->pc == 0x3C7344u) {
        ctx->pc = 0x3C7348u;
        goto label_3c7348;
    }
    ctx->pc = 0x3C7340u;
    SET_GPR_U32(ctx, 31, 0x3C7348u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7340u, 0x3C7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7348u;
label_3c7348:
    // 0x3c7348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c734c:
    // 0x3c734c: 0x3e00008  jr          $ra
label_3c7350:
    if (ctx->pc == 0x3C7350u) {
        ctx->pc = 0x3C7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C734Cu;
        // 0x3c7350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7354u;
        goto label_3c7354;
    }
    ctx->pc = 0x3C734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C734Cu;
        // 0x3c7350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7354u;
label_3c7354:
    // 0x3c7354: 0x0  nop
    ctx->pc = 0x3c7354u;
    // NOP
label_3c7358:
    // 0x3c7358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c735c:
    // 0x3c735c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c735cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7360:
    // 0x3c7360: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c7364:
    if (ctx->pc == 0x3C7364u) {
        ctx->pc = 0x3C7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7360u;
        // 0x3c7364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7368u;
        goto label_3c7368;
    }
    ctx->pc = 0x3C7360u;
    {
        const bool branch_taken_0x3c7360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7360u;
        // 0x3c7364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7360) {
            ctx->pc = 0x3C7380u;
            goto label_3c7380;
        }
    }
    ctx->pc = 0x3C7368u;
label_3c7368:
    // 0x3c7368: 0xc0e94d2  jal         func_3A5348
label_3c736c:
    if (ctx->pc == 0x3C736Cu) {
        ctx->pc = 0x3C736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7368u;
        // 0x3c736c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7370u;
        goto label_3c7370;
    }
    ctx->pc = 0x3C7368u;
    SET_GPR_U32(ctx, 31, 0x3C7370u);
    ctx->pc = 0x3C736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7368u;
    // 0x3c736c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C7368u, 0x3C7370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7370u;
label_3c7370:
    // 0x3c7370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7374:
    // 0x3c7374: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
label_3c7378:
    // 0x3c7378: 0xc0f274c  jal         func_3C9D30
label_3c737c:
    if (ctx->pc == 0x3C737Cu) {
        ctx->pc = 0x3C737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7378u;
        // 0x3c737c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7380u;
        goto label_3c7380;
    }
    ctx->pc = 0x3C7378u;
    SET_GPR_U32(ctx, 31, 0x3C7380u);
    ctx->pc = 0x3C737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7378u;
    // 0x3c737c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9D30u, 0x3C7378u, 0x3C7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7380u;
label_3c7380:
    // 0x3c7380: 0xc0e94f0  jal         func_3A53C0
label_3c7384:
    if (ctx->pc == 0x3C7384u) {
        ctx->pc = 0x3C7388u;
        goto label_3c7388;
    }
    ctx->pc = 0x3C7380u;
    SET_GPR_U32(ctx, 31, 0x3C7388u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7380u, 0x3C7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7388u;
label_3c7388:
    // 0x3c7388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c738c:
    // 0x3c738c: 0x3e00008  jr          $ra
label_3c7390:
    if (ctx->pc == 0x3C7390u) {
        ctx->pc = 0x3C7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C738Cu;
        // 0x3c7390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7394u;
        goto label_3c7394;
    }
    ctx->pc = 0x3C738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C738Cu;
        // 0x3c7390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7394u;
label_3c7394:
    // 0x3c7394: 0x0  nop
    ctx->pc = 0x3c7394u;
    // NOP
label_3c7398:
    // 0x3c7398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c739c:
    // 0x3c739c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c73a0:
    // 0x3c73a0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c73a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c73a4:
    // 0x3c73a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c73a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c73a8:
    // 0x3c73a8: 0xaf824d08  sw          $v0, 0x4D08($gp)
    ctx->pc = 0x3c73a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19720), GPR_U32(ctx, 2));
label_3c73ac:
    // 0x3c73ac: 0xc0e9538  jal         func_3A54E0
label_3c73b0:
    if (ctx->pc == 0x3C73B0u) {
        ctx->pc = 0x3C73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73ACu;
        // 0x3c73b0: 0x24a5a8a0  addiu       $a1, $a1, -0x5760 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73B4u;
        goto label_3c73b4;
    }
    ctx->pc = 0x3C73ACu;
    SET_GPR_U32(ctx, 31, 0x3C73B4u);
    ctx->pc = 0x3C73B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73ACu;
    // 0x3c73b0: 0x24a5a8a0  addiu       $a1, $a1, -0x5760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C73ACu, 0x3C73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73B4u;
label_3c73b4:
    // 0x3c73b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c73b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c73b8:
    // 0x3c73b8: 0x3e00008  jr          $ra
label_3c73bc:
    if (ctx->pc == 0x3C73BCu) {
        ctx->pc = 0x3C73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73B8u;
        // 0x3c73bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73C0u;
        goto label_3c73c0;
    }
    ctx->pc = 0x3C73B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73B8u;
        // 0x3c73bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C73B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C73C0u;
label_3c73c0:
    // 0x3c73c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c73c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c73c4:
    // 0x3c73c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c73c8:
    // 0x3c73c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c73cc:
    // 0x3c73cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c73d0:
    if (ctx->pc == 0x3C73D0u) {
        ctx->pc = 0x3C73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73CCu;
        // 0x3c73d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73D4u;
        goto label_3c73d4;
    }
    ctx->pc = 0x3C73CCu;
    {
        const bool branch_taken_0x3c73cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73CCu;
        // 0x3c73d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c73cc) {
            ctx->pc = 0x3C7408u;
            goto label_3c7408;
        }
    }
    ctx->pc = 0x3C73D4u;
label_3c73d4:
    // 0x3c73d4: 0xc117170  jal         func_45C5C0
label_3c73d8:
    if (ctx->pc == 0x3C73D8u) {
        ctx->pc = 0x3C73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73D4u;
        // 0x3c73d8: 0x8f904d08  lw          $s0, 0x4D08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73DCu;
        goto label_3c73dc;
    }
    ctx->pc = 0x3C73D4u;
    SET_GPR_U32(ctx, 31, 0x3C73DCu);
    ctx->pc = 0x3C73D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73D4u;
    // 0x3c73d8: 0x8f904d08  lw          $s0, 0x4D08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C73D4u, 0x3C73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73DCu;
label_3c73dc:
    // 0x3c73dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c73dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c73e0:
    // 0x3c73e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c73e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c73e4:
    // 0x3c73e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c73e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c73e8:
    // 0x3c73e8: 0xc115ce6  jal         func_457398
label_3c73ec:
    if (ctx->pc == 0x3C73ECu) {
        ctx->pc = 0x3C73ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73E8u;
        // 0x3c73ec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73F0u;
        goto label_3c73f0;
    }
    ctx->pc = 0x3C73E8u;
    SET_GPR_U32(ctx, 31, 0x3C73F0u);
    ctx->pc = 0x3C73ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73E8u;
    // 0x3c73ec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C73E8u, 0x3C73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73F0u;
label_3c73f0:
    // 0x3c73f0: 0xc0f2aa4  jal         func_3CAA90
label_3c73f4:
    if (ctx->pc == 0x3C73F4u) {
        ctx->pc = 0x3C73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73F0u;
        // 0x3c73f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C73F8u;
        goto label_3c73f8;
    }
    ctx->pc = 0x3C73F0u;
    SET_GPR_U32(ctx, 31, 0x3C73F8u);
    ctx->pc = 0x3C73F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73F0u;
    // 0x3c73f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAA90u, 0x3C73F0u, 0x3C73F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73F8u;
label_3c73f8:
    // 0x3c73f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c73f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c73fc:
    // 0x3c73fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c73fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7400:
    // 0x3c7400: 0xc0e3d10  jal         func_38F440
label_3c7404:
    if (ctx->pc == 0x3C7404u) {
        ctx->pc = 0x3C7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7400u;
        // 0x3c7404: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7408u;
        goto label_3c7408;
    }
    ctx->pc = 0x3C7400u;
    SET_GPR_U32(ctx, 31, 0x3C7408u);
    ctx->pc = 0x3C7404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7400u;
    // 0x3c7404: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C7400u, 0x3C7408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7408u;
label_3c7408:
    // 0x3c7408: 0xc0e94f0  jal         func_3A53C0
label_3c740c:
    if (ctx->pc == 0x3C740Cu) {
        ctx->pc = 0x3C7410u;
        goto label_3c7410;
    }
    ctx->pc = 0x3C7408u;
    SET_GPR_U32(ctx, 31, 0x3C7410u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7408u, 0x3C7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7410u;
label_3c7410:
    // 0x3c7410: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c7410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7414:
    // 0x3c7414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7418:
    // 0x3c7418: 0x3e00008  jr          $ra
label_3c741c:
    if (ctx->pc == 0x3C741Cu) {
        ctx->pc = 0x3C741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7418u;
        // 0x3c741c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7420u;
        goto label_3c7420;
    }
    ctx->pc = 0x3C7418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7418u;
        // 0x3c741c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7420u;
label_3c7420:
    // 0x3c7420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c7424:
    // 0x3c7424: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7428:
    // 0x3c7428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c742c:
    // 0x3c742c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c7430:
    if (ctx->pc == 0x3C7430u) {
        ctx->pc = 0x3C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C742Cu;
        // 0x3c7430: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7434u;
        goto label_3c7434;
    }
    ctx->pc = 0x3C742Cu;
    {
        const bool branch_taken_0x3c742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C742Cu;
        // 0x3c7430: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c742c) {
            ctx->pc = 0x3C7468u;
            goto label_3c7468;
        }
    }
    ctx->pc = 0x3C7434u;
label_3c7434:
    // 0x3c7434: 0x8f904d08  lw          $s0, 0x4D08($gp)
    ctx->pc = 0x3c7434u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
label_3c7438:
    // 0x3c7438: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c7438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c743c:
    // 0x3c743c: 0xc0e3d18  jal         func_38F460
label_3c7440:
    if (ctx->pc == 0x3C7440u) {
        ctx->pc = 0x3C7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C743Cu;
        // 0x3c7440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7444u;
        goto label_3c7444;
    }
    ctx->pc = 0x3C743Cu;
    SET_GPR_U32(ctx, 31, 0x3C7444u);
    ctx->pc = 0x3C7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C743Cu;
    // 0x3c7440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C743Cu, 0x3C7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7444u;
label_3c7444:
    // 0x3c7444: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c7444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c7448:
    // 0x3c7448: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c744c:
    if (ctx->pc == 0x3C744Cu) {
        ctx->pc = 0x3C744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7448u;
        // 0x3c744c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7450u;
        goto label_3c7450;
    }
    ctx->pc = 0x3C7448u;
    {
        const bool branch_taken_0x3c7448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7448u;
        // 0x3c744c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7448) {
            ctx->pc = 0x3C7464u;
            goto label_3c7464;
        }
    }
    ctx->pc = 0x3C7450u;
label_3c7450:
    // 0x3c7450: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c7450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c7454:
    // 0x3c7454: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c7454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c7458:
    // 0x3c7458: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c7458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c745c:
    // 0x3c745c: 0x60f809  jalr        $v1
label_3c7460:
    if (ctx->pc == 0x3C7460u) {
        ctx->pc = 0x3C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C745Cu;
        // 0x3c7460: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7464u;
        goto label_3c7464;
    }
    ctx->pc = 0x3C745Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7464u);
        ctx->pc = 0x3C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C745Cu;
        // 0x3c7460: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C745Cu, 0x3C7464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7464u;
label_3c7464:
    // 0x3c7464: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c7464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c7468:
    // 0x3c7468: 0xc0e94f0  jal         func_3A53C0
label_3c746c:
    if (ctx->pc == 0x3C746Cu) {
        ctx->pc = 0x3C7470u;
        goto label_3c7470;
    }
    ctx->pc = 0x3C7468u;
    SET_GPR_U32(ctx, 31, 0x3C7470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7468u, 0x3C7470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7470u;
label_3c7470:
    // 0x3c7470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c7470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7474:
    // 0x3c7474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7478:
    // 0x3c7478: 0x3e00008  jr          $ra
label_3c747c:
    if (ctx->pc == 0x3C747Cu) {
        ctx->pc = 0x3C747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7478u;
        // 0x3c747c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7480u;
        goto label_3c7480;
    }
    ctx->pc = 0x3C7478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7478u;
        // 0x3c747c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7480u;
label_3c7480:
    // 0x3c7480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c7484:
    // 0x3c7484: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c7488:
    // 0x3c7488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c748c:
    // 0x3c748c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7490:
    // 0x3c7490: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3c7494:
    if (ctx->pc == 0x3C7494u) {
        ctx->pc = 0x3C7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7490u;
        // 0x3c7494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7498u;
        goto label_3c7498;
    }
    ctx->pc = 0x3C7490u;
    {
        const bool branch_taken_0x3c7490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7490u;
        // 0x3c7494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7490) {
            ctx->pc = 0x3C74D0u;
            goto label_3c74d0;
        }
    }
    ctx->pc = 0x3C7498u;
label_3c7498:
    // 0x3c7498: 0xc0e94d2  jal         func_3A5348
label_3c749c:
    if (ctx->pc == 0x3C749Cu) {
        ctx->pc = 0x3C749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7498u;
        // 0x3c749c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C74A0u;
        goto label_3c74a0;
    }
    ctx->pc = 0x3C7498u;
    SET_GPR_U32(ctx, 31, 0x3C74A0u);
    ctx->pc = 0x3C749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7498u;
    // 0x3c749c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C7498u, 0x3C74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74A0u;
label_3c74a0:
    // 0x3c74a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c74a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c74a4:
    // 0x3c74a4: 0xc0e94d2  jal         func_3A5348
label_3c74a8:
    if (ctx->pc == 0x3C74A8u) {
        ctx->pc = 0x3C74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74A4u;
        // 0x3c74a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C74ACu;
        goto label_3c74ac;
    }
    ctx->pc = 0x3C74A4u;
    SET_GPR_U32(ctx, 31, 0x3C74ACu);
    ctx->pc = 0x3C74A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74A4u;
    // 0x3c74a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C74A4u, 0x3C74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74ACu;
label_3c74ac:
    // 0x3c74ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c74acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c74b0:
    // 0x3c74b0: 0xc0e94d2  jal         func_3A5348
label_3c74b4:
    if (ctx->pc == 0x3C74B4u) {
        ctx->pc = 0x3C74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74B0u;
        // 0x3c74b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C74B8u;
        goto label_3c74b8;
    }
    ctx->pc = 0x3C74B0u;
    SET_GPR_U32(ctx, 31, 0x3C74B8u);
    ctx->pc = 0x3C74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74B0u;
    // 0x3c74b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C74B0u, 0x3C74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74B8u;
label_3c74b8:
    // 0x3c74b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c74b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c74bc:
    // 0x3c74bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c74bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c74c0:
    // 0x3c74c0: 0x8f824d08  lw          $v0, 0x4D08($gp)
    ctx->pc = 0x3c74c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
label_3c74c4:
    // 0x3c74c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c74c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c74c8:
    // 0x3c74c8: 0xc0f2ae4  jal         func_3CAB90
label_3c74cc:
    if (ctx->pc == 0x3C74CCu) {
        ctx->pc = 0x3C74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74C8u;
        // 0x3c74cc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C74D0u;
        goto label_3c74d0;
    }
    ctx->pc = 0x3C74C8u;
    SET_GPR_U32(ctx, 31, 0x3C74D0u);
    ctx->pc = 0x3C74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74C8u;
    // 0x3c74cc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAB90u, 0x3C74C8u, 0x3C74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74D0u;
label_3c74d0:
    // 0x3c74d0: 0xc0e94f0  jal         func_3A53C0
label_3c74d4:
    if (ctx->pc == 0x3C74D4u) {
        ctx->pc = 0x3C74D8u;
        goto label_3c74d8;
    }
    ctx->pc = 0x3C74D0u;
    SET_GPR_U32(ctx, 31, 0x3C74D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C74D0u, 0x3C74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74D8u;
label_3c74d8:
    // 0x3c74d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c74d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c74dc:
    // 0x3c74dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c74dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c74e0:
    // 0x3c74e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c74e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c74e4:
    // 0x3c74e4: 0x3e00008  jr          $ra
label_3c74e8:
    if (ctx->pc == 0x3C74E8u) {
        ctx->pc = 0x3C74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74E4u;
        // 0x3c74e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C74ECu;
        goto label_3c74ec;
    }
    ctx->pc = 0x3C74E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74E4u;
        // 0x3c74e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C74E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C74ECu;
label_3c74ec:
    // 0x3c74ec: 0x0  nop
    ctx->pc = 0x3c74ecu;
    // NOP
}
