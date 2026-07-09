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

// Function: sub_0033F0F0
// Address: 0x33f0f0 - 0x33f900
void sub_0033F0F0_0x33f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033F0F0_0x33f0f0");
#endif

    switch (ctx->pc) {
        case 0x33f0f0u: goto label_33f0f0;
        case 0x33f0f4u: goto label_33f0f4;
        case 0x33f0f8u: goto label_33f0f8;
        case 0x33f0fcu: goto label_33f0fc;
        case 0x33f100u: goto label_33f100;
        case 0x33f104u: goto label_33f104;
        case 0x33f108u: goto label_33f108;
        case 0x33f10cu: goto label_33f10c;
        case 0x33f110u: goto label_33f110;
        case 0x33f114u: goto label_33f114;
        case 0x33f118u: goto label_33f118;
        case 0x33f11cu: goto label_33f11c;
        case 0x33f120u: goto label_33f120;
        case 0x33f124u: goto label_33f124;
        case 0x33f128u: goto label_33f128;
        case 0x33f12cu: goto label_33f12c;
        case 0x33f130u: goto label_33f130;
        case 0x33f134u: goto label_33f134;
        case 0x33f138u: goto label_33f138;
        case 0x33f13cu: goto label_33f13c;
        case 0x33f140u: goto label_33f140;
        case 0x33f144u: goto label_33f144;
        case 0x33f148u: goto label_33f148;
        case 0x33f14cu: goto label_33f14c;
        case 0x33f150u: goto label_33f150;
        case 0x33f154u: goto label_33f154;
        case 0x33f158u: goto label_33f158;
        case 0x33f15cu: goto label_33f15c;
        case 0x33f160u: goto label_33f160;
        case 0x33f164u: goto label_33f164;
        case 0x33f168u: goto label_33f168;
        case 0x33f16cu: goto label_33f16c;
        case 0x33f170u: goto label_33f170;
        case 0x33f174u: goto label_33f174;
        case 0x33f178u: goto label_33f178;
        case 0x33f17cu: goto label_33f17c;
        case 0x33f180u: goto label_33f180;
        case 0x33f184u: goto label_33f184;
        case 0x33f188u: goto label_33f188;
        case 0x33f18cu: goto label_33f18c;
        case 0x33f190u: goto label_33f190;
        case 0x33f194u: goto label_33f194;
        case 0x33f198u: goto label_33f198;
        case 0x33f19cu: goto label_33f19c;
        case 0x33f1a0u: goto label_33f1a0;
        case 0x33f1a4u: goto label_33f1a4;
        case 0x33f1a8u: goto label_33f1a8;
        case 0x33f1acu: goto label_33f1ac;
        case 0x33f1b0u: goto label_33f1b0;
        case 0x33f1b4u: goto label_33f1b4;
        case 0x33f1b8u: goto label_33f1b8;
        case 0x33f1bcu: goto label_33f1bc;
        case 0x33f1c0u: goto label_33f1c0;
        case 0x33f1c4u: goto label_33f1c4;
        case 0x33f1c8u: goto label_33f1c8;
        case 0x33f1ccu: goto label_33f1cc;
        case 0x33f1d0u: goto label_33f1d0;
        case 0x33f1d4u: goto label_33f1d4;
        case 0x33f1d8u: goto label_33f1d8;
        case 0x33f1dcu: goto label_33f1dc;
        case 0x33f1e0u: goto label_33f1e0;
        case 0x33f1e4u: goto label_33f1e4;
        case 0x33f1e8u: goto label_33f1e8;
        case 0x33f1ecu: goto label_33f1ec;
        case 0x33f1f0u: goto label_33f1f0;
        case 0x33f1f4u: goto label_33f1f4;
        case 0x33f1f8u: goto label_33f1f8;
        case 0x33f1fcu: goto label_33f1fc;
        case 0x33f200u: goto label_33f200;
        case 0x33f204u: goto label_33f204;
        case 0x33f208u: goto label_33f208;
        case 0x33f20cu: goto label_33f20c;
        case 0x33f210u: goto label_33f210;
        case 0x33f214u: goto label_33f214;
        case 0x33f218u: goto label_33f218;
        case 0x33f21cu: goto label_33f21c;
        case 0x33f220u: goto label_33f220;
        case 0x33f224u: goto label_33f224;
        case 0x33f228u: goto label_33f228;
        case 0x33f22cu: goto label_33f22c;
        case 0x33f230u: goto label_33f230;
        case 0x33f234u: goto label_33f234;
        case 0x33f238u: goto label_33f238;
        case 0x33f23cu: goto label_33f23c;
        case 0x33f240u: goto label_33f240;
        case 0x33f244u: goto label_33f244;
        case 0x33f248u: goto label_33f248;
        case 0x33f24cu: goto label_33f24c;
        case 0x33f250u: goto label_33f250;
        case 0x33f254u: goto label_33f254;
        case 0x33f258u: goto label_33f258;
        case 0x33f25cu: goto label_33f25c;
        case 0x33f260u: goto label_33f260;
        case 0x33f264u: goto label_33f264;
        case 0x33f268u: goto label_33f268;
        case 0x33f26cu: goto label_33f26c;
        case 0x33f270u: goto label_33f270;
        case 0x33f274u: goto label_33f274;
        case 0x33f278u: goto label_33f278;
        case 0x33f27cu: goto label_33f27c;
        case 0x33f280u: goto label_33f280;
        case 0x33f284u: goto label_33f284;
        case 0x33f288u: goto label_33f288;
        case 0x33f28cu: goto label_33f28c;
        case 0x33f290u: goto label_33f290;
        case 0x33f294u: goto label_33f294;
        case 0x33f298u: goto label_33f298;
        case 0x33f29cu: goto label_33f29c;
        case 0x33f2a0u: goto label_33f2a0;
        case 0x33f2a4u: goto label_33f2a4;
        case 0x33f2a8u: goto label_33f2a8;
        case 0x33f2acu: goto label_33f2ac;
        case 0x33f2b0u: goto label_33f2b0;
        case 0x33f2b4u: goto label_33f2b4;
        case 0x33f2b8u: goto label_33f2b8;
        case 0x33f2bcu: goto label_33f2bc;
        case 0x33f2c0u: goto label_33f2c0;
        case 0x33f2c4u: goto label_33f2c4;
        case 0x33f2c8u: goto label_33f2c8;
        case 0x33f2ccu: goto label_33f2cc;
        case 0x33f2d0u: goto label_33f2d0;
        case 0x33f2d4u: goto label_33f2d4;
        case 0x33f2d8u: goto label_33f2d8;
        case 0x33f2dcu: goto label_33f2dc;
        case 0x33f2e0u: goto label_33f2e0;
        case 0x33f2e4u: goto label_33f2e4;
        case 0x33f2e8u: goto label_33f2e8;
        case 0x33f2ecu: goto label_33f2ec;
        case 0x33f2f0u: goto label_33f2f0;
        case 0x33f2f4u: goto label_33f2f4;
        case 0x33f2f8u: goto label_33f2f8;
        case 0x33f2fcu: goto label_33f2fc;
        case 0x33f300u: goto label_33f300;
        case 0x33f304u: goto label_33f304;
        case 0x33f308u: goto label_33f308;
        case 0x33f30cu: goto label_33f30c;
        case 0x33f310u: goto label_33f310;
        case 0x33f314u: goto label_33f314;
        case 0x33f318u: goto label_33f318;
        case 0x33f31cu: goto label_33f31c;
        case 0x33f320u: goto label_33f320;
        case 0x33f324u: goto label_33f324;
        case 0x33f328u: goto label_33f328;
        case 0x33f32cu: goto label_33f32c;
        case 0x33f330u: goto label_33f330;
        case 0x33f334u: goto label_33f334;
        case 0x33f338u: goto label_33f338;
        case 0x33f33cu: goto label_33f33c;
        case 0x33f340u: goto label_33f340;
        case 0x33f344u: goto label_33f344;
        case 0x33f348u: goto label_33f348;
        case 0x33f34cu: goto label_33f34c;
        case 0x33f350u: goto label_33f350;
        case 0x33f354u: goto label_33f354;
        case 0x33f358u: goto label_33f358;
        case 0x33f35cu: goto label_33f35c;
        case 0x33f360u: goto label_33f360;
        case 0x33f364u: goto label_33f364;
        case 0x33f368u: goto label_33f368;
        case 0x33f36cu: goto label_33f36c;
        case 0x33f370u: goto label_33f370;
        case 0x33f374u: goto label_33f374;
        case 0x33f378u: goto label_33f378;
        case 0x33f37cu: goto label_33f37c;
        case 0x33f380u: goto label_33f380;
        case 0x33f384u: goto label_33f384;
        case 0x33f388u: goto label_33f388;
        case 0x33f38cu: goto label_33f38c;
        case 0x33f390u: goto label_33f390;
        case 0x33f394u: goto label_33f394;
        case 0x33f398u: goto label_33f398;
        case 0x33f39cu: goto label_33f39c;
        case 0x33f3a0u: goto label_33f3a0;
        case 0x33f3a4u: goto label_33f3a4;
        case 0x33f3a8u: goto label_33f3a8;
        case 0x33f3acu: goto label_33f3ac;
        case 0x33f3b0u: goto label_33f3b0;
        case 0x33f3b4u: goto label_33f3b4;
        case 0x33f3b8u: goto label_33f3b8;
        case 0x33f3bcu: goto label_33f3bc;
        case 0x33f3c0u: goto label_33f3c0;
        case 0x33f3c4u: goto label_33f3c4;
        case 0x33f3c8u: goto label_33f3c8;
        case 0x33f3ccu: goto label_33f3cc;
        case 0x33f3d0u: goto label_33f3d0;
        case 0x33f3d4u: goto label_33f3d4;
        case 0x33f3d8u: goto label_33f3d8;
        case 0x33f3dcu: goto label_33f3dc;
        case 0x33f3e0u: goto label_33f3e0;
        case 0x33f3e4u: goto label_33f3e4;
        case 0x33f3e8u: goto label_33f3e8;
        case 0x33f3ecu: goto label_33f3ec;
        case 0x33f3f0u: goto label_33f3f0;
        case 0x33f3f4u: goto label_33f3f4;
        case 0x33f3f8u: goto label_33f3f8;
        case 0x33f3fcu: goto label_33f3fc;
        case 0x33f400u: goto label_33f400;
        case 0x33f404u: goto label_33f404;
        case 0x33f408u: goto label_33f408;
        case 0x33f40cu: goto label_33f40c;
        case 0x33f410u: goto label_33f410;
        case 0x33f414u: goto label_33f414;
        case 0x33f418u: goto label_33f418;
        case 0x33f41cu: goto label_33f41c;
        case 0x33f420u: goto label_33f420;
        case 0x33f424u: goto label_33f424;
        case 0x33f428u: goto label_33f428;
        case 0x33f42cu: goto label_33f42c;
        case 0x33f430u: goto label_33f430;
        case 0x33f434u: goto label_33f434;
        case 0x33f438u: goto label_33f438;
        case 0x33f43cu: goto label_33f43c;
        case 0x33f440u: goto label_33f440;
        case 0x33f444u: goto label_33f444;
        case 0x33f448u: goto label_33f448;
        case 0x33f44cu: goto label_33f44c;
        case 0x33f450u: goto label_33f450;
        case 0x33f454u: goto label_33f454;
        case 0x33f458u: goto label_33f458;
        case 0x33f45cu: goto label_33f45c;
        case 0x33f460u: goto label_33f460;
        case 0x33f464u: goto label_33f464;
        case 0x33f468u: goto label_33f468;
        case 0x33f46cu: goto label_33f46c;
        case 0x33f470u: goto label_33f470;
        case 0x33f474u: goto label_33f474;
        case 0x33f478u: goto label_33f478;
        case 0x33f47cu: goto label_33f47c;
        case 0x33f480u: goto label_33f480;
        case 0x33f484u: goto label_33f484;
        case 0x33f488u: goto label_33f488;
        case 0x33f48cu: goto label_33f48c;
        case 0x33f490u: goto label_33f490;
        case 0x33f494u: goto label_33f494;
        case 0x33f498u: goto label_33f498;
        case 0x33f49cu: goto label_33f49c;
        case 0x33f4a0u: goto label_33f4a0;
        case 0x33f4a4u: goto label_33f4a4;
        case 0x33f4a8u: goto label_33f4a8;
        case 0x33f4acu: goto label_33f4ac;
        case 0x33f4b0u: goto label_33f4b0;
        case 0x33f4b4u: goto label_33f4b4;
        case 0x33f4b8u: goto label_33f4b8;
        case 0x33f4bcu: goto label_33f4bc;
        case 0x33f4c0u: goto label_33f4c0;
        case 0x33f4c4u: goto label_33f4c4;
        case 0x33f4c8u: goto label_33f4c8;
        case 0x33f4ccu: goto label_33f4cc;
        case 0x33f4d0u: goto label_33f4d0;
        case 0x33f4d4u: goto label_33f4d4;
        case 0x33f4d8u: goto label_33f4d8;
        case 0x33f4dcu: goto label_33f4dc;
        case 0x33f4e0u: goto label_33f4e0;
        case 0x33f4e4u: goto label_33f4e4;
        case 0x33f4e8u: goto label_33f4e8;
        case 0x33f4ecu: goto label_33f4ec;
        case 0x33f4f0u: goto label_33f4f0;
        case 0x33f4f4u: goto label_33f4f4;
        case 0x33f4f8u: goto label_33f4f8;
        case 0x33f4fcu: goto label_33f4fc;
        case 0x33f500u: goto label_33f500;
        case 0x33f504u: goto label_33f504;
        case 0x33f508u: goto label_33f508;
        case 0x33f50cu: goto label_33f50c;
        case 0x33f510u: goto label_33f510;
        case 0x33f514u: goto label_33f514;
        case 0x33f518u: goto label_33f518;
        case 0x33f51cu: goto label_33f51c;
        case 0x33f520u: goto label_33f520;
        case 0x33f524u: goto label_33f524;
        case 0x33f528u: goto label_33f528;
        case 0x33f52cu: goto label_33f52c;
        case 0x33f530u: goto label_33f530;
        case 0x33f534u: goto label_33f534;
        case 0x33f538u: goto label_33f538;
        case 0x33f53cu: goto label_33f53c;
        case 0x33f540u: goto label_33f540;
        case 0x33f544u: goto label_33f544;
        case 0x33f548u: goto label_33f548;
        case 0x33f54cu: goto label_33f54c;
        case 0x33f550u: goto label_33f550;
        case 0x33f554u: goto label_33f554;
        case 0x33f558u: goto label_33f558;
        case 0x33f55cu: goto label_33f55c;
        case 0x33f560u: goto label_33f560;
        case 0x33f564u: goto label_33f564;
        case 0x33f568u: goto label_33f568;
        case 0x33f56cu: goto label_33f56c;
        case 0x33f570u: goto label_33f570;
        case 0x33f574u: goto label_33f574;
        case 0x33f578u: goto label_33f578;
        case 0x33f57cu: goto label_33f57c;
        case 0x33f580u: goto label_33f580;
        case 0x33f584u: goto label_33f584;
        case 0x33f588u: goto label_33f588;
        case 0x33f58cu: goto label_33f58c;
        case 0x33f590u: goto label_33f590;
        case 0x33f594u: goto label_33f594;
        case 0x33f598u: goto label_33f598;
        case 0x33f59cu: goto label_33f59c;
        case 0x33f5a0u: goto label_33f5a0;
        case 0x33f5a4u: goto label_33f5a4;
        case 0x33f5a8u: goto label_33f5a8;
        case 0x33f5acu: goto label_33f5ac;
        case 0x33f5b0u: goto label_33f5b0;
        case 0x33f5b4u: goto label_33f5b4;
        case 0x33f5b8u: goto label_33f5b8;
        case 0x33f5bcu: goto label_33f5bc;
        case 0x33f5c0u: goto label_33f5c0;
        case 0x33f5c4u: goto label_33f5c4;
        case 0x33f5c8u: goto label_33f5c8;
        case 0x33f5ccu: goto label_33f5cc;
        case 0x33f5d0u: goto label_33f5d0;
        case 0x33f5d4u: goto label_33f5d4;
        case 0x33f5d8u: goto label_33f5d8;
        case 0x33f5dcu: goto label_33f5dc;
        case 0x33f5e0u: goto label_33f5e0;
        case 0x33f5e4u: goto label_33f5e4;
        case 0x33f5e8u: goto label_33f5e8;
        case 0x33f5ecu: goto label_33f5ec;
        case 0x33f5f0u: goto label_33f5f0;
        case 0x33f5f4u: goto label_33f5f4;
        case 0x33f5f8u: goto label_33f5f8;
        case 0x33f5fcu: goto label_33f5fc;
        case 0x33f600u: goto label_33f600;
        case 0x33f604u: goto label_33f604;
        case 0x33f608u: goto label_33f608;
        case 0x33f60cu: goto label_33f60c;
        case 0x33f610u: goto label_33f610;
        case 0x33f614u: goto label_33f614;
        case 0x33f618u: goto label_33f618;
        case 0x33f61cu: goto label_33f61c;
        case 0x33f620u: goto label_33f620;
        case 0x33f624u: goto label_33f624;
        case 0x33f628u: goto label_33f628;
        case 0x33f62cu: goto label_33f62c;
        case 0x33f630u: goto label_33f630;
        case 0x33f634u: goto label_33f634;
        case 0x33f638u: goto label_33f638;
        case 0x33f63cu: goto label_33f63c;
        case 0x33f640u: goto label_33f640;
        case 0x33f644u: goto label_33f644;
        case 0x33f648u: goto label_33f648;
        case 0x33f64cu: goto label_33f64c;
        case 0x33f650u: goto label_33f650;
        case 0x33f654u: goto label_33f654;
        case 0x33f658u: goto label_33f658;
        case 0x33f65cu: goto label_33f65c;
        case 0x33f660u: goto label_33f660;
        case 0x33f664u: goto label_33f664;
        case 0x33f668u: goto label_33f668;
        case 0x33f66cu: goto label_33f66c;
        case 0x33f670u: goto label_33f670;
        case 0x33f674u: goto label_33f674;
        case 0x33f678u: goto label_33f678;
        case 0x33f67cu: goto label_33f67c;
        case 0x33f680u: goto label_33f680;
        case 0x33f684u: goto label_33f684;
        case 0x33f688u: goto label_33f688;
        case 0x33f68cu: goto label_33f68c;
        case 0x33f690u: goto label_33f690;
        case 0x33f694u: goto label_33f694;
        case 0x33f698u: goto label_33f698;
        case 0x33f69cu: goto label_33f69c;
        case 0x33f6a0u: goto label_33f6a0;
        case 0x33f6a4u: goto label_33f6a4;
        case 0x33f6a8u: goto label_33f6a8;
        case 0x33f6acu: goto label_33f6ac;
        case 0x33f6b0u: goto label_33f6b0;
        case 0x33f6b4u: goto label_33f6b4;
        case 0x33f6b8u: goto label_33f6b8;
        case 0x33f6bcu: goto label_33f6bc;
        case 0x33f6c0u: goto label_33f6c0;
        case 0x33f6c4u: goto label_33f6c4;
        case 0x33f6c8u: goto label_33f6c8;
        case 0x33f6ccu: goto label_33f6cc;
        case 0x33f6d0u: goto label_33f6d0;
        case 0x33f6d4u: goto label_33f6d4;
        case 0x33f6d8u: goto label_33f6d8;
        case 0x33f6dcu: goto label_33f6dc;
        case 0x33f6e0u: goto label_33f6e0;
        case 0x33f6e4u: goto label_33f6e4;
        case 0x33f6e8u: goto label_33f6e8;
        case 0x33f6ecu: goto label_33f6ec;
        case 0x33f6f0u: goto label_33f6f0;
        case 0x33f6f4u: goto label_33f6f4;
        case 0x33f6f8u: goto label_33f6f8;
        case 0x33f6fcu: goto label_33f6fc;
        case 0x33f700u: goto label_33f700;
        case 0x33f704u: goto label_33f704;
        case 0x33f708u: goto label_33f708;
        case 0x33f70cu: goto label_33f70c;
        case 0x33f710u: goto label_33f710;
        case 0x33f714u: goto label_33f714;
        case 0x33f718u: goto label_33f718;
        case 0x33f71cu: goto label_33f71c;
        case 0x33f720u: goto label_33f720;
        case 0x33f724u: goto label_33f724;
        case 0x33f728u: goto label_33f728;
        case 0x33f72cu: goto label_33f72c;
        case 0x33f730u: goto label_33f730;
        case 0x33f734u: goto label_33f734;
        case 0x33f738u: goto label_33f738;
        case 0x33f73cu: goto label_33f73c;
        case 0x33f740u: goto label_33f740;
        case 0x33f744u: goto label_33f744;
        case 0x33f748u: goto label_33f748;
        case 0x33f74cu: goto label_33f74c;
        case 0x33f750u: goto label_33f750;
        case 0x33f754u: goto label_33f754;
        case 0x33f758u: goto label_33f758;
        case 0x33f75cu: goto label_33f75c;
        case 0x33f760u: goto label_33f760;
        case 0x33f764u: goto label_33f764;
        case 0x33f768u: goto label_33f768;
        case 0x33f76cu: goto label_33f76c;
        case 0x33f770u: goto label_33f770;
        case 0x33f774u: goto label_33f774;
        case 0x33f778u: goto label_33f778;
        case 0x33f77cu: goto label_33f77c;
        case 0x33f780u: goto label_33f780;
        case 0x33f784u: goto label_33f784;
        case 0x33f788u: goto label_33f788;
        case 0x33f78cu: goto label_33f78c;
        case 0x33f790u: goto label_33f790;
        case 0x33f794u: goto label_33f794;
        case 0x33f798u: goto label_33f798;
        case 0x33f79cu: goto label_33f79c;
        case 0x33f7a0u: goto label_33f7a0;
        case 0x33f7a4u: goto label_33f7a4;
        case 0x33f7a8u: goto label_33f7a8;
        case 0x33f7acu: goto label_33f7ac;
        case 0x33f7b0u: goto label_33f7b0;
        case 0x33f7b4u: goto label_33f7b4;
        case 0x33f7b8u: goto label_33f7b8;
        case 0x33f7bcu: goto label_33f7bc;
        case 0x33f7c0u: goto label_33f7c0;
        case 0x33f7c4u: goto label_33f7c4;
        case 0x33f7c8u: goto label_33f7c8;
        case 0x33f7ccu: goto label_33f7cc;
        case 0x33f7d0u: goto label_33f7d0;
        case 0x33f7d4u: goto label_33f7d4;
        case 0x33f7d8u: goto label_33f7d8;
        case 0x33f7dcu: goto label_33f7dc;
        case 0x33f7e0u: goto label_33f7e0;
        case 0x33f7e4u: goto label_33f7e4;
        case 0x33f7e8u: goto label_33f7e8;
        case 0x33f7ecu: goto label_33f7ec;
        case 0x33f7f0u: goto label_33f7f0;
        case 0x33f7f4u: goto label_33f7f4;
        case 0x33f7f8u: goto label_33f7f8;
        case 0x33f7fcu: goto label_33f7fc;
        case 0x33f800u: goto label_33f800;
        case 0x33f804u: goto label_33f804;
        case 0x33f808u: goto label_33f808;
        case 0x33f80cu: goto label_33f80c;
        case 0x33f810u: goto label_33f810;
        case 0x33f814u: goto label_33f814;
        case 0x33f818u: goto label_33f818;
        case 0x33f81cu: goto label_33f81c;
        case 0x33f820u: goto label_33f820;
        case 0x33f824u: goto label_33f824;
        case 0x33f828u: goto label_33f828;
        case 0x33f82cu: goto label_33f82c;
        case 0x33f830u: goto label_33f830;
        case 0x33f834u: goto label_33f834;
        case 0x33f838u: goto label_33f838;
        case 0x33f83cu: goto label_33f83c;
        case 0x33f840u: goto label_33f840;
        case 0x33f844u: goto label_33f844;
        case 0x33f848u: goto label_33f848;
        case 0x33f84cu: goto label_33f84c;
        case 0x33f850u: goto label_33f850;
        case 0x33f854u: goto label_33f854;
        case 0x33f858u: goto label_33f858;
        case 0x33f85cu: goto label_33f85c;
        case 0x33f860u: goto label_33f860;
        case 0x33f864u: goto label_33f864;
        case 0x33f868u: goto label_33f868;
        case 0x33f86cu: goto label_33f86c;
        case 0x33f870u: goto label_33f870;
        case 0x33f874u: goto label_33f874;
        case 0x33f878u: goto label_33f878;
        case 0x33f87cu: goto label_33f87c;
        case 0x33f880u: goto label_33f880;
        case 0x33f884u: goto label_33f884;
        case 0x33f888u: goto label_33f888;
        case 0x33f88cu: goto label_33f88c;
        case 0x33f890u: goto label_33f890;
        case 0x33f894u: goto label_33f894;
        case 0x33f898u: goto label_33f898;
        case 0x33f89cu: goto label_33f89c;
        case 0x33f8a0u: goto label_33f8a0;
        case 0x33f8a4u: goto label_33f8a4;
        case 0x33f8a8u: goto label_33f8a8;
        case 0x33f8acu: goto label_33f8ac;
        case 0x33f8b0u: goto label_33f8b0;
        case 0x33f8b4u: goto label_33f8b4;
        case 0x33f8b8u: goto label_33f8b8;
        case 0x33f8bcu: goto label_33f8bc;
        case 0x33f8c0u: goto label_33f8c0;
        case 0x33f8c4u: goto label_33f8c4;
        case 0x33f8c8u: goto label_33f8c8;
        case 0x33f8ccu: goto label_33f8cc;
        case 0x33f8d0u: goto label_33f8d0;
        case 0x33f8d4u: goto label_33f8d4;
        case 0x33f8d8u: goto label_33f8d8;
        case 0x33f8dcu: goto label_33f8dc;
        case 0x33f8e0u: goto label_33f8e0;
        case 0x33f8e4u: goto label_33f8e4;
        case 0x33f8e8u: goto label_33f8e8;
        case 0x33f8ecu: goto label_33f8ec;
        case 0x33f8f0u: goto label_33f8f0;
        case 0x33f8f4u: goto label_33f8f4;
        case 0x33f8f8u: goto label_33f8f8;
        case 0x33f8fcu: goto label_33f8fc;
        default: break;
    }

    ctx->pc = 0x33f0f0u;

