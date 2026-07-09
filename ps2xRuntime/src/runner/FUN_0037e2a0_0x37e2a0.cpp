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

// Function: FUN_0037e2a0
// Address: 0x37e2a0 - 0x37eb00
void FUN_0037e2a0_0x37e2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037e2a0_0x37e2a0");
#endif

    switch (ctx->pc) {
        case 0x37e2a0u: goto label_37e2a0;
        case 0x37e2a4u: goto label_37e2a4;
        case 0x37e2a8u: goto label_37e2a8;
        case 0x37e2acu: goto label_37e2ac;
        case 0x37e2b0u: goto label_37e2b0;
        case 0x37e2b4u: goto label_37e2b4;
        case 0x37e2b8u: goto label_37e2b8;
        case 0x37e2bcu: goto label_37e2bc;
        case 0x37e2c0u: goto label_37e2c0;
        case 0x37e2c4u: goto label_37e2c4;
        case 0x37e2c8u: goto label_37e2c8;
        case 0x37e2ccu: goto label_37e2cc;
        case 0x37e2d0u: goto label_37e2d0;
        case 0x37e2d4u: goto label_37e2d4;
        case 0x37e2d8u: goto label_37e2d8;
        case 0x37e2dcu: goto label_37e2dc;
        case 0x37e2e0u: goto label_37e2e0;
        case 0x37e2e4u: goto label_37e2e4;
        case 0x37e2e8u: goto label_37e2e8;
        case 0x37e2ecu: goto label_37e2ec;
        case 0x37e2f0u: goto label_37e2f0;
        case 0x37e2f4u: goto label_37e2f4;
        case 0x37e2f8u: goto label_37e2f8;
        case 0x37e2fcu: goto label_37e2fc;
        case 0x37e300u: goto label_37e300;
        case 0x37e304u: goto label_37e304;
        case 0x37e308u: goto label_37e308;
        case 0x37e30cu: goto label_37e30c;
        case 0x37e310u: goto label_37e310;
        case 0x37e314u: goto label_37e314;
        case 0x37e318u: goto label_37e318;
        case 0x37e31cu: goto label_37e31c;
        case 0x37e320u: goto label_37e320;
        case 0x37e324u: goto label_37e324;
        case 0x37e328u: goto label_37e328;
        case 0x37e32cu: goto label_37e32c;
        case 0x37e330u: goto label_37e330;
        case 0x37e334u: goto label_37e334;
        case 0x37e338u: goto label_37e338;
        case 0x37e33cu: goto label_37e33c;
        case 0x37e340u: goto label_37e340;
        case 0x37e344u: goto label_37e344;
        case 0x37e348u: goto label_37e348;
        case 0x37e34cu: goto label_37e34c;
        case 0x37e350u: goto label_37e350;
        case 0x37e354u: goto label_37e354;
        case 0x37e358u: goto label_37e358;
        case 0x37e35cu: goto label_37e35c;
        case 0x37e360u: goto label_37e360;
        case 0x37e364u: goto label_37e364;
        case 0x37e368u: goto label_37e368;
        case 0x37e36cu: goto label_37e36c;
        case 0x37e370u: goto label_37e370;
        case 0x37e374u: goto label_37e374;
        case 0x37e378u: goto label_37e378;
        case 0x37e37cu: goto label_37e37c;
        case 0x37e380u: goto label_37e380;
        case 0x37e384u: goto label_37e384;
        case 0x37e388u: goto label_37e388;
        case 0x37e38cu: goto label_37e38c;
        case 0x37e390u: goto label_37e390;
        case 0x37e394u: goto label_37e394;
        case 0x37e398u: goto label_37e398;
        case 0x37e39cu: goto label_37e39c;
        case 0x37e3a0u: goto label_37e3a0;
        case 0x37e3a4u: goto label_37e3a4;
        case 0x37e3a8u: goto label_37e3a8;
        case 0x37e3acu: goto label_37e3ac;
        case 0x37e3b0u: goto label_37e3b0;
        case 0x37e3b4u: goto label_37e3b4;
        case 0x37e3b8u: goto label_37e3b8;
        case 0x37e3bcu: goto label_37e3bc;
        case 0x37e3c0u: goto label_37e3c0;
        case 0x37e3c4u: goto label_37e3c4;
        case 0x37e3c8u: goto label_37e3c8;
        case 0x37e3ccu: goto label_37e3cc;
        case 0x37e3d0u: goto label_37e3d0;
        case 0x37e3d4u: goto label_37e3d4;
        case 0x37e3d8u: goto label_37e3d8;
        case 0x37e3dcu: goto label_37e3dc;
        case 0x37e3e0u: goto label_37e3e0;
        case 0x37e3e4u: goto label_37e3e4;
        case 0x37e3e8u: goto label_37e3e8;
        case 0x37e3ecu: goto label_37e3ec;
        case 0x37e3f0u: goto label_37e3f0;
        case 0x37e3f4u: goto label_37e3f4;
        case 0x37e3f8u: goto label_37e3f8;
        case 0x37e3fcu: goto label_37e3fc;
        case 0x37e400u: goto label_37e400;
        case 0x37e404u: goto label_37e404;
        case 0x37e408u: goto label_37e408;
        case 0x37e40cu: goto label_37e40c;
        case 0x37e410u: goto label_37e410;
        case 0x37e414u: goto label_37e414;
        case 0x37e418u: goto label_37e418;
        case 0x37e41cu: goto label_37e41c;
        case 0x37e420u: goto label_37e420;
        case 0x37e424u: goto label_37e424;
        case 0x37e428u: goto label_37e428;
        case 0x37e42cu: goto label_37e42c;
        case 0x37e430u: goto label_37e430;
        case 0x37e434u: goto label_37e434;
        case 0x37e438u: goto label_37e438;
        case 0x37e43cu: goto label_37e43c;
        case 0x37e440u: goto label_37e440;
        case 0x37e444u: goto label_37e444;
        case 0x37e448u: goto label_37e448;
        case 0x37e44cu: goto label_37e44c;
        case 0x37e450u: goto label_37e450;
        case 0x37e454u: goto label_37e454;
        case 0x37e458u: goto label_37e458;
        case 0x37e45cu: goto label_37e45c;
        case 0x37e460u: goto label_37e460;
        case 0x37e464u: goto label_37e464;
        case 0x37e468u: goto label_37e468;
        case 0x37e46cu: goto label_37e46c;
        case 0x37e470u: goto label_37e470;
        case 0x37e474u: goto label_37e474;
        case 0x37e478u: goto label_37e478;
        case 0x37e47cu: goto label_37e47c;
        case 0x37e480u: goto label_37e480;
        case 0x37e484u: goto label_37e484;
        case 0x37e488u: goto label_37e488;
        case 0x37e48cu: goto label_37e48c;
        case 0x37e490u: goto label_37e490;
        case 0x37e494u: goto label_37e494;
        case 0x37e498u: goto label_37e498;
        case 0x37e49cu: goto label_37e49c;
        case 0x37e4a0u: goto label_37e4a0;
        case 0x37e4a4u: goto label_37e4a4;
        case 0x37e4a8u: goto label_37e4a8;
        case 0x37e4acu: goto label_37e4ac;
        case 0x37e4b0u: goto label_37e4b0;
        case 0x37e4b4u: goto label_37e4b4;
        case 0x37e4b8u: goto label_37e4b8;
        case 0x37e4bcu: goto label_37e4bc;
        case 0x37e4c0u: goto label_37e4c0;
        case 0x37e4c4u: goto label_37e4c4;
        case 0x37e4c8u: goto label_37e4c8;
        case 0x37e4ccu: goto label_37e4cc;
        case 0x37e4d0u: goto label_37e4d0;
        case 0x37e4d4u: goto label_37e4d4;
        case 0x37e4d8u: goto label_37e4d8;
        case 0x37e4dcu: goto label_37e4dc;
        case 0x37e4e0u: goto label_37e4e0;
        case 0x37e4e4u: goto label_37e4e4;
        case 0x37e4e8u: goto label_37e4e8;
        case 0x37e4ecu: goto label_37e4ec;
        case 0x37e4f0u: goto label_37e4f0;
        case 0x37e4f4u: goto label_37e4f4;
        case 0x37e4f8u: goto label_37e4f8;
        case 0x37e4fcu: goto label_37e4fc;
        case 0x37e500u: goto label_37e500;
        case 0x37e504u: goto label_37e504;
        case 0x37e508u: goto label_37e508;
        case 0x37e50cu: goto label_37e50c;
        case 0x37e510u: goto label_37e510;
        case 0x37e514u: goto label_37e514;
        case 0x37e518u: goto label_37e518;
        case 0x37e51cu: goto label_37e51c;
        case 0x37e520u: goto label_37e520;
        case 0x37e524u: goto label_37e524;
        case 0x37e528u: goto label_37e528;
        case 0x37e52cu: goto label_37e52c;
        case 0x37e530u: goto label_37e530;
        case 0x37e534u: goto label_37e534;
        case 0x37e538u: goto label_37e538;
        case 0x37e53cu: goto label_37e53c;
        case 0x37e540u: goto label_37e540;
        case 0x37e544u: goto label_37e544;
        case 0x37e548u: goto label_37e548;
        case 0x37e54cu: goto label_37e54c;
        case 0x37e550u: goto label_37e550;
        case 0x37e554u: goto label_37e554;
        case 0x37e558u: goto label_37e558;
        case 0x37e55cu: goto label_37e55c;
        case 0x37e560u: goto label_37e560;
        case 0x37e564u: goto label_37e564;
        case 0x37e568u: goto label_37e568;
        case 0x37e56cu: goto label_37e56c;
        case 0x37e570u: goto label_37e570;
        case 0x37e574u: goto label_37e574;
        case 0x37e578u: goto label_37e578;
        case 0x37e57cu: goto label_37e57c;
        case 0x37e580u: goto label_37e580;
        case 0x37e584u: goto label_37e584;
        case 0x37e588u: goto label_37e588;
        case 0x37e58cu: goto label_37e58c;
        case 0x37e590u: goto label_37e590;
        case 0x37e594u: goto label_37e594;
        case 0x37e598u: goto label_37e598;
        case 0x37e59cu: goto label_37e59c;
        case 0x37e5a0u: goto label_37e5a0;
        case 0x37e5a4u: goto label_37e5a4;
        case 0x37e5a8u: goto label_37e5a8;
        case 0x37e5acu: goto label_37e5ac;
        case 0x37e5b0u: goto label_37e5b0;
        case 0x37e5b4u: goto label_37e5b4;
        case 0x37e5b8u: goto label_37e5b8;
        case 0x37e5bcu: goto label_37e5bc;
        case 0x37e5c0u: goto label_37e5c0;
        case 0x37e5c4u: goto label_37e5c4;
        case 0x37e5c8u: goto label_37e5c8;
        case 0x37e5ccu: goto label_37e5cc;
        case 0x37e5d0u: goto label_37e5d0;
        case 0x37e5d4u: goto label_37e5d4;
        case 0x37e5d8u: goto label_37e5d8;
        case 0x37e5dcu: goto label_37e5dc;
        case 0x37e5e0u: goto label_37e5e0;
        case 0x37e5e4u: goto label_37e5e4;
        case 0x37e5e8u: goto label_37e5e8;
        case 0x37e5ecu: goto label_37e5ec;
        case 0x37e5f0u: goto label_37e5f0;
        case 0x37e5f4u: goto label_37e5f4;
        case 0x37e5f8u: goto label_37e5f8;
        case 0x37e5fcu: goto label_37e5fc;
        case 0x37e600u: goto label_37e600;
        case 0x37e604u: goto label_37e604;
        case 0x37e608u: goto label_37e608;
        case 0x37e60cu: goto label_37e60c;
        case 0x37e610u: goto label_37e610;
        case 0x37e614u: goto label_37e614;
        case 0x37e618u: goto label_37e618;
        case 0x37e61cu: goto label_37e61c;
        case 0x37e620u: goto label_37e620;
        case 0x37e624u: goto label_37e624;
        case 0x37e628u: goto label_37e628;
        case 0x37e62cu: goto label_37e62c;
        case 0x37e630u: goto label_37e630;
        case 0x37e634u: goto label_37e634;
        case 0x37e638u: goto label_37e638;
        case 0x37e63cu: goto label_37e63c;
        case 0x37e640u: goto label_37e640;
        case 0x37e644u: goto label_37e644;
        case 0x37e648u: goto label_37e648;
        case 0x37e64cu: goto label_37e64c;
        case 0x37e650u: goto label_37e650;
        case 0x37e654u: goto label_37e654;
        case 0x37e658u: goto label_37e658;
        case 0x37e65cu: goto label_37e65c;
        case 0x37e660u: goto label_37e660;
        case 0x37e664u: goto label_37e664;
        case 0x37e668u: goto label_37e668;
        case 0x37e66cu: goto label_37e66c;
        case 0x37e670u: goto label_37e670;
        case 0x37e674u: goto label_37e674;
        case 0x37e678u: goto label_37e678;
        case 0x37e67cu: goto label_37e67c;
        case 0x37e680u: goto label_37e680;
        case 0x37e684u: goto label_37e684;
        case 0x37e688u: goto label_37e688;
        case 0x37e68cu: goto label_37e68c;
        case 0x37e690u: goto label_37e690;
        case 0x37e694u: goto label_37e694;
        case 0x37e698u: goto label_37e698;
        case 0x37e69cu: goto label_37e69c;
        case 0x37e6a0u: goto label_37e6a0;
        case 0x37e6a4u: goto label_37e6a4;
        case 0x37e6a8u: goto label_37e6a8;
        case 0x37e6acu: goto label_37e6ac;
        case 0x37e6b0u: goto label_37e6b0;
        case 0x37e6b4u: goto label_37e6b4;
        case 0x37e6b8u: goto label_37e6b8;
        case 0x37e6bcu: goto label_37e6bc;
        case 0x37e6c0u: goto label_37e6c0;
        case 0x37e6c4u: goto label_37e6c4;
        case 0x37e6c8u: goto label_37e6c8;
        case 0x37e6ccu: goto label_37e6cc;
        case 0x37e6d0u: goto label_37e6d0;
        case 0x37e6d4u: goto label_37e6d4;
        case 0x37e6d8u: goto label_37e6d8;
        case 0x37e6dcu: goto label_37e6dc;
        case 0x37e6e0u: goto label_37e6e0;
        case 0x37e6e4u: goto label_37e6e4;
        case 0x37e6e8u: goto label_37e6e8;
        case 0x37e6ecu: goto label_37e6ec;
        case 0x37e6f0u: goto label_37e6f0;
        case 0x37e6f4u: goto label_37e6f4;
        case 0x37e6f8u: goto label_37e6f8;
        case 0x37e6fcu: goto label_37e6fc;
        case 0x37e700u: goto label_37e700;
        case 0x37e704u: goto label_37e704;
        case 0x37e708u: goto label_37e708;
        case 0x37e70cu: goto label_37e70c;
        case 0x37e710u: goto label_37e710;
        case 0x37e714u: goto label_37e714;
        case 0x37e718u: goto label_37e718;
        case 0x37e71cu: goto label_37e71c;
        case 0x37e720u: goto label_37e720;
        case 0x37e724u: goto label_37e724;
        case 0x37e728u: goto label_37e728;
        case 0x37e72cu: goto label_37e72c;
        case 0x37e730u: goto label_37e730;
        case 0x37e734u: goto label_37e734;
        case 0x37e738u: goto label_37e738;
        case 0x37e73cu: goto label_37e73c;
        case 0x37e740u: goto label_37e740;
        case 0x37e744u: goto label_37e744;
        case 0x37e748u: goto label_37e748;
        case 0x37e74cu: goto label_37e74c;
        case 0x37e750u: goto label_37e750;
        case 0x37e754u: goto label_37e754;
        case 0x37e758u: goto label_37e758;
        case 0x37e75cu: goto label_37e75c;
        case 0x37e760u: goto label_37e760;
        case 0x37e764u: goto label_37e764;
        case 0x37e768u: goto label_37e768;
        case 0x37e76cu: goto label_37e76c;
        case 0x37e770u: goto label_37e770;
        case 0x37e774u: goto label_37e774;
        case 0x37e778u: goto label_37e778;
        case 0x37e77cu: goto label_37e77c;
        case 0x37e780u: goto label_37e780;
        case 0x37e784u: goto label_37e784;
        case 0x37e788u: goto label_37e788;
        case 0x37e78cu: goto label_37e78c;
        case 0x37e790u: goto label_37e790;
        case 0x37e794u: goto label_37e794;
        case 0x37e798u: goto label_37e798;
        case 0x37e79cu: goto label_37e79c;
        case 0x37e7a0u: goto label_37e7a0;
        case 0x37e7a4u: goto label_37e7a4;
        case 0x37e7a8u: goto label_37e7a8;
        case 0x37e7acu: goto label_37e7ac;
        case 0x37e7b0u: goto label_37e7b0;
        case 0x37e7b4u: goto label_37e7b4;
        case 0x37e7b8u: goto label_37e7b8;
        case 0x37e7bcu: goto label_37e7bc;
        case 0x37e7c0u: goto label_37e7c0;
        case 0x37e7c4u: goto label_37e7c4;
        case 0x37e7c8u: goto label_37e7c8;
        case 0x37e7ccu: goto label_37e7cc;
        case 0x37e7d0u: goto label_37e7d0;
        case 0x37e7d4u: goto label_37e7d4;
        case 0x37e7d8u: goto label_37e7d8;
        case 0x37e7dcu: goto label_37e7dc;
        case 0x37e7e0u: goto label_37e7e0;
        case 0x37e7e4u: goto label_37e7e4;
        case 0x37e7e8u: goto label_37e7e8;
        case 0x37e7ecu: goto label_37e7ec;
        case 0x37e7f0u: goto label_37e7f0;
        case 0x37e7f4u: goto label_37e7f4;
        case 0x37e7f8u: goto label_37e7f8;
        case 0x37e7fcu: goto label_37e7fc;
        case 0x37e800u: goto label_37e800;
        case 0x37e804u: goto label_37e804;
        case 0x37e808u: goto label_37e808;
        case 0x37e80cu: goto label_37e80c;
        case 0x37e810u: goto label_37e810;
        case 0x37e814u: goto label_37e814;
        case 0x37e818u: goto label_37e818;
        case 0x37e81cu: goto label_37e81c;
        case 0x37e820u: goto label_37e820;
        case 0x37e824u: goto label_37e824;
        case 0x37e828u: goto label_37e828;
        case 0x37e82cu: goto label_37e82c;
        case 0x37e830u: goto label_37e830;
        case 0x37e834u: goto label_37e834;
        case 0x37e838u: goto label_37e838;
        case 0x37e83cu: goto label_37e83c;
        case 0x37e840u: goto label_37e840;
        case 0x37e844u: goto label_37e844;
        case 0x37e848u: goto label_37e848;
        case 0x37e84cu: goto label_37e84c;
        case 0x37e850u: goto label_37e850;
        case 0x37e854u: goto label_37e854;
        case 0x37e858u: goto label_37e858;
        case 0x37e85cu: goto label_37e85c;
        case 0x37e860u: goto label_37e860;
        case 0x37e864u: goto label_37e864;
        case 0x37e868u: goto label_37e868;
        case 0x37e86cu: goto label_37e86c;
        case 0x37e870u: goto label_37e870;
        case 0x37e874u: goto label_37e874;
        case 0x37e878u: goto label_37e878;
        case 0x37e87cu: goto label_37e87c;
        case 0x37e880u: goto label_37e880;
        case 0x37e884u: goto label_37e884;
        case 0x37e888u: goto label_37e888;
        case 0x37e88cu: goto label_37e88c;
        case 0x37e890u: goto label_37e890;
        case 0x37e894u: goto label_37e894;
        case 0x37e898u: goto label_37e898;
        case 0x37e89cu: goto label_37e89c;
        case 0x37e8a0u: goto label_37e8a0;
        case 0x37e8a4u: goto label_37e8a4;
        case 0x37e8a8u: goto label_37e8a8;
        case 0x37e8acu: goto label_37e8ac;
        case 0x37e8b0u: goto label_37e8b0;
        case 0x37e8b4u: goto label_37e8b4;
        case 0x37e8b8u: goto label_37e8b8;
        case 0x37e8bcu: goto label_37e8bc;
        case 0x37e8c0u: goto label_37e8c0;
        case 0x37e8c4u: goto label_37e8c4;
        case 0x37e8c8u: goto label_37e8c8;
        case 0x37e8ccu: goto label_37e8cc;
        case 0x37e8d0u: goto label_37e8d0;
        case 0x37e8d4u: goto label_37e8d4;
        case 0x37e8d8u: goto label_37e8d8;
        case 0x37e8dcu: goto label_37e8dc;
        case 0x37e8e0u: goto label_37e8e0;
        case 0x37e8e4u: goto label_37e8e4;
        case 0x37e8e8u: goto label_37e8e8;
        case 0x37e8ecu: goto label_37e8ec;
        case 0x37e8f0u: goto label_37e8f0;
        case 0x37e8f4u: goto label_37e8f4;
        case 0x37e8f8u: goto label_37e8f8;
        case 0x37e8fcu: goto label_37e8fc;
        case 0x37e900u: goto label_37e900;
        case 0x37e904u: goto label_37e904;
        case 0x37e908u: goto label_37e908;
        case 0x37e90cu: goto label_37e90c;
        case 0x37e910u: goto label_37e910;
        case 0x37e914u: goto label_37e914;
        case 0x37e918u: goto label_37e918;
        case 0x37e91cu: goto label_37e91c;
        case 0x37e920u: goto label_37e920;
        case 0x37e924u: goto label_37e924;
        case 0x37e928u: goto label_37e928;
        case 0x37e92cu: goto label_37e92c;
        case 0x37e930u: goto label_37e930;
        case 0x37e934u: goto label_37e934;
        case 0x37e938u: goto label_37e938;
        case 0x37e93cu: goto label_37e93c;
        case 0x37e940u: goto label_37e940;
        case 0x37e944u: goto label_37e944;
        case 0x37e948u: goto label_37e948;
        case 0x37e94cu: goto label_37e94c;
        case 0x37e950u: goto label_37e950;
        case 0x37e954u: goto label_37e954;
        case 0x37e958u: goto label_37e958;
        case 0x37e95cu: goto label_37e95c;
        case 0x37e960u: goto label_37e960;
        case 0x37e964u: goto label_37e964;
        case 0x37e968u: goto label_37e968;
        case 0x37e96cu: goto label_37e96c;
        case 0x37e970u: goto label_37e970;
        case 0x37e974u: goto label_37e974;
        case 0x37e978u: goto label_37e978;
        case 0x37e97cu: goto label_37e97c;
        case 0x37e980u: goto label_37e980;
        case 0x37e984u: goto label_37e984;
        case 0x37e988u: goto label_37e988;
        case 0x37e98cu: goto label_37e98c;
        case 0x37e990u: goto label_37e990;
        case 0x37e994u: goto label_37e994;
        case 0x37e998u: goto label_37e998;
        case 0x37e99cu: goto label_37e99c;
        case 0x37e9a0u: goto label_37e9a0;
        case 0x37e9a4u: goto label_37e9a4;
        case 0x37e9a8u: goto label_37e9a8;
        case 0x37e9acu: goto label_37e9ac;
        case 0x37e9b0u: goto label_37e9b0;
        case 0x37e9b4u: goto label_37e9b4;
        case 0x37e9b8u: goto label_37e9b8;
        case 0x37e9bcu: goto label_37e9bc;
        case 0x37e9c0u: goto label_37e9c0;
        case 0x37e9c4u: goto label_37e9c4;
        case 0x37e9c8u: goto label_37e9c8;
        case 0x37e9ccu: goto label_37e9cc;
        case 0x37e9d0u: goto label_37e9d0;
        case 0x37e9d4u: goto label_37e9d4;
        case 0x37e9d8u: goto label_37e9d8;
        case 0x37e9dcu: goto label_37e9dc;
        case 0x37e9e0u: goto label_37e9e0;
        case 0x37e9e4u: goto label_37e9e4;
        case 0x37e9e8u: goto label_37e9e8;
        case 0x37e9ecu: goto label_37e9ec;
        case 0x37e9f0u: goto label_37e9f0;
        case 0x37e9f4u: goto label_37e9f4;
        case 0x37e9f8u: goto label_37e9f8;
        case 0x37e9fcu: goto label_37e9fc;
        case 0x37ea00u: goto label_37ea00;
        case 0x37ea04u: goto label_37ea04;
        case 0x37ea08u: goto label_37ea08;
        case 0x37ea0cu: goto label_37ea0c;
        case 0x37ea10u: goto label_37ea10;
        case 0x37ea14u: goto label_37ea14;
        case 0x37ea18u: goto label_37ea18;
        case 0x37ea1cu: goto label_37ea1c;
        case 0x37ea20u: goto label_37ea20;
        case 0x37ea24u: goto label_37ea24;
        case 0x37ea28u: goto label_37ea28;
        case 0x37ea2cu: goto label_37ea2c;
        case 0x37ea30u: goto label_37ea30;
        case 0x37ea34u: goto label_37ea34;
        case 0x37ea38u: goto label_37ea38;
        case 0x37ea3cu: goto label_37ea3c;
        case 0x37ea40u: goto label_37ea40;
        case 0x37ea44u: goto label_37ea44;
        case 0x37ea48u: goto label_37ea48;
        case 0x37ea4cu: goto label_37ea4c;
        case 0x37ea50u: goto label_37ea50;
        case 0x37ea54u: goto label_37ea54;
        case 0x37ea58u: goto label_37ea58;
        case 0x37ea5cu: goto label_37ea5c;
        case 0x37ea60u: goto label_37ea60;
        case 0x37ea64u: goto label_37ea64;
        case 0x37ea68u: goto label_37ea68;
        case 0x37ea6cu: goto label_37ea6c;
        case 0x37ea70u: goto label_37ea70;
        case 0x37ea74u: goto label_37ea74;
        case 0x37ea78u: goto label_37ea78;
        case 0x37ea7cu: goto label_37ea7c;
        case 0x37ea80u: goto label_37ea80;
        case 0x37ea84u: goto label_37ea84;
        case 0x37ea88u: goto label_37ea88;
        case 0x37ea8cu: goto label_37ea8c;
        case 0x37ea90u: goto label_37ea90;
        case 0x37ea94u: goto label_37ea94;
        case 0x37ea98u: goto label_37ea98;
        case 0x37ea9cu: goto label_37ea9c;
        case 0x37eaa0u: goto label_37eaa0;
        case 0x37eaa4u: goto label_37eaa4;
        case 0x37eaa8u: goto label_37eaa8;
        case 0x37eaacu: goto label_37eaac;
        case 0x37eab0u: goto label_37eab0;
        case 0x37eab4u: goto label_37eab4;
        case 0x37eab8u: goto label_37eab8;
        case 0x37eabcu: goto label_37eabc;
        case 0x37eac0u: goto label_37eac0;
        case 0x37eac4u: goto label_37eac4;
        case 0x37eac8u: goto label_37eac8;
        case 0x37eaccu: goto label_37eacc;
        case 0x37ead0u: goto label_37ead0;
        case 0x37ead4u: goto label_37ead4;
        case 0x37ead8u: goto label_37ead8;
        case 0x37eadcu: goto label_37eadc;
        case 0x37eae0u: goto label_37eae0;
        case 0x37eae4u: goto label_37eae4;
        case 0x37eae8u: goto label_37eae8;
        case 0x37eaecu: goto label_37eaec;
        case 0x37eaf0u: goto label_37eaf0;
        case 0x37eaf4u: goto label_37eaf4;
        case 0x37eaf8u: goto label_37eaf8;
        case 0x37eafcu: goto label_37eafc;
        default: break;
    }

    ctx->pc = 0x37e2a0u;

