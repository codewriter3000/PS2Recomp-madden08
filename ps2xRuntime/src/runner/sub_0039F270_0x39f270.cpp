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

// Function: sub_0039F270
// Address: 0x39f270 - 0x39fb88
void sub_0039F270_0x39f270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039F270_0x39f270");
#endif

    switch (ctx->pc) {
        case 0x39f270u: goto label_39f270;
        case 0x39f274u: goto label_39f274;
        case 0x39f278u: goto label_39f278;
        case 0x39f27cu: goto label_39f27c;
        case 0x39f280u: goto label_39f280;
        case 0x39f284u: goto label_39f284;
        case 0x39f288u: goto label_39f288;
        case 0x39f28cu: goto label_39f28c;
        case 0x39f290u: goto label_39f290;
        case 0x39f294u: goto label_39f294;
        case 0x39f298u: goto label_39f298;
        case 0x39f29cu: goto label_39f29c;
        case 0x39f2a0u: goto label_39f2a0;
        case 0x39f2a4u: goto label_39f2a4;
        case 0x39f2a8u: goto label_39f2a8;
        case 0x39f2acu: goto label_39f2ac;
        case 0x39f2b0u: goto label_39f2b0;
        case 0x39f2b4u: goto label_39f2b4;
        case 0x39f2b8u: goto label_39f2b8;
        case 0x39f2bcu: goto label_39f2bc;
        case 0x39f2c0u: goto label_39f2c0;
        case 0x39f2c4u: goto label_39f2c4;
        case 0x39f2c8u: goto label_39f2c8;
        case 0x39f2ccu: goto label_39f2cc;
        case 0x39f2d0u: goto label_39f2d0;
        case 0x39f2d4u: goto label_39f2d4;
        case 0x39f2d8u: goto label_39f2d8;
        case 0x39f2dcu: goto label_39f2dc;
        case 0x39f2e0u: goto label_39f2e0;
        case 0x39f2e4u: goto label_39f2e4;
        case 0x39f2e8u: goto label_39f2e8;
        case 0x39f2ecu: goto label_39f2ec;
        case 0x39f2f0u: goto label_39f2f0;
        case 0x39f2f4u: goto label_39f2f4;
        case 0x39f2f8u: goto label_39f2f8;
        case 0x39f2fcu: goto label_39f2fc;
        case 0x39f300u: goto label_39f300;
        case 0x39f304u: goto label_39f304;
        case 0x39f308u: goto label_39f308;
        case 0x39f30cu: goto label_39f30c;
        case 0x39f310u: goto label_39f310;
        case 0x39f314u: goto label_39f314;
        case 0x39f318u: goto label_39f318;
        case 0x39f31cu: goto label_39f31c;
        case 0x39f320u: goto label_39f320;
        case 0x39f324u: goto label_39f324;
        case 0x39f328u: goto label_39f328;
        case 0x39f32cu: goto label_39f32c;
        case 0x39f330u: goto label_39f330;
        case 0x39f334u: goto label_39f334;
        case 0x39f338u: goto label_39f338;
        case 0x39f33cu: goto label_39f33c;
        case 0x39f340u: goto label_39f340;
        case 0x39f344u: goto label_39f344;
        case 0x39f348u: goto label_39f348;
        case 0x39f34cu: goto label_39f34c;
        case 0x39f350u: goto label_39f350;
        case 0x39f354u: goto label_39f354;
        case 0x39f358u: goto label_39f358;
        case 0x39f35cu: goto label_39f35c;
        case 0x39f360u: goto label_39f360;
        case 0x39f364u: goto label_39f364;
        case 0x39f368u: goto label_39f368;
        case 0x39f36cu: goto label_39f36c;
        case 0x39f370u: goto label_39f370;
        case 0x39f374u: goto label_39f374;
        case 0x39f378u: goto label_39f378;
        case 0x39f37cu: goto label_39f37c;
        case 0x39f380u: goto label_39f380;
        case 0x39f384u: goto label_39f384;
        case 0x39f388u: goto label_39f388;
        case 0x39f38cu: goto label_39f38c;
        case 0x39f390u: goto label_39f390;
        case 0x39f394u: goto label_39f394;
        case 0x39f398u: goto label_39f398;
        case 0x39f39cu: goto label_39f39c;
        case 0x39f3a0u: goto label_39f3a0;
        case 0x39f3a4u: goto label_39f3a4;
        case 0x39f3a8u: goto label_39f3a8;
        case 0x39f3acu: goto label_39f3ac;
        case 0x39f3b0u: goto label_39f3b0;
        case 0x39f3b4u: goto label_39f3b4;
        case 0x39f3b8u: goto label_39f3b8;
        case 0x39f3bcu: goto label_39f3bc;
        case 0x39f3c0u: goto label_39f3c0;
        case 0x39f3c4u: goto label_39f3c4;
        case 0x39f3c8u: goto label_39f3c8;
        case 0x39f3ccu: goto label_39f3cc;
        case 0x39f3d0u: goto label_39f3d0;
        case 0x39f3d4u: goto label_39f3d4;
        case 0x39f3d8u: goto label_39f3d8;
        case 0x39f3dcu: goto label_39f3dc;
        case 0x39f3e0u: goto label_39f3e0;
        case 0x39f3e4u: goto label_39f3e4;
        case 0x39f3e8u: goto label_39f3e8;
        case 0x39f3ecu: goto label_39f3ec;
        case 0x39f3f0u: goto label_39f3f0;
        case 0x39f3f4u: goto label_39f3f4;
        case 0x39f3f8u: goto label_39f3f8;
        case 0x39f3fcu: goto label_39f3fc;
        case 0x39f400u: goto label_39f400;
        case 0x39f404u: goto label_39f404;
        case 0x39f408u: goto label_39f408;
        case 0x39f40cu: goto label_39f40c;
        case 0x39f410u: goto label_39f410;
        case 0x39f414u: goto label_39f414;
        case 0x39f418u: goto label_39f418;
        case 0x39f41cu: goto label_39f41c;
        case 0x39f420u: goto label_39f420;
        case 0x39f424u: goto label_39f424;
        case 0x39f428u: goto label_39f428;
        case 0x39f42cu: goto label_39f42c;
        case 0x39f430u: goto label_39f430;
        case 0x39f434u: goto label_39f434;
        case 0x39f438u: goto label_39f438;
        case 0x39f43cu: goto label_39f43c;
        case 0x39f440u: goto label_39f440;
        case 0x39f444u: goto label_39f444;
        case 0x39f448u: goto label_39f448;
        case 0x39f44cu: goto label_39f44c;
        case 0x39f450u: goto label_39f450;
        case 0x39f454u: goto label_39f454;
        case 0x39f458u: goto label_39f458;
        case 0x39f45cu: goto label_39f45c;
        case 0x39f460u: goto label_39f460;
        case 0x39f464u: goto label_39f464;
        case 0x39f468u: goto label_39f468;
        case 0x39f46cu: goto label_39f46c;
        case 0x39f470u: goto label_39f470;
        case 0x39f474u: goto label_39f474;
        case 0x39f478u: goto label_39f478;
        case 0x39f47cu: goto label_39f47c;
        case 0x39f480u: goto label_39f480;
        case 0x39f484u: goto label_39f484;
        case 0x39f488u: goto label_39f488;
        case 0x39f48cu: goto label_39f48c;
        case 0x39f490u: goto label_39f490;
        case 0x39f494u: goto label_39f494;
        case 0x39f498u: goto label_39f498;
        case 0x39f49cu: goto label_39f49c;
        case 0x39f4a0u: goto label_39f4a0;
        case 0x39f4a4u: goto label_39f4a4;
        case 0x39f4a8u: goto label_39f4a8;
        case 0x39f4acu: goto label_39f4ac;
        case 0x39f4b0u: goto label_39f4b0;
        case 0x39f4b4u: goto label_39f4b4;
        case 0x39f4b8u: goto label_39f4b8;
        case 0x39f4bcu: goto label_39f4bc;
        case 0x39f4c0u: goto label_39f4c0;
        case 0x39f4c4u: goto label_39f4c4;
        case 0x39f4c8u: goto label_39f4c8;
        case 0x39f4ccu: goto label_39f4cc;
        case 0x39f4d0u: goto label_39f4d0;
        case 0x39f4d4u: goto label_39f4d4;
        case 0x39f4d8u: goto label_39f4d8;
        case 0x39f4dcu: goto label_39f4dc;
        case 0x39f4e0u: goto label_39f4e0;
        case 0x39f4e4u: goto label_39f4e4;
        case 0x39f4e8u: goto label_39f4e8;
        case 0x39f4ecu: goto label_39f4ec;
        case 0x39f4f0u: goto label_39f4f0;
        case 0x39f4f4u: goto label_39f4f4;
        case 0x39f4f8u: goto label_39f4f8;
        case 0x39f4fcu: goto label_39f4fc;
        case 0x39f500u: goto label_39f500;
        case 0x39f504u: goto label_39f504;
        case 0x39f508u: goto label_39f508;
        case 0x39f50cu: goto label_39f50c;
        case 0x39f510u: goto label_39f510;
        case 0x39f514u: goto label_39f514;
        case 0x39f518u: goto label_39f518;
        case 0x39f51cu: goto label_39f51c;
        case 0x39f520u: goto label_39f520;
        case 0x39f524u: goto label_39f524;
        case 0x39f528u: goto label_39f528;
        case 0x39f52cu: goto label_39f52c;
        case 0x39f530u: goto label_39f530;
        case 0x39f534u: goto label_39f534;
        case 0x39f538u: goto label_39f538;
        case 0x39f53cu: goto label_39f53c;
        case 0x39f540u: goto label_39f540;
        case 0x39f544u: goto label_39f544;
        case 0x39f548u: goto label_39f548;
        case 0x39f54cu: goto label_39f54c;
        case 0x39f550u: goto label_39f550;
        case 0x39f554u: goto label_39f554;
        case 0x39f558u: goto label_39f558;
        case 0x39f55cu: goto label_39f55c;
        case 0x39f560u: goto label_39f560;
        case 0x39f564u: goto label_39f564;
        case 0x39f568u: goto label_39f568;
        case 0x39f56cu: goto label_39f56c;
        case 0x39f570u: goto label_39f570;
        case 0x39f574u: goto label_39f574;
        case 0x39f578u: goto label_39f578;
        case 0x39f57cu: goto label_39f57c;
        case 0x39f580u: goto label_39f580;
        case 0x39f584u: goto label_39f584;
        case 0x39f588u: goto label_39f588;
        case 0x39f58cu: goto label_39f58c;
        case 0x39f590u: goto label_39f590;
        case 0x39f594u: goto label_39f594;
        case 0x39f598u: goto label_39f598;
        case 0x39f59cu: goto label_39f59c;
        case 0x39f5a0u: goto label_39f5a0;
        case 0x39f5a4u: goto label_39f5a4;
        case 0x39f5a8u: goto label_39f5a8;
        case 0x39f5acu: goto label_39f5ac;
        case 0x39f5b0u: goto label_39f5b0;
        case 0x39f5b4u: goto label_39f5b4;
        case 0x39f5b8u: goto label_39f5b8;
        case 0x39f5bcu: goto label_39f5bc;
        case 0x39f5c0u: goto label_39f5c0;
        case 0x39f5c4u: goto label_39f5c4;
        case 0x39f5c8u: goto label_39f5c8;
        case 0x39f5ccu: goto label_39f5cc;
        case 0x39f5d0u: goto label_39f5d0;
        case 0x39f5d4u: goto label_39f5d4;
        case 0x39f5d8u: goto label_39f5d8;
        case 0x39f5dcu: goto label_39f5dc;
        case 0x39f5e0u: goto label_39f5e0;
        case 0x39f5e4u: goto label_39f5e4;
        case 0x39f5e8u: goto label_39f5e8;
        case 0x39f5ecu: goto label_39f5ec;
        case 0x39f5f0u: goto label_39f5f0;
        case 0x39f5f4u: goto label_39f5f4;
        case 0x39f5f8u: goto label_39f5f8;
        case 0x39f5fcu: goto label_39f5fc;
        case 0x39f600u: goto label_39f600;
        case 0x39f604u: goto label_39f604;
        case 0x39f608u: goto label_39f608;
        case 0x39f60cu: goto label_39f60c;
        case 0x39f610u: goto label_39f610;
        case 0x39f614u: goto label_39f614;
        case 0x39f618u: goto label_39f618;
        case 0x39f61cu: goto label_39f61c;
        case 0x39f620u: goto label_39f620;
        case 0x39f624u: goto label_39f624;
        case 0x39f628u: goto label_39f628;
        case 0x39f62cu: goto label_39f62c;
        case 0x39f630u: goto label_39f630;
        case 0x39f634u: goto label_39f634;
        case 0x39f638u: goto label_39f638;
        case 0x39f63cu: goto label_39f63c;
        case 0x39f640u: goto label_39f640;
        case 0x39f644u: goto label_39f644;
        case 0x39f648u: goto label_39f648;
        case 0x39f64cu: goto label_39f64c;
        case 0x39f650u: goto label_39f650;
        case 0x39f654u: goto label_39f654;
        case 0x39f658u: goto label_39f658;
        case 0x39f65cu: goto label_39f65c;
        case 0x39f660u: goto label_39f660;
        case 0x39f664u: goto label_39f664;
        case 0x39f668u: goto label_39f668;
        case 0x39f66cu: goto label_39f66c;
        case 0x39f670u: goto label_39f670;
        case 0x39f674u: goto label_39f674;
        case 0x39f678u: goto label_39f678;
        case 0x39f67cu: goto label_39f67c;
        case 0x39f680u: goto label_39f680;
        case 0x39f684u: goto label_39f684;
        case 0x39f688u: goto label_39f688;
        case 0x39f68cu: goto label_39f68c;
        case 0x39f690u: goto label_39f690;
        case 0x39f694u: goto label_39f694;
        case 0x39f698u: goto label_39f698;
        case 0x39f69cu: goto label_39f69c;
        case 0x39f6a0u: goto label_39f6a0;
        case 0x39f6a4u: goto label_39f6a4;
        case 0x39f6a8u: goto label_39f6a8;
        case 0x39f6acu: goto label_39f6ac;
        case 0x39f6b0u: goto label_39f6b0;
        case 0x39f6b4u: goto label_39f6b4;
        case 0x39f6b8u: goto label_39f6b8;
        case 0x39f6bcu: goto label_39f6bc;
        case 0x39f6c0u: goto label_39f6c0;
        case 0x39f6c4u: goto label_39f6c4;
        case 0x39f6c8u: goto label_39f6c8;
        case 0x39f6ccu: goto label_39f6cc;
        case 0x39f6d0u: goto label_39f6d0;
        case 0x39f6d4u: goto label_39f6d4;
        case 0x39f6d8u: goto label_39f6d8;
        case 0x39f6dcu: goto label_39f6dc;
        case 0x39f6e0u: goto label_39f6e0;
        case 0x39f6e4u: goto label_39f6e4;
        case 0x39f6e8u: goto label_39f6e8;
        case 0x39f6ecu: goto label_39f6ec;
        case 0x39f6f0u: goto label_39f6f0;
        case 0x39f6f4u: goto label_39f6f4;
        case 0x39f6f8u: goto label_39f6f8;
        case 0x39f6fcu: goto label_39f6fc;
        case 0x39f700u: goto label_39f700;
        case 0x39f704u: goto label_39f704;
        case 0x39f708u: goto label_39f708;
        case 0x39f70cu: goto label_39f70c;
        case 0x39f710u: goto label_39f710;
        case 0x39f714u: goto label_39f714;
        case 0x39f718u: goto label_39f718;
        case 0x39f71cu: goto label_39f71c;
        case 0x39f720u: goto label_39f720;
        case 0x39f724u: goto label_39f724;
        case 0x39f728u: goto label_39f728;
        case 0x39f72cu: goto label_39f72c;
        case 0x39f730u: goto label_39f730;
        case 0x39f734u: goto label_39f734;
        case 0x39f738u: goto label_39f738;
        case 0x39f73cu: goto label_39f73c;
        case 0x39f740u: goto label_39f740;
        case 0x39f744u: goto label_39f744;
        case 0x39f748u: goto label_39f748;
        case 0x39f74cu: goto label_39f74c;
        case 0x39f750u: goto label_39f750;
        case 0x39f754u: goto label_39f754;
        case 0x39f758u: goto label_39f758;
        case 0x39f75cu: goto label_39f75c;
        case 0x39f760u: goto label_39f760;
        case 0x39f764u: goto label_39f764;
        case 0x39f768u: goto label_39f768;
        case 0x39f76cu: goto label_39f76c;
        case 0x39f770u: goto label_39f770;
        case 0x39f774u: goto label_39f774;
        case 0x39f778u: goto label_39f778;
        case 0x39f77cu: goto label_39f77c;
        case 0x39f780u: goto label_39f780;
        case 0x39f784u: goto label_39f784;
        case 0x39f788u: goto label_39f788;
        case 0x39f78cu: goto label_39f78c;
        case 0x39f790u: goto label_39f790;
        case 0x39f794u: goto label_39f794;
        case 0x39f798u: goto label_39f798;
        case 0x39f79cu: goto label_39f79c;
        case 0x39f7a0u: goto label_39f7a0;
        case 0x39f7a4u: goto label_39f7a4;
        case 0x39f7a8u: goto label_39f7a8;
        case 0x39f7acu: goto label_39f7ac;
        case 0x39f7b0u: goto label_39f7b0;
        case 0x39f7b4u: goto label_39f7b4;
        case 0x39f7b8u: goto label_39f7b8;
        case 0x39f7bcu: goto label_39f7bc;
        case 0x39f7c0u: goto label_39f7c0;
        case 0x39f7c4u: goto label_39f7c4;
        case 0x39f7c8u: goto label_39f7c8;
        case 0x39f7ccu: goto label_39f7cc;
        case 0x39f7d0u: goto label_39f7d0;
        case 0x39f7d4u: goto label_39f7d4;
        case 0x39f7d8u: goto label_39f7d8;
        case 0x39f7dcu: goto label_39f7dc;
        case 0x39f7e0u: goto label_39f7e0;
        case 0x39f7e4u: goto label_39f7e4;
        case 0x39f7e8u: goto label_39f7e8;
        case 0x39f7ecu: goto label_39f7ec;
        case 0x39f7f0u: goto label_39f7f0;
        case 0x39f7f4u: goto label_39f7f4;
        case 0x39f7f8u: goto label_39f7f8;
        case 0x39f7fcu: goto label_39f7fc;
        case 0x39f800u: goto label_39f800;
        case 0x39f804u: goto label_39f804;
        case 0x39f808u: goto label_39f808;
        case 0x39f80cu: goto label_39f80c;
        case 0x39f810u: goto label_39f810;
        case 0x39f814u: goto label_39f814;
        case 0x39f818u: goto label_39f818;
        case 0x39f81cu: goto label_39f81c;
        case 0x39f820u: goto label_39f820;
        case 0x39f824u: goto label_39f824;
        case 0x39f828u: goto label_39f828;
        case 0x39f82cu: goto label_39f82c;
        case 0x39f830u: goto label_39f830;
        case 0x39f834u: goto label_39f834;
        case 0x39f838u: goto label_39f838;
        case 0x39f83cu: goto label_39f83c;
        case 0x39f840u: goto label_39f840;
        case 0x39f844u: goto label_39f844;
        case 0x39f848u: goto label_39f848;
        case 0x39f84cu: goto label_39f84c;
        case 0x39f850u: goto label_39f850;
        case 0x39f854u: goto label_39f854;
        case 0x39f858u: goto label_39f858;
        case 0x39f85cu: goto label_39f85c;
        case 0x39f860u: goto label_39f860;
        case 0x39f864u: goto label_39f864;
        case 0x39f868u: goto label_39f868;
        case 0x39f86cu: goto label_39f86c;
        case 0x39f870u: goto label_39f870;
        case 0x39f874u: goto label_39f874;
        case 0x39f878u: goto label_39f878;
        case 0x39f87cu: goto label_39f87c;
        case 0x39f880u: goto label_39f880;
        case 0x39f884u: goto label_39f884;
        case 0x39f888u: goto label_39f888;
        case 0x39f88cu: goto label_39f88c;
        case 0x39f890u: goto label_39f890;
        case 0x39f894u: goto label_39f894;
        case 0x39f898u: goto label_39f898;
        case 0x39f89cu: goto label_39f89c;
        case 0x39f8a0u: goto label_39f8a0;
        case 0x39f8a4u: goto label_39f8a4;
        case 0x39f8a8u: goto label_39f8a8;
        case 0x39f8acu: goto label_39f8ac;
        case 0x39f8b0u: goto label_39f8b0;
        case 0x39f8b4u: goto label_39f8b4;
        case 0x39f8b8u: goto label_39f8b8;
        case 0x39f8bcu: goto label_39f8bc;
        case 0x39f8c0u: goto label_39f8c0;
        case 0x39f8c4u: goto label_39f8c4;
        case 0x39f8c8u: goto label_39f8c8;
        case 0x39f8ccu: goto label_39f8cc;
        case 0x39f8d0u: goto label_39f8d0;
        case 0x39f8d4u: goto label_39f8d4;
        case 0x39f8d8u: goto label_39f8d8;
        case 0x39f8dcu: goto label_39f8dc;
        case 0x39f8e0u: goto label_39f8e0;
        case 0x39f8e4u: goto label_39f8e4;
        case 0x39f8e8u: goto label_39f8e8;
        case 0x39f8ecu: goto label_39f8ec;
        case 0x39f8f0u: goto label_39f8f0;
        case 0x39f8f4u: goto label_39f8f4;
        case 0x39f8f8u: goto label_39f8f8;
        case 0x39f8fcu: goto label_39f8fc;
        case 0x39f900u: goto label_39f900;
        case 0x39f904u: goto label_39f904;
        case 0x39f908u: goto label_39f908;
        case 0x39f90cu: goto label_39f90c;
        case 0x39f910u: goto label_39f910;
        case 0x39f914u: goto label_39f914;
        case 0x39f918u: goto label_39f918;
        case 0x39f91cu: goto label_39f91c;
        case 0x39f920u: goto label_39f920;
        case 0x39f924u: goto label_39f924;
        case 0x39f928u: goto label_39f928;
        case 0x39f92cu: goto label_39f92c;
        case 0x39f930u: goto label_39f930;
        case 0x39f934u: goto label_39f934;
        case 0x39f938u: goto label_39f938;
        case 0x39f93cu: goto label_39f93c;
        case 0x39f940u: goto label_39f940;
        case 0x39f944u: goto label_39f944;
        case 0x39f948u: goto label_39f948;
        case 0x39f94cu: goto label_39f94c;
        case 0x39f950u: goto label_39f950;
        case 0x39f954u: goto label_39f954;
        case 0x39f958u: goto label_39f958;
        case 0x39f95cu: goto label_39f95c;
        case 0x39f960u: goto label_39f960;
        case 0x39f964u: goto label_39f964;
        case 0x39f968u: goto label_39f968;
        case 0x39f96cu: goto label_39f96c;
        case 0x39f970u: goto label_39f970;
        case 0x39f974u: goto label_39f974;
        case 0x39f978u: goto label_39f978;
        case 0x39f97cu: goto label_39f97c;
        case 0x39f980u: goto label_39f980;
        case 0x39f984u: goto label_39f984;
        case 0x39f988u: goto label_39f988;
        case 0x39f98cu: goto label_39f98c;
        case 0x39f990u: goto label_39f990;
        case 0x39f994u: goto label_39f994;
        case 0x39f998u: goto label_39f998;
        case 0x39f99cu: goto label_39f99c;
        case 0x39f9a0u: goto label_39f9a0;
        case 0x39f9a4u: goto label_39f9a4;
        case 0x39f9a8u: goto label_39f9a8;
        case 0x39f9acu: goto label_39f9ac;
        case 0x39f9b0u: goto label_39f9b0;
        case 0x39f9b4u: goto label_39f9b4;
        case 0x39f9b8u: goto label_39f9b8;
        case 0x39f9bcu: goto label_39f9bc;
        case 0x39f9c0u: goto label_39f9c0;
        case 0x39f9c4u: goto label_39f9c4;
        case 0x39f9c8u: goto label_39f9c8;
        case 0x39f9ccu: goto label_39f9cc;
        case 0x39f9d0u: goto label_39f9d0;
        case 0x39f9d4u: goto label_39f9d4;
        case 0x39f9d8u: goto label_39f9d8;
        case 0x39f9dcu: goto label_39f9dc;
        case 0x39f9e0u: goto label_39f9e0;
        case 0x39f9e4u: goto label_39f9e4;
        case 0x39f9e8u: goto label_39f9e8;
        case 0x39f9ecu: goto label_39f9ec;
        case 0x39f9f0u: goto label_39f9f0;
        case 0x39f9f4u: goto label_39f9f4;
        case 0x39f9f8u: goto label_39f9f8;
        case 0x39f9fcu: goto label_39f9fc;
        case 0x39fa00u: goto label_39fa00;
        case 0x39fa04u: goto label_39fa04;
        case 0x39fa08u: goto label_39fa08;
        case 0x39fa0cu: goto label_39fa0c;
        case 0x39fa10u: goto label_39fa10;
        case 0x39fa14u: goto label_39fa14;
        case 0x39fa18u: goto label_39fa18;
        case 0x39fa1cu: goto label_39fa1c;
        case 0x39fa20u: goto label_39fa20;
        case 0x39fa24u: goto label_39fa24;
        case 0x39fa28u: goto label_39fa28;
        case 0x39fa2cu: goto label_39fa2c;
        case 0x39fa30u: goto label_39fa30;
        case 0x39fa34u: goto label_39fa34;
        case 0x39fa38u: goto label_39fa38;
        case 0x39fa3cu: goto label_39fa3c;
        case 0x39fa40u: goto label_39fa40;
        case 0x39fa44u: goto label_39fa44;
        case 0x39fa48u: goto label_39fa48;
        case 0x39fa4cu: goto label_39fa4c;
        case 0x39fa50u: goto label_39fa50;
        case 0x39fa54u: goto label_39fa54;
        case 0x39fa58u: goto label_39fa58;
        case 0x39fa5cu: goto label_39fa5c;
        case 0x39fa60u: goto label_39fa60;
        case 0x39fa64u: goto label_39fa64;
        case 0x39fa68u: goto label_39fa68;
        case 0x39fa6cu: goto label_39fa6c;
        case 0x39fa70u: goto label_39fa70;
        case 0x39fa74u: goto label_39fa74;
        case 0x39fa78u: goto label_39fa78;
        case 0x39fa7cu: goto label_39fa7c;
        case 0x39fa80u: goto label_39fa80;
        case 0x39fa84u: goto label_39fa84;
        case 0x39fa88u: goto label_39fa88;
        case 0x39fa8cu: goto label_39fa8c;
        case 0x39fa90u: goto label_39fa90;
        case 0x39fa94u: goto label_39fa94;
        case 0x39fa98u: goto label_39fa98;
        case 0x39fa9cu: goto label_39fa9c;
        case 0x39faa0u: goto label_39faa0;
        case 0x39faa4u: goto label_39faa4;
        case 0x39faa8u: goto label_39faa8;
        case 0x39faacu: goto label_39faac;
        case 0x39fab0u: goto label_39fab0;
        case 0x39fab4u: goto label_39fab4;
        case 0x39fab8u: goto label_39fab8;
        case 0x39fabcu: goto label_39fabc;
        case 0x39fac0u: goto label_39fac0;
        case 0x39fac4u: goto label_39fac4;
        case 0x39fac8u: goto label_39fac8;
        case 0x39faccu: goto label_39facc;
        case 0x39fad0u: goto label_39fad0;
        case 0x39fad4u: goto label_39fad4;
        case 0x39fad8u: goto label_39fad8;
        case 0x39fadcu: goto label_39fadc;
        case 0x39fae0u: goto label_39fae0;
        case 0x39fae4u: goto label_39fae4;
        case 0x39fae8u: goto label_39fae8;
        case 0x39faecu: goto label_39faec;
        case 0x39faf0u: goto label_39faf0;
        case 0x39faf4u: goto label_39faf4;
        case 0x39faf8u: goto label_39faf8;
        case 0x39fafcu: goto label_39fafc;
        case 0x39fb00u: goto label_39fb00;
        case 0x39fb04u: goto label_39fb04;
        case 0x39fb08u: goto label_39fb08;
        case 0x39fb0cu: goto label_39fb0c;
        case 0x39fb10u: goto label_39fb10;
        case 0x39fb14u: goto label_39fb14;
        case 0x39fb18u: goto label_39fb18;
        case 0x39fb1cu: goto label_39fb1c;
        case 0x39fb20u: goto label_39fb20;
        case 0x39fb24u: goto label_39fb24;
        case 0x39fb28u: goto label_39fb28;
        case 0x39fb2cu: goto label_39fb2c;
        case 0x39fb30u: goto label_39fb30;
        case 0x39fb34u: goto label_39fb34;
        case 0x39fb38u: goto label_39fb38;
        case 0x39fb3cu: goto label_39fb3c;
        case 0x39fb40u: goto label_39fb40;
        case 0x39fb44u: goto label_39fb44;
        case 0x39fb48u: goto label_39fb48;
        case 0x39fb4cu: goto label_39fb4c;
        case 0x39fb50u: goto label_39fb50;
        case 0x39fb54u: goto label_39fb54;
        case 0x39fb58u: goto label_39fb58;
        case 0x39fb5cu: goto label_39fb5c;
        case 0x39fb60u: goto label_39fb60;
        case 0x39fb64u: goto label_39fb64;
        case 0x39fb68u: goto label_39fb68;
        case 0x39fb6cu: goto label_39fb6c;
        case 0x39fb70u: goto label_39fb70;
        case 0x39fb74u: goto label_39fb74;
        case 0x39fb78u: goto label_39fb78;
        case 0x39fb7cu: goto label_39fb7c;
        case 0x39fb80u: goto label_39fb80;
        case 0x39fb84u: goto label_39fb84;
        default: break;
    }

    ctx->pc = 0x39f270u;