label_33f0f0:
    // 0x33f0f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x33f0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_33f0f4:
    // 0x33f0f4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x33f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_33f0f8:
    // 0x33f0f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x33f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_33f0fc:
    // 0x33f0fc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33f0fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33f100:
    // 0x33f100: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x33f100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_33f104:
    // 0x33f104: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x33f104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_33f108:
    // 0x33f108: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x33f108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_33f10c:
    // 0x33f10c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33f10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33f110:
    // 0x33f110: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x33f110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_33f114:
    // 0x33f114: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33f114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33f118:
    // 0x33f118: 0x8ea20f28  lw          $v0, 0xF28($s5)
    ctx->pc = 0x33f118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3880)));
label_33f11c:
    // 0x33f11c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33f120:
    if (ctx->pc == 0x33F120u) {
        ctx->pc = 0x33F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F11Cu;
        // 0x33f120: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F124u;
        goto label_33f124;
    }
    ctx->pc = 0x33F11Cu;
    {
        const bool branch_taken_0x33f11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F11Cu;
        // 0x33f120: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f11c) {
            ctx->pc = 0x33F13Cu;
            goto label_33f13c;
        }
    }
    ctx->pc = 0x33F124u;
label_33f124:
    // 0x33f124: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x33f124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_33f128:
    // 0x33f128: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x33f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33f12c:
    // 0x33f12c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x33f12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_33f130:
    // 0x33f130: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33f134:
    if (ctx->pc == 0x33F134u) {
        ctx->pc = 0x33F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F130u;
        // 0x33f134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F138u;
        goto label_33f138;
    }
    ctx->pc = 0x33F130u;
    {
        const bool branch_taken_0x33f130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F130u;
        // 0x33f134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f130) {
            ctx->pc = 0x33F140u;
            goto label_33f140;
        }
    }
    ctx->pc = 0x33F138u;