label_37e2a0:
    // 0x37e2a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x37e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_37e2a4:
    // 0x37e2a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x37e2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_37e2a8:
    // 0x37e2a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x37e2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_37e2ac:
    // 0x37e2ac: 0x24e70708  addiu       $a3, $a3, 0x708
    ctx->pc = 0x37e2acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1800));
label_37e2b0:
    // 0x37e2b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x37e2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_37e2b4:
    // 0x37e2b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37e2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e2b8:
    // 0x37e2b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x37e2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_37e2bc:
    // 0x37e2bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x37e2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_37e2c0:
    // 0x37e2c0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x37e2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_37e2c4:
    // 0x37e2c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37e2c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37e2c8:
    // 0x37e2c8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x37e2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_37e2cc:
    // 0x37e2cc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x37e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_37e2d0:
    // 0x37e2d0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x37e2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_37e2d4:
    // 0x37e2d4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x37e2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_37e2d8:
    // 0x37e2d8: 0x3c170018  lui         $s7, 0x18
    ctx->pc = 0x37e2d8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
label_37e2dc:
    // 0x37e2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37e2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37e2e0:
    // 0x37e2e0: 0x26f7f7f0  addiu       $s7, $s7, -0x810
    ctx->pc = 0x37e2e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965232));
label_37e2e4:
    // 0x37e2e4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x37e2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e2e8:
    // 0x37e2e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e2ec:
    // 0x37e2ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e2ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e2f0:
    // 0x37e2f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e2f4:
    // 0x37e2f4: 0x40f809  jalr        $v0