label_39f270:
    // 0x39f270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f274:
    // 0x39f274: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39f278:
    // 0x39f278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39f278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39f27c:
    // 0x39f27c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39f27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39f280:
    // 0x39f280: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f284:
    // 0x39f284: 0xc0e3d18  jal         func_38F460
label_39f288:
    if (ctx->pc == 0x39F288u) {
        ctx->pc = 0x39F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F284u;
        // 0x39f288: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F28Cu;
        goto label_39f28c;
    }
    ctx->pc = 0x39F284u;
    SET_GPR_U32(ctx, 31, 0x39F28Cu);
    ctx->pc = 0x39F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F284u;
    // 0x39f288: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39F284u, 0x39F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F28Cu;
label_39f28c:
    // 0x39f28c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x39f28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_39f290:
    // 0x39f290: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39f294:
    if (ctx->pc == 0x39F294u) {
        ctx->pc = 0x39F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F290u;
        // 0x39f294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F298u;
        goto label_39f298;
    }
    ctx->pc = 0x39F290u;
    {
        const bool branch_taken_0x39f290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F290u;
        // 0x39f294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f290) {
            ctx->pc = 0x39F2ACu;
            goto label_39f2ac;
        }
    }
    ctx->pc = 0x39F298u;
label_39f298:
    // 0x39f298: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39f298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39f29c:
    // 0x39f29c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39f29cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39f2a0:
    // 0x39f2a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39f2a4:
    // 0x39f2a4: 0x60f809  jalr        $v1