label_33f138:
    // 0x33f138: 0xaea00f28  sw          $zero, 0xF28($s5)
    ctx->pc = 0x33f138u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 0));
label_33f13c:
    // 0x33f13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f140:
    // 0x33f140: 0x104001e4  beqz        $v0, . + 4 + (0x1E4 << 2)
label_33f144:
    if (ctx->pc == 0x33F144u) {
        ctx->pc = 0x33F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F140u;
        // 0x33f144: 0x26a200e0  addiu       $v0, $s5, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F148u;
        goto label_33f148;
    }
    ctx->pc = 0x33F140u;
    {
        const bool branch_taken_0x33f140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F140u;
        // 0x33f144: 0x26a200e0  addiu       $v0, $s5, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f140) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F148u;
label_33f148:
    // 0x33f148: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x33f148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_33f14c:
    // 0x33f14c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x33f14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33f150:
    // 0x33f150: 0x10830086  beq         $a0, $v1, . + 4 + (0x86 << 2)
label_33f154:
    if (ctx->pc == 0x33F154u) {
        ctx->pc = 0x33F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F150u;
        // 0x33f154: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F158u;
        goto label_33f158;
    }
    ctx->pc = 0x33F150u;
    {
        const bool branch_taken_0x33f150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x33F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F150u;
        // 0x33f154: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f150) {
            ctx->pc = 0x33F36Cu;
            goto label_33f36c;
        }
    }
    ctx->pc = 0x33F158u;
label_33f158:
    // 0x33f158: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x33f158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
label_33f15c:
    // 0x33f15c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33f160:
    if (ctx->pc == 0x33F160u) {
        ctx->pc = 0x33F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F15Cu;
        // 0x33f160: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F164u;
        goto label_33f164;
    }
    ctx->pc = 0x33F15Cu;
    {
        const bool branch_taken_0x33f15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F15Cu;
        // 0x33f160: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f15c) {
            ctx->pc = 0x33F17Cu;
            goto label_33f17c;
        }
    }
    ctx->pc = 0x33F164u;
label_33f164:
    // 0x33f164: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_33f168:
    if (ctx->pc == 0x33F168u) {
        ctx->pc = 0x33F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F164u;
        // 0x33f168: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F16Cu;
        goto label_33f16c;
    }
    ctx->pc = 0x33F164u;
    {
        const bool branch_taken_0x33f164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F164u;
        // 0x33f168: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f164) {
            ctx->pc = 0x33F1B0u;
            goto label_33f1b0;
        }
    }
    ctx->pc = 0x33F16Cu;
label_33f16c:
    // 0x33f16c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
label_33f170:
    if (ctx->pc == 0x33F170u) {
        ctx->pc = 0x33F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F16Cu;
        // 0x33f170: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F174u;
        goto label_33f174;
    }
    ctx->pc = 0x33F16Cu;
    {
        const bool branch_taken_0x33f16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F16Cu;
        // 0x33f170: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f16c) {
            ctx->pc = 0x33F1B8u;
            goto label_33f1b8;
        }
    }
    ctx->pc = 0x33F174u;
label_33f174:
    // 0x33f174: 0x100001d9  b           . + 4 + (0x1D9 << 2)
label_33f178:
    if (ctx->pc == 0x33F178u) {
        ctx->pc = 0x33F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F174u;
        // 0x33f178: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F17Cu;
        goto label_33f17c;
    }
    ctx->pc = 0x33F174u;
    {
        const bool branch_taken_0x33f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F174u;
        // 0x33f178: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f174) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F17Cu;
label_33f17c:
    // 0x33f17c: 0x10820100  beq         $a0, $v0, . + 4 + (0x100 << 2)
label_33f180:
    if (ctx->pc == 0x33F180u) {
        ctx->pc = 0x33F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F17Cu;
        // 0x33f180: 0x2882003d  slti        $v0, $a0, 0x3D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F184u;
        goto label_33f184;
    }
    ctx->pc = 0x33F17Cu;
    {
        const bool branch_taken_0x33f17c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F17Cu;
        // 0x33f180: 0x2882003d  slti        $v0, $a0, 0x3D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f17c) {
            ctx->pc = 0x33F580u;
            goto label_33f580;
        }
    }
    ctx->pc = 0x33F184u;
label_33f184:
    // 0x33f184: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33f188:
    if (ctx->pc == 0x33F188u) {
        ctx->pc = 0x33F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F184u;
        // 0x33f188: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F18Cu;
        goto label_33f18c;
    }
    ctx->pc = 0x33F184u;
    {
        const bool branch_taken_0x33f184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F184u;
        // 0x33f188: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f184) {
            ctx->pc = 0x33F19Cu;
            goto label_33f19c;
        }
    }
    ctx->pc = 0x33F18Cu;
label_33f18c:
    // 0x33f18c: 0x108200bf  beq         $a0, $v0, . + 4 + (0xBF << 2)
label_33f190:
    if (ctx->pc == 0x33F190u) {
        ctx->pc = 0x33F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F18Cu;
        // 0x33f190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F194u;
        goto label_33f194;
    }
    ctx->pc = 0x33F18Cu;
    {
        const bool branch_taken_0x33f18c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F18Cu;
        // 0x33f190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f18c) {
            ctx->pc = 0x33F48Cu;
            goto label_33f48c;
        }
    }
    ctx->pc = 0x33F194u;
label_33f194:
    // 0x33f194: 0x100001d1  b           . + 4 + (0x1D1 << 2)
label_33f198:
    if (ctx->pc == 0x33F198u) {
        ctx->pc = 0x33F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F194u;
        // 0x33f198: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F19Cu;
        goto label_33f19c;
    }
    ctx->pc = 0x33F194u;
    {
        const bool branch_taken_0x33f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F194u;
        // 0x33f198: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f194) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F19Cu;
label_33f19c:
    // 0x33f19c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f1a0:
    // 0x33f1a0: 0x1082012f  beq         $a0, $v0, . + 4 + (0x12F << 2)
label_33f1a4:
    if (ctx->pc == 0x33F1A4u) {
        ctx->pc = 0x33F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1A0u;
        // 0x33f1a4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1A8u;
        goto label_33f1a8;
    }
    ctx->pc = 0x33F1A0u;
    {
        const bool branch_taken_0x33f1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1A0u;
        // 0x33f1a4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1a0) {
            ctx->pc = 0x33F660u;
            goto label_33f660;
        }
    }
    ctx->pc = 0x33F1A8u;
label_33f1a8:
    // 0x33f1a8: 0x100001cc  b           . + 4 + (0x1CC << 2)
label_33f1ac:
    if (ctx->pc == 0x33F1ACu) {
        ctx->pc = 0x33F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1A8u;
        // 0x33f1ac: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1B0u;
        goto label_33f1b0;
    }
    ctx->pc = 0x33F1A8u;
    {
        const bool branch_taken_0x33f1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1A8u;
        // 0x33f1ac: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1a8) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F1B0u;
label_33f1b0:
    // 0x33f1b0: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33f1b4:
    // 0x33f1b4: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x33f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_33f1b8:
    // 0x33f1b8: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f1bc:
    // 0x33f1bc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x33f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33f1c0:
    // 0x33f1c0: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
label_33f1c4:
    if (ctx->pc == 0x33F1C4u) {
        ctx->pc = 0x33F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1C0u;
        // 0x33f1c4: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1C8u;
        goto label_33f1c8;
    }
    ctx->pc = 0x33F1C0u;
    {
        const bool branch_taken_0x33f1c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x33F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1C0u;
        // 0x33f1c4: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1c0) {
            ctx->pc = 0x33F2A0u;
            goto label_33f2a0;
        }
    }
    ctx->pc = 0x33F1C8u;
label_33f1c8:
    // 0x33f1c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33f1cc:
    if (ctx->pc == 0x33F1CCu) {
        ctx->pc = 0x33F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1C8u;
        // 0x33f1cc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1D0u;
        goto label_33f1d0;
    }
    ctx->pc = 0x33F1C8u;
    {
        const bool branch_taken_0x33f1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f1c8) {
            ctx->pc = 0x33F1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F1C8u;
            // 0x33f1cc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F1E0u;
            goto label_33f1e0;
        }
    }
    ctx->pc = 0x33F1D0u;
label_33f1d0:
    // 0x33f1d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33f1d4:
    if (ctx->pc == 0x33F1D4u) {
        ctx->pc = 0x33F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1D0u;
        // 0x33f1d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1D8u;
        goto label_33f1d8;
    }
    ctx->pc = 0x33F1D0u;
    {
        const bool branch_taken_0x33f1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1D0u;
        // 0x33f1d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1d0) {
            ctx->pc = 0x33F1F0u;
            goto label_33f1f0;
        }
    }
    ctx->pc = 0x33F1D8u;
label_33f1d8:
    // 0x33f1d8: 0x100001c0  b           . + 4 + (0x1C0 << 2)
label_33f1dc:
    if (ctx->pc == 0x33F1DCu) {
        ctx->pc = 0x33F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1D8u;
        // 0x33f1dc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1E0u;
        goto label_33f1e0;
    }
    ctx->pc = 0x33F1D8u;
    {
        const bool branch_taken_0x33f1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1D8u;
        // 0x33f1dc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1d8) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F1E0u;
label_33f1e0:
    // 0x33f1e0: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
label_33f1e4:
    if (ctx->pc == 0x33F1E4u) {
        ctx->pc = 0x33F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1E0u;
        // 0x33f1e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1E8u;
        goto label_33f1e8;
    }
    ctx->pc = 0x33F1E0u;
    {
        const bool branch_taken_0x33f1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1E0u;
        // 0x33f1e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1e0) {
            ctx->pc = 0x33F318u;
            goto label_33f318;
        }
    }
    ctx->pc = 0x33F1E8u;
label_33f1e8:
    // 0x33f1e8: 0x100001bc  b           . + 4 + (0x1BC << 2)
label_33f1ec:
    if (ctx->pc == 0x33F1ECu) {
        ctx->pc = 0x33F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1E8u;
        // 0x33f1ec: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F1F0u;
        goto label_33f1f0;
    }
    ctx->pc = 0x33F1E8u;
    {
        const bool branch_taken_0x33f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F1E8u;
        // 0x33f1ec: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f1e8) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F1F0u;
label_33f1f0:
    // 0x33f1f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33f1f4:
    // 0x33f1f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33f1f8:
    // 0x33f1f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33f1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33f1fc:
    // 0x33f1fc: 0xaea300f8  sw          $v1, 0xF8($s5)
    ctx->pc = 0x33f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 3));
label_33f200:
    // 0x33f200: 0xaea200fc  sw          $v0, 0xFC($s5)
    ctx->pc = 0x33f200u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
label_33f204:
    // 0x33f204: 0xaea0011c  sw          $zero, 0x11C($s5)
    ctx->pc = 0x33f204u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 284), GPR_U32(ctx, 0));
label_33f208:
    // 0x33f208: 0xaea00114  sw          $zero, 0x114($s5)
    ctx->pc = 0x33f208u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 0));
label_33f20c:
    // 0x33f20c: 0xaec4000c  sw          $a0, 0xC($s6)
    ctx->pc = 0x33f20cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 4));
label_33f210:
    // 0x33f210: 0x8ea20f44  lw          $v0, 0xF44($s5)
    ctx->pc = 0x33f210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3908)));