label_37e2f8:
    if (ctx->pc == 0x37E2F8u) {
        ctx->pc = 0x37E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E2F4u;
        // 0x37e2f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E2FCu;
        goto label_37e2fc;
    }
    ctx->pc = 0x37E2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E2FCu);
        ctx->pc = 0x37E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E2F4u;
        // 0x37e2f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E2F4u, 0x37E2FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E2FCu;
label_37e2fc:
    // 0x37e2fc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e300:
    // 0x37e300: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e304:
    // 0x37e304: 0x24bef808  addiu       $fp, $a1, -0x7F8
    ctx->pc = 0x37e304u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965256));
label_37e308:
    // 0x37e308: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e308u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e30c:
    // 0x37e30c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e30cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e310:
    // 0x37e310: 0x24e7f970  addiu       $a3, $a3, -0x690
    ctx->pc = 0x37e310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965616));
label_37e314:
    // 0x37e314: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e318:
    // 0x37e318: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37e318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37e31c:
    // 0x37e31c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x37e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_37e320:
    // 0x37e320: 0x40f809  jalr        $v0
label_37e324:
    if (ctx->pc == 0x37E324u) {
        ctx->pc = 0x37E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E320u;
        // 0x37e324: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E328u;
        goto label_37e328;
    }
    ctx->pc = 0x37E320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E328u);
        ctx->pc = 0x37E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E320u;
        // 0x37e324: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E320u, 0x37E328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E328u;
label_37e328:
    // 0x37e328: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e32c:
    // 0x37e32c: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x37e32cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_37e330:
    // 0x37e330: 0x26d6f818  addiu       $s6, $s6, -0x7E8
    ctx->pc = 0x37e330u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965272));
label_37e334:
    // 0x37e334: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e334u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e338:
    // 0x37e338: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e33c:
    // 0x37e33c: 0x24e7f980  addiu       $a3, $a3, -0x680
    ctx->pc = 0x37e33cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965632));
label_37e340:
    // 0x37e340: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e344:
    // 0x37e344: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x37e344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37e348:
    // 0x37e348: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x37e348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_37e34c:
    // 0x37e34c: 0x40f809  jalr        $v0