label_39f2a8:
    if (ctx->pc == 0x39F2A8u) {
        ctx->pc = 0x39F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2A4u;
        // 0x39f2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F2ACu;
        goto label_39f2ac;
    }
    ctx->pc = 0x39F2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39F2ACu);
        ctx->pc = 0x39F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2A4u;
        // 0x39f2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F2A4u, 0x39F2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F2ACu;
label_39f2ac:
    // 0x39f2ac: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x39f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_39f2b0:
    // 0x39f2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f2b4:
    // 0x39f2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f2b8:
    // 0x39f2b8: 0x3e00008  jr          $ra
label_39f2bc:
    if (ctx->pc == 0x39F2BCu) {
        ctx->pc = 0x39F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2B8u;
        // 0x39f2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F2C0u;
        goto label_39f2c0;
    }
    ctx->pc = 0x39F2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2B8u;
        // 0x39f2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F2C0u;
label_39f2c0:
    // 0x39f2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f2c4:
    // 0x39f2c4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39f2c8:
    // 0x39f2c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39f2cc:
    // 0x39f2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39f2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39f2d0:
    // 0x39f2d0: 0xaf823c64  sw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15460), GPR_U32(ctx, 2));
label_39f2d4:
    // 0x39f2d4: 0xc0e9538  jal         func_3A54E0
label_39f2d8:
    if (ctx->pc == 0x39F2D8u) {
        ctx->pc = 0x39F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2D4u;
        // 0x39f2d8: 0x24a54c00  addiu       $a1, $a1, 0x4C00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F2DCu;
        goto label_39f2dc;
    }
    ctx->pc = 0x39F2D4u;
    SET_GPR_U32(ctx, 31, 0x39F2DCu);
    ctx->pc = 0x39F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F2D4u;
    // 0x39f2d8: 0x24a54c00  addiu       $a1, $a1, 0x4C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39F2D4u, 0x39F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F2DCu;
label_39f2dc:
    // 0x39f2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f2e0:
    // 0x39f2e0: 0x3e00008  jr          $ra
label_39f2e4:
    if (ctx->pc == 0x39F2E4u) {
        ctx->pc = 0x39F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2E0u;
        // 0x39f2e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F2E8u;
        goto label_39f2e8;
    }
    ctx->pc = 0x39F2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2E0u;
        // 0x39f2e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F2E8u;
label_39f2e8:
    // 0x39f2e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39f2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39f2ec:
    // 0x39f2ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f2f0:
    // 0x39f2f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39f2f4:
    // 0x39f2f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39f2f8:
    // 0x39f2f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39f2fc:
    // 0x39f2fc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_39f300:
    if (ctx->pc == 0x39F300u) {
        ctx->pc = 0x39F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2FCu;
        // 0x39f300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F304u;
        goto label_39f304;
    }
    ctx->pc = 0x39F2FCu;
    {
        const bool branch_taken_0x39f2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2FCu;
        // 0x39f300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f2fc) {
            ctx->pc = 0x39F388u;
            goto label_39f388;
        }
    }
    ctx->pc = 0x39F304u;
label_39f304:
    // 0x39f304: 0xc0e94b8  jal         func_3A52E0
label_39f308:
    if (ctx->pc == 0x39F308u) {
        ctx->pc = 0x39F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F304u;
        // 0x39f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F30Cu;
        goto label_39f30c;
    }
    ctx->pc = 0x39F304u;
    SET_GPR_U32(ctx, 31, 0x39F30Cu);
    ctx->pc = 0x39F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F304u;
    // 0x39f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F304u, 0x39F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F30Cu;
label_39f30c:
    // 0x39f30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f310:
    // 0x39f310: 0xc0e94d2  jal         func_3A5348
label_39f314:
    if (ctx->pc == 0x39F314u) {
        ctx->pc = 0x39F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F310u;
        // 0x39f314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F318u;
        goto label_39f318;
    }
    ctx->pc = 0x39F310u;
    SET_GPR_U32(ctx, 31, 0x39F318u);
    ctx->pc = 0x39F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F310u;
    // 0x39f314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39F310u, 0x39F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F318u;
label_39f318:
    // 0x39f318: 0x8f913c64  lw          $s1, 0x3C64($gp)
    ctx->pc = 0x39f318u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f31c:
    // 0x39f31c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39f31cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f320:
    // 0x39f320: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x39f320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_39f324:
    // 0x39f324: 0xc117170  jal         func_45C5C0
label_39f328:
    if (ctx->pc == 0x39F328u) {
        ctx->pc = 0x39F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F324u;
        // 0x39f328: 0xaf905c18  sw          $s0, 0x5C18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23576), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F32Cu;
        goto label_39f32c;
    }
    ctx->pc = 0x39F324u;
    SET_GPR_U32(ctx, 31, 0x39F32Cu);
    ctx->pc = 0x39F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F324u;
    // 0x39f328: 0xaf905c18  sw          $s0, 0x5C18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23576), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39F324u, 0x39F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F32Cu;
label_39f32c:
    // 0x39f32c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39f32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f330:
    // 0x39f330: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f334:
    // 0x39f334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39f334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f338:
    // 0x39f338: 0xc115ce6  jal         func_457398
label_39f33c:
    if (ctx->pc == 0x39F33Cu) {
        ctx->pc = 0x39F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F338u;
        // 0x39f33c: 0x240401c4  addiu       $a0, $zero, 0x1C4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F340u;
        goto label_39f340;
    }
    ctx->pc = 0x39F338u;
    SET_GPR_U32(ctx, 31, 0x39F340u);
    ctx->pc = 0x39F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F338u;
    // 0x39f33c: 0x240401c4  addiu       $a0, $zero, 0x1C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39F338u, 0x39F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F340u;
label_39f340:
    // 0x39f340: 0xc0e2f52  jal         func_38BD48
label_39f344:
    if (ctx->pc == 0x39F344u) {
        ctx->pc = 0x39F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F340u;
        // 0x39f344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F348u;
        goto label_39f348;
    }
    ctx->pc = 0x39F340u;
    SET_GPR_U32(ctx, 31, 0x39F348u);
    ctx->pc = 0x39F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F340u;
    // 0x39f344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BD48u, 0x39F340u, 0x39F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F348u;
label_39f348:
    // 0x39f348: 0xc115ad6  jal         func_456B58
label_39f34c:
    if (ctx->pc == 0x39F34Cu) {
        ctx->pc = 0x39F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F348u;
        // 0x39f34c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F350u;
        goto label_39f350;
    }
    ctx->pc = 0x39F348u;
    SET_GPR_U32(ctx, 31, 0x39F350u);
    ctx->pc = 0x39F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F348u;
    // 0x39f34c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39F348u, 0x39F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F350u;
label_39f350:
    // 0x39f350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39f350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39f354:
    // 0x39f354: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x39f354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_39f358:
    // 0x39f358: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x39f358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_39f35c:
    // 0x39f35c: 0xa0f809  jalr        $a1
label_39f360:
    if (ctx->pc == 0x39F360u) {
        ctx->pc = 0x39F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F35Cu;
        // 0x39f360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F364u;
        goto label_39f364;
    }
    ctx->pc = 0x39F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F364u);
        ctx->pc = 0x39F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F35Cu;
        // 0x39f360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F35Cu, 0x39F364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F364u;
label_39f364:
    // 0x39f364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39f364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39f368:
    // 0x39f368: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39f368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39f36c:
    // 0x39f36c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x39f36cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_39f370:
    // 0x39f370: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x39f370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_39f374:
    // 0x39f374: 0xc0f809  jalr        $a2
label_39f378:
    if (ctx->pc == 0x39F378u) {
        ctx->pc = 0x39F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F374u;
        // 0x39f378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F37Cu;
        goto label_39f37c;
    }
    ctx->pc = 0x39F374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39F37Cu);
        ctx->pc = 0x39F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F374u;
        // 0x39f378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F374u, 0x39F37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F37Cu;
label_39f37c:
    // 0x39f37c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x39f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_39f380:
    // 0x39f380: 0xc0e3d10  jal         func_38F440
label_39f384:
    if (ctx->pc == 0x39F384u) {
        ctx->pc = 0x39F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F380u;
        // 0x39f384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F388u;
        goto label_39f388;
    }
    ctx->pc = 0x39F380u;
    SET_GPR_U32(ctx, 31, 0x39F388u);
    ctx->pc = 0x39F384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F380u;
    // 0x39f384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39F380u, 0x39F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F388u;
label_39f388:
    // 0x39f388: 0xc0e94f0  jal         func_3A53C0
label_39f38c:
    if (ctx->pc == 0x39F38Cu) {
        ctx->pc = 0x39F390u;
        goto label_39f390;
    }
    ctx->pc = 0x39F388u;
    SET_GPR_U32(ctx, 31, 0x39F390u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F388u, 0x39F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F390u;
label_39f390:
    // 0x39f390: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39f394:
    // 0x39f394: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39f394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39f398:
    // 0x39f398: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39f398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f39c:
    // 0x39f39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f3a0:
    // 0x39f3a0: 0x3e00008  jr          $ra
label_39f3a4:
    if (ctx->pc == 0x39F3A4u) {
        ctx->pc = 0x39F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3A0u;
        // 0x39f3a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3A8u;
        goto label_39f3a8;
    }
    ctx->pc = 0x39F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3A0u;
        // 0x39f3a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F3A8u;
label_39f3a8:
    // 0x39f3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f3ac:
    // 0x39f3ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f3b0:
    // 0x39f3b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39f3b4:
    if (ctx->pc == 0x39F3B4u) {
        ctx->pc = 0x39F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3B0u;
        // 0x39f3b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3B8u;
        goto label_39f3b8;
    }
    ctx->pc = 0x39F3B0u;
    {
        const bool branch_taken_0x39f3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3B0u;
        // 0x39f3b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f3b0) {
            ctx->pc = 0x39F3C0u;
            goto label_39f3c0;
        }
    }
    ctx->pc = 0x39F3B8u;
label_39f3b8:
    // 0x39f3b8: 0xc0e7c9c  jal         func_39F270
label_39f3bc:
    if (ctx->pc == 0x39F3BCu) {
        ctx->pc = 0x39F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3B8u;
        // 0x39f3bc: 0x8f843c64  lw          $a0, 0x3C64($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3C0u;
        goto label_39f3c0;
    }
    ctx->pc = 0x39F3B8u;
    SET_GPR_U32(ctx, 31, 0x39F3C0u);
    ctx->pc = 0x39F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F3B8u;
    // 0x39f3bc: 0x8f843c64  lw          $a0, 0x3C64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39F270u;
    goto label_39f270;
    ctx->pc = 0x39F3C0u;
label_39f3c0:
    // 0x39f3c0: 0xc0e94f0  jal         func_3A53C0
label_39f3c4:
    if (ctx->pc == 0x39F3C4u) {
        ctx->pc = 0x39F3C8u;
        goto label_39f3c8;
    }
    ctx->pc = 0x39F3C0u;
    SET_GPR_U32(ctx, 31, 0x39F3C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F3C0u, 0x39F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F3C8u;
label_39f3c8:
    // 0x39f3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f3cc:
    // 0x39f3cc: 0x3e00008  jr          $ra
label_39f3d0:
    if (ctx->pc == 0x39F3D0u) {
        ctx->pc = 0x39F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3CCu;
        // 0x39f3d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3D4u;
        goto label_39f3d4;
    }
    ctx->pc = 0x39F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3CCu;
        // 0x39f3d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F3D4u;
label_39f3d4:
    // 0x39f3d4: 0x0  nop
    ctx->pc = 0x39f3d4u;
    // NOP
label_39f3d8:
    // 0x39f3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f3dc:
    // 0x39f3dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f3e0:
    // 0x39f3e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39f3e4:
    if (ctx->pc == 0x39F3E4u) {
        ctx->pc = 0x39F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3E0u;
        // 0x39f3e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3E8u;
        goto label_39f3e8;
    }
    ctx->pc = 0x39F3E0u;
    {
        const bool branch_taken_0x39f3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3E0u;
        // 0x39f3e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f3e0) {
            ctx->pc = 0x39F3FCu;
            goto label_39f3fc;
        }
    }
    ctx->pc = 0x39F3E8u;
label_39f3e8:
    // 0x39f3e8: 0x8f853c64  lw          $a1, 0x3C64($gp)
    ctx->pc = 0x39f3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f3ec:
    // 0x39f3ec: 0xc0ea17a  jal         func_3A85E8
label_39f3f0:
    if (ctx->pc == 0x39F3F0u) {
        ctx->pc = 0x39F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3ECu;
        // 0x39f3f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3F4u;
        goto label_39f3f4;
    }
    ctx->pc = 0x39F3ECu;
    SET_GPR_U32(ctx, 31, 0x39F3F4u);
    ctx->pc = 0x39F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F3ECu;
    // 0x39f3f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A85E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A85E8u, 0x39F3ECu, 0x39F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F3F4u;