label_33f214:
    // 0x33f214: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_33f218:
    if (ctx->pc == 0x33F218u) {
        ctx->pc = 0x33F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F214u;
        // 0x33f218: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F21Cu;
        goto label_33f21c;
    }
    ctx->pc = 0x33F214u;
    {
        const bool branch_taken_0x33f214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F214u;
        // 0x33f218: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f214) {
            ctx->pc = 0x33F2A4u;
            goto label_33f2a4;
        }
    }
    ctx->pc = 0x33F21Cu;
label_33f21c:
    // 0x33f21c: 0x8aa200f7  lwl         $v0, 0xF7($s5)
    ctx->pc = 0x33f21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33f220:
    // 0x33f220: 0x9aa200f4  lwr         $v0, 0xF4($s5)
    ctx->pc = 0x33f220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33f224:
    // 0x33f224: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33f224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f228:
    // 0x33f228: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33f228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f22c:
    // 0x33f22c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33f22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33f230:
    // 0x33f230: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33f230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33f234:
    // 0x33f234: 0xc0ce858  jal         func_33A160
label_33f238:
    if (ctx->pc == 0x33F238u) {
        ctx->pc = 0x33F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F234u;
        // 0x33f238: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F23Cu;
        goto label_33f23c;
    }
    ctx->pc = 0x33F234u;
    SET_GPR_U32(ctx, 31, 0x33F23Cu);
    ctx->pc = 0x33F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F234u;
    // 0x33f238: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33F234u, 0x33F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F23Cu;
label_33f23c:
    // 0x33f23c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33f23cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33f240:
    // 0x33f240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f244:
    // 0x33f244: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33f244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33f248:
    // 0x33f248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f24c:
    // 0x33f24c: 0xc1eb53a  jal         func_7AD4E8
label_33f250:
    if (ctx->pc == 0x33F250u) {
        ctx->pc = 0x33F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F24Cu;
        // 0x33f250: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F254u;
        goto label_33f254;
    }
    ctx->pc = 0x33F24Cu;
    SET_GPR_U32(ctx, 31, 0x33F254u);
    ctx->pc = 0x33F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F24Cu;
    // 0x33f250: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F24Cu, 0x33F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F254u;
label_33f254:
    // 0x33f254: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x33f254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33f258:
    // 0x33f258: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33f258u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33f25c:
    // 0x33f25c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33f25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33f260:
    // 0x33f260: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33f260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33f264:
    // 0x33f264: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33f264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33f268:
    // 0x33f268: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33f268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33f26c:
    // 0x33f26c: 0xc0ce344  jal         func_338D10
label_33f270:
    if (ctx->pc == 0x33F270u) {
        ctx->pc = 0x33F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F26Cu;
        // 0x33f270: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F274u;
        goto label_33f274;
    }
    ctx->pc = 0x33F26Cu;
    SET_GPR_U32(ctx, 31, 0x33F274u);
    ctx->pc = 0x33F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F26Cu;
    // 0x33f270: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33F26Cu, 0x33F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F274u;
label_33f274:
    // 0x33f274: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33f274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33f278:
    // 0x33f278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f27c:
    // 0x33f27c: 0xc0ce29c  jal         func_338A70
label_33f280:
    if (ctx->pc == 0x33F280u) {
        ctx->pc = 0x33F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F27Cu;
        // 0x33f280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F284u;
        goto label_33f284;
    }
    ctx->pc = 0x33F27Cu;
    SET_GPR_U32(ctx, 31, 0x33F284u);
    ctx->pc = 0x33F280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F27Cu;
    // 0x33f280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33F27Cu, 0x33F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F284u;
label_33f284:
    // 0x33f284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33f284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f288:
    // 0x33f288: 0x26a40f28  addiu       $a0, $s5, 0xF28
    ctx->pc = 0x33f288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_33f28c:
    // 0x33f28c: 0xaea30f28  sw          $v1, 0xF28($s5)
    ctx->pc = 0x33f28cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 3));
label_33f290:
    // 0x33f290: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x33f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_33f294:
    // 0x33f294: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x33f294u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_33f298:
    // 0x33f298: 0x1000018e  b           . + 4 + (0x18E << 2)
label_33f29c:
    if (ctx->pc == 0x33F29Cu) {
        ctx->pc = 0x33F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F298u;
        // 0x33f29c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F2A0u;
        goto label_33f2a0;
    }
    ctx->pc = 0x33F298u;
    {
        const bool branch_taken_0x33f298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F298u;
        // 0x33f29c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f298) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F2A0u;
label_33f2a0:
    // 0x33f2a0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33f2a4:
    // 0x33f2a4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33f2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33f2a8:
    // 0x33f2a8: 0xaec3000c  sw          $v1, 0xC($s6)
    ctx->pc = 0x33f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
label_33f2ac:
    // 0x33f2ac: 0x26a206a8  addiu       $v0, $s5, 0x6A8
    ctx->pc = 0x33f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1704));
label_33f2b0:
    // 0x33f2b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33f2b4:
    // 0x33f2b4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33f2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33f2b8:
    // 0x33f2b8: 0x8aa800f7  lwl         $t0, 0xF7($s5)
    ctx->pc = 0x33f2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33f2bc:
    // 0x33f2bc: 0x9aa800f4  lwr         $t0, 0xF4($s5)
    ctx->pc = 0x33f2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33f2c0:
    // 0x33f2c0: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33f2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f2c4:
    // 0x33f2c4: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33f2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f2c8:
    // 0x33f2c8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x33f2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33f2cc:
    // 0x33f2cc: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33f2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33f2d0:
    // 0x33f2d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33f2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33f2d4:
    // 0x33f2d4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33f2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33f2d8:
    // 0x33f2d8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33f2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33f2dc:
    // 0x33f2dc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33f2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33f2e0:
    // 0x33f2e0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x33f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_33f2e4:
    // 0x33f2e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33f2e8:
    // 0x33f2e8: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x33f2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33f2ec:
    // 0x33f2ec: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x33f2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33f2f0:
    // 0x33f2f0: 0xaaa706bf  swl         $a3, 0x6BF($s5)
    ctx->pc = 0x33f2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f2f4:
    // 0x33f2f4: 0xbaa706bc  swr         $a3, 0x6BC($s5)
    ctx->pc = 0x33f2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f2f8:
    // 0x33f2f8: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x33f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_33f2fc:
    // 0x33f2fc: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33f2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33f300:
    // 0x33f300: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33f300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33f304:
    // 0x33f304: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33f304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33f308:
    // 0x33f308: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33f308u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33f30c:
    // 0x33f30c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33f30cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33f310:
    // 0x33f310: 0x1000007f  b           . + 4 + (0x7F << 2)
label_33f314:
    if (ctx->pc == 0x33F314u) {
        ctx->pc = 0x33F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F310u;
        // 0x33f314: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F318u;
        goto label_33f318;
    }
    ctx->pc = 0x33F310u;
    {
        const bool branch_taken_0x33f310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F310u;
        // 0x33f314: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f310) {
            ctx->pc = 0x33F510u;
            goto label_33f510;
        }
    }
    ctx->pc = 0x33F318u;
label_33f318:
    // 0x33f318: 0x8ea306c4  lw          $v1, 0x6C4($s5)
    ctx->pc = 0x33f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1732)));
label_33f31c:
    // 0x33f31c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33f320:
    // 0x33f320: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_33f324:
    if (ctx->pc == 0x33F324u) {
        ctx->pc = 0x33F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F320u;
        // 0x33f324: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F328u;
        goto label_33f328;
    }
    ctx->pc = 0x33F320u;
    {
        const bool branch_taken_0x33f320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F320u;
        // 0x33f324: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f320) {
            ctx->pc = 0x33F354u;
            goto label_33f354;
        }
    }
    ctx->pc = 0x33F328u;
label_33f328:
    // 0x33f328: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x33f328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_33f32c:
    // 0x33f32c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33f330:
    if (ctx->pc == 0x33F330u) {
        ctx->pc = 0x33F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F32Cu;
        // 0x33f330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F334u;
        goto label_33f334;
    }
    ctx->pc = 0x33F32Cu;
    {
        const bool branch_taken_0x33f32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F32Cu;
        // 0x33f330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f32c) {
            ctx->pc = 0x33F344u;
            goto label_33f344;
        }
    }
    ctx->pc = 0x33F334u;
label_33f334:
    // 0x33f334: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33f338:
    if (ctx->pc == 0x33F338u) {
        ctx->pc = 0x33F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F334u;
        // 0x33f338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F33Cu;
        goto label_33f33c;
    }
    ctx->pc = 0x33F334u;
    {
        const bool branch_taken_0x33f334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F334u;
        // 0x33f338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f334) {
            ctx->pc = 0x33F354u;
            goto label_33f354;
        }
    }
    ctx->pc = 0x33F33Cu;
label_33f33c:
    // 0x33f33c: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_33f340:
    if (ctx->pc == 0x33F340u) {
        ctx->pc = 0x33F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F33Cu;
        // 0x33f340: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F344u;
        goto label_33f344;
    }
    ctx->pc = 0x33F33Cu;
    {
        const bool branch_taken_0x33f33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F33Cu;
        // 0x33f340: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f33c) {
            ctx->pc = 0x33F64Cu;
            goto label_33f64c;
        }
    }
    ctx->pc = 0x33F344u;
label_33f344:
    // 0x33f344: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33f348:
    if (ctx->pc == 0x33F348u) {
        ctx->pc = 0x33F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F344u;
        // 0x33f348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F34Cu;
        goto label_33f34c;
    }
    ctx->pc = 0x33F344u;
    {
        const bool branch_taken_0x33f344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F344u;
        // 0x33f348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f344) {
            ctx->pc = 0x33F35Cu;
            goto label_33f35c;
        }
    }
    ctx->pc = 0x33F34Cu;
label_33f34c:
    // 0x33f34c: 0x100000bf  b           . + 4 + (0xBF << 2)
label_33f350:
    if (ctx->pc == 0x33F350u) {
        ctx->pc = 0x33F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F34Cu;
        // 0x33f350: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F354u;
        goto label_33f354;
    }
    ctx->pc = 0x33F34Cu;
    {
        const bool branch_taken_0x33f34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F34Cu;
        // 0x33f350: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f34c) {
            ctx->pc = 0x33F64Cu;
            goto label_33f64c;
        }
    }
    ctx->pc = 0x33F354u;
label_33f354:
    // 0x33f354: 0x10000083  b           . + 4 + (0x83 << 2)
label_33f358:
    if (ctx->pc == 0x33F358u) {
        ctx->pc = 0x33F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F354u;
        // 0x33f358: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F35Cu;
        goto label_33f35c;
    }
    ctx->pc = 0x33F354u;
    {
        const bool branch_taken_0x33f354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F354u;
        // 0x33f358: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f354) {
            ctx->pc = 0x33F564u;
            goto label_33f564;
        }
    }
    ctx->pc = 0x33F35Cu;
label_33f35c:
    // 0x33f35c: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x33f35cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_33f360:
    // 0x33f360: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33f360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f364:
    // 0x33f364: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_33f368:
    if (ctx->pc == 0x33F368u) {
        ctx->pc = 0x33F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F364u;
        // 0x33f368: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F36Cu;
        goto label_33f36c;
    }
    ctx->pc = 0x33F364u;
    {
        const bool branch_taken_0x33f364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F364u;
        // 0x33f368: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f364) {
            ctx->pc = 0x33F638u;
            goto label_33f638;
        }
    }
    ctx->pc = 0x33F36Cu;
label_33f36c:
    // 0x33f36c: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f370:
    // 0x33f370: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33f374:
    if (ctx->pc == 0x33F374u) {
        ctx->pc = 0x33F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F370u;
        // 0x33f374: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F378u;
        goto label_33f378;
    }
    ctx->pc = 0x33F370u;
    {
        const bool branch_taken_0x33f370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F370u;
        // 0x33f374: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f370) {
            ctx->pc = 0x33F388u;
            goto label_33f388;
        }
    }
    ctx->pc = 0x33F378u;
label_33f378:
    // 0x33f378: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_33f37c:
    if (ctx->pc == 0x33F37Cu) {
        ctx->pc = 0x33F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F378u;
        // 0x33f37c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F380u;
        goto label_33f380;
    }
    ctx->pc = 0x33F378u;
    {
        const bool branch_taken_0x33f378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F378u;
        // 0x33f37c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f378) {
            ctx->pc = 0x33F414u;
            goto label_33f414;
        }
    }
    ctx->pc = 0x33F380u;
label_33f380:
    // 0x33f380: 0x10000156  b           . + 4 + (0x156 << 2)
label_33f384:
    if (ctx->pc == 0x33F384u) {
        ctx->pc = 0x33F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F380u;
        // 0x33f384: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F388u;
        goto label_33f388;
    }
    ctx->pc = 0x33F380u;
    {
        const bool branch_taken_0x33f380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F380u;
        // 0x33f384: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f380) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F388u;
label_33f388:
    // 0x33f388: 0x26b00aa0  addiu       $s0, $s5, 0xAA0
    ctx->pc = 0x33f388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
label_33f38c:
    // 0x33f38c: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x33f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_33f390:
    // 0x33f390: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33f390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33f394:
    // 0x33f394: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33f394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33f398:
    // 0x33f398: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33f398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33f39c:
    // 0x33f39c: 0x8eb206d4  lw          $s2, 0x6D4($s5)
    ctx->pc = 0x33f39cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1748)));