label_37e350:
    if (ctx->pc == 0x37E350u) {
        ctx->pc = 0x37E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E34Cu;
        // 0x37e350: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E354u;
        goto label_37e354;
    }
    ctx->pc = 0x37E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E354u);
        ctx->pc = 0x37E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E34Cu;
        // 0x37e350: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E34Cu, 0x37E354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E354u;
label_37e354:
    // 0x37e354: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e358:
    // 0x37e358: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e358u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e35c:
    // 0x37e35c: 0x24e7f990  addiu       $a3, $a3, -0x670
    ctx->pc = 0x37e35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965648));
label_37e360:
    // 0x37e360: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e364:
    // 0x37e364: 0x24a5f850  addiu       $a1, $a1, -0x7B0
    ctx->pc = 0x37e364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965328));
label_37e368:
    // 0x37e368: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e36c:
    // 0x37e36c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x37e36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37e370:
    // 0x37e370: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e374:
    // 0x37e374: 0x40f809  jalr        $v0
label_37e378:
    if (ctx->pc == 0x37E378u) {
        ctx->pc = 0x37E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E374u;
        // 0x37e378: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E37Cu;
        goto label_37e37c;
    }
    ctx->pc = 0x37E374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E37Cu);
        ctx->pc = 0x37E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E374u;
        // 0x37e378: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E374u, 0x37E37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E37Cu;
label_37e37c:
    // 0x37e37c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e380:
    // 0x37e380: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e384:
    // 0x37e384: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e384u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e388:
    // 0x37e388: 0x24a5f888  addiu       $a1, $a1, -0x778
    ctx->pc = 0x37e388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965384));
label_37e38c:
    // 0x37e38c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e390:
    // 0x37e390: 0x24e7f9a0  addiu       $a3, $a3, -0x660
    ctx->pc = 0x37e390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965664));
label_37e394:
    // 0x37e394: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e398:
    // 0x37e398: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x37e398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37e39c:
    // 0x37e39c: 0x40f809  jalr        $v0
label_37e3a0:
    if (ctx->pc == 0x37E3A0u) {
        ctx->pc = 0x37E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E39Cu;
        // 0x37e3a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E3A4u;
        goto label_37e3a4;
    }
    ctx->pc = 0x37E39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E3A4u);
        ctx->pc = 0x37E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E39Cu;
        // 0x37e3a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E39Cu, 0x37E3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E3A4u;
label_37e3a4:
    // 0x37e3a4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e3a8:
    // 0x37e3a8: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e3ac:
    // 0x37e3ac: 0x24e7f9b0  addiu       $a3, $a3, -0x650
    ctx->pc = 0x37e3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965680));
label_37e3b0:
    // 0x37e3b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e3b4:
    // 0x37e3b4: 0x24a5f8a0  addiu       $a1, $a1, -0x760
    ctx->pc = 0x37e3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965408));
label_37e3b8:
    // 0x37e3b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e3bc:
    // 0x37e3bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x37e3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_37e3c0:
    // 0x37e3c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e3c4:
    // 0x37e3c4: 0x40f809  jalr        $v0
label_37e3c8:
    if (ctx->pc == 0x37E3C8u) {
        ctx->pc = 0x37E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E3C4u;
        // 0x37e3c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E3CCu;
        goto label_37e3cc;
    }
    ctx->pc = 0x37E3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E3CCu);
        ctx->pc = 0x37E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E3C4u;
        // 0x37e3c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E3C4u, 0x37E3CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E3CCu;
label_37e3cc:
    // 0x37e3cc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e3d0:
    // 0x37e3d0: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e3d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e3d4:
    // 0x37e3d4: 0x24e7f9c0  addiu       $a3, $a3, -0x640
    ctx->pc = 0x37e3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965696));
label_37e3d8:
    // 0x37e3d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e3dc:
    // 0x37e3dc: 0x24a5f8d0  addiu       $a1, $a1, -0x730
    ctx->pc = 0x37e3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
label_37e3e0:
    // 0x37e3e0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e3e4:
    // 0x37e3e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x37e3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37e3e8:
    // 0x37e3e8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e3ec:
    // 0x37e3ec: 0x40f809  jalr        $v0
label_37e3f0:
    if (ctx->pc == 0x37E3F0u) {
        ctx->pc = 0x37E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E3ECu;
        // 0x37e3f0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E3F4u;
        goto label_37e3f4;
    }
    ctx->pc = 0x37E3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E3F4u);
        ctx->pc = 0x37E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E3ECu;
        // 0x37e3f0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E3ECu, 0x37E3F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E3F4u;
label_37e3f4:
    // 0x37e3f4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e3f8:
    // 0x37e3f8: 0x3c150018  lui         $s5, 0x18
    ctx->pc = 0x37e3f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)24 << 16));
label_37e3fc:
    // 0x37e3fc: 0x26b5f8e8  addiu       $s5, $s5, -0x718
    ctx->pc = 0x37e3fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965480));
label_37e400:
    // 0x37e400: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e400u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e404:
    // 0x37e404: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e408:
    // 0x37e408: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x37e408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e40c:
    // 0x37e40c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e410:
    // 0x37e410: 0x24e7f9d0  addiu       $a3, $a3, -0x630
    ctx->pc = 0x37e410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965712));
label_37e414:
    // 0x37e414: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x37e414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_37e418:
    // 0x37e418: 0x40f809  jalr        $v0
label_37e41c:
    if (ctx->pc == 0x37E41Cu) {
        ctx->pc = 0x37E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E418u;
        // 0x37e41c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E420u;
        goto label_37e420;
    }
    ctx->pc = 0x37E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E420u);
        ctx->pc = 0x37E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E418u;
        // 0x37e41c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E418u, 0x37E420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E420u;
label_37e420:
    // 0x37e420: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e424:
    // 0x37e424: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e428:
    // 0x37e428: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e428u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e42c:
    // 0x37e42c: 0x24a5f918  addiu       $a1, $a1, -0x6E8
    ctx->pc = 0x37e42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965528));
label_37e430:
    // 0x37e430: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e434:
    // 0x37e434: 0x24e7f9e0  addiu       $a3, $a3, -0x620
    ctx->pc = 0x37e434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965728));
label_37e438:
    // 0x37e438: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e43c:
    // 0x37e43c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x37e43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37e440:
    // 0x37e440: 0x40f809  jalr        $v0
label_37e444:
    if (ctx->pc == 0x37E444u) {
        ctx->pc = 0x37E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E440u;
        // 0x37e444: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E448u;
        goto label_37e448;
    }
    ctx->pc = 0x37E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E448u);
        ctx->pc = 0x37E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E440u;
        // 0x37e444: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E440u, 0x37E448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E448u;
label_37e448:
    // 0x37e448: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e44c:
    // 0x37e44c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e450:
    // 0x37e450: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e450u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e454:
    // 0x37e454: 0x24a5f940  addiu       $a1, $a1, -0x6C0
    ctx->pc = 0x37e454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965568));
label_37e458:
    // 0x37e458: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e45c:
    // 0x37e45c: 0x24e7f9f8  addiu       $a3, $a3, -0x608
    ctx->pc = 0x37e45cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965752));
label_37e460:
    // 0x37e460: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e464:
    // 0x37e464: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x37e464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37e468:
    // 0x37e468: 0x40f809  jalr        $v0
label_37e46c:
    if (ctx->pc == 0x37E46Cu) {
        ctx->pc = 0x37E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E468u;
        // 0x37e46c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E470u;
        goto label_37e470;
    }
    ctx->pc = 0x37E468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E470u);
        ctx->pc = 0x37E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E468u;
        // 0x37e46c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E468u, 0x37E470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E470u;
label_37e470:
    // 0x37e470: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e474:
    // 0x37e474: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e478:
    // 0x37e478: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e478u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e47c:
    // 0x37e47c: 0x24a5f958  addiu       $a1, $a1, -0x6A8
    ctx->pc = 0x37e47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965592));
label_37e480:
    // 0x37e480: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e484:
    // 0x37e484: 0x24e7fa10  addiu       $a3, $a3, -0x5F0
    ctx->pc = 0x37e484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
label_37e488:
    // 0x37e488: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e48c:
    // 0x37e48c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x37e48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37e490:
    // 0x37e490: 0x40f809  jalr        $v0
label_37e494:
    if (ctx->pc == 0x37E494u) {
        ctx->pc = 0x37E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E490u;
        // 0x37e494: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E498u;
        goto label_37e498;
    }
    ctx->pc = 0x37E490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E498u);
        ctx->pc = 0x37E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E490u;
        // 0x37e494: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E490u, 0x37E498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E498u;
label_37e498:
    // 0x37e498: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e49c:
    // 0x37e49c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e4a0:
    // 0x37e4a0: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37e4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37e4a4:
    // 0x37e4a4: 0x24a5f828  addiu       $a1, $a1, -0x7D8
    ctx->pc = 0x37e4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965288));
label_37e4a8:
    // 0x37e4a8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37e4a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37e4ac:
    // 0x37e4ac: 0x24e7fa28  addiu       $a3, $a3, -0x5D8
    ctx->pc = 0x37e4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965800));
label_37e4b0:
    // 0x37e4b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37e4b4:
    // 0x37e4b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x37e4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37e4b8:
    // 0x37e4b8: 0x40f809  jalr        $v0
label_37e4bc:
    if (ctx->pc == 0x37E4BCu) {
        ctx->pc = 0x37E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E4B8u;
        // 0x37e4bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E4C0u;
        goto label_37e4c0;
    }
    ctx->pc = 0x37E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E4C0u);
        ctx->pc = 0x37E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E4B8u;
        // 0x37e4bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E4B8u, 0x37E4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E4C0u;
label_37e4c0:
    // 0x37e4c0: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37e4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37e4c4:
    // 0x37e4c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37e4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37e4c8:
    // 0x37e4c8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37e4c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37e4cc:
    // 0x37e4cc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37e4d0:
    // 0x37e4d0: 0x40f809  jalr        $v0
label_37e4d4:
    if (ctx->pc == 0x37E4D4u) {
        ctx->pc = 0x37E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E4D0u;
        // 0x37e4d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E4D8u;
        goto label_37e4d8;
    }
    ctx->pc = 0x37E4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E4D8u);
        ctx->pc = 0x37E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E4D0u;
        // 0x37e4d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E4D0u, 0x37E4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E4D8u;
label_37e4d8:
    // 0x37e4d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x37e4d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e4dc:
    // 0x37e4dc: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e4e0:
    // 0x37e4e0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e4e4:
    // 0x37e4e4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x37e4e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_37e4e8:
    // 0x37e4e8: 0x86120010  lh          $s2, 0x10($s0)
    ctx->pc = 0x37e4e8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e4ec:
    // 0x37e4ec: 0x263107c8  addiu       $s1, $s1, 0x7C8
    ctx->pc = 0x37e4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1992));