label_39f3f4:
    // 0x39f3f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_39f3f8:
    if (ctx->pc == 0x39F3F8u) {
        ctx->pc = 0x39F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3F4u;
        // 0x39f3f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3FCu;
        goto label_39f3fc;
    }
    ctx->pc = 0x39F3F4u;
    {
        const bool branch_taken_0x39f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3F4u;
        // 0x39f3f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f3f4) {
            ctx->pc = 0x39F404u;
            goto label_39f404;
        }
    }
    ctx->pc = 0x39F3FCu;
label_39f3fc:
    // 0x39f3fc: 0xc0e94f0  jal         func_3A53C0
label_39f400:
    if (ctx->pc == 0x39F400u) {
        ctx->pc = 0x39F404u;
        goto label_39f404;
    }
    ctx->pc = 0x39F3FCu;
    SET_GPR_U32(ctx, 31, 0x39F404u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F3FCu, 0x39F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F404u;
label_39f404:
    // 0x39f404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39f404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39f408:
    // 0x39f408: 0x3e00008  jr          $ra
label_39f40c:
    if (ctx->pc == 0x39F40Cu) {
        ctx->pc = 0x39F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F408u;
        // 0x39f40c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F410u;
        goto label_39f410;
    }
    ctx->pc = 0x39F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F408u;
        // 0x39f40c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F410u;
label_39f410:
    // 0x39f410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f414:
    // 0x39f414: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f418:
    // 0x39f418: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39f41c:
    if (ctx->pc == 0x39F41Cu) {
        ctx->pc = 0x39F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F418u;
        // 0x39f41c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F420u;
        goto label_39f420;
    }
    ctx->pc = 0x39F418u;
    {
        const bool branch_taken_0x39f418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F418u;
        // 0x39f41c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f418) {
            ctx->pc = 0x39F43Cu;
            goto label_39f43c;
        }
    }
    ctx->pc = 0x39F420u;
label_39f420:
    // 0x39f420: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f424:
    // 0x39f424: 0xc0e2c5c  jal         func_38B170
label_39f428:
    if (ctx->pc == 0x39F428u) {
        ctx->pc = 0x39F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F424u;
        // 0x39f428: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F42Cu;
        goto label_39f42c;
    }
    ctx->pc = 0x39F424u;
    SET_GPR_U32(ctx, 31, 0x39F42Cu);
    ctx->pc = 0x39F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F424u;
    // 0x39f428: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B170u, 0x39F424u, 0x39F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F42Cu;
label_39f42c:
    // 0x39f42c: 0xc0e9520  jal         func_3A5480
label_39f430:
    if (ctx->pc == 0x39F430u) {
        ctx->pc = 0x39F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F42Cu;
        // 0x39f430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F434u;
        goto label_39f434;
    }
    ctx->pc = 0x39F42Cu;
    SET_GPR_U32(ctx, 31, 0x39F434u);
    ctx->pc = 0x39F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F42Cu;
    // 0x39f430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F42Cu, 0x39F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F434u;
label_39f434:
    // 0x39f434: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f438:
    if (ctx->pc == 0x39F438u) {
        ctx->pc = 0x39F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F434u;
        // 0x39f438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F43Cu;
        goto label_39f43c;
    }
    ctx->pc = 0x39F434u;
    {
        const bool branch_taken_0x39f434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F434u;
        // 0x39f438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f434) {
            ctx->pc = 0x39F448u;
            goto label_39f448;
        }
    }
    ctx->pc = 0x39F43Cu;
label_39f43c:
    // 0x39f43c: 0xc0e94f0  jal         func_3A53C0
label_39f440:
    if (ctx->pc == 0x39F440u) {
        ctx->pc = 0x39F444u;
        goto label_39f444;
    }
    ctx->pc = 0x39F43Cu;
    SET_GPR_U32(ctx, 31, 0x39F444u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F43Cu, 0x39F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F444u;
label_39f444:
    // 0x39f444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f448:
    // 0x39f448: 0x3e00008  jr          $ra
label_39f44c:
    if (ctx->pc == 0x39F44Cu) {
        ctx->pc = 0x39F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F448u;
        // 0x39f44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F450u;
        goto label_39f450;
    }
    ctx->pc = 0x39F448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F448u;
        // 0x39f44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F450u;
label_39f450:
    // 0x39f450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39f454:
    // 0x39f454: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f458:
    // 0x39f458: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39f45c:
    // 0x39f45c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39f460:
    // 0x39f460: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39f464:
    if (ctx->pc == 0x39F464u) {
        ctx->pc = 0x39F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F460u;
        // 0x39f464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F468u;
        goto label_39f468;
    }
    ctx->pc = 0x39F460u;
    {
        const bool branch_taken_0x39f460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F460u;
        // 0x39f464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f460) {
            ctx->pc = 0x39F4A8u;
            goto label_39f4a8;
        }
    }
    ctx->pc = 0x39F468u;
label_39f468:
    // 0x39f468: 0xc0e94b8  jal         func_3A52E0
label_39f46c:
    if (ctx->pc == 0x39F46Cu) {
        ctx->pc = 0x39F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F468u;
        // 0x39f46c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F470u;
        goto label_39f470;
    }
    ctx->pc = 0x39F468u;
    SET_GPR_U32(ctx, 31, 0x39F470u);
    ctx->pc = 0x39F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F468u;
    // 0x39f46c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F468u, 0x39F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F470u;
label_39f470:
    // 0x39f470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f474:
    // 0x39f474: 0xc0e94b8  jal         func_3A52E0
label_39f478:
    if (ctx->pc == 0x39F478u) {
        ctx->pc = 0x39F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F474u;
        // 0x39f478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F47Cu;
        goto label_39f47c;
    }
    ctx->pc = 0x39F474u;
    SET_GPR_U32(ctx, 31, 0x39F47Cu);
    ctx->pc = 0x39F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F474u;
    // 0x39f478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F474u, 0x39F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F47Cu;
label_39f47c:
    // 0x39f47c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f480:
    // 0x39f480: 0xc0e94b8  jal         func_3A52E0
label_39f484:
    if (ctx->pc == 0x39F484u) {
        ctx->pc = 0x39F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F480u;
        // 0x39f484: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F488u;
        goto label_39f488;
    }
    ctx->pc = 0x39F480u;
    SET_GPR_U32(ctx, 31, 0x39F488u);
    ctx->pc = 0x39F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F480u;
    // 0x39f484: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F480u, 0x39F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F488u;
label_39f488:
    // 0x39f488: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f48c:
    // 0x39f48c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39f48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39f490:
    // 0x39f490: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f494:
    // 0x39f494: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f498:
    // 0x39f498: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x39f498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_39f49c:
    // 0x39f49c: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x39f49cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_39f4a0:
    // 0x39f4a0: 0xc0e2cc6  jal         func_38B318
label_39f4a4:
    if (ctx->pc == 0x39F4A4u) {
        ctx->pc = 0x39F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4A0u;
        // 0x39f4a4: 0xac50000c  sw          $s0, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4A8u;
        goto label_39f4a8;
    }
    ctx->pc = 0x39F4A0u;
    SET_GPR_U32(ctx, 31, 0x39F4A8u);
    ctx->pc = 0x39F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4A0u;
    // 0x39f4a4: 0xac50000c  sw          $s0, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B318u, 0x39F4A0u, 0x39F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4A8u;
label_39f4a8:
    // 0x39f4a8: 0xc0e94f0  jal         func_3A53C0
label_39f4ac:
    if (ctx->pc == 0x39F4ACu) {
        ctx->pc = 0x39F4B0u;
        goto label_39f4b0;
    }
    ctx->pc = 0x39F4A8u;
    SET_GPR_U32(ctx, 31, 0x39F4B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F4A8u, 0x39F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4B0u;
label_39f4b0:
    // 0x39f4b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39f4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39f4b4:
    // 0x39f4b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39f4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f4b8:
    // 0x39f4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f4bc:
    // 0x39f4bc: 0x3e00008  jr          $ra
label_39f4c0:
    if (ctx->pc == 0x39F4C0u) {
        ctx->pc = 0x39F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4BCu;
        // 0x39f4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4C4u;
        goto label_39f4c4;
    }
    ctx->pc = 0x39F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4BCu;
        // 0x39f4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F4C4u;
label_39f4c4:
    // 0x39f4c4: 0x0  nop
    ctx->pc = 0x39f4c4u;
    // NOP
label_39f4c8:
    // 0x39f4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f4cc:
    // 0x39f4cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f4d0:
    // 0x39f4d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39f4d4:
    if (ctx->pc == 0x39F4D4u) {
        ctx->pc = 0x39F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4D0u;
        // 0x39f4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4D8u;
        goto label_39f4d8;
    }
    ctx->pc = 0x39F4D0u;
    {
        const bool branch_taken_0x39f4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4D0u;
        // 0x39f4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f4d0) {
            ctx->pc = 0x39F4F4u;
            goto label_39f4f4;
        }
    }
    ctx->pc = 0x39F4D8u;
label_39f4d8:
    // 0x39f4d8: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f4dc:
    // 0x39f4dc: 0xc0e2db0  jal         func_38B6C0
label_39f4e0:
    if (ctx->pc == 0x39F4E0u) {
        ctx->pc = 0x39F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4DCu;
        // 0x39f4e0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4E4u;
        goto label_39f4e4;
    }
    ctx->pc = 0x39F4DCu;
    SET_GPR_U32(ctx, 31, 0x39F4E4u);
    ctx->pc = 0x39F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4DCu;
    // 0x39f4e0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6C0u, 0x39F4DCu, 0x39F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4E4u;
label_39f4e4:
    // 0x39f4e4: 0xc0e9506  jal         func_3A5418
label_39f4e8:
    if (ctx->pc == 0x39F4E8u) {
        ctx->pc = 0x39F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4E4u;
        // 0x39f4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4ECu;
        goto label_39f4ec;
    }
    ctx->pc = 0x39F4E4u;
    SET_GPR_U32(ctx, 31, 0x39F4ECu);
    ctx->pc = 0x39F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4E4u;
    // 0x39f4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39F4E4u, 0x39F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4ECu;
label_39f4ec:
    // 0x39f4ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f4f0:
    if (ctx->pc == 0x39F4F0u) {
        ctx->pc = 0x39F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4ECu;
        // 0x39f4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F4F4u;
        goto label_39f4f4;
    }
    ctx->pc = 0x39F4ECu;
    {
        const bool branch_taken_0x39f4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4ECu;
        // 0x39f4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f4ec) {
            ctx->pc = 0x39F500u;
            goto label_39f500;
        }
    }
    ctx->pc = 0x39F4F4u;
label_39f4f4:
    // 0x39f4f4: 0xc0e94f0  jal         func_3A53C0
label_39f4f8:
    if (ctx->pc == 0x39F4F8u) {
        ctx->pc = 0x39F4FCu;
        goto label_39f4fc;
    }
    ctx->pc = 0x39F4F4u;
    SET_GPR_U32(ctx, 31, 0x39F4FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F4F4u, 0x39F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4FCu;
label_39f4fc:
    // 0x39f4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f500:
    // 0x39f500: 0x3e00008  jr          $ra
label_39f504:
    if (ctx->pc == 0x39F504u) {
        ctx->pc = 0x39F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F500u;
        // 0x39f504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F508u;
        goto label_39f508;
    }
    ctx->pc = 0x39F500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F500u;
        // 0x39f504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F508u;
label_39f508:
    // 0x39f508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f50c:
    // 0x39f50c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f510:
    // 0x39f510: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39f514:
    if (ctx->pc == 0x39F514u) {
        ctx->pc = 0x39F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F510u;
        // 0x39f514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F518u;
        goto label_39f518;
    }
    ctx->pc = 0x39F510u;
    {
        const bool branch_taken_0x39f510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F510u;
        // 0x39f514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f510) {
            ctx->pc = 0x39F534u;
            goto label_39f534;
        }
    }
    ctx->pc = 0x39F518u;
label_39f518:
    // 0x39f518: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f51c:
    // 0x39f51c: 0xc0e2dbe  jal         func_38B6F8
label_39f520:
    if (ctx->pc == 0x39F520u) {
        ctx->pc = 0x39F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F51Cu;
        // 0x39f520: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F524u;
        goto label_39f524;
    }
    ctx->pc = 0x39F51Cu;
    SET_GPR_U32(ctx, 31, 0x39F524u);
    ctx->pc = 0x39F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F51Cu;
    // 0x39f520: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6F8u, 0x39F51Cu, 0x39F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F524u;
label_39f524:
    // 0x39f524: 0xc0e9506  jal         func_3A5418
label_39f528:
    if (ctx->pc == 0x39F528u) {
        ctx->pc = 0x39F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F524u;
        // 0x39f528: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F52Cu;
        goto label_39f52c;
    }
    ctx->pc = 0x39F524u;
    SET_GPR_U32(ctx, 31, 0x39F52Cu);
    ctx->pc = 0x39F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F524u;
    // 0x39f528: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39F524u, 0x39F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F52Cu;
label_39f52c:
    // 0x39f52c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f530:
    if (ctx->pc == 0x39F530u) {
        ctx->pc = 0x39F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F52Cu;
        // 0x39f530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F534u;
        goto label_39f534;
    }
    ctx->pc = 0x39F52Cu;
    {
        const bool branch_taken_0x39f52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F52Cu;
        // 0x39f530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f52c) {
            ctx->pc = 0x39F540u;
            goto label_39f540;
        }
    }
    ctx->pc = 0x39F534u;
label_39f534:
    // 0x39f534: 0xc0e94f0  jal         func_3A53C0
label_39f538:
    if (ctx->pc == 0x39F538u) {
        ctx->pc = 0x39F53Cu;
        goto label_39f53c;
    }
    ctx->pc = 0x39F534u;
    SET_GPR_U32(ctx, 31, 0x39F53Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F534u, 0x39F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F53Cu;
label_39f53c:
    // 0x39f53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f540:
    // 0x39f540: 0x3e00008  jr          $ra
label_39f544:
    if (ctx->pc == 0x39F544u) {
        ctx->pc = 0x39F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F540u;
        // 0x39f544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F548u;
        goto label_39f548;
    }
    ctx->pc = 0x39F540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F540u;
        // 0x39f544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F548u;
label_39f548:
    // 0x39f548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39f548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39f54c:
    // 0x39f54c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f550:
    // 0x39f550: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39f550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39f554:
    // 0x39f554: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39f558:
    // 0x39f558: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39f558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39f55c:
    // 0x39f55c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f560:
    if (ctx->pc == 0x39F560u) {
        ctx->pc = 0x39F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F55Cu;
        // 0x39f560: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F564u;
        goto label_39f564;
    }
    ctx->pc = 0x39F55Cu;
    {
        const bool branch_taken_0x39f55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F55Cu;
        // 0x39f560: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f55c) {
            ctx->pc = 0x39F574u;
            goto label_39f574;
        }
    }
    ctx->pc = 0x39F564u;