label_33f3a0:
    // 0x33f3a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f3a4:
    // 0x33f3a4: 0x8eb10110  lw          $s1, 0x110($s5)
    ctx->pc = 0x33f3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_33f3a8:
    // 0x33f3a8: 0x8aa500f7  lwl         $a1, 0xF7($s5)
    ctx->pc = 0x33f3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33f3ac:
    // 0x33f3ac: 0x9aa500f4  lwr         $a1, 0xF4($s5)
    ctx->pc = 0x33f3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33f3b0:
    // 0x33f3b0: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33f3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f3b4:
    // 0x33f3b4: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33f3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f3b8:
    // 0x33f3b8: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33f3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33f3bc:
    // 0x33f3bc: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33f3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33f3c0:
    // 0x33f3c0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33f3c4:
    // 0x33f3c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33f3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33f3c8:
    // 0x33f3c8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x33f3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_33f3cc:
    // 0x33f3cc: 0xc0cebe6  jal         func_33AF98
label_33f3d0:
    if (ctx->pc == 0x33F3D0u) {
        ctx->pc = 0x33F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F3CCu;
        // 0x33f3d0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F3D4u;
        goto label_33f3d4;
    }
    ctx->pc = 0x33F3CCu;
    SET_GPR_U32(ctx, 31, 0x33F3D4u);
    ctx->pc = 0x33F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F3CCu;
    // 0x33f3d0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF98u, 0x33F3CCu, 0x33F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F3D4u;
label_33f3d4:
    // 0x33f3d4: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x33f3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33f3d8:
    // 0x33f3d8: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x33f3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33f3dc:
    // 0x33f3dc: 0xaaa90ab7  swl         $t1, 0xAB7($s5)
    ctx->pc = 0x33f3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2743); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f3e0:
    // 0x33f3e0: 0xbaa90ab4  swr         $t1, 0xAB4($s5)
    ctx->pc = 0x33f3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2740); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f3e4:
    // 0x33f3e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f3e8:
    // 0x33f3e8: 0x6aa4010b  ldl         $a0, 0x10B($s5)
    ctx->pc = 0x33f3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_33f3ec:
    // 0x33f3ec: 0x6ea40104  ldr         $a0, 0x104($s5)
    ctx->pc = 0x33f3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33f3f0:
    // 0x33f3f0: 0x8ea6010c  lw          $a2, 0x10C($s5)
    ctx->pc = 0x33f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_33f3f4:
    // 0x33f3f4: 0xb2a40acb  sdl         $a0, 0xACB($s5)
    ctx->pc = 0x33f3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33f3f8:
    // 0x33f3f8: 0xb6a40ac4  sdr         $a0, 0xAC4($s5)
    ctx->pc = 0x33f3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33f3fc:
    // 0x33f3fc: 0xaea60acc  sw          $a2, 0xACC($s5)
    ctx->pc = 0x33f3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2764), GPR_U32(ctx, 6));
label_33f400:
    // 0x33f400: 0xae120034  sw          $s2, 0x34($s0)
    ctx->pc = 0x33f400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 18));
label_33f404:
    // 0x33f404: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x33f404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
label_33f408:
    // 0x33f408: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x33f408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_33f40c:
    // 0x33f40c: 0x10000040  b           . + 4 + (0x40 << 2)
label_33f410:
    if (ctx->pc == 0x33F410u) {
        ctx->pc = 0x33F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F40Cu;
        // 0x33f410: 0x8ea60aa0  lw          $a2, 0xAA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F414u;
        goto label_33f414;
    }
    ctx->pc = 0x33F40Cu;
    {
        const bool branch_taken_0x33f40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F40Cu;
        // 0x33f410: 0x8ea60aa0  lw          $a2, 0xAA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f40c) {
            ctx->pc = 0x33F510u;
            goto label_33f510;
        }
    }
    ctx->pc = 0x33F414u;
label_33f414:
    // 0x33f414: 0x8ea20ab8  lw          $v0, 0xAB8($s5)
    ctx->pc = 0x33f414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2744)));
label_33f418:
    // 0x33f418: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33f418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f41c:
    // 0x33f41c: 0x8ea40abc  lw          $a0, 0xABC($s5)
    ctx->pc = 0x33f41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2748)));
label_33f420:
    // 0x33f420: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x33f420u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_33f424:
    // 0x33f424: 0x10850015  beq         $a0, $a1, . + 4 + (0x15 << 2)
label_33f428:
    if (ctx->pc == 0x33F428u) {
        ctx->pc = 0x33F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F424u;
        // 0x33f428: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F42Cu;
        goto label_33f42c;
    }
    ctx->pc = 0x33F424u;
    {
        const bool branch_taken_0x33f424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x33F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F424u;
        // 0x33f428: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f424) {
            ctx->pc = 0x33F47Cu;
            goto label_33f47c;
        }
    }
    ctx->pc = 0x33F42Cu;
label_33f42c:
    // 0x33f42c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_33f430:
    if (ctx->pc == 0x33F430u) {
        ctx->pc = 0x33F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F42Cu;
        // 0x33f430: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F434u;
        goto label_33f434;
    }
    ctx->pc = 0x33F42Cu;
    {
        const bool branch_taken_0x33f42c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F42Cu;
        // 0x33f430: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f42c) {
            ctx->pc = 0x33F444u;
            goto label_33f444;
        }
    }
    ctx->pc = 0x33F434u;
label_33f434:
    // 0x33f434: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_33f438:
    if (ctx->pc == 0x33F438u) {
        ctx->pc = 0x33F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F434u;
        // 0x33f438: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F43Cu;
        goto label_33f43c;
    }
    ctx->pc = 0x33F434u;
    {
        const bool branch_taken_0x33f434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F434u;
        // 0x33f438: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f434) {
            ctx->pc = 0x33F464u;
            goto label_33f464;
        }
    }
    ctx->pc = 0x33F43Cu;
label_33f43c:
    // 0x33f43c: 0x10000127  b           . + 4 + (0x127 << 2)
label_33f440:
    if (ctx->pc == 0x33F440u) {
        ctx->pc = 0x33F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F43Cu;
        // 0x33f440: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F444u;
        goto label_33f444;
    }
    ctx->pc = 0x33F43Cu;
    {
        const bool branch_taken_0x33f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F43Cu;
        // 0x33f440: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f43c) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F444u;
label_33f444:
    // 0x33f444: 0x8ea20af4  lw          $v0, 0xAF4($s5)
    ctx->pc = 0x33f444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2804)));
label_33f448:
    // 0x33f448: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33f44c:
    if (ctx->pc == 0x33F44Cu) {
        ctx->pc = 0x33F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F448u;
        // 0x33f44c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F450u;
        goto label_33f450;
    }
    ctx->pc = 0x33F448u;
    {
        const bool branch_taken_0x33f448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F448u;
        // 0x33f44c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f448) {
            ctx->pc = 0x33F45Cu;
            goto label_33f45c;
        }
    }
    ctx->pc = 0x33F450u;
label_33f450:
    // 0x33f450: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x33f450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_33f454:
    // 0x33f454: 0x1000007f  b           . + 4 + (0x7F << 2)
label_33f458:
    if (ctx->pc == 0x33F458u) {
        ctx->pc = 0x33F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F454u;
        // 0x33f458: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F45Cu;
        goto label_33f45c;
    }
    ctx->pc = 0x33F454u;
    {
        const bool branch_taken_0x33f454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F454u;
        // 0x33f458: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f454) {
            ctx->pc = 0x33F654u;
            goto label_33f654;
        }
    }
    ctx->pc = 0x33F45Cu;
label_33f45c:
    // 0x33f45c: 0x10000041  b           . + 4 + (0x41 << 2)
label_33f460:
    if (ctx->pc == 0x33F460u) {
        ctx->pc = 0x33F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F45Cu;
        // 0x33f460: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F464u;
        goto label_33f464;
    }
    ctx->pc = 0x33F45Cu;
    {
        const bool branch_taken_0x33f45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F45Cu;
        // 0x33f460: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f45c) {
            ctx->pc = 0x33F564u;
            goto label_33f564;
        }
    }
    ctx->pc = 0x33F464u;
label_33f464:
    // 0x33f464: 0x8ea20ae4  lw          $v0, 0xAE4($s5)
    ctx->pc = 0x33f464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2788)));
label_33f468:
    // 0x33f468: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33f468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f46c:
    // 0x33f46c: 0xaea500f8  sw          $a1, 0xF8($s5)
    ctx->pc = 0x33f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 5));
label_33f470:
    // 0x33f470: 0xaea20110  sw          $v0, 0x110($s5)
    ctx->pc = 0x33f470u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 2));
label_33f474:
    // 0x33f474: 0x10000077  b           . + 4 + (0x77 << 2)
label_33f478:
    if (ctx->pc == 0x33F478u) {
        ctx->pc = 0x33F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F474u;
        // 0x33f478: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F47Cu;
        goto label_33f47c;
    }
    ctx->pc = 0x33F474u;
    {
        const bool branch_taken_0x33f474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F474u;
        // 0x33f478: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f474) {
            ctx->pc = 0x33F654u;
            goto label_33f654;
        }
    }
    ctx->pc = 0x33F47Cu;
label_33f47c:
    // 0x33f47c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x33f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33f480:
    // 0x33f480: 0xaea400f8  sw          $a0, 0xF8($s5)
    ctx->pc = 0x33f480u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 4));
label_33f484:
    // 0x33f484: 0x1000006b  b           . + 4 + (0x6B << 2)
label_33f488:
    if (ctx->pc == 0x33F488u) {
        ctx->pc = 0x33F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F484u;
        // 0x33f488: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F48Cu;
        goto label_33f48c;
    }
    ctx->pc = 0x33F484u;
    {
        const bool branch_taken_0x33f484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F484u;
        // 0x33f488: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f484) {
            ctx->pc = 0x33F634u;
            goto label_33f634;
        }
    }
    ctx->pc = 0x33F48Cu;
label_33f48c:
    // 0x33f48c: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f490:
    // 0x33f490: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33f494:
    if (ctx->pc == 0x33F494u) {
        ctx->pc = 0x33F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F490u;
        // 0x33f494: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F498u;
        goto label_33f498;
    }
    ctx->pc = 0x33F490u;
    {
        const bool branch_taken_0x33f490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F490u;
        // 0x33f494: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f490) {
            ctx->pc = 0x33F4A8u;
            goto label_33f4a8;
        }
    }
    ctx->pc = 0x33F498u;
label_33f498:
    // 0x33f498: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_33f49c:
    if (ctx->pc == 0x33F49Cu) {
        ctx->pc = 0x33F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F498u;
        // 0x33f49c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F4A0u;
        goto label_33f4a0;
    }
    ctx->pc = 0x33F498u;
    {
        const bool branch_taken_0x33f498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F498u;
        // 0x33f49c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f498) {
            ctx->pc = 0x33F52Cu;
            goto label_33f52c;
        }
    }
    ctx->pc = 0x33F4A0u;
label_33f4a0:
    // 0x33f4a0: 0x1000010e  b           . + 4 + (0x10E << 2)
label_33f4a4:
    if (ctx->pc == 0x33F4A4u) {
        ctx->pc = 0x33F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F4A0u;
        // 0x33f4a4: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F4A8u;
        goto label_33f4a8;
    }
    ctx->pc = 0x33F4A0u;
    {
        const bool branch_taken_0x33f4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F4A0u;
        // 0x33f4a4: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f4a0) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F4A8u;
label_33f4a8:
    // 0x33f4a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33f4ac:
    // 0x33f4ac: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x33f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_33f4b0:
    // 0x33f4b0: 0x26b00b78  addiu       $s0, $s5, 0xB78
    ctx->pc = 0x33f4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2936));
label_33f4b4:
    // 0x33f4b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33f4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33f4b8:
    // 0x33f4b8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x33f4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33f4bc:
    // 0x33f4bc: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x33f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_33f4c0:
    // 0x33f4c0: 0x26a40b9c  addiu       $a0, $s5, 0xB9C
    ctx->pc = 0x33f4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2972));
label_33f4c4:
    // 0x33f4c4: 0x8aa900f7  lwl         $t1, 0xF7($s5)
    ctx->pc = 0x33f4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33f4c8:
    // 0x33f4c8: 0x9aa900f4  lwr         $t1, 0xF4($s5)
    ctx->pc = 0x33f4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33f4cc:
    // 0x33f4cc: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x33f4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f4d0:
    // 0x33f4d0: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x33f4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f4d4:
    // 0x33f4d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x33f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33f4d8:
    // 0x33f4d8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x33f4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_33f4dc:
    // 0x33f4dc: 0xae070018  sw          $a3, 0x18($s0)
    ctx->pc = 0x33f4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
label_33f4e0:
    // 0x33f4e0: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33f4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33f4e4:
    // 0x33f4e4: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33f4e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33f4e8:
    // 0x33f4e8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33f4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33f4ec:
    // 0x33f4ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33f4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33f4f0:
    // 0x33f4f0: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x33f4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33f4f4:
    // 0x33f4f4: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x33f4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33f4f8:
    // 0x33f4f8: 0xaaa70b8f  swl         $a3, 0xB8F($s5)
    ctx->pc = 0x33f4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2959); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f4fc:
    // 0x33f4fc: 0xbaa70b8c  swr         $a3, 0xB8C($s5)
    ctx->pc = 0x33f4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2956); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f500:
    // 0x33f500: 0xc1eb8e2  jal         func_7AE388