label_37e4f0:
    // 0x37e4f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e4f4:
    // 0x37e4f4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e4f8:
    // 0x37e4f8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e4fc:
    // 0x37e4fc: 0x2729021  addu        $s2, $s3, $s2
    ctx->pc = 0x37e4fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_37e500:
    // 0x37e500: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x37e500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_37e504:
    // 0x37e504: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37e504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e508:
    // 0x37e508: 0x40f809  jalr        $v0
label_37e50c:
    if (ctx->pc == 0x37E50Cu) {
        ctx->pc = 0x37E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E508u;
        // 0x37e50c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E510u;
        goto label_37e510;
    }
    ctx->pc = 0x37E508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E510u);
        ctx->pc = 0x37E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E508u;
        // 0x37e50c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E508u, 0x37E510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E510u;
label_37e510:
    // 0x37e510: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e510u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e514:
    // 0x37e514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37e514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e518:
    // 0x37e518: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e51c:
    // 0x37e51c: 0xe0f809  jalr        $a3
label_37e520:
    if (ctx->pc == 0x37E520u) {
        ctx->pc = 0x37E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E51Cu;
        // 0x37e520: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E524u;
        goto label_37e524;
    }
    ctx->pc = 0x37E51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E524u);
        ctx->pc = 0x37E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E51Cu;
        // 0x37e520: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E51Cu, 0x37E524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E524u;
label_37e524:
    // 0x37e524: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e528:
    // 0x37e528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37e528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e52c:
    // 0x37e52c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37e52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e530:
    // 0x37e530: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e534:
    // 0x37e534: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e538:
    // 0x37e538: 0x40f809  jalr        $v0
label_37e53c:
    if (ctx->pc == 0x37E53Cu) {
        ctx->pc = 0x37E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E538u;
        // 0x37e53c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E540u;
        goto label_37e540;
    }
    ctx->pc = 0x37E538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E540u);
        ctx->pc = 0x37E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E538u;
        // 0x37e53c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E538u, 0x37E540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E540u;
label_37e540:
    // 0x37e540: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e544:
    // 0x37e544: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e544u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e548:
    // 0x37e548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e54c:
    // 0x37e54c: 0x24a5fa38  addiu       $a1, $a1, -0x5C8
    ctx->pc = 0x37e54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965816));
label_37e550:
    // 0x37e550: 0x2508fa48  addiu       $t0, $t0, -0x5B8
    ctx->pc = 0x37e550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965832));
label_37e554:
    // 0x37e554: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x37e554u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37e558:
    // 0x37e558: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x37e558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_37e55c:
    // 0x37e55c: 0xc0dfd8e  jal         func_37F638
label_37e560:
    if (ctx->pc == 0x37E560u) {
        ctx->pc = 0x37E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E55Cu;
        // 0x37e560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E564u;
        goto label_37e564;
    }
    ctx->pc = 0x37E55Cu;
    SET_GPR_U32(ctx, 31, 0x37E564u);
    ctx->pc = 0x37E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E55Cu;
    // 0x37e560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E55Cu, 0x37E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E564u;
label_37e564:
    // 0x37e564: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e568:
    // 0x37e568: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e568u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e56c:
    // 0x37e56c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e570:
    // 0x37e570: 0x25080840  addiu       $t0, $t0, 0x840
    ctx->pc = 0x37e570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2112));
label_37e574:
    // 0x37e574: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x37e574u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37e578:
    // 0x37e578: 0x24a5fa58  addiu       $a1, $a1, -0x5A8
    ctx->pc = 0x37e578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965848));
label_37e57c:
    // 0x37e57c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x37e57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_37e580:
    // 0x37e580: 0xc0dfd8e  jal         func_37F638
label_37e584:
    if (ctx->pc == 0x37E584u) {
        ctx->pc = 0x37E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E580u;
        // 0x37e584: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E588u;
        goto label_37e588;
    }
    ctx->pc = 0x37E580u;
    SET_GPR_U32(ctx, 31, 0x37E588u);
    ctx->pc = 0x37E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E580u;
    // 0x37e584: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E580u, 0x37E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E588u;
label_37e588:
    // 0x37e588: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x37e588u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_37e58c:
    // 0x37e58c: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e58cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e590:
    // 0x37e590: 0x2652f840  addiu       $s2, $s2, -0x7C0
    ctx->pc = 0x37e590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965312));
label_37e594:
    // 0x37e594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e598:
    // 0x37e598: 0x2508fa68  addiu       $t0, $t0, -0x598
    ctx->pc = 0x37e598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965864));
label_37e59c:
    // 0x37e59c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e5a0:
    // 0x37e5a0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e5a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e5a4:
    // 0x37e5a4: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x37e5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_37e5a8:
    // 0x37e5a8: 0xc0dfd8e  jal         func_37F638
label_37e5ac:
    if (ctx->pc == 0x37E5ACu) {
        ctx->pc = 0x37E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E5A8u;
        // 0x37e5ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E5B0u;
        goto label_37e5b0;
    }
    ctx->pc = 0x37E5A8u;
    SET_GPR_U32(ctx, 31, 0x37E5B0u);
    ctx->pc = 0x37E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E5A8u;
    // 0x37e5ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E5A8u, 0x37E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E5B0u;
label_37e5b0:
    // 0x37e5b0: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x37e5b0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_37e5b4:
    // 0x37e5b4: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e5b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e5b8:
    // 0x37e5b8: 0x26d6f878  addiu       $s6, $s6, -0x788
    ctx->pc = 0x37e5b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965368));
label_37e5bc:
    // 0x37e5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e5c0:
    // 0x37e5c0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x37e5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37e5c4:
    // 0x37e5c4: 0x25080848  addiu       $t0, $t0, 0x848
    ctx->pc = 0x37e5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2120));
label_37e5c8:
    // 0x37e5c8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e5c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e5cc:
    // 0x37e5cc: 0x24060fa0  addiu       $a2, $zero, 0xFA0
    ctx->pc = 0x37e5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
label_37e5d0:
    // 0x37e5d0: 0xc0dfd8e  jal         func_37F638
label_37e5d4:
    if (ctx->pc == 0x37E5D4u) {
        ctx->pc = 0x37E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E5D0u;
        // 0x37e5d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E5D8u;
        goto label_37e5d8;
    }
    ctx->pc = 0x37E5D0u;
    SET_GPR_U32(ctx, 31, 0x37E5D8u);
    ctx->pc = 0x37E5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E5D0u;
    // 0x37e5d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E5D0u, 0x37E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E5D8u;
label_37e5d8:
    // 0x37e5d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e5dc:
    // 0x37e5dc: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e5dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e5e0:
    // 0x37e5e0: 0x24bef8c0  addiu       $fp, $a1, -0x740
    ctx->pc = 0x37e5e0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965440));
label_37e5e4:
    // 0x37e5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e5e8:
    // 0x37e5e8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37e5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37e5ec:
    // 0x37e5ec: 0x2508fa78  addiu       $t0, $t0, -0x588
    ctx->pc = 0x37e5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965880));
label_37e5f0:
    // 0x37e5f0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e5f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e5f4:
    // 0x37e5f4: 0x24061388  addiu       $a2, $zero, 0x1388
    ctx->pc = 0x37e5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
label_37e5f8:
    // 0x37e5f8: 0xc0dfd8e  jal         func_37F638
label_37e5fc:
    if (ctx->pc == 0x37E5FCu) {
        ctx->pc = 0x37E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E5F8u;
        // 0x37e5fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E600u;
        goto label_37e600;
    }
    ctx->pc = 0x37E5F8u;
    SET_GPR_U32(ctx, 31, 0x37E600u);
    ctx->pc = 0x37E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E5F8u;
    // 0x37e5fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E5F8u, 0x37E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E600u;
label_37e600:
    // 0x37e600: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37e600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_37e604:
    // 0x37e604: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e604u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e608:
    // 0x37e608: 0x2508fa88  addiu       $t0, $t0, -0x578
    ctx->pc = 0x37e608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965896));
label_37e60c:
    // 0x37e60c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37e60cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e610:
    // 0x37e610: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e610u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e614:
    // 0x37e614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e618:
    // 0x37e618: 0x24a50850  addiu       $a1, $a1, 0x850
    ctx->pc = 0x37e618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2128));
label_37e61c:
    // 0x37e61c: 0xc0dfd8e  jal         func_37F638
label_37e620:
    if (ctx->pc == 0x37E620u) {
        ctx->pc = 0x37E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E61Cu;
        // 0x37e620: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E624u;
        goto label_37e624;
    }
    ctx->pc = 0x37E61Cu;
    SET_GPR_U32(ctx, 31, 0x37E624u);
    ctx->pc = 0x37E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E61Cu;
    // 0x37e620: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E61Cu, 0x37E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E624u;
label_37e624:
    // 0x37e624: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e628:
    // 0x37e628: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e62c:
    // 0x37e62c: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e62cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e630:
    // 0x37e630: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x37e630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_37e634:
    // 0x37e634: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e638:
    // 0x37e638: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e638u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e63c:
    // 0x37e63c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e640:
    // 0x37e640: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e644:
    // 0x37e644: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e648:
    // 0x37e648: 0x40f809  jalr        $v0
label_37e64c:
    if (ctx->pc == 0x37E64Cu) {
        ctx->pc = 0x37E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E648u;
        // 0x37e64c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E650u;
        goto label_37e650;
    }
    ctx->pc = 0x37E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E650u);
        ctx->pc = 0x37E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E648u;
        // 0x37e64c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E648u, 0x37E650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E650u;
label_37e650:
    // 0x37e650: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e650u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e654:
    // 0x37e654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e658:
    // 0x37e658: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e65c:
    // 0x37e65c: 0xe0f809  jalr        $a3
label_37e660:
    if (ctx->pc == 0x37E660u) {
        ctx->pc = 0x37E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E65Cu;
        // 0x37e660: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E664u;
        goto label_37e664;
    }
    ctx->pc = 0x37E65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E664u);
        ctx->pc = 0x37E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E65Cu;
        // 0x37e660: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E65Cu, 0x37E664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E664u;
label_37e664:
    // 0x37e664: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e668:
    // 0x37e668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37e668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e66c:
    // 0x37e66c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37e66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e670:
    // 0x37e670: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e674:
    // 0x37e674: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e678:
    // 0x37e678: 0x40f809  jalr        $v0