label_39f564:
    // 0x39f564: 0xc0e94f0  jal         func_3A53C0
label_39f568:
    if (ctx->pc == 0x39F568u) {
        ctx->pc = 0x39F56Cu;
        goto label_39f56c;
    }
    ctx->pc = 0x39F564u;
    SET_GPR_U32(ctx, 31, 0x39F56Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F564u, 0x39F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F56Cu;
label_39f56c:
    // 0x39f56c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39f570:
    if (ctx->pc == 0x39F570u) {
        ctx->pc = 0x39F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F56Cu;
        // 0x39f570: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F574u;
        goto label_39f574;
    }
    ctx->pc = 0x39F56Cu;
    {
        const bool branch_taken_0x39f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F56Cu;
        // 0x39f570: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f56c) {
            ctx->pc = 0x39F5D8u;
            goto label_39f5d8;
        }
    }
    ctx->pc = 0x39F574u;
label_39f574:
    // 0x39f574: 0x8f923c64  lw          $s2, 0x3C64($gp)
    ctx->pc = 0x39f574u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f578:
    // 0x39f578: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f57c:
    // 0x39f57c: 0xc0e2c68  jal         func_38B1A0
label_39f580:
    if (ctx->pc == 0x39F580u) {
        ctx->pc = 0x39F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F57Cu;
        // 0x39f580: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F584u;
        goto label_39f584;
    }
    ctx->pc = 0x39F57Cu;
    SET_GPR_U32(ctx, 31, 0x39F584u);
    ctx->pc = 0x39F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F57Cu;
    // 0x39f580: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B1A0u, 0x39F57Cu, 0x39F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F584u;
label_39f584:
    // 0x39f584: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f588:
    // 0x39f588: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f58c:
    // 0x39f58c: 0xc0eafda  jal         func_3ABF68
label_39f590:
    if (ctx->pc == 0x39F590u) {
        ctx->pc = 0x39F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F58Cu;
        // 0x39f590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F594u;
        goto label_39f594;
    }
    ctx->pc = 0x39F58Cu;
    SET_GPR_U32(ctx, 31, 0x39F594u);
    ctx->pc = 0x39F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F58Cu;
    // 0x39f590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F58Cu, 0x39F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F594u;
label_39f594:
    // 0x39f594: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39f598:
    if (ctx->pc == 0x39F598u) {
        ctx->pc = 0x39F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F594u;
        // 0x39f598: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F59Cu;
        goto label_39f59c;
    }
    ctx->pc = 0x39F594u;
    {
        const bool branch_taken_0x39f594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F594u;
        // 0x39f598: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f594) {
            ctx->pc = 0x39F5D0u;
            goto label_39f5d0;
        }
    }
    ctx->pc = 0x39F59Cu;
label_39f59c:
    // 0x39f59c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x39f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_39f5a0:
    // 0x39f5a0: 0xc0e2c76  jal         func_38B1D8
label_39f5a4:
    if (ctx->pc == 0x39F5A4u) {
        ctx->pc = 0x39F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5A0u;
        // 0x39f5a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F5A8u;
        goto label_39f5a8;
    }
    ctx->pc = 0x39F5A0u;
    SET_GPR_U32(ctx, 31, 0x39F5A8u);
    ctx->pc = 0x39F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F5A0u;
    // 0x39f5a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B1D8u, 0x39F5A0u, 0x39F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F5A8u;
label_39f5a8:
    // 0x39f5a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39f5ac:
    // 0x39f5ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f5b0:
    // 0x39f5b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f5b4:
    // 0x39f5b4: 0xc0eafe8  jal         func_3ABFA0
label_39f5b8:
    if (ctx->pc == 0x39F5B8u) {
        ctx->pc = 0x39F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5B4u;
        // 0x39f5b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F5BCu;
        goto label_39f5bc;
    }
    ctx->pc = 0x39F5B4u;
    SET_GPR_U32(ctx, 31, 0x39F5BCu);
    ctx->pc = 0x39F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F5B4u;
    // 0x39f5b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F5B4u, 0x39F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F5BCu;
label_39f5bc:
    // 0x39f5bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39f5c0:
    // 0x39f5c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39f5c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39f5c4:
    // 0x39f5c4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39f5c8:
    if (ctx->pc == 0x39F5C8u) {
        ctx->pc = 0x39F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5C4u;
        // 0x39f5c8: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F5CCu;
        goto label_39f5cc;
    }
    ctx->pc = 0x39F5C4u;
    {
        const bool branch_taken_0x39f5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f5c4) {
            ctx->pc = 0x39F5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F5C4u;
            // 0x39f5c8: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f5a0;
        }
    }
    ctx->pc = 0x39F5CCu;
label_39f5cc:
    // 0x39f5cc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f5d0:
    // 0x39f5d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39f5d4:
    // 0x39f5d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39f5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f5d8:
    // 0x39f5d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39f5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39f5dc:
    // 0x39f5dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39f5dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39f5e0:
    // 0x39f5e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39f5e4:
    // 0x39f5e4: 0x3e00008  jr          $ra
label_39f5e8:
    if (ctx->pc == 0x39F5E8u) {
        ctx->pc = 0x39F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5E4u;
        // 0x39f5e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F5ECu;
        goto label_39f5ec;
    }
    ctx->pc = 0x39F5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5E4u;
        // 0x39f5e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F5ECu;
label_39f5ec:
    // 0x39f5ec: 0x0  nop
    ctx->pc = 0x39f5ecu;
    // NOP
label_39f5f0:
    // 0x39f5f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x39f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_39f5f4:
    // 0x39f5f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f5f8:
    // 0x39f5f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x39f5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_39f5fc:
    // 0x39f5fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x39f5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_39f600:
    // 0x39f600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x39f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_39f604:
    // 0x39f604: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x39f604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_39f608:
    // 0x39f608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f60c:
    if (ctx->pc == 0x39F60Cu) {
        ctx->pc = 0x39F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F608u;
        // 0x39f60c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F610u;
        goto label_39f610;
    }
    ctx->pc = 0x39F608u;
    {
        const bool branch_taken_0x39f608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F608u;
        // 0x39f60c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f608) {
            ctx->pc = 0x39F620u;
            goto label_39f620;
        }
    }
    ctx->pc = 0x39F610u;
label_39f610:
    // 0x39f610: 0xc0e94f0  jal         func_3A53C0
label_39f614:
    if (ctx->pc == 0x39F614u) {
        ctx->pc = 0x39F618u;
        goto label_39f618;
    }
    ctx->pc = 0x39F610u;
    SET_GPR_U32(ctx, 31, 0x39F618u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F610u, 0x39F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F618u;
label_39f618:
    // 0x39f618: 0x10000020  b           . + 4 + (0x20 << 2)
label_39f61c:
    if (ctx->pc == 0x39F61Cu) {
        ctx->pc = 0x39F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F618u;
        // 0x39f61c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F620u;
        goto label_39f620;
    }
    ctx->pc = 0x39F618u;
    {
        const bool branch_taken_0x39f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F618u;
        // 0x39f61c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f618) {
            ctx->pc = 0x39F69Cu;
            goto label_39f69c;
        }
    }
    ctx->pc = 0x39F620u;
label_39f620:
    // 0x39f620: 0x8f933c64  lw          $s3, 0x3C64($gp)
    ctx->pc = 0x39f620u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f624:
    // 0x39f624: 0xc0e94b8  jal         func_3A52E0
label_39f628:
    if (ctx->pc == 0x39F628u) {
        ctx->pc = 0x39F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F624u;
        // 0x39f628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F62Cu;
        goto label_39f62c;
    }
    ctx->pc = 0x39F624u;
    SET_GPR_U32(ctx, 31, 0x39F62Cu);
    ctx->pc = 0x39F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F624u;
    // 0x39f628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F624u, 0x39F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F62Cu;
label_39f62c:
    // 0x39f62c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f630:
    // 0x39f630: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39f630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f634:
    // 0x39f634: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x39f634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_39f638:
    // 0x39f638: 0xc0e2c8c  jal         func_38B230
label_39f63c:
    if (ctx->pc == 0x39F63Cu) {
        ctx->pc = 0x39F63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F638u;
        // 0x39f63c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F640u;
        goto label_39f640;
    }
    ctx->pc = 0x39F638u;
    SET_GPR_U32(ctx, 31, 0x39F640u);
    ctx->pc = 0x39F63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F638u;
    // 0x39f63c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B230u, 0x39F638u, 0x39F640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F640u;
label_39f640:
    // 0x39f640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f644:
    // 0x39f644: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f648:
    // 0x39f648: 0xc0eafda  jal         func_3ABF68
label_39f64c:
    if (ctx->pc == 0x39F64Cu) {
        ctx->pc = 0x39F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F648u;
        // 0x39f64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F650u;
        goto label_39f650;
    }
    ctx->pc = 0x39F648u;
    SET_GPR_U32(ctx, 31, 0x39F650u);
    ctx->pc = 0x39F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F648u;
    // 0x39f64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F648u, 0x39F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F650u;
label_39f650:
    // 0x39f650: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_39f654:
    if (ctx->pc == 0x39F654u) {
        ctx->pc = 0x39F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F650u;
        // 0x39f654: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F658u;
        goto label_39f658;
    }
    ctx->pc = 0x39F650u;
    {
        const bool branch_taken_0x39f650 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F650u;
        // 0x39f654: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f650) {
            ctx->pc = 0x39F694u;
            goto label_39f694;
        }
    }
    ctx->pc = 0x39F658u;
label_39f658:
    // 0x39f658: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x39f658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_39f65c:
    // 0x39f65c: 0x0  nop
    ctx->pc = 0x39f65cu;
    // NOP
label_39f660:
    // 0x39f660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f664:
    // 0x39f664: 0xc0e2ca4  jal         func_38B290
label_39f668:
    if (ctx->pc == 0x39F668u) {
        ctx->pc = 0x39F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F664u;
        // 0x39f668: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F66Cu;
        goto label_39f66c;
    }
    ctx->pc = 0x39F664u;
    SET_GPR_U32(ctx, 31, 0x39F66Cu);
    ctx->pc = 0x39F668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F664u;
    // 0x39f668: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B290u, 0x39F664u, 0x39F66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F66Cu;
label_39f66c:
    // 0x39f66c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39f670:
    // 0x39f670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f674:
    // 0x39f674: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f678:
    // 0x39f678: 0xc0eafe8  jal         func_3ABFA0
label_39f67c:
    if (ctx->pc == 0x39F67Cu) {
        ctx->pc = 0x39F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F678u;
        // 0x39f67c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F680u;
        goto label_39f680;
    }
    ctx->pc = 0x39F678u;
    SET_GPR_U32(ctx, 31, 0x39F680u);
    ctx->pc = 0x39F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F678u;
    // 0x39f67c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F678u, 0x39F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F680u;
label_39f680:
    // 0x39f680: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39f684:
    // 0x39f684: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39f684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39f688:
    // 0x39f688: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_39f68c:
    if (ctx->pc == 0x39F68Cu) {
        ctx->pc = 0x39F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F688u;
        // 0x39f68c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F690u;
        goto label_39f690;
    }
    ctx->pc = 0x39F688u;
    {
        const bool branch_taken_0x39f688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f688) {
            ctx->pc = 0x39F68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F688u;
            // 0x39f68c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f660;
        }
    }
    ctx->pc = 0x39F690u;
label_39f690:
    // 0x39f690: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f694:
    // 0x39f694: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39f698:
    // 0x39f698: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x39f698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39f69c:
    // 0x39f69c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x39f69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f6a0:
    // 0x39f6a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x39f6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39f6a4:
    // 0x39f6a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x39f6a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39f6a8:
    // 0x39f6a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39f6ac:
    // 0x39f6ac: 0x3e00008  jr          $ra
label_39f6b0:
    if (ctx->pc == 0x39F6B0u) {
        ctx->pc = 0x39F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6ACu;
        // 0x39f6b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F6B4u;
        goto label_39f6b4;
    }
    ctx->pc = 0x39F6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6ACu;
        // 0x39f6b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F6B4u;
label_39f6b4:
    // 0x39f6b4: 0x0  nop
    ctx->pc = 0x39f6b4u;
    // NOP
label_39f6b8:
    // 0x39f6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f6bc:
    // 0x39f6bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f6c0:
    // 0x39f6c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39f6c4:
    if (ctx->pc == 0x39F6C4u) {
        ctx->pc = 0x39F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6C0u;
        // 0x39f6c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F6C8u;
        goto label_39f6c8;
    }
    ctx->pc = 0x39F6C0u;
    {
        const bool branch_taken_0x39f6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6C0u;
        // 0x39f6c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f6c0) {
            ctx->pc = 0x39F6DCu;
            goto label_39f6dc;
        }
    }
    ctx->pc = 0x39F6C8u;
label_39f6c8:
    // 0x39f6c8: 0x8f853c64  lw          $a1, 0x3C64($gp)
    ctx->pc = 0x39f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f6cc:
    // 0x39f6cc: 0xc0ea1ba  jal         func_3A86E8
label_39f6d0:
    if (ctx->pc == 0x39F6D0u) {
        ctx->pc = 0x39F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6CCu;
        // 0x39f6d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F6D4u;
        goto label_39f6d4;
    }
    ctx->pc = 0x39F6CCu;
    SET_GPR_U32(ctx, 31, 0x39F6D4u);
    ctx->pc = 0x39F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F6CCu;
    // 0x39f6d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A86E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A86E8u, 0x39F6CCu, 0x39F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F6D4u;
label_39f6d4:
    // 0x39f6d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_39f6d8:
    if (ctx->pc == 0x39F6D8u) {
        ctx->pc = 0x39F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6D4u;
        // 0x39f6d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F6DCu;
        goto label_39f6dc;
    }
    ctx->pc = 0x39F6D4u;
    {
        const bool branch_taken_0x39f6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6D4u;
        // 0x39f6d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f6d4) {
            ctx->pc = 0x39F6E4u;
            goto label_39f6e4;
        }
    }
    ctx->pc = 0x39F6DCu;
label_39f6dc:
    // 0x39f6dc: 0xc0e94f0  jal         func_3A53C0