label_33f504:
    if (ctx->pc == 0x33F504u) {
        ctx->pc = 0x33F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F500u;
        // 0x33f504: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F508u;
        goto label_33f508;
    }
    ctx->pc = 0x33F500u;
    SET_GPR_U32(ctx, 31, 0x33F508u);
    ctx->pc = 0x33F504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F500u;
    // 0x33f504: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33F500u, 0x33F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F508u;
label_33f508:
    // 0x33f508: 0x8ea60b78  lw          $a2, 0xB78($s5)
    ctx->pc = 0x33f508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2936)));
label_33f50c:
    // 0x33f50c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33f50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f510:
    // 0x33f510: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33f510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33f514:
    // 0x33f514: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33f514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33f518:
    // 0x33f518: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33f518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33f51c:
    // 0x33f51c: 0x60f809  jalr        $v1
label_33f520:
    if (ctx->pc == 0x33F520u) {
        ctx->pc = 0x33F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F51Cu;
        // 0x33f520: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F524u;
        goto label_33f524;
    }
    ctx->pc = 0x33F51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33F524u);
        ctx->pc = 0x33F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F51Cu;
        // 0x33f520: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F51Cu, 0x33F524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33F524u;
label_33f524:
    // 0x33f524: 0x100000ec  b           . + 4 + (0xEC << 2)
label_33f528:
    if (ctx->pc == 0x33F528u) {
        ctx->pc = 0x33F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F524u;
        // 0x33f528: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F52Cu;
        goto label_33f52c;
    }
    ctx->pc = 0x33F524u;
    {
        const bool branch_taken_0x33f524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F524u;
        // 0x33f528: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f524) {
            ctx->pc = 0x33F8D8u;
            goto label_33f8d8;
        }
    }
    ctx->pc = 0x33F52Cu;
label_33f52c:
    // 0x33f52c: 0x8ea30b94  lw          $v1, 0xB94($s5)
    ctx->pc = 0x33f52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2964)));
label_33f530:
    // 0x33f530: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33f534:
    // 0x33f534: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_33f538:
    if (ctx->pc == 0x33F538u) {
        ctx->pc = 0x33F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F534u;
        // 0x33f538: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F53Cu;
        goto label_33f53c;
    }
    ctx->pc = 0x33F534u;
    {
        const bool branch_taken_0x33f534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F534u;
        // 0x33f538: 0xaea300fc  sw          $v1, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f534) {
            ctx->pc = 0x33F570u;
            goto label_33f570;
        }
    }
    ctx->pc = 0x33F53Cu;
label_33f53c:
    // 0x33f53c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x33f53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_33f540:
    // 0x33f540: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33f544:
    if (ctx->pc == 0x33F544u) {
        ctx->pc = 0x33F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F540u;
        // 0x33f544: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F548u;
        goto label_33f548;
    }
    ctx->pc = 0x33F540u;
    {
        const bool branch_taken_0x33f540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F540u;
        // 0x33f544: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f540) {
            ctx->pc = 0x33F558u;
            goto label_33f558;
        }
    }
    ctx->pc = 0x33F548u;
label_33f548:
    // 0x33f548: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_33f54c:
    if (ctx->pc == 0x33F54Cu) {
        ctx->pc = 0x33F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F548u;
        // 0x33f54c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F550u;
        goto label_33f550;
    }
    ctx->pc = 0x33F548u;
    {
        const bool branch_taken_0x33f548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F548u;
        // 0x33f54c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f548) {
            ctx->pc = 0x33F564u;
            goto label_33f564;
        }
    }
    ctx->pc = 0x33F550u;
label_33f550:
    // 0x33f550: 0x10000008  b           . + 4 + (0x8 << 2)
label_33f554:
    if (ctx->pc == 0x33F554u) {
        ctx->pc = 0x33F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F550u;
        // 0x33f554: 0xaea000fc  sw          $zero, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F558u;
        goto label_33f558;
    }
    ctx->pc = 0x33F550u;
    {
        const bool branch_taken_0x33f550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F550u;
        // 0x33f554: 0xaea000fc  sw          $zero, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f550) {
            ctx->pc = 0x33F574u;
            goto label_33f574;
        }
    }
    ctx->pc = 0x33F558u;
label_33f558:
    // 0x33f558: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
label_33f55c:
    if (ctx->pc == 0x33F55Cu) {
        ctx->pc = 0x33F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F558u;
        // 0x33f55c: 0xaea000fc  sw          $zero, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F560u;
        goto label_33f560;
    }
    ctx->pc = 0x33F558u;
    {
        const bool branch_taken_0x33f558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33f558) {
            ctx->pc = 0x33F55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F558u;
            // 0x33f55c: 0xaea000fc  sw          $zero, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F574u;
            goto label_33f574;
        }
    }
    ctx->pc = 0x33F560u;
label_33f560:
    // 0x33f560: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x33f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_33f564:
    // 0x33f564: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33f564u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33f568:
    // 0x33f568: 0x100000da  b           . + 4 + (0xDA << 2)
label_33f56c:
    if (ctx->pc == 0x33F56Cu) {
        ctx->pc = 0x33F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F568u;
        // 0x33f56c: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F570u;
        goto label_33f570;
    }
    ctx->pc = 0x33F568u;
    {
        const bool branch_taken_0x33f568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F568u;
        // 0x33f56c: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f568) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F570u;
label_33f570:
    // 0x33f570: 0xaea000fc  sw          $zero, 0xFC($s5)
    ctx->pc = 0x33f570u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 0));
label_33f574:
    // 0x33f574: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33f574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f578:
    // 0x33f578: 0x1000002f  b           . + 4 + (0x2F << 2)
label_33f57c:
    if (ctx->pc == 0x33F57Cu) {
        ctx->pc = 0x33F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F578u;
        // 0x33f57c: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F580u;
        goto label_33f580;
    }
    ctx->pc = 0x33F578u;
    {
        const bool branch_taken_0x33f578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F578u;
        // 0x33f57c: 0xaea000f8  sw          $zero, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f578) {
            ctx->pc = 0x33F638u;
            goto label_33f638;
        }
    }
    ctx->pc = 0x33F580u;
label_33f580:
    // 0x33f580: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f584:
    // 0x33f584: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33f588:
    if (ctx->pc == 0x33F588u) {
        ctx->pc = 0x33F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F584u;
        // 0x33f588: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F58Cu;
        goto label_33f58c;
    }
    ctx->pc = 0x33F584u;
    {
        const bool branch_taken_0x33f584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F584u;
        // 0x33f588: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f584) {
            ctx->pc = 0x33F59Cu;
            goto label_33f59c;
        }
    }
    ctx->pc = 0x33F58Cu;
label_33f58c:
    // 0x33f58c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_33f590:
    if (ctx->pc == 0x33F590u) {
        ctx->pc = 0x33F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F58Cu;
        // 0x33f590: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F594u;
        goto label_33f594;
    }
    ctx->pc = 0x33F58Cu;
    {
        const bool branch_taken_0x33f58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F58Cu;
        // 0x33f590: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f58c) {
            ctx->pc = 0x33F5D4u;
            goto label_33f5d4;
        }
    }
    ctx->pc = 0x33F594u;
label_33f594:
    // 0x33f594: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_33f598:
    if (ctx->pc == 0x33F598u) {
        ctx->pc = 0x33F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F594u;
        // 0x33f598: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F59Cu;
        goto label_33f59c;
    }
    ctx->pc = 0x33F594u;
    {
        const bool branch_taken_0x33f594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F594u;
        // 0x33f598: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f594) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F59Cu;
label_33f59c:
    // 0x33f59c: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x33f59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_33f5a0:
    // 0x33f5a0: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33f5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33f5a4:
    // 0x33f5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f5a8:
    // 0x33f5a8: 0xc1eb53a  jal         func_7AD4E8
label_33f5ac:
    if (ctx->pc == 0x33F5ACu) {
        ctx->pc = 0x33F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5A8u;
        // 0x33f5ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F5B0u;
        goto label_33f5b0;
    }
    ctx->pc = 0x33F5A8u;
    SET_GPR_U32(ctx, 31, 0x33F5B0u);
    ctx->pc = 0x33F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F5A8u;
    // 0x33f5ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F5A8u, 0x33F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F5B0u;
label_33f5b0:
    // 0x33f5b0: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x33f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33f5b4:
    // 0x33f5b4: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x33f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33f5b8:
    // 0x33f5b8: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x33f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_33f5bc:
    // 0x33f5bc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x33f5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33f5c0:
    // 0x33f5c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x33f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_33f5c4:
    // 0x33f5c4: 0xc0ce344  jal         func_338D10
label_33f5c8:
    if (ctx->pc == 0x33F5C8u) {
        ctx->pc = 0x33F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5C4u;
        // 0x33f5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F5CCu;
        goto label_33f5cc;
    }
    ctx->pc = 0x33F5C4u;
    SET_GPR_U32(ctx, 31, 0x33F5CCu);
    ctx->pc = 0x33F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F5C4u;
    // 0x33f5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33F5C4u, 0x33F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F5CCu;
label_33f5cc:
    // 0x33f5cc: 0x10000074  b           . + 4 + (0x74 << 2)
label_33f5d0:
    if (ctx->pc == 0x33F5D0u) {
        ctx->pc = 0x33F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5CCu;
        // 0x33f5d0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F5D4u;
        goto label_33f5d4;
    }
    ctx->pc = 0x33F5CCu;
    {
        const bool branch_taken_0x33f5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5CCu;
        // 0x33f5d0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f5cc) {
            ctx->pc = 0x33F7A0u;
            goto label_33f7a0;
        }
    }
    ctx->pc = 0x33F5D4u;
label_33f5d4:
    // 0x33f5d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33f5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33f5d8:
    // 0x33f5d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33f5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33f5dc:
    // 0x33f5dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33f5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f5e0:
    // 0x33f5e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33f5e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f5e4:
    // 0x33f5e4: 0x8aa200f7  lwl         $v0, 0xF7($s5)
    ctx->pc = 0x33f5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33f5e8:
    // 0x33f5e8: 0x9aa200f4  lwr         $v0, 0xF4($s5)
    ctx->pc = 0x33f5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33f5ec:
    // 0x33f5ec: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33f5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f5f0:
    // 0x33f5f0: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33f5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f5f4:
    // 0x33f5f4: 0xc0ce996  jal         func_33A658
label_33f5f8:
    if (ctx->pc == 0x33F5F8u) {
        ctx->pc = 0x33F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5F4u;
        // 0x33f5f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F5FCu;
        goto label_33f5fc;
    }
    ctx->pc = 0x33F5F4u;
    SET_GPR_U32(ctx, 31, 0x33F5FCu);
    ctx->pc = 0x33F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F5F4u;
    // 0x33f5f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33F5F4u, 0x33F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F5FCu;
label_33f5fc:
    // 0x33f5fc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_33f600:
    if (ctx->pc == 0x33F600u) {
        ctx->pc = 0x33F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5FCu;
        // 0x33f600: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F604u;
        goto label_33f604;
    }
    ctx->pc = 0x33F5FCu;
    {
        const bool branch_taken_0x33f5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5FCu;
        // 0x33f600: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f5fc) {
            ctx->pc = 0x33F644u;
            goto label_33f644;
        }
    }
    ctx->pc = 0x33F604u;
label_33f604:
    // 0x33f604: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x33f604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_33f608:
    // 0x33f608: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33f608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33f60c:
    // 0x33f60c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33f610:
    if (ctx->pc == 0x33F610u) {
        ctx->pc = 0x33F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F60Cu;
        // 0x33f610: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F614u;
        goto label_33f614;
    }
    ctx->pc = 0x33F60Cu;
    {
        const bool branch_taken_0x33f60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F60Cu;
        // 0x33f610: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f60c) {
            ctx->pc = 0x33F624u;
            goto label_33f624;
        }
    }
    ctx->pc = 0x33F614u;
label_33f614:
    // 0x33f614: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_33f618:
    if (ctx->pc == 0x33F618u) {
        ctx->pc = 0x33F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F614u;
        // 0x33f618: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F61Cu;
        goto label_33f61c;
    }
    ctx->pc = 0x33F614u;
    {
        const bool branch_taken_0x33f614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F614u;
        // 0x33f618: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f614) {
            ctx->pc = 0x33F630u;
            goto label_33f630;
        }
    }
    ctx->pc = 0x33F61Cu;
label_33f61c:
    // 0x33f61c: 0x100000af  b           . + 4 + (0xAF << 2)
label_33f620:
    if (ctx->pc == 0x33F620u) {
        ctx->pc = 0x33F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F61Cu;
        // 0x33f620: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F624u;
        goto label_33f624;
    }
    ctx->pc = 0x33F61Cu;
    {
        const bool branch_taken_0x33f61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F61Cu;
        // 0x33f620: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f61c) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F624u;
label_33f624:
    // 0x33f624: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33f624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33f628:
    // 0x33f628: 0x10000009  b           . + 4 + (0x9 << 2)
label_33f62c:
    if (ctx->pc == 0x33F62Cu) {
        ctx->pc = 0x33F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F628u;
        // 0x33f62c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F630u;
        goto label_33f630;
    }
    ctx->pc = 0x33F628u;
    {
        const bool branch_taken_0x33f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F628u;
        // 0x33f62c: 0x2403007a  addiu       $v1, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f628) {
            ctx->pc = 0x33F650u;
            goto label_33f650;
        }
    }
    ctx->pc = 0x33F630u;