label_37e67c:
    if (ctx->pc == 0x37E67Cu) {
        ctx->pc = 0x37E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E678u;
        // 0x37e67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E680u;
        goto label_37e680;
    }
    ctx->pc = 0x37E678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E680u);
        ctx->pc = 0x37E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E678u;
        // 0x37e67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E678u, 0x37E680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E680u;
label_37e680:
    // 0x37e680: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x37e680u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_37e684:
    // 0x37e684: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e684u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e688:
    // 0x37e688: 0x2652f868  addiu       $s2, $s2, -0x798
    ctx->pc = 0x37e688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965352));
label_37e68c:
    // 0x37e68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e690:
    // 0x37e690: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e694:
    // 0x37e694: 0x2508fa98  addiu       $t0, $t0, -0x568
    ctx->pc = 0x37e694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965912));
label_37e698:
    // 0x37e698: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e698u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e69c:
    // 0x37e69c: 0x240601f4  addiu       $a2, $zero, 0x1F4
    ctx->pc = 0x37e69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
label_37e6a0:
    // 0x37e6a0: 0xc0dfd8e  jal         func_37F638
label_37e6a4:
    if (ctx->pc == 0x37E6A4u) {
        ctx->pc = 0x37E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E6A0u;
        // 0x37e6a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E6A8u;
        goto label_37e6a8;
    }
    ctx->pc = 0x37E6A0u;
    SET_GPR_U32(ctx, 31, 0x37E6A8u);
    ctx->pc = 0x37E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E6A0u;
    // 0x37e6a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E6A0u, 0x37E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E6A8u;
label_37e6a8:
    // 0x37e6a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e6ac:
    // 0x37e6ac: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e6acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e6b0:
    // 0x37e6b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e6b4:
    // 0x37e6b4: 0x24a5faa8  addiu       $a1, $a1, -0x558
    ctx->pc = 0x37e6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965928));
label_37e6b8:
    // 0x37e6b8: 0x2508fab8  addiu       $t0, $t0, -0x548
    ctx->pc = 0x37e6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965944));
label_37e6bc:
    // 0x37e6bc: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37e6bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37e6c0:
    // 0x37e6c0: 0x2529f850  addiu       $t1, $t1, -0x7B0
    ctx->pc = 0x37e6c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965328));
label_37e6c4:
    // 0x37e6c4: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x37e6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_37e6c8:
    // 0x37e6c8: 0xc0dfd8e  jal         func_37F638
label_37e6cc:
    if (ctx->pc == 0x37E6CCu) {
        ctx->pc = 0x37E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E6C8u;
        // 0x37e6cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E6D0u;
        goto label_37e6d0;
    }
    ctx->pc = 0x37E6C8u;
    SET_GPR_U32(ctx, 31, 0x37E6D0u);
    ctx->pc = 0x37E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E6C8u;
    // 0x37e6cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E6C8u, 0x37E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E6D0u;
label_37e6d0:
    // 0x37e6d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_37e6d4:
    // 0x37e6d4: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e6d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e6d8:
    // 0x37e6d8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x37e6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_37e6dc:
    // 0x37e6dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e6e0:
    // 0x37e6e0: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x37e6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
label_37e6e4:
    // 0x37e6e4: 0x2508fad0  addiu       $t0, $t0, -0x530
    ctx->pc = 0x37e6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965968));
label_37e6e8:
    // 0x37e6e8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e6e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e6ec:
    // 0x37e6ec: 0x34c67ae8  ori         $a2, $a2, 0x7AE8
    ctx->pc = 0x37e6ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)31464);
label_37e6f0:
    // 0x37e6f0: 0xc0dfd8e  jal         func_37F638
label_37e6f4:
    if (ctx->pc == 0x37E6F4u) {
        ctx->pc = 0x37E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E6F0u;
        // 0x37e6f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E6F8u;
        goto label_37e6f8;
    }
    ctx->pc = 0x37E6F0u;
    SET_GPR_U32(ctx, 31, 0x37E6F8u);
    ctx->pc = 0x37E6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E6F0u;
    // 0x37e6f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E6F0u, 0x37E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E6F8u;
label_37e6f8:
    // 0x37e6f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37e6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_37e6fc:
    // 0x37e6fc: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e6fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e700:
    // 0x37e700: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x37e700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_37e704:
    // 0x37e704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e708:
    // 0x37e708: 0x24a50860  addiu       $a1, $a1, 0x860
    ctx->pc = 0x37e708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2144));
label_37e70c:
    // 0x37e70c: 0x2508fae0  addiu       $t0, $t0, -0x520
    ctx->pc = 0x37e70cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965984));
label_37e710:
    // 0x37e710: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e710u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e714:
    // 0x37e714: 0x34c67ed0  ori         $a2, $a2, 0x7ED0
    ctx->pc = 0x37e714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32464);
label_37e718:
    // 0x37e718: 0xc0dfd8e  jal         func_37F638
label_37e71c:
    if (ctx->pc == 0x37E71Cu) {
        ctx->pc = 0x37E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E718u;
        // 0x37e71c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E720u;
        goto label_37e720;
    }
    ctx->pc = 0x37E718u;
    SET_GPR_U32(ctx, 31, 0x37E720u);
    ctx->pc = 0x37E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E718u;
    // 0x37e71c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E718u, 0x37E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E720u;
label_37e720:
    // 0x37e720: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37e720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_37e724:
    // 0x37e724: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e724u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e728:
    // 0x37e728: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x37e728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_37e72c:
    // 0x37e72c: 0x2508faf0  addiu       $t0, $t0, -0x510
    ctx->pc = 0x37e72cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966000));
label_37e730:
    // 0x37e730: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37e730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e734:
    // 0x37e734: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e734u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e738:
    // 0x37e738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e73c:
    // 0x37e73c: 0x24a50868  addiu       $a1, $a1, 0x868
    ctx->pc = 0x37e73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2152));
label_37e740:
    // 0x37e740: 0xc0dfd8e  jal         func_37F638
label_37e744:
    if (ctx->pc == 0x37E744u) {
        ctx->pc = 0x37E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E740u;
        // 0x37e744: 0x34c682b8  ori         $a2, $a2, 0x82B8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33464);
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E748u;
        goto label_37e748;
    }
    ctx->pc = 0x37E740u;
    SET_GPR_U32(ctx, 31, 0x37E748u);
    ctx->pc = 0x37E744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E740u;
    // 0x37e744: 0x34c682b8  ori         $a2, $a2, 0x82B8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E740u, 0x37E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E748u;
label_37e748:
    // 0x37e748: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e74c:
    // 0x37e74c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e750:
    // 0x37e750: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e750u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e754:
    // 0x37e754: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x37e754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37e758:
    // 0x37e758: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e75c:
    // 0x37e75c: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e75cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e760:
    // 0x37e760: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e764:
    // 0x37e764: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e768:
    // 0x37e768: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e76c:
    // 0x37e76c: 0x40f809  jalr        $v0
label_37e770:
    if (ctx->pc == 0x37E770u) {
        ctx->pc = 0x37E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E76Cu;
        // 0x37e770: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E774u;
        goto label_37e774;
    }
    ctx->pc = 0x37E76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E774u);
        ctx->pc = 0x37E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E76Cu;
        // 0x37e770: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E76Cu, 0x37E774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E774u;
label_37e774:
    // 0x37e774: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e778:
    // 0x37e778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e77c:
    // 0x37e77c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e780:
    // 0x37e780: 0xe0f809  jalr        $a3
label_37e784:
    if (ctx->pc == 0x37E784u) {
        ctx->pc = 0x37E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E780u;
        // 0x37e784: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E788u;
        goto label_37e788;
    }
    ctx->pc = 0x37E780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E788u);
        ctx->pc = 0x37E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E780u;
        // 0x37e784: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E780u, 0x37E788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E788u;
label_37e788:
    // 0x37e788: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e78c:
    // 0x37e78c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37e78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e790:
    // 0x37e790: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e794:
    // 0x37e794: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e798:
    // 0x37e798: 0x40f809  jalr        $v0
label_37e79c:
    if (ctx->pc == 0x37E79Cu) {
        ctx->pc = 0x37E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E798u;
        // 0x37e79c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E7A0u;
        goto label_37e7a0;
    }
    ctx->pc = 0x37E798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E7A0u);
        ctx->pc = 0x37E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E798u;
        // 0x37e79c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E798u, 0x37E7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E7A0u;
label_37e7a0:
    // 0x37e7a0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e7a4:
    // 0x37e7a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x37e7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37e7a8:
    // 0x37e7a8: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e7ac:
    // 0x37e7ac: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x37e7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37e7b0:
    // 0x37e7b0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e7b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e7b4:
    // 0x37e7b4: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e7b4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e7b8:
    // 0x37e7b8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e7bc:
    // 0x37e7bc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e7c0:
    // 0x37e7c0: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e7c4:
    // 0x37e7c4: 0x40f809  jalr        $v0
label_37e7c8:
    if (ctx->pc == 0x37E7C8u) {
        ctx->pc = 0x37E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7C4u;
        // 0x37e7c8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E7CCu;
        goto label_37e7cc;
    }
    ctx->pc = 0x37E7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E7CCu);
        ctx->pc = 0x37E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7C4u;
        // 0x37e7c8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E7C4u, 0x37E7CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E7CCu;
label_37e7cc:
    // 0x37e7cc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e7d0:
    // 0x37e7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e7d4:
    // 0x37e7d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e7d8:
    // 0x37e7d8: 0xe0f809  jalr        $a3
label_37e7dc:
    if (ctx->pc == 0x37E7DCu) {
        ctx->pc = 0x37E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7D8u;
        // 0x37e7dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E7E0u;
        goto label_37e7e0;
    }
    ctx->pc = 0x37E7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E7E0u);
        ctx->pc = 0x37E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7D8u;
        // 0x37e7dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E7D8u, 0x37E7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E7E0u;
label_37e7e0:
    // 0x37e7e0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e7e4:
    // 0x37e7e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37e7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e7e8:
    // 0x37e7e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37e7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e7ec:
    // 0x37e7ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e7ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e7f0:
    // 0x37e7f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e7f4:
    // 0x37e7f4: 0x40f809  jalr        $v0
label_37e7f8:
    if (ctx->pc == 0x37E7F8u) {
        ctx->pc = 0x37E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7F4u;
        // 0x37e7f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E7FCu;
        goto label_37e7fc;
    }
    ctx->pc = 0x37E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E7FCu);
        ctx->pc = 0x37E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E7F4u;
        // 0x37e7f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E7F4u, 0x37E7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E7FCu;