label_39f6e0:
    if (ctx->pc == 0x39F6E0u) {
        ctx->pc = 0x39F6E4u;
        goto label_39f6e4;
    }
    ctx->pc = 0x39F6DCu;
    SET_GPR_U32(ctx, 31, 0x39F6E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F6DCu, 0x39F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F6E4u;
label_39f6e4:
    // 0x39f6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39f6e8:
    // 0x39f6e8: 0x3e00008  jr          $ra
label_39f6ec:
    if (ctx->pc == 0x39F6ECu) {
        ctx->pc = 0x39F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6E8u;
        // 0x39f6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F6F0u;
        goto label_39f6f0;
    }
    ctx->pc = 0x39F6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6E8u;
        // 0x39f6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F6F0u;
label_39f6f0:
    // 0x39f6f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39f6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39f6f4:
    // 0x39f6f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f6f8:
    // 0x39f6f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39f6fc:
    // 0x39f6fc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39f700:
    // 0x39f700: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39f704:
    // 0x39f704: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f708:
    if (ctx->pc == 0x39F708u) {
        ctx->pc = 0x39F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F704u;
        // 0x39f708: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F70Cu;
        goto label_39f70c;
    }
    ctx->pc = 0x39F704u;
    {
        const bool branch_taken_0x39f704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F704u;
        // 0x39f708: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f704) {
            ctx->pc = 0x39F71Cu;
            goto label_39f71c;
        }
    }
    ctx->pc = 0x39F70Cu;
label_39f70c:
    // 0x39f70c: 0xc0e94f0  jal         func_3A53C0
label_39f710:
    if (ctx->pc == 0x39F710u) {
        ctx->pc = 0x39F714u;
        goto label_39f714;
    }
    ctx->pc = 0x39F70Cu;
    SET_GPR_U32(ctx, 31, 0x39F714u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F70Cu, 0x39F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F714u;
label_39f714:
    // 0x39f714: 0x1000001b  b           . + 4 + (0x1B << 2)
label_39f718:
    if (ctx->pc == 0x39F718u) {
        ctx->pc = 0x39F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F714u;
        // 0x39f718: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F71Cu;
        goto label_39f71c;
    }
    ctx->pc = 0x39F714u;
    {
        const bool branch_taken_0x39f714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F714u;
        // 0x39f718: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f714) {
            ctx->pc = 0x39F784u;
            goto label_39f784;
        }
    }
    ctx->pc = 0x39F71Cu;
label_39f71c:
    // 0x39f71c: 0x8f923c64  lw          $s2, 0x3C64($gp)
    ctx->pc = 0x39f71cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f720:
    // 0x39f720: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f724:
    // 0x39f724: 0xc0e2dbe  jal         func_38B6F8
label_39f728:
    if (ctx->pc == 0x39F728u) {
        ctx->pc = 0x39F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F724u;
        // 0x39f728: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F72Cu;
        goto label_39f72c;
    }
    ctx->pc = 0x39F724u;
    SET_GPR_U32(ctx, 31, 0x39F72Cu);
    ctx->pc = 0x39F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F724u;
    // 0x39f728: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6F8u, 0x39F724u, 0x39F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F72Cu;
label_39f72c:
    // 0x39f72c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f730:
    // 0x39f730: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f734:
    // 0x39f734: 0xc0eafda  jal         func_3ABF68
label_39f738:
    if (ctx->pc == 0x39F738u) {
        ctx->pc = 0x39F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F734u;
        // 0x39f738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F73Cu;
        goto label_39f73c;
    }
    ctx->pc = 0x39F734u;
    SET_GPR_U32(ctx, 31, 0x39F73Cu);
    ctx->pc = 0x39F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F734u;
    // 0x39f738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F734u, 0x39F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F73Cu;
label_39f73c:
    // 0x39f73c: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
label_39f740:
    if (ctx->pc == 0x39F740u) {
        ctx->pc = 0x39F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F73Cu;
        // 0x39f740: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F744u;
        goto label_39f744;
    }
    ctx->pc = 0x39F73Cu;
    {
        const bool branch_taken_0x39f73c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x39F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F73Cu;
        // 0x39f740: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f73c) {
            ctx->pc = 0x39F77Cu;
            goto label_39f77c;
        }
    }
    ctx->pc = 0x39F744u;
label_39f744:
    // 0x39f744: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x39f744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_39f748:
    // 0x39f748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f74c:
    // 0x39f74c: 0xc0e2dca  jal         func_38B728
label_39f750:
    if (ctx->pc == 0x39F750u) {
        ctx->pc = 0x39F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F74Cu;
        // 0x39f750: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F754u;
        goto label_39f754;
    }
    ctx->pc = 0x39F74Cu;
    SET_GPR_U32(ctx, 31, 0x39F754u);
    ctx->pc = 0x39F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F74Cu;
    // 0x39f750: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F74Cu, 0x39F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F754u;
label_39f754:
    // 0x39f754: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39f758:
    // 0x39f758: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f75c:
    // 0x39f75c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f760:
    // 0x39f760: 0xc0eafe8  jal         func_3ABFA0
label_39f764:
    if (ctx->pc == 0x39F764u) {
        ctx->pc = 0x39F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F760u;
        // 0x39f764: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F768u;
        goto label_39f768;
    }
    ctx->pc = 0x39F760u;
    SET_GPR_U32(ctx, 31, 0x39F768u);
    ctx->pc = 0x39F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F760u;
    // 0x39f764: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F760u, 0x39F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F768u;
label_39f768:
    // 0x39f768: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39f76c:
    // 0x39f76c: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x39f76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39f770:
    // 0x39f770: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_39f774:
    if (ctx->pc == 0x39F774u) {
        ctx->pc = 0x39F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F770u;
        // 0x39f774: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F778u;
        goto label_39f778;
    }
    ctx->pc = 0x39F770u;
    {
        const bool branch_taken_0x39f770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f770) {
            ctx->pc = 0x39F774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F770u;
            // 0x39f774: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f748;
        }
    }
    ctx->pc = 0x39F778u;
label_39f778:
    // 0x39f778: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f77c:
    // 0x39f77c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39f780:
    // 0x39f780: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39f780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f784:
    // 0x39f784: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39f784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39f788:
    // 0x39f788: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39f788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39f78c:
    // 0x39f78c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39f790:
    // 0x39f790: 0x3e00008  jr          $ra
label_39f794:
    if (ctx->pc == 0x39F794u) {
        ctx->pc = 0x39F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F790u;
        // 0x39f794: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F798u;
        goto label_39f798;
    }
    ctx->pc = 0x39F790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F790u;
        // 0x39f794: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F798u;
label_39f798:
    // 0x39f798: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x39f798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_39f79c:
    // 0x39f79c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f7a0:
    // 0x39f7a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x39f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_39f7a4:
    // 0x39f7a4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x39f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_39f7a8:
    // 0x39f7a8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x39f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_39f7ac:
    // 0x39f7ac: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x39f7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_39f7b0:
    // 0x39f7b0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x39f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_39f7b4:
    // 0x39f7b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x39f7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_39f7b8:
    // 0x39f7b8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x39f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_39f7bc:
    // 0x39f7bc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x39f7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_39f7c0:
    // 0x39f7c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f7c4:
    if (ctx->pc == 0x39F7C4u) {
        ctx->pc = 0x39F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7C0u;
        // 0x39f7c4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F7C8u;
        goto label_39f7c8;
    }
    ctx->pc = 0x39F7C0u;
    {
        const bool branch_taken_0x39f7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7C0u;
        // 0x39f7c4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f7c0) {
            ctx->pc = 0x39F7D8u;
            goto label_39f7d8;
        }
    }
    ctx->pc = 0x39F7C8u;
label_39f7c8:
    // 0x39f7c8: 0xc0e94f0  jal         func_3A53C0
label_39f7cc:
    if (ctx->pc == 0x39F7CCu) {
        ctx->pc = 0x39F7D0u;
        goto label_39f7d0;
    }
    ctx->pc = 0x39F7C8u;
    SET_GPR_U32(ctx, 31, 0x39F7D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F7C8u, 0x39F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7D0u;
label_39f7d0:
    // 0x39f7d0: 0x10000035  b           . + 4 + (0x35 << 2)
label_39f7d4:
    if (ctx->pc == 0x39F7D4u) {
        ctx->pc = 0x39F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7D0u;
        // 0x39f7d4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F7D8u;
        goto label_39f7d8;
    }
    ctx->pc = 0x39F7D0u;
    {
        const bool branch_taken_0x39f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7D0u;
        // 0x39f7d4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f7d0) {
            ctx->pc = 0x39F8A8u;
            goto label_39f8a8;
        }
    }
    ctx->pc = 0x39F7D8u;
label_39f7d8:
    // 0x39f7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f7dc:
    // 0x39f7dc: 0xc0e94b8  jal         func_3A52E0
label_39f7e0:
    if (ctx->pc == 0x39F7E0u) {
        ctx->pc = 0x39F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7DCu;
        // 0x39f7e0: 0x8f973c64  lw          $s7, 0x3C64($gp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F7E4u;
        goto label_39f7e4;
    }
    ctx->pc = 0x39F7DCu;
    SET_GPR_U32(ctx, 31, 0x39F7E4u);
    ctx->pc = 0x39F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7DCu;
    // 0x39f7e0: 0x8f973c64  lw          $s7, 0x3C64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7DCu, 0x39F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7E4u;
label_39f7e4:
    // 0x39f7e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x39f7e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f7e8:
    // 0x39f7e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x39f7e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f7ec:
    // 0x39f7ec: 0xc0e94b8  jal         func_3A52E0
label_39f7f0:
    if (ctx->pc == 0x39F7F0u) {
        ctx->pc = 0x39F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7ECu;
        // 0x39f7f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F7F4u;
        goto label_39f7f4;
    }
    ctx->pc = 0x39F7ECu;
    SET_GPR_U32(ctx, 31, 0x39F7F4u);
    ctx->pc = 0x39F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7ECu;
    // 0x39f7f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7ECu, 0x39F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F7F4u;
label_39f7f4:
    // 0x39f7f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f7f8:
    // 0x39f7f8: 0xc0e94b8  jal         func_3A52E0
label_39f7fc:
    if (ctx->pc == 0x39F7FCu) {
        ctx->pc = 0x39F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F7F8u;
        // 0x39f7fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F800u;
        goto label_39f800;
    }
    ctx->pc = 0x39F7F8u;
    SET_GPR_U32(ctx, 31, 0x39F800u);
    ctx->pc = 0x39F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F7F8u;
    // 0x39f7fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F7F8u, 0x39F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F800u;
label_39f800:
    // 0x39f800: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x39f800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f804:
    // 0x39f804: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x39f804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f808:
    // 0x39f808: 0xc0e94b8  jal         func_3A52E0
label_39f80c:
    if (ctx->pc == 0x39F80Cu) {
        ctx->pc = 0x39F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F808u;
        // 0x39f80c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F810u;
        goto label_39f810;
    }
    ctx->pc = 0x39F808u;
    SET_GPR_U32(ctx, 31, 0x39F810u);
    ctx->pc = 0x39F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F808u;
    // 0x39f80c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F808u, 0x39F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F810u;
label_39f810:
    // 0x39f810: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x39f810u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f814:
    // 0x39f814: 0x2762823  subu        $a1, $s3, $s6
    ctx->pc = 0x39f814u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
label_39f818:
    // 0x39f818: 0x2b08023  subu        $s0, $s5, $s0
    ctx->pc = 0x39f818u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_39f81c:
    // 0x39f81c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x39f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_39f820:
    // 0x39f820: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39f824:
    // 0x39f824: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x39f824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_39f828:
    // 0x39f828: 0x2812  mflo        $a1
    ctx->pc = 0x39f828u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_39f82c:
    // 0x39f82c: 0xc0eafda  jal         func_3ABF68
label_39f830:
    if (ctx->pc == 0x39F830u) {
        ctx->pc = 0x39F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F82Cu;
        // 0x39f830: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F834u;
        goto label_39f834;
    }
    ctx->pc = 0x39F82Cu;
    SET_GPR_U32(ctx, 31, 0x39F834u);
    ctx->pc = 0x39F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F82Cu;
    // 0x39f830: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F82Cu, 0x39F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F834u;
label_39f834:
    // 0x39f834: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x39f834u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39f838:
    // 0x39f838: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
label_39f83c:
    if (ctx->pc == 0x39F83Cu) {
        ctx->pc = 0x39F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F838u;
        // 0x39f83c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F840u;
        goto label_39f840;
    }
    ctx->pc = 0x39F838u;
    {
        const bool branch_taken_0x39f838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F838u;
        // 0x39f83c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f838) {
            ctx->pc = 0x39F8A0u;
            goto label_39f8a0;
        }
    }
    ctx->pc = 0x39F840u;
label_39f840:
    // 0x39f840: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x39f840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_39f844:
    // 0x39f844: 0x0  nop
    ctx->pc = 0x39f844u;
    // NOP
label_39f848:
    // 0x39f848: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x39f848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_39f84c:
    // 0x39f84c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_39f850:
    if (ctx->pc == 0x39F850u) {
        ctx->pc = 0x39F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F84Cu;
        // 0x39f850: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F854u;
        goto label_39f854;
    }
    ctx->pc = 0x39F84Cu;
    {
        const bool branch_taken_0x39f84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F84Cu;
        // 0x39f850: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f84c) {
            ctx->pc = 0x39F88Cu;
            goto label_39f88c;
        }
    }
    ctx->pc = 0x39F854u;
label_39f854:
    // 0x39f854: 0x0  nop
    ctx->pc = 0x39f854u;
    // NOP
label_39f858:
    // 0x39f858: 0x8ee40010  lw          $a0, 0x10($s7)
    ctx->pc = 0x39f858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
label_39f85c:
    // 0x39f85c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f860:
    // 0x39f860: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39f860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39f864:
    // 0x39f864: 0xc0e2dca  jal         func_38B728
label_39f868:
    if (ctx->pc == 0x39F868u) {
        ctx->pc = 0x39F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F864u;
        // 0x39f868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F86Cu;
        goto label_39f86c;
    }
    ctx->pc = 0x39F864u;
    SET_GPR_U32(ctx, 31, 0x39F86Cu);
    ctx->pc = 0x39F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F864u;
    // 0x39f868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F864u, 0x39F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F86Cu;
label_39f86c:
    // 0x39f86c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39f870:
    // 0x39f870: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x39f870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39f874:
    // 0x39f874: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39f878:
    // 0x39f878: 0xc0eafe8  jal         func_3ABFA0
label_39f87c:
    if (ctx->pc == 0x39F87Cu) {
        ctx->pc = 0x39F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F878u;
        // 0x39f87c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F880u;
        goto label_39f880;
    }
    ctx->pc = 0x39F878u;
    SET_GPR_U32(ctx, 31, 0x39F880u);
    ctx->pc = 0x39F87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F878u;
    // 0x39f87c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F878u, 0x39F880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F880u;
label_39f880:
    // 0x39f880: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x39f880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_39f884:
    // 0x39f884: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_39f888:
    if (ctx->pc == 0x39F888u) {
        ctx->pc = 0x39F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F884u;
        // 0x39f888: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F88Cu;
        goto label_39f88c;
    }
    ctx->pc = 0x39F884u;
    {
        const bool branch_taken_0x39f884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F884u;
        // 0x39f888: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f884) {
            ctx->pc = 0x39F858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f858;
        }
    }
    ctx->pc = 0x39F88Cu;