label_33f630:
    // 0x33f630: 0xaea000f8  sw          $zero, 0xF8($s5)
    ctx->pc = 0x33f630u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
label_33f634:
    // 0x33f634: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33f634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f638:
    // 0x33f638: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x33f638u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_33f63c:
    // 0x33f63c: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_33f640:
    if (ctx->pc == 0x33F640u) {
        ctx->pc = 0x33F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F63Cu;
        // 0x33f640: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F644u;
        goto label_33f644;
    }
    ctx->pc = 0x33F63Cu;
    {
        const bool branch_taken_0x33f63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F63Cu;
        // 0x33f640: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f63c) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F644u;
label_33f644:
    // 0x33f644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33f644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f648:
    // 0x33f648: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33f648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33f64c:
    // 0x33f64c: 0xaea200fc  sw          $v0, 0xFC($s5)
    ctx->pc = 0x33f64cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
label_33f650:
    // 0x33f650: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x33f650u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_33f654:
    // 0x33f654: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x33f654u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
label_33f658:
    // 0x33f658: 0x1000009e  b           . + 4 + (0x9E << 2)
label_33f65c:
    if (ctx->pc == 0x33F65Cu) {
        ctx->pc = 0x33F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F658u;
        // 0x33f65c: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F660u;
        goto label_33f660;
    }
    ctx->pc = 0x33F658u;
    {
        const bool branch_taken_0x33f658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F658u;
        // 0x33f65c: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f658) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F660u;
label_33f660:
    // 0x33f660: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33f660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33f664:
    // 0x33f664: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x33f664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_33f668:
    // 0x33f668: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
label_33f66c:
    if (ctx->pc == 0x33F66Cu) {
        ctx->pc = 0x33F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F668u;
        // 0x33f66c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F670u;
        goto label_33f670;
    }
    ctx->pc = 0x33F668u;
    {
        const bool branch_taken_0x33f668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F668u;
        // 0x33f66c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f668) {
            ctx->pc = 0x33F7BCu;
            goto label_33f7bc;
        }
    }
    ctx->pc = 0x33F670u;
label_33f670:
    // 0x33f670: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33f674:
    if (ctx->pc == 0x33F674u) {
        ctx->pc = 0x33F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F670u;
        // 0x33f674: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F678u;
        goto label_33f678;
    }
    ctx->pc = 0x33F670u;
    {
        const bool branch_taken_0x33f670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f670) {
            ctx->pc = 0x33F674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F670u;
            // 0x33f674: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F688u;
            goto label_33f688;
        }
    }
    ctx->pc = 0x33F678u;
label_33f678:
    // 0x33f678: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33f67c:
    if (ctx->pc == 0x33F67Cu) {
        ctx->pc = 0x33F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F678u;
        // 0x33f67c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F680u;
        goto label_33f680;
    }
    ctx->pc = 0x33F678u;
    {
        const bool branch_taken_0x33f678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F678u;
        // 0x33f67c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f678) {
            ctx->pc = 0x33F698u;
            goto label_33f698;
        }
    }
    ctx->pc = 0x33F680u;
label_33f680:
    // 0x33f680: 0x10000096  b           . + 4 + (0x96 << 2)
label_33f684:
    if (ctx->pc == 0x33F684u) {
        ctx->pc = 0x33F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F680u;
        // 0x33f684: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F688u;
        goto label_33f688;
    }
    ctx->pc = 0x33F680u;
    {
        const bool branch_taken_0x33f680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F680u;
        // 0x33f684: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f680) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F688u;
label_33f688:
    // 0x33f688: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
label_33f68c:
    if (ctx->pc == 0x33F68Cu) {
        ctx->pc = 0x33F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F688u;
        // 0x33f68c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F690u;
        goto label_33f690;
    }
    ctx->pc = 0x33F688u;
    {
        const bool branch_taken_0x33f688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F688u;
        // 0x33f68c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f688) {
            ctx->pc = 0x33F800u;
            goto label_33f800;
        }
    }
    ctx->pc = 0x33F690u;
label_33f690:
    // 0x33f690: 0x10000092  b           . + 4 + (0x92 << 2)
label_33f694:
    if (ctx->pc == 0x33F694u) {
        ctx->pc = 0x33F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F690u;
        // 0x33f694: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F698u;
        goto label_33f698;
    }
    ctx->pc = 0x33F690u;
    {
        const bool branch_taken_0x33f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F690u;
        // 0x33f694: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f690) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F698u;
label_33f698:
    // 0x33f698: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x33f698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_33f69c:
    // 0x33f69c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f6a0:
    // 0x33f6a0: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x33f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
label_33f6a4:
    // 0x33f6a4: 0x8ea300f8  lw          $v1, 0xF8($s5)
    ctx->pc = 0x33f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
label_33f6a8:
    // 0x33f6a8: 0x1464008c  bne         $v1, $a0, . + 4 + (0x8C << 2)
label_33f6ac:
    if (ctx->pc == 0x33F6ACu) {
        ctx->pc = 0x33F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F6A8u;
        // 0x33f6ac: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F6B0u;
        goto label_33f6b0;
    }
    ctx->pc = 0x33F6A8u;
    {
        const bool branch_taken_0x33f6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x33F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F6A8u;
        // 0x33f6ac: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f6a8) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F6B0u;
label_33f6b0:
    // 0x33f6b0: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x33f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_33f6b4:
    // 0x33f6b4: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x33f6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_33f6b8:
    // 0x33f6b8: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
label_33f6bc:
    if (ctx->pc == 0x33F6BCu) {
        ctx->pc = 0x33F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F6B8u;
        // 0x33f6bc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F6C0u;
        goto label_33f6c0;
    }
    ctx->pc = 0x33F6B8u;
    {
        const bool branch_taken_0x33f6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F6B8u;
        // 0x33f6bc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f6b8) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F6C0u;
label_33f6c0:
    // 0x33f6c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33f6c4:
    // 0x33f6c4: 0x2442dc80  addiu       $v0, $v0, -0x2380
    ctx->pc = 0x33f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958208));
label_33f6c8:
    // 0x33f6c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33f6cc:
    // 0x33f6cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33f6d0:
    // 0x33f6d0: 0x800008  jr          $a0
label_33f6d4:
    if (ctx->pc == 0x33F6D4u) {
        ctx->pc = 0x33F6D8u;
        goto label_33f6d8;
    }
    ctx->pc = 0x33F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33F6D8u: goto label_33f6d8;
            case 0x33F738u: goto label_33f738;
            case 0x33F8D4u: goto label_33f8d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F6D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33F6D8u;
label_33f6d8:
    // 0x33f6d8: 0x8aa200f7  lwl         $v0, 0xF7($s5)
    ctx->pc = 0x33f6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33f6dc:
    // 0x33f6dc: 0x9aa200f4  lwr         $v0, 0xF4($s5)
    ctx->pc = 0x33f6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33f6e0:
    // 0x33f6e0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33f6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f6e4:
    // 0x33f6e4: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33f6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f6e8:
    // 0x33f6e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33f6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33f6ec:
    // 0x33f6ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33f6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33f6f0:
    // 0x33f6f0: 0xc0ce858  jal         func_33A160
label_33f6f4:
    if (ctx->pc == 0x33F6F4u) {
        ctx->pc = 0x33F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F6F0u;
        // 0x33f6f4: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F6F8u;
        goto label_33f6f8;
    }
    ctx->pc = 0x33F6F0u;
    SET_GPR_U32(ctx, 31, 0x33F6F8u);
    ctx->pc = 0x33F6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F6F0u;
    // 0x33f6f4: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33F6F0u, 0x33F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F6F8u;
label_33f6f8:
    // 0x33f6f8: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x33f6f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33f6fc:
    // 0x33f6fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f700:
    // 0x33f700: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x33f700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33f704:
    // 0x33f704: 0x8eb40110  lw          $s4, 0x110($s5)
    ctx->pc = 0x33f704u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_33f708:
    // 0x33f708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f70c:
    // 0x33f70c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33f70cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33f710:
    // 0x33f710: 0xc1eb53a  jal         func_7AD4E8
label_33f714:
    if (ctx->pc == 0x33F714u) {
        ctx->pc = 0x33F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F710u;
        // 0x33f714: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F718u;
        goto label_33f718;
    }
    ctx->pc = 0x33F710u;
    SET_GPR_U32(ctx, 31, 0x33F718u);
    ctx->pc = 0x33F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F710u;
    // 0x33f714: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F710u, 0x33F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F718u;
label_33f718:
    // 0x33f718: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x33f718u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_33f71c:
    // 0x33f71c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33f71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33f720:
    // 0x33f720: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x33f720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_33f724:
    // 0x33f724: 0x24a5dc58  addiu       $a1, $a1, -0x23A8
    ctx->pc = 0x33f724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
label_33f728:
    // 0x33f728: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33f728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33f72c:
    // 0x33f72c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x33f72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33f730:
    // 0x33f730: 0x10000018  b           . + 4 + (0x18 << 2)
label_33f734:
    if (ctx->pc == 0x33F734u) {
        ctx->pc = 0x33F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F730u;
        // 0x33f734: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F738u;
        goto label_33f738;
    }
    ctx->pc = 0x33F730u;
    {
        const bool branch_taken_0x33f730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F730u;
        // 0x33f734: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f730) {
            ctx->pc = 0x33F794u;
            goto label_33f794;
        }
    }
    ctx->pc = 0x33F738u;
label_33f738:
    // 0x33f738: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33f738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33f73c:
    // 0x33f73c: 0x8aa800f7  lwl         $t0, 0xF7($s5)
    ctx->pc = 0x33f73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33f740:
    // 0x33f740: 0x9aa800f4  lwr         $t0, 0xF4($s5)
    ctx->pc = 0x33f740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33f744:
    // 0x33f744: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33f744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f748:
    // 0x33f748: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33f748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f74c:
    // 0x33f74c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33f74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33f750:
    // 0x33f750: 0xc0ce858  jal         func_33A160
label_33f754:
    if (ctx->pc == 0x33F754u) {
        ctx->pc = 0x33F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F750u;
        // 0x33f754: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F758u;
        goto label_33f758;
    }
    ctx->pc = 0x33F750u;
    SET_GPR_U32(ctx, 31, 0x33F758u);
    ctx->pc = 0x33F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F750u;
    // 0x33f754: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33F750u, 0x33F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F758u;
label_33f758:
    // 0x33f758: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x33f758u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33f75c:
    // 0x33f75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f760:
    // 0x33f760: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x33f760u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33f764:
    // 0x33f764: 0x8eb40110  lw          $s4, 0x110($s5)
    ctx->pc = 0x33f764u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_33f768:
    // 0x33f768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f76c:
    // 0x33f76c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33f76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33f770:
    // 0x33f770: 0xc1eb53a  jal         func_7AD4E8
label_33f774:
    if (ctx->pc == 0x33F774u) {
        ctx->pc = 0x33F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F770u;
        // 0x33f774: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F778u;
        goto label_33f778;
    }
    ctx->pc = 0x33F770u;
    SET_GPR_U32(ctx, 31, 0x33F778u);
    ctx->pc = 0x33F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F770u;
    // 0x33f774: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F770u, 0x33F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F778u;
label_33f778:
    // 0x33f778: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x33f778u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_33f77c:
    // 0x33f77c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33f780:
    // 0x33f780: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x33f780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_33f784:
    // 0x33f784: 0x24a5dc58  addiu       $a1, $a1, -0x23A8
    ctx->pc = 0x33f784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
label_33f788:
    // 0x33f788: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33f788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33f78c:
    // 0x33f78c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x33f78cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33f790:
    // 0x33f790: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x33f790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_33f794:
    // 0x33f794: 0xc0ce344  jal         func_338D10
label_33f798:
    if (ctx->pc == 0x33F798u) {
        ctx->pc = 0x33F79Cu;
        goto label_33f79c;
    }
    ctx->pc = 0x33F794u;
    SET_GPR_U32(ctx, 31, 0x33F79Cu);
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33F794u, 0x33F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F79Cu;
label_33f79c:
    // 0x33f79c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33f79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33f7a0:
    // 0x33f7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f7a4:
    // 0x33f7a4: 0xc0ce29c  jal         func_338A70
label_33f7a8:
    if (ctx->pc == 0x33F7A8u) {
        ctx->pc = 0x33F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7A4u;
        // 0x33f7a8: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7ACu;
        goto label_33f7ac;
    }
    ctx->pc = 0x33F7A4u;
    SET_GPR_U32(ctx, 31, 0x33F7ACu);
    ctx->pc = 0x33F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F7A4u;
    // 0x33f7a8: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33F7A4u, 0x33F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F7ACu;
label_33f7ac:
    // 0x33f7ac: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x33f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_33f7b0:
    // 0x33f7b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x33f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_33f7b4:
    // 0x33f7b4: 0x10000047  b           . + 4 + (0x47 << 2)