label_37e7fc:
    // 0x37e7fc: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x37e7fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_37e800:
    // 0x37e800: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e800u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e804:
    // 0x37e804: 0x2652f8b0  addiu       $s2, $s2, -0x750
    ctx->pc = 0x37e804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965424));
label_37e808:
    // 0x37e808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e80c:
    // 0x37e80c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e810:
    // 0x37e810: 0x25080870  addiu       $t0, $t0, 0x870
    ctx->pc = 0x37e810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2160));
label_37e814:
    // 0x37e814: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e814u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e818:
    // 0x37e818: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x37e818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_37e81c:
    // 0x37e81c: 0xc0dfd8e  jal         func_37F638
label_37e820:
    if (ctx->pc == 0x37E820u) {
        ctx->pc = 0x37E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E81Cu;
        // 0x37e820: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E824u;
        goto label_37e824;
    }
    ctx->pc = 0x37E81Cu;
    SET_GPR_U32(ctx, 31, 0x37E824u);
    ctx->pc = 0x37E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E81Cu;
    // 0x37e820: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E81Cu, 0x37E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E824u;
label_37e824:
    // 0x37e824: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e828:
    // 0x37e828: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e828u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e82c:
    // 0x37e82c: 0x2508fb10  addiu       $t0, $t0, -0x4F0
    ctx->pc = 0x37e82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966032));
label_37e830:
    // 0x37e830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37e830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e834:
    // 0x37e834: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37e834u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37e838:
    // 0x37e838: 0x2529f8a0  addiu       $t1, $t1, -0x760
    ctx->pc = 0x37e838u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965408));
label_37e83c:
    // 0x37e83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e840:
    // 0x37e840: 0x24a5fb00  addiu       $a1, $a1, -0x500
    ctx->pc = 0x37e840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966016));
label_37e844:
    // 0x37e844: 0xc0dfd8e  jal         func_37F638
label_37e848:
    if (ctx->pc == 0x37E848u) {
        ctx->pc = 0x37E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E844u;
        // 0x37e848: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E84Cu;
        goto label_37e84c;
    }
    ctx->pc = 0x37E844u;
    SET_GPR_U32(ctx, 31, 0x37E84Cu);
    ctx->pc = 0x37E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E844u;
    // 0x37e848: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E844u, 0x37E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E84Cu;
label_37e84c:
    // 0x37e84c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e850:
    // 0x37e850: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e854:
    // 0x37e854: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e858:
    // 0x37e858: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x37e858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37e85c:
    // 0x37e85c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e860:
    // 0x37e860: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e860u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e864:
    // 0x37e864: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e868:
    // 0x37e868: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e86c:
    // 0x37e86c: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e86cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e870:
    // 0x37e870: 0x40f809  jalr        $v0
label_37e874:
    if (ctx->pc == 0x37E874u) {
        ctx->pc = 0x37E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E870u;
        // 0x37e874: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E878u;
        goto label_37e878;
    }
    ctx->pc = 0x37E870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E878u);
        ctx->pc = 0x37E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E870u;
        // 0x37e874: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E870u, 0x37E878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E878u;
label_37e878:
    // 0x37e878: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e87c:
    // 0x37e87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e880:
    // 0x37e880: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e884:
    // 0x37e884: 0xe0f809  jalr        $a3
label_37e888:
    if (ctx->pc == 0x37E888u) {
        ctx->pc = 0x37E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E884u;
        // 0x37e888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E88Cu;
        goto label_37e88c;
    }
    ctx->pc = 0x37E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E88Cu);
        ctx->pc = 0x37E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E884u;
        // 0x37e888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E884u, 0x37E88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E88Cu;
label_37e88c:
    // 0x37e88c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e890:
    // 0x37e890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37e890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e894:
    // 0x37e894: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e898:
    // 0x37e898: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e89c:
    // 0x37e89c: 0x40f809  jalr        $v0
label_37e8a0:
    if (ctx->pc == 0x37E8A0u) {
        ctx->pc = 0x37E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E89Cu;
        // 0x37e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E8A4u;
        goto label_37e8a4;
    }
    ctx->pc = 0x37E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E8A4u);
        ctx->pc = 0x37E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E89Cu;
        // 0x37e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E89Cu, 0x37E8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E8A4u;
label_37e8a4:
    // 0x37e8a4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e8a8:
    // 0x37e8a8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37e8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37e8ac:
    // 0x37e8ac: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e8acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e8b0:
    // 0x37e8b0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x37e8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37e8b4:
    // 0x37e8b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e8b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e8b8:
    // 0x37e8b8: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e8b8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e8bc:
    // 0x37e8bc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e8c0:
    // 0x37e8c0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e8c4:
    // 0x37e8c4: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e8c8:
    // 0x37e8c8: 0x40f809  jalr        $v0
label_37e8cc:
    if (ctx->pc == 0x37E8CCu) {
        ctx->pc = 0x37E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8C8u;
        // 0x37e8cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E8D0u;
        goto label_37e8d0;
    }
    ctx->pc = 0x37E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E8D0u);
        ctx->pc = 0x37E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8C8u;
        // 0x37e8cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E8C8u, 0x37E8D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E8D0u;
label_37e8d0:
    // 0x37e8d0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e8d4:
    // 0x37e8d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e8d8:
    // 0x37e8d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e8dc:
    // 0x37e8dc: 0xe0f809  jalr        $a3
label_37e8e0:
    if (ctx->pc == 0x37E8E0u) {
        ctx->pc = 0x37E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8DCu;
        // 0x37e8e0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E8E4u;
        goto label_37e8e4;
    }
    ctx->pc = 0x37E8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E8E4u);
        ctx->pc = 0x37E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8DCu;
        // 0x37e8e0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E8DCu, 0x37E8E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E8E4u;
label_37e8e4:
    // 0x37e8e4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e8e8:
    // 0x37e8e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37e8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e8ec:
    // 0x37e8ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37e8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e8f0:
    // 0x37e8f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e8f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e8f4:
    // 0x37e8f4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e8f8:
    // 0x37e8f8: 0x40f809  jalr        $v0
label_37e8fc:
    if (ctx->pc == 0x37E8FCu) {
        ctx->pc = 0x37E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8F8u;
        // 0x37e8fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E900u;
        goto label_37e900;
    }
    ctx->pc = 0x37E8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E900u);
        ctx->pc = 0x37E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E8F8u;
        // 0x37e8fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E8F8u, 0x37E900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E900u;
label_37e900:
    // 0x37e900: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x37e900u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_37e904:
    // 0x37e904: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e904u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e908:
    // 0x37e908: 0x2652f8f8  addiu       $s2, $s2, -0x708
    ctx->pc = 0x37e908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965496));
label_37e90c:
    // 0x37e90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e910:
    // 0x37e910: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e914:
    // 0x37e914: 0x25080878  addiu       $t0, $t0, 0x878
    ctx->pc = 0x37e914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2168));
label_37e918:
    // 0x37e918: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x37e918u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37e91c:
    // 0x37e91c: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x37e91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_37e920:
    // 0x37e920: 0xc0dfd8e  jal         func_37F638
label_37e924:
    if (ctx->pc == 0x37E924u) {
        ctx->pc = 0x37E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E920u;
        // 0x37e924: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E928u;
        goto label_37e928;
    }
    ctx->pc = 0x37E920u;
    SET_GPR_U32(ctx, 31, 0x37E928u);
    ctx->pc = 0x37E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E920u;
    // 0x37e924: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E920u, 0x37E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E928u;
label_37e928:
    // 0x37e928: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e92c:
    // 0x37e92c: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e92cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e930:
    // 0x37e930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e934:
    // 0x37e934: 0x24a5fb20  addiu       $a1, $a1, -0x4E0
    ctx->pc = 0x37e934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966048));
label_37e938:
    // 0x37e938: 0x2508fb30  addiu       $t0, $t0, -0x4D0
    ctx->pc = 0x37e938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966064));
label_37e93c:
    // 0x37e93c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e93cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e940:
    // 0x37e940: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x37e940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_37e944:
    // 0x37e944: 0xc0dfd8e  jal         func_37F638
label_37e948:
    if (ctx->pc == 0x37E948u) {
        ctx->pc = 0x37E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E944u;
        // 0x37e948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E94Cu;
        goto label_37e94c;
    }
    ctx->pc = 0x37E944u;
    SET_GPR_U32(ctx, 31, 0x37E94Cu);
    ctx->pc = 0x37E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E944u;
    // 0x37e948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E944u, 0x37E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E94Cu;
label_37e94c:
    // 0x37e94c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e94cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e950:
    // 0x37e950: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37e950u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37e954:
    // 0x37e954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e958:
    // 0x37e958: 0x24a5fb40  addiu       $a1, $a1, -0x4C0
    ctx->pc = 0x37e958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966080));
label_37e95c:
    // 0x37e95c: 0x2508fb50  addiu       $t0, $t0, -0x4B0
    ctx->pc = 0x37e95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966096));
label_37e960:
    // 0x37e960: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e960u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e964:
    // 0x37e964: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x37e964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_37e968:
    // 0x37e968: 0xc0dfd8e  jal         func_37F638
label_37e96c:
    if (ctx->pc == 0x37E96Cu) {
        ctx->pc = 0x37E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E968u;
        // 0x37e96c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E970u;
        goto label_37e970;
    }
    ctx->pc = 0x37E968u;
    SET_GPR_U32(ctx, 31, 0x37E970u);
    ctx->pc = 0x37E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E968u;
    // 0x37e96c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E968u, 0x37E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E970u;
label_37e970:
    // 0x37e970: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e974:
    // 0x37e974: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e974u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e978:
    // 0x37e978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e97c:
    // 0x37e97c: 0x24a5fb60  addiu       $a1, $a1, -0x4A0
    ctx->pc = 0x37e97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966112));
label_37e980:
    // 0x37e980: 0x25080880  addiu       $t0, $t0, 0x880
    ctx->pc = 0x37e980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2176));
label_37e984:
    // 0x37e984: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e988:
    // 0x37e988: 0x24060fa0  addiu       $a2, $zero, 0xFA0
    ctx->pc = 0x37e988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
label_37e98c:
    // 0x37e98c: 0xc0dfd8e  jal         func_37F638
label_37e990:
    if (ctx->pc == 0x37E990u) {
        ctx->pc = 0x37E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E98Cu;
        // 0x37e990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E994u;
        goto label_37e994;
    }
    ctx->pc = 0x37E98Cu;
    SET_GPR_U32(ctx, 31, 0x37E994u);
    ctx->pc = 0x37E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E98Cu;
    // 0x37e990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E98Cu, 0x37E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E994u;