label_39f88c:
    // 0x39f88c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x39f88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39f890:
    // 0x39f890: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x39f890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39f894:
    // 0x39f894: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
label_39f898:
    if (ctx->pc == 0x39F898u) {
        ctx->pc = 0x39F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F894u;
        // 0x39f898: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F89Cu;
        goto label_39f89c;
    }
    ctx->pc = 0x39F894u;
    {
        const bool branch_taken_0x39f894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F894u;
        // 0x39f898: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f894) {
            ctx->pc = 0x39F848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f848;
        }
    }
    ctx->pc = 0x39F89Cu;
label_39f89c:
    // 0x39f89c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f8a0:
    // 0x39f8a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39f8a4:
    // 0x39f8a4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x39f8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39f8a8:
    // 0x39f8a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x39f8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39f8ac:
    // 0x39f8ac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x39f8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_39f8b0:
    // 0x39f8b0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x39f8b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_39f8b4:
    // 0x39f8b4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x39f8b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39f8b8:
    // 0x39f8b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x39f8b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f8bc:
    // 0x39f8bc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x39f8bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39f8c0:
    // 0x39f8c0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x39f8c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39f8c4:
    // 0x39f8c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39f8c8:
    // 0x39f8c8: 0x3e00008  jr          $ra
label_39f8cc:
    if (ctx->pc == 0x39F8CCu) {
        ctx->pc = 0x39F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8C8u;
        // 0x39f8cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F8D0u;
        goto label_39f8d0;
    }
    ctx->pc = 0x39F8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8C8u;
        // 0x39f8cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F8D0u;
label_39f8d0:
    // 0x39f8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f8d4:
    // 0x39f8d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f8d8:
    // 0x39f8d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39f8dc:
    // 0x39f8dc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39f8e0:
    if (ctx->pc == 0x39F8E0u) {
        ctx->pc = 0x39F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8DCu;
        // 0x39f8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F8E4u;
        goto label_39f8e4;
    }
    ctx->pc = 0x39F8DCu;
    {
        const bool branch_taken_0x39f8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8DCu;
        // 0x39f8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f8dc) {
            ctx->pc = 0x39F91Cu;
            goto label_39f91c;
        }
    }
    ctx->pc = 0x39F8E4u;
label_39f8e4:
    // 0x39f8e4: 0xc0e94b8  jal         func_3A52E0
label_39f8e8:
    if (ctx->pc == 0x39F8E8u) {
        ctx->pc = 0x39F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8E4u;
        // 0x39f8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F8ECu;
        goto label_39f8ec;
    }
    ctx->pc = 0x39F8E4u;
    SET_GPR_U32(ctx, 31, 0x39F8ECu);
    ctx->pc = 0x39F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F8E4u;
    // 0x39f8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F8E4u, 0x39F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F8ECu;
label_39f8ec:
    // 0x39f8ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f8f0:
    // 0x39f8f0: 0xc0e94b8  jal         func_3A52E0
label_39f8f4:
    if (ctx->pc == 0x39F8F4u) {
        ctx->pc = 0x39F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8F0u;
        // 0x39f8f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F8F8u;
        goto label_39f8f8;
    }
    ctx->pc = 0x39F8F0u;
    SET_GPR_U32(ctx, 31, 0x39F8F8u);
    ctx->pc = 0x39F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F8F0u;
    // 0x39f8f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F8F0u, 0x39F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F8F8u;
label_39f8f8:
    // 0x39f8f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39f8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f8fc:
    // 0x39f8fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f900:
    // 0x39f900: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f904:
    // 0x39f904: 0xc0e2dca  jal         func_38B728
label_39f908:
    if (ctx->pc == 0x39F908u) {
        ctx->pc = 0x39F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F904u;
        // 0x39f908: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F90Cu;
        goto label_39f90c;
    }
    ctx->pc = 0x39F904u;
    SET_GPR_U32(ctx, 31, 0x39F90Cu);
    ctx->pc = 0x39F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F904u;
    // 0x39f908: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F904u, 0x39F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F90Cu;
label_39f90c:
    // 0x39f90c: 0xc0e9520  jal         func_3A5480
label_39f910:
    if (ctx->pc == 0x39F910u) {
        ctx->pc = 0x39F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F90Cu;
        // 0x39f910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F914u;
        goto label_39f914;
    }
    ctx->pc = 0x39F90Cu;
    SET_GPR_U32(ctx, 31, 0x39F914u);
    ctx->pc = 0x39F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F90Cu;
    // 0x39f910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F90Cu, 0x39F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F914u;
label_39f914:
    // 0x39f914: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f918:
    if (ctx->pc == 0x39F918u) {
        ctx->pc = 0x39F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F914u;
        // 0x39f918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F91Cu;
        goto label_39f91c;
    }
    ctx->pc = 0x39F914u;
    {
        const bool branch_taken_0x39f914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F914u;
        // 0x39f918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f914) {
            ctx->pc = 0x39F928u;
            goto label_39f928;
        }
    }
    ctx->pc = 0x39F91Cu;
label_39f91c:
    // 0x39f91c: 0xc0e94f0  jal         func_3A53C0
label_39f920:
    if (ctx->pc == 0x39F920u) {
        ctx->pc = 0x39F924u;
        goto label_39f924;
    }
    ctx->pc = 0x39F91Cu;
    SET_GPR_U32(ctx, 31, 0x39F924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F91Cu, 0x39F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F924u;
label_39f924:
    // 0x39f924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f928:
    // 0x39f928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f92c:
    // 0x39f92c: 0x3e00008  jr          $ra
label_39f930:
    if (ctx->pc == 0x39F930u) {
        ctx->pc = 0x39F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F92Cu;
        // 0x39f930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F934u;
        goto label_39f934;
    }
    ctx->pc = 0x39F92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F92Cu;
        // 0x39f930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F934u;
label_39f934:
    // 0x39f934: 0x0  nop
    ctx->pc = 0x39f934u;
    // NOP
label_39f938:
    // 0x39f938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39f93c:
    // 0x39f93c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f940:
    // 0x39f940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39f944:
    // 0x39f944: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39f948:
    if (ctx->pc == 0x39F948u) {
        ctx->pc = 0x39F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F944u;
        // 0x39f948: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F94Cu;
        goto label_39f94c;
    }
    ctx->pc = 0x39F944u;
    {
        const bool branch_taken_0x39f944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F944u;
        // 0x39f948: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f944) {
            ctx->pc = 0x39F984u;
            goto label_39f984;
        }
    }
    ctx->pc = 0x39F94Cu;
label_39f94c:
    // 0x39f94c: 0xc0e94b8  jal         func_3A52E0
label_39f950:
    if (ctx->pc == 0x39F950u) {
        ctx->pc = 0x39F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F94Cu;
        // 0x39f950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F954u;
        goto label_39f954;
    }
    ctx->pc = 0x39F94Cu;
    SET_GPR_U32(ctx, 31, 0x39F954u);
    ctx->pc = 0x39F950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F94Cu;
    // 0x39f950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F94Cu, 0x39F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F954u;
label_39f954:
    // 0x39f954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f958:
    // 0x39f958: 0xc0e94b8  jal         func_3A52E0
label_39f95c:
    if (ctx->pc == 0x39F95Cu) {
        ctx->pc = 0x39F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F958u;
        // 0x39f95c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F960u;
        goto label_39f960;
    }
    ctx->pc = 0x39F958u;
    SET_GPR_U32(ctx, 31, 0x39F960u);
    ctx->pc = 0x39F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F958u;
    // 0x39f95c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F958u, 0x39F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F960u;
label_39f960:
    // 0x39f960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39f960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f964:
    // 0x39f964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39f968:
    // 0x39f968: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f96c:
    // 0x39f96c: 0xc0e2de2  jal         func_38B788
label_39f970:
    if (ctx->pc == 0x39F970u) {
        ctx->pc = 0x39F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F96Cu;
        // 0x39f970: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F974u;
        goto label_39f974;
    }
    ctx->pc = 0x39F96Cu;
    SET_GPR_U32(ctx, 31, 0x39F974u);
    ctx->pc = 0x39F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F96Cu;
    // 0x39f970: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B788u, 0x39F96Cu, 0x39F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F974u;
label_39f974:
    // 0x39f974: 0xc0e9520  jal         func_3A5480
label_39f978:
    if (ctx->pc == 0x39F978u) {
        ctx->pc = 0x39F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F974u;
        // 0x39f978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F97Cu;
        goto label_39f97c;
    }
    ctx->pc = 0x39F974u;
    SET_GPR_U32(ctx, 31, 0x39F97Cu);
    ctx->pc = 0x39F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F974u;
    // 0x39f978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F974u, 0x39F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F97Cu;
label_39f97c:
    // 0x39f97c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f980:
    if (ctx->pc == 0x39F980u) {
        ctx->pc = 0x39F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F97Cu;
        // 0x39f980: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F984u;
        goto label_39f984;
    }
    ctx->pc = 0x39F97Cu;
    {
        const bool branch_taken_0x39f97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F97Cu;
        // 0x39f980: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f97c) {
            ctx->pc = 0x39F990u;
            goto label_39f990;
        }
    }
    ctx->pc = 0x39F984u;
label_39f984:
    // 0x39f984: 0xc0e94f0  jal         func_3A53C0
label_39f988:
    if (ctx->pc == 0x39F988u) {
        ctx->pc = 0x39F98Cu;
        goto label_39f98c;
    }
    ctx->pc = 0x39F984u;
    SET_GPR_U32(ctx, 31, 0x39F98Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F984u, 0x39F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F98Cu;
label_39f98c:
    // 0x39f98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f990:
    // 0x39f990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f994:
    // 0x39f994: 0x3e00008  jr          $ra
label_39f998:
    if (ctx->pc == 0x39F998u) {
        ctx->pc = 0x39F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F994u;
        // 0x39f998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F99Cu;
        goto label_39f99c;
    }
    ctx->pc = 0x39F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F994u;
        // 0x39f998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F99Cu;
label_39f99c:
    // 0x39f99c: 0x0  nop
    ctx->pc = 0x39f99cu;
    // NOP
label_39f9a0:
    // 0x39f9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f9a4:
    // 0x39f9a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f9a8:
    // 0x39f9a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39f9ac:
    if (ctx->pc == 0x39F9ACu) {
        ctx->pc = 0x39F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9A8u;
        // 0x39f9ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9B0u;
        goto label_39f9b0;
    }
    ctx->pc = 0x39F9A8u;
    {
        const bool branch_taken_0x39f9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9A8u;
        // 0x39f9ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9a8) {
            ctx->pc = 0x39F9D8u;
            goto label_39f9d8;
        }
    }
    ctx->pc = 0x39F9B0u;
label_39f9b0:
    // 0x39f9b0: 0xc0e94b8  jal         func_3A52E0
label_39f9b4:
    if (ctx->pc == 0x39F9B4u) {
        ctx->pc = 0x39F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9B0u;
        // 0x39f9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9B8u;
        goto label_39f9b8;
    }
    ctx->pc = 0x39F9B0u;
    SET_GPR_U32(ctx, 31, 0x39F9B8u);
    ctx->pc = 0x39F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9B0u;
    // 0x39f9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F9B0u, 0x39F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9B8u;
label_39f9b8:
    // 0x39f9b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39f9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f9bc:
    // 0x39f9bc: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f9c0:
    // 0x39f9c0: 0xc0e2e7e  jal         func_38B9F8
label_39f9c4:
    if (ctx->pc == 0x39F9C4u) {
        ctx->pc = 0x39F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9C0u;
        // 0x39f9c4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9C8u;
        goto label_39f9c8;
    }
    ctx->pc = 0x39F9C0u;
    SET_GPR_U32(ctx, 31, 0x39F9C8u);
    ctx->pc = 0x39F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9C0u;
    // 0x39f9c4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B9F8u, 0x39F9C0u, 0x39F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9C8u;
label_39f9c8:
    // 0x39f9c8: 0xc0e9516  jal         func_3A5458
label_39f9cc:
    if (ctx->pc == 0x39F9CCu) {
        ctx->pc = 0x39F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9C8u;
        // 0x39f9cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9D0u;
        goto label_39f9d0;
    }
    ctx->pc = 0x39F9C8u;
    SET_GPR_U32(ctx, 31, 0x39F9D0u);
    ctx->pc = 0x39F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9C8u;
    // 0x39f9cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F9C8u, 0x39F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9D0u;
label_39f9d0:
    // 0x39f9d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f9d4:
    if (ctx->pc == 0x39F9D4u) {
        ctx->pc = 0x39F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9D0u;
        // 0x39f9d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9D8u;
        goto label_39f9d8;
    }
    ctx->pc = 0x39F9D0u;
    {
        const bool branch_taken_0x39f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9D0u;
        // 0x39f9d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9d0) {
            ctx->pc = 0x39F9E4u;
            goto label_39f9e4;
        }
    }
    ctx->pc = 0x39F9D8u;
label_39f9d8:
    // 0x39f9d8: 0xc0e94f0  jal         func_3A53C0
label_39f9dc:
    if (ctx->pc == 0x39F9DCu) {
        ctx->pc = 0x39F9E0u;
        goto label_39f9e0;
    }
    ctx->pc = 0x39F9D8u;
    SET_GPR_U32(ctx, 31, 0x39F9E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F9D8u, 0x39F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9E0u;
label_39f9e0:
    // 0x39f9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f9e4:
    // 0x39f9e4: 0x3e00008  jr          $ra
label_39f9e8:
    if (ctx->pc == 0x39F9E8u) {
        ctx->pc = 0x39F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9E4u;
        // 0x39f9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F9ECu;
        goto label_39f9ec;
    }
    ctx->pc = 0x39F9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9E4u;
        // 0x39f9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F9ECu;
label_39f9ec:
    // 0x39f9ec: 0x0  nop
    ctx->pc = 0x39f9ecu;
    // NOP
label_39f9f0:
    // 0x39f9f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39f9f4:
    // 0x39f9f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f9f8:
    // 0x39f9f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39f9fc:
    // 0x39f9fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39fa00:
    if (ctx->pc == 0x39FA00u) {
        ctx->pc = 0x39FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9FCu;
        // 0x39fa00: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA04u;
        goto label_39fa04;
    }
    ctx->pc = 0x39F9FCu;
    {
        const bool branch_taken_0x39f9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9FCu;
        // 0x39fa00: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9fc) {
            ctx->pc = 0x39FA14u;
            goto label_39fa14;
        }
    }
    ctx->pc = 0x39FA04u;
label_39fa04:
    // 0x39fa04: 0xc0e94f0  jal         func_3A53C0