label_33f7b8:
    if (ctx->pc == 0x33F7B8u) {
        ctx->pc = 0x33F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7B4u;
        // 0x33f7b8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7BCu;
        goto label_33f7bc;
    }
    ctx->pc = 0x33F7B4u;
    {
        const bool branch_taken_0x33f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7B4u;
        // 0x33f7b8: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7b4) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F7BCu;
label_33f7bc:
    // 0x33f7bc: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x33f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_33f7c0:
    // 0x33f7c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33f7c4:
    // 0x33f7c4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33f7c8:
    if (ctx->pc == 0x33F7C8u) {
        ctx->pc = 0x33F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7C4u;
        // 0x33f7c8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7CCu;
        goto label_33f7cc;
    }
    ctx->pc = 0x33F7C4u;
    {
        const bool branch_taken_0x33f7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7C4u;
        // 0x33f7c8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7c4) {
            ctx->pc = 0x33F7DCu;
            goto label_33f7dc;
        }
    }
    ctx->pc = 0x33F7CCu;
label_33f7cc:
    // 0x33f7cc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_33f7d0:
    if (ctx->pc == 0x33F7D0u) {
        ctx->pc = 0x33F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7CCu;
        // 0x33f7d0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7D4u;
        goto label_33f7d4;
    }
    ctx->pc = 0x33F7CCu;
    {
        const bool branch_taken_0x33f7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7CCu;
        // 0x33f7d0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7cc) {
            ctx->pc = 0x33F7F0u;
            goto label_33f7f0;
        }
    }
    ctx->pc = 0x33F7D4u;
label_33f7d4:
    // 0x33f7d4: 0x10000041  b           . + 4 + (0x41 << 2)
label_33f7d8:
    if (ctx->pc == 0x33F7D8u) {
        ctx->pc = 0x33F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7D4u;
        // 0x33f7d8: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7DCu;
        goto label_33f7dc;
    }
    ctx->pc = 0x33F7D4u;
    {
        const bool branch_taken_0x33f7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7D4u;
        // 0x33f7d8: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7d4) {
            ctx->pc = 0x33F8DCu;
            goto label_33f8dc;
        }
    }
    ctx->pc = 0x33F7DCu;
label_33f7dc:
    // 0x33f7dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33f7e0:
    // 0x33f7e0: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x33f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_33f7e4:
    // 0x33f7e4: 0xaea200f8  sw          $v0, 0xF8($s5)
    ctx->pc = 0x33f7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 2));
label_33f7e8:
    // 0x33f7e8: 0x1000003a  b           . + 4 + (0x3A << 2)
label_33f7ec:
    if (ctx->pc == 0x33F7ECu) {
        ctx->pc = 0x33F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7E8u;
        // 0x33f7ec: 0xaec3000c  sw          $v1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F7F0u;
        goto label_33f7f0;
    }
    ctx->pc = 0x33F7E8u;
    {
        const bool branch_taken_0x33f7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7E8u;
        // 0x33f7ec: 0xaec3000c  sw          $v1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7e8) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F7F0u;
label_33f7f0:
    // 0x33f7f0: 0xaea000f8  sw          $zero, 0xF8($s5)
    ctx->pc = 0x33f7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 0));
label_33f7f4:
    // 0x33f7f4: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x33f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_33f7f8:
    // 0x33f7f8: 0x10000036  b           . + 4 + (0x36 << 2)
label_33f7fc:
    if (ctx->pc == 0x33F7FCu) {
        ctx->pc = 0x33F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7F8u;
        // 0x33f7fc: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F800u;
        goto label_33f800;
    }
    ctx->pc = 0x33F7F8u;
    {
        const bool branch_taken_0x33f7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7F8u;
        // 0x33f7fc: 0xaec2000c  sw          $v0, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f7f8) {
            ctx->pc = 0x33F8D4u;
            goto label_33f8d4;
        }
    }
    ctx->pc = 0x33F800u;
label_33f800:
    // 0x33f800: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33f800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33f804:
    // 0x33f804: 0x8aa300f7  lwl         $v1, 0xF7($s5)
    ctx->pc = 0x33f804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33f808:
    // 0x33f808: 0x9aa300f4  lwr         $v1, 0xF4($s5)
    ctx->pc = 0x33f808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33f80c:
    // 0x33f80c: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33f80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f810:
    // 0x33f810: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33f810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f814:
    // 0x33f814: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33f814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33f818:
    // 0x33f818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33f818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f81c:
    // 0x33f81c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33f81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f820:
    // 0x33f820: 0xc0ce996  jal         func_33A658
label_33f824:
    if (ctx->pc == 0x33F824u) {
        ctx->pc = 0x33F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F820u;
        // 0x33f824: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F828u;
        goto label_33f828;
    }
    ctx->pc = 0x33F820u;
    SET_GPR_U32(ctx, 31, 0x33F828u);
    ctx->pc = 0x33F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F820u;
    // 0x33f824: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33F820u, 0x33F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F828u;
label_33f828:
    // 0x33f828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33f82c:
    // 0x33f82c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33f830:
    // 0x33f830: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_33f834:
    if (ctx->pc == 0x33F834u) {
        ctx->pc = 0x33F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F830u;
        // 0x33f834: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F838u;
        goto label_33f838;
    }
    ctx->pc = 0x33F830u;
    {
        const bool branch_taken_0x33f830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x33F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F830u;
        // 0x33f834: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f830) {
            ctx->pc = 0x33F840u;
            goto label_33f840;
        }
    }
    ctx->pc = 0x33F838u;
label_33f838:
    // 0x33f838: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_33f83c:
    if (ctx->pc == 0x33F83Cu) {
        ctx->pc = 0x33F840u;
        goto label_33f840;
    }
    ctx->pc = 0x33F838u;
    {
        const bool branch_taken_0x33f838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x33f838) {
            ctx->pc = 0x33F854u;
            goto label_33f854;
        }
    }
    ctx->pc = 0x33F840u;
label_33f840:
    // 0x33f840: 0x8ea200fc  lw          $v0, 0xFC($s5)
    ctx->pc = 0x33f840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_33f844:
    // 0x33f844: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_33f848:
    if (ctx->pc == 0x33F848u) {
        ctx->pc = 0x33F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F844u;
        // 0x33f848: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F84Cu;
        goto label_33f84c;
    }
    ctx->pc = 0x33F844u;
    {
        const bool branch_taken_0x33f844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x33F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F844u;
        // 0x33f848: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f844) {
            ctx->pc = 0x33F854u;
            goto label_33f854;
        }
    }
    ctx->pc = 0x33F84Cu;
label_33f84c:
    // 0x33f84c: 0x1000000f  b           . + 4 + (0xF << 2)
label_33f850:
    if (ctx->pc == 0x33F850u) {
        ctx->pc = 0x33F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F84Cu;
        // 0x33f850: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F854u;
        goto label_33f854;
    }
    ctx->pc = 0x33F84Cu;
    {
        const bool branch_taken_0x33f84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F84Cu;
        // 0x33f850: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f84c) {
            ctx->pc = 0x33F88Cu;
            goto label_33f88c;
        }
    }
    ctx->pc = 0x33F854u;
label_33f854:
    // 0x33f854: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
label_33f858:
    if (ctx->pc == 0x33F858u) {
        ctx->pc = 0x33F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F854u;
        // 0x33f858: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F85Cu;
        goto label_33f85c;
    }
    ctx->pc = 0x33F854u;
    {
        const bool branch_taken_0x33f854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x33f854) {
            ctx->pc = 0x33F858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F854u;
            // 0x33f858: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F88Cu;
            goto label_33f88c;
        }
    }
    ctx->pc = 0x33F85Cu;
label_33f85c:
    // 0x33f85c: 0x8ea300fc  lw          $v1, 0xFC($s5)
    ctx->pc = 0x33f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_33f860:
    // 0x33f860: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x33f860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33f864:
    // 0x33f864: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_33f868:
    if (ctx->pc == 0x33F868u) {
        ctx->pc = 0x33F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F864u;
        // 0x33f868: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F86Cu;
        goto label_33f86c;
    }
    ctx->pc = 0x33F864u;
    {
        const bool branch_taken_0x33f864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x33F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F864u;
        // 0x33f868: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f864) {
            ctx->pc = 0x33F878u;
            goto label_33f878;
        }
    }
    ctx->pc = 0x33F86Cu;
label_33f86c:
    // 0x33f86c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33f870:
    // 0x33f870: 0x10000006  b           . + 4 + (0x6 << 2)
label_33f874:
    if (ctx->pc == 0x33F874u) {
        ctx->pc = 0x33F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F870u;
        // 0x33f874: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F878u;
        goto label_33f878;
    }
    ctx->pc = 0x33F870u;
    {
        const bool branch_taken_0x33f870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F870u;
        // 0x33f874: 0xaea200fc  sw          $v0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f870) {
            ctx->pc = 0x33F88Cu;
            goto label_33f88c;
        }
    }
    ctx->pc = 0x33F878u;
label_33f878:
    // 0x33f878: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_33f87c:
    if (ctx->pc == 0x33F87Cu) {
        ctx->pc = 0x33F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F878u;
        // 0x33f87c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F880u;
        goto label_33f880;
    }
    ctx->pc = 0x33F878u;
    {
        const bool branch_taken_0x33f878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F878u;
        // 0x33f87c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f878) {
            ctx->pc = 0x33F888u;
            goto label_33f888;
        }
    }
    ctx->pc = 0x33F880u;
label_33f880:
    // 0x33f880: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_33f884:
    if (ctx->pc == 0x33F884u) {
        ctx->pc = 0x33F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F880u;
        // 0x33f884: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F888u;
        goto label_33f888;
    }
    ctx->pc = 0x33F880u;
    {
        const bool branch_taken_0x33f880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33f880) {
            ctx->pc = 0x33F884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F880u;
            // 0x33f884: 0xaea400fc  sw          $a0, 0xFC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F88Cu;
            goto label_33f88c;
        }
    }
    ctx->pc = 0x33F888u;
label_33f888:
    // 0x33f888: 0xaea300fc  sw          $v1, 0xFC($s5)
    ctx->pc = 0x33f888u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 252), GPR_U32(ctx, 3));
label_33f88c:
    // 0x33f88c: 0x26b00df4  addiu       $s0, $s5, 0xDF4
    ctx->pc = 0x33f88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
label_33f890:
    // 0x33f890: 0x8eb200f8  lw          $s2, 0xF8($s5)
    ctx->pc = 0x33f890u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
label_33f894:
    // 0x33f894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f898:
    // 0x33f898: 0x8eb100fc  lw          $s1, 0xFC($s5)
    ctx->pc = 0x33f898u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 252)));
label_33f89c:
    // 0x33f89c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f8a0:
    // 0x33f8a0: 0xc1eb53a  jal         func_7AD4E8
label_33f8a4:
    if (ctx->pc == 0x33F8A4u) {
        ctx->pc = 0x33F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8A0u;
        // 0x33f8a4: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F8A8u;
        goto label_33f8a8;
    }
    ctx->pc = 0x33F8A0u;
    SET_GPR_U32(ctx, 31, 0x33F8A8u);
    ctx->pc = 0x33F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F8A0u;
    // 0x33f8a4: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F8A0u, 0x33F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F8A8u;
label_33f8a8:
    // 0x33f8a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x33f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_33f8ac:
    // 0x33f8ac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x33f8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_33f8b0:
    // 0x33f8b0: 0xaea30df4  sw          $v1, 0xDF4($s5)
    ctx->pc = 0x33f8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 3));
label_33f8b4:
    // 0x33f8b4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33f8b8:
    // 0x33f8b8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33f8bc:
    // 0x33f8bc: 0x8ea600e0  lw          $a2, 0xE0($s5)
    ctx->pc = 0x33f8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_33f8c0:
    // 0x33f8c0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33f8c4:
    // 0x33f8c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33f8c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33f8c8:
    // 0x33f8c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33f8cc:
    // 0x33f8cc: 0x60f809  jalr        $v1
label_33f8d0:
    if (ctx->pc == 0x33F8D0u) {
        ctx->pc = 0x33F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8CCu;
        // 0x33f8d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F8D4u;
        goto label_33f8d4;
    }
    ctx->pc = 0x33F8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33F8D4u);
        ctx->pc = 0x33F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8CCu;
        // 0x33f8d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F8CCu, 0x33F8D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33F8D4u;
label_33f8d4:
    // 0x33f8d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x33f8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33f8d8:
    // 0x33f8d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x33f8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33f8dc:
    // 0x33f8dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x33f8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33f8e0:
    // 0x33f8e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x33f8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33f8e4:
    // 0x33f8e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33f8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33f8e8:
    // 0x33f8e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x33f8e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33f8ec:
    // 0x33f8ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x33f8ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33f8f0:
    // 0x33f8f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33f8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33f8f4:
    // 0x33f8f4: 0x3e00008  jr          $ra
label_33f8f8:
    if (ctx->pc == 0x33F8F8u) {
        ctx->pc = 0x33F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8F4u;
        // 0x33f8f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F8FCu;
        goto label_33f8fc;
    }
    ctx->pc = 0x33F8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8F4u;
        // 0x33f8f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F8FCu;
label_33f8fc:
    // 0x33f8fc: 0x0  nop
    ctx->pc = 0x33f8fcu;
    // NOP
}