label_37e994:
    // 0x37e994: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37e994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37e998:
    // 0x37e998: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x37e998u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_37e99c:
    // 0x37e99c: 0x25080888  addiu       $t0, $t0, 0x888
    ctx->pc = 0x37e99cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2184));
label_37e9a0:
    // 0x37e9a0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x37e9a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e9a4:
    // 0x37e9a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37e9a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e9a8:
    // 0x37e9a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37e9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e9ac:
    // 0x37e9ac: 0x24a5fb70  addiu       $a1, $a1, -0x490
    ctx->pc = 0x37e9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
label_37e9b0:
    // 0x37e9b0: 0xc0dfd8e  jal         func_37F638
label_37e9b4:
    if (ctx->pc == 0x37E9B4u) {
        ctx->pc = 0x37E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E9B0u;
        // 0x37e9b4: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E9B8u;
        goto label_37e9b8;
    }
    ctx->pc = 0x37E9B0u;
    SET_GPR_U32(ctx, 31, 0x37E9B8u);
    ctx->pc = 0x37E9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E9B0u;
    // 0x37e9b4: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37E9B0u, 0x37E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E9B8u;
label_37e9b8:
    // 0x37e9b8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x37e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37e9bc:
    // 0x37e9bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e9c0:
    // 0x37e9c0: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x37e9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e9c4:
    // 0x37e9c4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x37e9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_37e9c8:
    // 0x37e9c8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37e9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37e9cc:
    // 0x37e9cc: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x37e9ccu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_37e9d0:
    // 0x37e9d0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37e9d4:
    // 0x37e9d4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x37e9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e9d8:
    // 0x37e9d8: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x37e9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_37e9dc:
    // 0x37e9dc: 0x40f809  jalr        $v0
label_37e9e0:
    if (ctx->pc == 0x37E9E0u) {
        ctx->pc = 0x37E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E9DCu;
        // 0x37e9e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E9E4u;
        goto label_37e9e4;
    }
    ctx->pc = 0x37E9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E9E4u);
        ctx->pc = 0x37E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E9DCu;
        // 0x37e9e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E9DCu, 0x37E9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E9E4u;
label_37e9e4:
    // 0x37e9e4: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x37e9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37e9e8:
    // 0x37e9e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e9ec:
    // 0x37e9ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e9f0:
    // 0x37e9f0: 0xe0f809  jalr        $a3
label_37e9f4:
    if (ctx->pc == 0x37E9F4u) {
        ctx->pc = 0x37E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E9F0u;
        // 0x37e9f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E9F8u;
        goto label_37e9f8;
    }
    ctx->pc = 0x37E9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37E9F8u);
        ctx->pc = 0x37E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E9F0u;
        // 0x37e9f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E9F0u, 0x37E9F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E9F8u;
label_37e9f8:
    // 0x37e9f8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x37e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_37e9fc:
    // 0x37e9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37e9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ea00:
    // 0x37ea00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ea00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ea04:
    // 0x37ea04: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37ea04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37ea08:
    // 0x37ea08: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37ea0c:
    // 0x37ea0c: 0x40f809  jalr        $v0
label_37ea10:
    if (ctx->pc == 0x37EA10u) {
        ctx->pc = 0x37EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA0Cu;
        // 0x37ea10: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EA14u;
        goto label_37ea14;
    }
    ctx->pc = 0x37EA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EA14u);
        ctx->pc = 0x37EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA0Cu;
        // 0x37ea10: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EA0Cu, 0x37EA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EA14u;
label_37ea14:
    // 0x37ea14: 0x8f853230  lw          $a1, 0x3230($gp)
    ctx->pc = 0x37ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12848)));
label_37ea18:
    // 0x37ea18: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37ea18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37ea1c:
    // 0x37ea1c: 0x2508fb80  addiu       $t0, $t0, -0x480
    ctx->pc = 0x37ea1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966144));
label_37ea20:
    // 0x37ea20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ea20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ea24:
    // 0x37ea24: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x37ea24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_37ea28:
    // 0x37ea28: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37ea28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37ea2c:
    // 0x37ea2c: 0x2529f8d0  addiu       $t1, $t1, -0x730
    ctx->pc = 0x37ea2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965456));
label_37ea30:
    // 0x37ea30: 0xc0dfd8e  jal         func_37F638
label_37ea34:
    if (ctx->pc == 0x37EA34u) {
        ctx->pc = 0x37EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA30u;
        // 0x37ea34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EA38u;
        goto label_37ea38;
    }
    ctx->pc = 0x37EA30u;
    SET_GPR_U32(ctx, 31, 0x37EA38u);
    ctx->pc = 0x37EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EA30u;
    // 0x37ea34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37EA30u, 0x37EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EA38u;
label_37ea38:
    // 0x37ea38: 0x8f853248  lw          $a1, 0x3248($gp)
    ctx->pc = 0x37ea38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12872)));
label_37ea3c:
    // 0x37ea3c: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37ea3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37ea40:
    // 0x37ea40: 0x2508fb90  addiu       $t0, $t0, -0x470
    ctx->pc = 0x37ea40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966160));
label_37ea44:
    // 0x37ea44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ea44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ea48:
    // 0x37ea48: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x37ea48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_37ea4c:
    // 0x37ea4c: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37ea4cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37ea50:
    // 0x37ea50: 0x2529f8d0  addiu       $t1, $t1, -0x730
    ctx->pc = 0x37ea50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965456));
label_37ea54:
    // 0x37ea54: 0xc0dfd8e  jal         func_37F638
label_37ea58:
    if (ctx->pc == 0x37EA58u) {
        ctx->pc = 0x37EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA54u;
        // 0x37ea58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EA5Cu;
        goto label_37ea5c;
    }
    ctx->pc = 0x37EA54u;
    SET_GPR_U32(ctx, 31, 0x37EA5Cu);
    ctx->pc = 0x37EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EA54u;
    // 0x37ea58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37EA54u, 0x37EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EA5Cu;
label_37ea5c:
    // 0x37ea5c: 0x8f853254  lw          $a1, 0x3254($gp)
    ctx->pc = 0x37ea5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12884)));
label_37ea60:
    // 0x37ea60: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37ea60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37ea64:
    // 0x37ea64: 0x2508fba8  addiu       $t0, $t0, -0x458
    ctx->pc = 0x37ea64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966184));
label_37ea68:
    // 0x37ea68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ea68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ea6c:
    // 0x37ea6c: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x37ea6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_37ea70:
    // 0x37ea70: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37ea70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37ea74:
    // 0x37ea74: 0x2529f8d0  addiu       $t1, $t1, -0x730
    ctx->pc = 0x37ea74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965456));
label_37ea78:
    // 0x37ea78: 0xc0dfd8e  jal         func_37F638
label_37ea7c:
    if (ctx->pc == 0x37EA7Cu) {
        ctx->pc = 0x37EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA78u;
        // 0x37ea7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EA80u;
        goto label_37ea80;
    }
    ctx->pc = 0x37EA78u;
    SET_GPR_U32(ctx, 31, 0x37EA80u);
    ctx->pc = 0x37EA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EA78u;
    // 0x37ea7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37EA78u, 0x37EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EA80u;
label_37ea80:
    // 0x37ea80: 0x8f853270  lw          $a1, 0x3270($gp)
    ctx->pc = 0x37ea80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12912)));
label_37ea84:
    // 0x37ea84: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x37ea84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_37ea88:
    // 0x37ea88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ea8c:
    // 0x37ea8c: 0x2508fbc0  addiu       $t0, $t0, -0x440
    ctx->pc = 0x37ea8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966208));
label_37ea90:
    // 0x37ea90: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x37ea90u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_37ea94:
    // 0x37ea94: 0x2529f8d0  addiu       $t1, $t1, -0x730
    ctx->pc = 0x37ea94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965456));
label_37ea98:
    // 0x37ea98: 0x24060fa0  addiu       $a2, $zero, 0xFA0
    ctx->pc = 0x37ea98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
label_37ea9c:
    // 0x37ea9c: 0xc0dfd8e  jal         func_37F638
label_37eaa0:
    if (ctx->pc == 0x37EAA0u) {
        ctx->pc = 0x37EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EA9Cu;
        // 0x37eaa0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EAA4u;
        goto label_37eaa4;
    }
    ctx->pc = 0x37EA9Cu;
    SET_GPR_U32(ctx, 31, 0x37EAA4u);
    ctx->pc = 0x37EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EA9Cu;
    // 0x37eaa0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x37EA9Cu, 0x37EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EAA4u;
label_37eaa4:
    // 0x37eaa4: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37eaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37eaa8:
    // 0x37eaa8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37eaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37eaac:
    // 0x37eaac: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eaacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eab0:
    // 0x37eab0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eab4:
    // 0x37eab4: 0x40f809  jalr        $v0
label_37eab8:
    if (ctx->pc == 0x37EAB8u) {
        ctx->pc = 0x37EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAB4u;
        // 0x37eab8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EABCu;
        goto label_37eabc;
    }
    ctx->pc = 0x37EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EABCu);
        ctx->pc = 0x37EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAB4u;
        // 0x37eab8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EAB4u, 0x37EABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EABCu;
label_37eabc:
    // 0x37eabc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37eabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37eac0:
    // 0x37eac0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x37eac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_37eac4:
    // 0x37eac4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x37eac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37eac8:
    // 0x37eac8: 0xa0f809  jalr        $a1
label_37eacc:
    if (ctx->pc == 0x37EACCu) {
        ctx->pc = 0x37EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAC8u;
        // 0x37eacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EAD0u;
        goto label_37ead0;
    }
    ctx->pc = 0x37EAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37EAD0u);
        ctx->pc = 0x37EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAC8u;
        // 0x37eacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EAC8u, 0x37EAD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EAD0u;
label_37ead0:
    // 0x37ead0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x37ead0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_37ead4:
    // 0x37ead4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x37ead4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37ead8:
    // 0x37ead8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x37ead8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37eadc:
    // 0x37eadc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x37eadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37eae0:
    // 0x37eae0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x37eae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37eae4:
    // 0x37eae4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x37eae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37eae8:
    // 0x37eae8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x37eae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37eaec:
    // 0x37eaec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x37eaecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37eaf0:
    // 0x37eaf0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x37eaf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37eaf4:
    // 0x37eaf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eaf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37eaf8:
    // 0x37eaf8: 0x3e00008  jr          $ra
label_37eafc:
    if (ctx->pc == 0x37EAFCu) {
        ctx->pc = 0x37EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAF8u;
        // 0x37eafc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB00u;
        goto label_fallthrough_0x37eaf8;
    }
    ctx->pc = 0x37EAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EAF8u;
        // 0x37eafc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37eaf8:
    ctx->pc = 0x37EB00u;
}