label_39fa08:
    if (ctx->pc == 0x39FA08u) {
        ctx->pc = 0x39FA0Cu;
        goto label_39fa0c;
    }
    ctx->pc = 0x39FA04u;
    SET_GPR_U32(ctx, 31, 0x39FA0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FA04u, 0x39FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA0Cu;
label_39fa0c:
    // 0x39fa0c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39fa10:
    if (ctx->pc == 0x39FA10u) {
        ctx->pc = 0x39FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA0Cu;
        // 0x39fa10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA14u;
        goto label_39fa14;
    }
    ctx->pc = 0x39FA0Cu;
    {
        const bool branch_taken_0x39fa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA0Cu;
        // 0x39fa10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fa0c) {
            ctx->pc = 0x39FA78u;
            goto label_39fa78;
        }
    }
    ctx->pc = 0x39FA14u;
label_39fa14:
    // 0x39fa14: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39fa18:
    // 0x39fa18: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x39fa18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_39fa1c:
    // 0x39fa1c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x39fa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_39fa20:
    // 0x39fa20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fa24:
    // 0x39fa24: 0xc0e2e92  jal         func_38BA48
label_39fa28:
    if (ctx->pc == 0x39FA28u) {
        ctx->pc = 0x39FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA24u;
        // 0x39fa28: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA2Cu;
        goto label_39fa2c;
    }
    ctx->pc = 0x39FA24u;
    SET_GPR_U32(ctx, 31, 0x39FA2Cu);
    ctx->pc = 0x39FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA24u;
    // 0x39fa28: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA48u, 0x39FA24u, 0x39FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA2Cu;
label_39fa2c:
    // 0x39fa2c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fa30:
    // 0x39fa30: 0xc0eafba  jal         func_3ABEE8
label_39fa34:
    if (ctx->pc == 0x39FA34u) {
        ctx->pc = 0x39FA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA30u;
        // 0x39fa34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA38u;
        goto label_39fa38;
    }
    ctx->pc = 0x39FA30u;
    SET_GPR_U32(ctx, 31, 0x39FA38u);
    ctx->pc = 0x39FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA30u;
    // 0x39fa34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x39FA30u, 0x39FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA38u;
label_39fa38:
    // 0x39fa38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fa3c:
    // 0x39fa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39fa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fa40:
    // 0x39fa40: 0xc0eafc8  jal         func_3ABF20
label_39fa44:
    if (ctx->pc == 0x39FA44u) {
        ctx->pc = 0x39FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA40u;
        // 0x39fa44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA48u;
        goto label_39fa48;
    }
    ctx->pc = 0x39FA40u;
    SET_GPR_U32(ctx, 31, 0x39FA48u);
    ctx->pc = 0x39FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA40u;
    // 0x39fa44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x39FA40u, 0x39FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA48u;
label_39fa48:
    // 0x39fa48: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x39fa48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_39fa4c:
    // 0x39fa4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x39fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_39fa50:
    // 0x39fa50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x39fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39fa54:
    // 0x39fa54: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fa58:
    // 0x39fa58: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x39fa58u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_39fa5c:
    // 0x39fa5c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x39fa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_39fa60:
    // 0x39fa60: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x39fa60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_39fa64:
    // 0x39fa64: 0xc0eafc8  jal         func_3ABF20
label_39fa68:
    if (ctx->pc == 0x39FA68u) {
        ctx->pc = 0x39FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA64u;
        // 0x39fa68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA6Cu;
        goto label_39fa6c;
    }
    ctx->pc = 0x39FA64u;
    SET_GPR_U32(ctx, 31, 0x39FA6Cu);
    ctx->pc = 0x39FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA64u;
    // 0x39fa68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x39FA64u, 0x39FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA6Cu;
label_39fa6c:
    // 0x39fa6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39fa70:
    // 0x39fa70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39fa74:
    // 0x39fa74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39fa74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39fa78:
    // 0x39fa78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39fa7c:
    // 0x39fa7c: 0x3e00008  jr          $ra
label_39fa80:
    if (ctx->pc == 0x39FA80u) {
        ctx->pc = 0x39FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA7Cu;
        // 0x39fa80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FA84u;
        goto label_39fa84;
    }
    ctx->pc = 0x39FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA7Cu;
        // 0x39fa80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FA84u;
label_39fa84:
    // 0x39fa84: 0x0  nop
    ctx->pc = 0x39fa84u;
    // NOP
label_39fa88:
    // 0x39fa88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39fa8c:
    // 0x39fa8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fa90:
    // 0x39fa90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39fa94:
    // 0x39fa94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39fa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39fa98:
    // 0x39fa98: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39fa9c:
    if (ctx->pc == 0x39FA9Cu) {
        ctx->pc = 0x39FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA98u;
        // 0x39fa9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAA0u;
        goto label_39faa0;
    }
    ctx->pc = 0x39FA98u;
    {
        const bool branch_taken_0x39fa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA98u;
        // 0x39fa9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fa98) {
            ctx->pc = 0x39FAD8u;
            goto label_39fad8;
        }
    }
    ctx->pc = 0x39FAA0u;
label_39faa0:
    // 0x39faa0: 0xc0e94b8  jal         func_3A52E0
label_39faa4:
    if (ctx->pc == 0x39FAA4u) {
        ctx->pc = 0x39FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAA0u;
        // 0x39faa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAA8u;
        goto label_39faa8;
    }
    ctx->pc = 0x39FAA0u;
    SET_GPR_U32(ctx, 31, 0x39FAA8u);
    ctx->pc = 0x39FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAA0u;
    // 0x39faa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FAA0u, 0x39FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAA8u;
label_39faa8:
    // 0x39faa8: 0x8f903c64  lw          $s0, 0x3C64($gp)
    ctx->pc = 0x39faa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39faac:
    // 0x39faac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39faacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fab0:
    // 0x39fab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39fab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39fab4:
    // 0x39fab4: 0xc0e2f3a  jal         func_38BCE8
label_39fab8:
    if (ctx->pc == 0x39FAB8u) {
        ctx->pc = 0x39FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAB4u;
        // 0x39fab8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FABCu;
        goto label_39fabc;
    }
    ctx->pc = 0x39FAB4u;
    SET_GPR_U32(ctx, 31, 0x39FABCu);
    ctx->pc = 0x39FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAB4u;
    // 0x39fab8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BCE8u, 0x39FAB4u, 0x39FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FABCu;
label_39fabc:
    // 0x39fabc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x39fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_39fac0:
    // 0x39fac0: 0xc0e2e6a  jal         func_38B9A8
label_39fac4:
    if (ctx->pc == 0x39FAC4u) {
        ctx->pc = 0x39FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAC0u;
        // 0x39fac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAC8u;
        goto label_39fac8;
    }
    ctx->pc = 0x39FAC0u;
    SET_GPR_U32(ctx, 31, 0x39FAC8u);
    ctx->pc = 0x39FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAC0u;
    // 0x39fac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B9A8u, 0x39FAC0u, 0x39FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAC8u;
label_39fac8:
    // 0x39fac8: 0xc0e9520  jal         func_3A5480
label_39facc:
    if (ctx->pc == 0x39FACCu) {
        ctx->pc = 0x39FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAC8u;
        // 0x39facc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAD0u;
        goto label_39fad0;
    }
    ctx->pc = 0x39FAC8u;
    SET_GPR_U32(ctx, 31, 0x39FAD0u);
    ctx->pc = 0x39FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAC8u;
    // 0x39facc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FAC8u, 0x39FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAD0u;
label_39fad0:
    // 0x39fad0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39fad4:
    if (ctx->pc == 0x39FAD4u) {
        ctx->pc = 0x39FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAD0u;
        // 0x39fad4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAD8u;
        goto label_39fad8;
    }
    ctx->pc = 0x39FAD0u;
    {
        const bool branch_taken_0x39fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAD0u;
        // 0x39fad4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fad0) {
            ctx->pc = 0x39FAE4u;
            goto label_39fae4;
        }
    }
    ctx->pc = 0x39FAD8u;
label_39fad8:
    // 0x39fad8: 0xc0e94f0  jal         func_3A53C0
label_39fadc:
    if (ctx->pc == 0x39FADCu) {
        ctx->pc = 0x39FAE0u;
        goto label_39fae0;
    }
    ctx->pc = 0x39FAD8u;
    SET_GPR_U32(ctx, 31, 0x39FAE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FAD8u, 0x39FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAE0u;
label_39fae0:
    // 0x39fae0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39fae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39fae4:
    // 0x39fae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39fae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39fae8:
    // 0x39fae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39faec:
    // 0x39faec: 0x3e00008  jr          $ra
label_39faf0:
    if (ctx->pc == 0x39FAF0u) {
        ctx->pc = 0x39FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAECu;
        // 0x39faf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FAF4u;
        goto label_39faf4;
    }
    ctx->pc = 0x39FAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAECu;
        // 0x39faf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FAF4u;
label_39faf4:
    // 0x39faf4: 0x0  nop
    ctx->pc = 0x39faf4u;
    // NOP
label_39faf8:
    // 0x39faf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39faf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39fafc:
    // 0x39fafc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fb00:
    // 0x39fb00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39fb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39fb04:
    // 0x39fb04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39fb08:
    // 0x39fb08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39fb0c:
    if (ctx->pc == 0x39FB0Cu) {
        ctx->pc = 0x39FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB08u;
        // 0x39fb0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB10u;
        goto label_39fb10;
    }
    ctx->pc = 0x39FB08u;
    {
        const bool branch_taken_0x39fb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB08u;
        // 0x39fb0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb08) {
            ctx->pc = 0x39FB20u;
            goto label_39fb20;
        }
    }
    ctx->pc = 0x39FB10u;
label_39fb10:
    // 0x39fb10: 0xc0e94f0  jal         func_3A53C0
label_39fb14:
    if (ctx->pc == 0x39FB14u) {
        ctx->pc = 0x39FB18u;
        goto label_39fb18;
    }
    ctx->pc = 0x39FB10u;
    SET_GPR_U32(ctx, 31, 0x39FB18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FB10u, 0x39FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB18u;
label_39fb18:
    // 0x39fb18: 0x10000016  b           . + 4 + (0x16 << 2)
label_39fb1c:
    if (ctx->pc == 0x39FB1Cu) {
        ctx->pc = 0x39FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB18u;
        // 0x39fb1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB20u;
        goto label_39fb20;
    }
    ctx->pc = 0x39FB18u;
    {
        const bool branch_taken_0x39fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB18u;
        // 0x39fb1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb18) {
            ctx->pc = 0x39FB74u;
            goto label_39fb74;
        }
    }
    ctx->pc = 0x39FB20u;
label_39fb20:
    // 0x39fb20: 0xc0e94b8  jal         func_3A52E0
label_39fb24:
    if (ctx->pc == 0x39FB24u) {
        ctx->pc = 0x39FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB20u;
        // 0x39fb24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB28u;
        goto label_39fb28;
    }
    ctx->pc = 0x39FB20u;
    SET_GPR_U32(ctx, 31, 0x39FB28u);
    ctx->pc = 0x39FB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB20u;
    // 0x39fb24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB20u, 0x39FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB28u;
label_39fb28:
    // 0x39fb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39fb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fb2c:
    // 0x39fb2c: 0xc0e94b8  jal         func_3A52E0
label_39fb30:
    if (ctx->pc == 0x39FB30u) {
        ctx->pc = 0x39FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB2Cu;
        // 0x39fb30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB34u;
        goto label_39fb34;
    }
    ctx->pc = 0x39FB2Cu;
    SET_GPR_U32(ctx, 31, 0x39FB34u);
    ctx->pc = 0x39FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB2Cu;
    // 0x39fb30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB2Cu, 0x39FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB34u;
label_39fb34:
    // 0x39fb34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39fb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fb38:
    // 0x39fb38: 0xc0e94b8  jal         func_3A52E0
label_39fb3c:
    if (ctx->pc == 0x39FB3Cu) {
        ctx->pc = 0x39FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB38u;
        // 0x39fb3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB40u;
        goto label_39fb40;
    }
    ctx->pc = 0x39FB38u;
    SET_GPR_U32(ctx, 31, 0x39FB40u);
    ctx->pc = 0x39FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB38u;
    // 0x39fb3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB38u, 0x39FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB40u;
label_39fb40:
    // 0x39fb40: 0x8f833c64  lw          $v1, 0x3C64($gp)
    ctx->pc = 0x39fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39fb44:
    // 0x39fb44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39fb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fb48:
    // 0x39fb48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x39fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_39fb4c:
    // 0x39fb4c: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
label_39fb50:
    if (ctx->pc == 0x39FB50u) {
        ctx->pc = 0x39FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB4Cu;
        // 0x39fb50: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB54u;
        goto label_39fb54;
    }
    ctx->pc = 0x39FB4Cu;
    {
        const bool branch_taken_0x39fb4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x39FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB4Cu;
        // 0x39fb50: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb4c) {
            ctx->pc = 0x39FB58u;
            goto label_39fb58;
        }
    }
    ctx->pc = 0x39FB54u;
label_39fb54:
    // 0x39fb54: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x39fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
label_39fb58:
    // 0x39fb58: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x39fb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_39fb5c:
    // 0x39fb5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39fb5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39fb60:
    // 0x39fb60: 0xc0e2cfe  jal         func_38B3F8
label_39fb64:
    if (ctx->pc == 0x39FB64u) {
        ctx->pc = 0x39FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB60u;
        // 0x39fb64: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB68u;
        goto label_39fb68;
    }
    ctx->pc = 0x39FB60u;
    SET_GPR_U32(ctx, 31, 0x39FB68u);
    ctx->pc = 0x39FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB60u;
    // 0x39fb64: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B3F8u, 0x39FB60u, 0x39FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB68u;
label_39fb68:
    // 0x39fb68: 0xc0e9506  jal         func_3A5418
label_39fb6c:
    if (ctx->pc == 0x39FB6Cu) {
        ctx->pc = 0x39FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB68u;
        // 0x39fb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB70u;
        goto label_39fb70;
    }
    ctx->pc = 0x39FB68u;
    SET_GPR_U32(ctx, 31, 0x39FB70u);
    ctx->pc = 0x39FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB68u;
    // 0x39fb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39FB68u, 0x39FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB70u;
label_39fb70:
    // 0x39fb70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39fb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39fb74:
    // 0x39fb74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39fb74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39fb78:
    // 0x39fb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fb7c:
    // 0x39fb7c: 0x3e00008  jr          $ra
label_39fb80:
    if (ctx->pc == 0x39FB80u) {
        ctx->pc = 0x39FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB7Cu;
        // 0x39fb80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FB84u;
        goto label_39fb84;
    }
    ctx->pc = 0x39FB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB7Cu;
        // 0x39fb80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FB84u;
label_39fb84:
    // 0x39fb84: 0x0  nop
    ctx->pc = 0x39fb84u;
    // NOP
}
